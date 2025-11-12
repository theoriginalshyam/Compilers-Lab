#include "codegen.hpp"
#include "symboltable.hpp"
#include <fstream>

vector<Instruction> instructions;
extern SymbolTable* globalTable;
int currentParamCount = 0;
map<string, int> localVarOffsets;
int currentStackOffset = 0;

// Library functions that don't need code generation
bool isLibraryFunction(const string& name) {
    static set<string> libFuncs = {
        "printf", "scanf", "malloc", "free", "strlen", 
        "strcpy", "strcmp", "memcpy", "exit", "fopen", 
        "fclose", "fprintf", "fscanf", "getchar", "putchar",
        "memset", "calloc", "realloc", "strcat", "strncpy"
    };
    return libFuncs.find(name) != libFuncs.end();
}

// Check if variable is global
bool isGlobalVar(const string& varName) {
    if (!globalTable) return false;
    
    for (auto sym : globalTable->table) {
        if (sym->id == varName || sym->mangledName == varName) {
            return !sym->symbolType->isFunction;
        }
    }
    return false;
}

// Get stack offset for local variable
int getStackOffset(const string& varName) {
    if (localVarOffsets.find(varName) != localVarOffsets.end()) {
        return localVarOffsets[varName];
    }
    
    // Allocate new offset
    currentStackOffset += 8;
    localVarOffsets[varName] = currentStackOffset;
    return currentStackOffset;
}

// Register Allocator Implementation
string RegisterAllocator::allocateRegister(const string& var) {
    if (varToReg.find(var) != varToReg.end()) {
        return varToReg[var];
    }
    
    for (const auto& reg : availableRegs) {
        if (usedRegisters.find(reg) == usedRegisters.end()) {
            varToReg[var] = reg;
            usedRegisters.insert(reg);
            return reg;
        }
    }
    
    spillOffset += 8;
    return "SPILL_" + to_string(spillOffset);
}

void RegisterAllocator::freeRegister(const string& reg) {
    usedRegisters.erase(reg);
}

string RegisterAllocator::getRegister(const string& var) {
    if (varToReg.find(var) != varToReg.end()) {
        return varToReg[var];
    }
    return allocateRegister(var);
}

bool RegisterAllocator::isRegister(const string& str) {
    return str.find("SPILL_") == string::npos && 
           (str[0] == 't' || str[0] == 'a' || str[0] == 's');
}

// Helper functions
bool isImmediate(const string& str) {
    if (str.empty()) return false;
    size_t start = 0;
    if (str[0] == '-') start = 1;
    for (size_t i = start; i < str.length(); i++) {
        if (!isdigit(str[i])) return false;
    }
    return true;
}

bool isStringLiteral(const string& str) {
    if (str.empty()) return false;
    // Check if it starts and ends with quotes
    if (str[0] == '"' && str[str.length()-1] == '"') return true;
    // Check if it contains format specifiers (common in printf strings)
    if (str.find("%") != string::npos) return true;
    return false;
}

Symbol* lookupSymbolInScope(SymbolTable* scope, const string& name) {
    if (!scope) return nullptr;
    
    // Check current scope
    for (Symbol* sym : scope->table) {
        if (sym->id == name) {
            return sym;
        }
    }
    
    // Check child scopes
    for (SymbolTable* child : scope->childScopes) {
        Symbol* found = lookupSymbolInScope(child, name);
        if (found) return found;
    }
    
    return nullptr;
}

Symbol* lookupSymbol(const string& name) {
    if (globalTable) {
        // First try normal lookup from global
        Symbol* sym = globalTable->lookup(name);
        if (sym) return sym;
        
        // If not found, search all child scopes recursively
        return lookupSymbolInScope(globalTable, name);
    }
    return nullptr;
}

void loadVariable(const string& varName, const string& destReg, RegisterAllocator& allocator, bool isAddress = false) {
    if (isGlobalVar(varName)) {
        // Load global variable
        instructions.push_back(Instruction("t6", "la", varName));
        if (isAddress) {
            instructions.push_back(Instruction(destReg, "ld", "0(t6)"));
        } else {
            instructions.push_back(Instruction(destReg, "lw", "0(t6)"));
        }
    } else {
        // Load local variable from stack
        int offset = getStackOffset(varName);
        if (isAddress) {
            instructions.push_back(Instruction(destReg, "ld", to_string(offset) + "(sp)"));
        } else {
            instructions.push_back(Instruction(destReg, "lw", to_string(offset) + "(sp)"));
        }
    }
}

void storeVariable(const string& varName, const string& srcReg, RegisterAllocator& allocator, bool isAddress = false) {
    if (isGlobalVar(varName)) {
        // Store to global variable
        instructions.push_back(Instruction("t6", "la", varName));
        if (isAddress) {
            instructions.push_back(Instruction(srcReg, "sd", "0(t6)"));
        } else {
            instructions.push_back(Instruction(srcReg, "sw", "0(t6)"));
        }
    } else {
        // Store to local variable on stack
        int offset = getStackOffset(varName);
        if (isAddress) {
            instructions.push_back(Instruction(srcReg, "sd", to_string(offset) + "(sp)"));
        } else {
            instructions.push_back(Instruction(srcReg, "sw", to_string(offset) + "(sp)"));
        }
    }
}

void generateDataSegment() {
    instructions.push_back(Instruction(".data", "label"));
    
    if (!globalTable) return;
    
    // Generate global and static variables
    for (const auto& symbol : globalTable->table) {
        if (symbol->symbolType->isFunction || symbol->isTypedef || symbol->isEnumConstant) {
            continue;
        }
        
        string varName = symbol->isStatic ? symbol->mangledName : symbol->id;
        int size = symbol->symbolType->size;
        
        instructions.push_back(Instruction(varName + ":", "label"));
        
        if (size == 1) {
            string val = (symbol->isStaticInitialized && !symbol->initialValue.empty()) 
                        ? symbol->initialValue : "0";
            instructions.push_back(Instruction(val, ".byte"));
        } else if (size == 4) {
            string val = (symbol->isStaticInitialized && !symbol->initialValue.empty()) 
                        ? symbol->initialValue : "0";
            instructions.push_back(Instruction(val, ".word"));
        } else if (size == 8) {
            string val = (symbol->isStaticInitialized && !symbol->initialValue.empty()) 
                        ? symbol->initialValue : "0";
            instructions.push_back(Instruction(val, ".dword"));
        } else {
            instructions.push_back(Instruction(to_string(size), ".space"));
        }
    }
    
    // Collect string literals
    set<pair<string, string>> stringLiterals; // (label, value)
    function<void(SymbolTable*)> collectStrings = [&](SymbolTable* table) {
        if (!table) return;
        
        for (const auto& symbol : table->table) {
            if (symbol->symbolType && symbol->symbolType->isArray &&
                symbol->symbolType->baseType && 
                symbol->symbolType->baseType->isPrimitive &&
                symbol->symbolType->baseType->primitiveType == CHAR_T &&
                !symbol->initialValue.empty() &&
                symbol->id.find("$t") != string::npos) {
                
                string strValue = symbol->initialValue;
                string strLabel = "_str_" + symbol->id;
                stringLiterals.insert({strLabel, strValue});
            }
        }
        
        for (auto child : table->childScopes) {
            collectStrings(child);
        }
    };
    
    collectStrings(globalTable);
    
    // Output string literals
    for (const auto& [label, value] : stringLiterals) {
        if (!value.empty()) {
            instructions.push_back(Instruction(label + ":", "label"));
            instructions.push_back(Instruction(value, ".asciz"));
        }
    }
}

void generateTextSegment() {
    instructions.push_back(Instruction("", ".text"));
    instructions.push_back(Instruction("", ".globl", "main"));
}

void generatePrologue(const string& funcName, int stackSize) {
    instructions.push_back(Instruction(funcName + ":", "label"));
    instructions.push_back(Instruction("sp", "addi", "sp", to_string(-stackSize)));
    instructions.push_back(Instruction("ra", "sd", to_string(stackSize - 8) + "(sp)"));
    instructions.push_back(Instruction("s0", "sd", to_string(stackSize - 16) + "(sp)"));
    instructions.push_back(Instruction("s0", "addi", "sp", to_string(stackSize)));
}

void generateEpilogue(int stackSize) {
    instructions.push_back(Instruction("s0", "ld", to_string(stackSize - 16) + "(sp)"));
    instructions.push_back(Instruction("ra", "ld", to_string(stackSize - 8) + "(sp)"));
    instructions.push_back(Instruction("sp", "addi", "sp", to_string(stackSize)));
    instructions.push_back(Instruction("", "ret"));
}

void generateInstruction(const Code& code, RegisterAllocator& allocator) {
    string op = code.opcode;
    
    // Handle goto
    if (op == "goto") {
        instructions.push_back(Instruction("L" + code.res, "j"));
        return;
    }
    
    // Handle conditional branches
    if (op == "<" || op == ">" || op == "<=" || op == ">=" || op == "==" || op == "!=") {
        string reg1 = "t3";
        string reg2 = "t4";
        
        // Load first operand
        if (isImmediate(code.arg1)) {
            instructions.push_back(Instruction(reg1, "li", code.arg1));
        } else {
            loadVariable(code.arg1, reg1, allocator);
        }
        
        // Load second operand
        if (isImmediate(code.arg2)) {
            instructions.push_back(Instruction(reg2, "li", code.arg2));
        } else {
            loadVariable(code.arg2, reg2, allocator);
        }
        
        // Generate branch instruction
        string branchOp;
        if (op == "<") branchOp = "blt";
        else if (op == ">") branchOp = "bgt";
        else if (op == "<=") branchOp = "ble";
        else if (op == ">=") branchOp = "bge";
        else if (op == "==") branchOp = "beq";
        else if (op == "!=") branchOp = "bne";
        
        instructions.push_back(Instruction(reg1, branchOp, reg2, "L" + code.res));
        return;
    }
    
    // Handle param
    if (op == "param") {
        string argReg = "a" + to_string(currentParamCount);
        currentParamCount++;
        
        if (isImmediate(code.res)) {
            instructions.push_back(Instruction(argReg, "li", code.res));
        } else if (isStringLiteral(code.res)) {
            // Direct string literal in param - load its address
            string strLabel = "_str_" + code.res;
            instructions.push_back(Instruction(argReg, "la", strLabel));
        } else {
            // Variable - check if it's a string temp variable (contains "$t" in name)
            // String temporaries contain addresses and need ld instead of lw
            bool isAddr = (code.res.find("$t") != string::npos);
            loadVariable(code.res, argReg, allocator, isAddr);
        }
        return;
    }
    
    // Handle function call
    if (op == "call") {
        string funcName = code.arg1;
        
        instructions.push_back(Instruction(funcName, "call"));
        
        // Reset param count after call
        currentParamCount = 0;
        
        // Store return value if needed (use regular store, return values are typically ints)
        if (!code.res.empty()) {
            storeVariable(code.res, "a0", allocator, false);
        }
        return;
    }
    
    // Handle dereference assignment (*ptr = value)
    if (code.res[0] == '*') {
        string ptrVar = code.res.substr(1); // Remove the '*' prefix
        string ptrReg = "t0";
        string valueReg = "t1";
        
        // Load the pointer (address)
        loadVariable(ptrVar, ptrReg, allocator, true); // Load address (8 bytes)
        
        // Load the value to store
        if (isImmediate(code.arg1)) {
            instructions.push_back(Instruction(valueReg, "li", code.arg1));
        } else {
            loadVariable(code.arg1, valueReg, allocator, false); // Load value (4 bytes)
        }
        
        // Store the value to the address pointed by the pointer
        instructions.push_back(Instruction(valueReg, "sw", "0(" + ptrReg + ")"));
        return;
    }
    
    // Handle assignment (res = arg1)
    if (code.arg2 == "computer" && op == "computer") {
        string resReg = "t0";
        bool isAddr = false;
        
        // Check if result variable is a pointer type by looking it up
        Symbol* resSym = lookupSymbol(code.res);
        bool resIsPointer = (resSym && resSym->symbolType && resSym->symbolType->isPointer);
        
        if (isImmediate(code.arg1)) {
            instructions.push_back(Instruction(resReg, "li", code.arg1));
        } else if (isStringLiteral(code.arg1)) {
            // String literal assignment - load address of string
            // Find the string label for this temporary
            string strLabel = "_str_" + code.res;
            instructions.push_back(Instruction(resReg, "la", strLabel));
            isAddr = true; // This is an address
        } else {
            // Check if source is also a pointer or array (array-to-pointer decay)
            Symbol* argSym = lookupSymbol(code.arg1);
            bool argIsPointer = (argSym && argSym->symbolType && argSym->symbolType->isPointer);
            bool argIsArray = (argSym && argSym->symbolType && argSym->symbolType->isArray);
            
            // If assigning array to pointer, load the array's address (array-to-pointer decay)
            if (resIsPointer && argIsArray) {
                if (isGlobalVar(code.arg1)) {
                    instructions.push_back(Instruction(resReg, "la", code.arg1));
                } else {
                    int offset = getStackOffset(code.arg1);
                    instructions.push_back(Instruction(resReg, "addi", "sp", to_string(offset)));
                }
                isAddr = true;
            } else if (resIsPointer && argIsPointer) {
                // Pointer to pointer assignment - load the address value
                loadVariable(code.arg1, resReg, allocator, true);
                isAddr = true;
            } else {
                // Regular value assignment
                // Check if arg1 is a temporary that holds an address (from & operation)
                // Temporaries from & operations need to be loaded as addresses
                Symbol* arg1Sym = lookupSymbol(code.arg1);
                bool loadAsAddr = false;
                if (arg1Sym && arg1Sym->symbolType) {
                    loadAsAddr = arg1Sym->symbolType->isPointer;
                }
                loadVariable(code.arg1, resReg, allocator, loadAsAddr);
                if (resIsPointer && loadAsAddr) {
                    isAddr = true;
                }
            }
        }
        
        storeVariable(code.res, resReg, allocator, isAddr);
        return;
    }
    
    // Handle unary operations (res = op arg1)
    if (code.arg2 == "computer") {
        string arg1Reg = "t0";
        string resReg = "t1";
        
        if (op == "&") {
            // Address-of operation: get the address of a variable
            if (isGlobalVar(code.arg1)) {
                // For global variables, use la (load address)
                instructions.push_back(Instruction(resReg, "la", code.arg1));
            } else {
                // For local variables, calculate stack address
                int offset = getStackOffset(code.arg1);
                instructions.push_back(Instruction(resReg, "addi", "sp", to_string(offset)));
            }
            storeVariable(code.res, resReg, allocator, true); // Store as address (8 bytes)
            return;
        } else if (op == "*") {
            // Dereference operation: load value from the address stored in arg1
            loadVariable(code.arg1, arg1Reg, allocator, true); // Load the address (8 bytes)
            instructions.push_back(Instruction(resReg, "lw", "0(" + arg1Reg + ")")); // Load value from that address
            storeVariable(code.res, resReg, allocator, false); // Store the value (4 bytes for int)
            return;
        } else if (op == "-") {
            loadVariable(code.arg1, arg1Reg, allocator);
            instructions.push_back(Instruction(resReg, "neg", arg1Reg));
        } else if (op == "!") {
            loadVariable(code.arg1, arg1Reg, allocator);
            instructions.push_back(Instruction(resReg, "seqz", arg1Reg));
        } else if (op == "~") {
            loadVariable(code.arg1, arg1Reg, allocator);
            instructions.push_back(Instruction(resReg, "not", arg1Reg));
        }
        
        storeVariable(code.res, resReg, allocator);
        return;
    }
    
    // Handle binary operations (res = arg1 op arg2)
    string arg1Reg = "t0";
    string arg2Reg = "t1";
    string resReg = "t2";
    
    // Check if operands and result involve pointers
    Symbol* arg1Sym = lookupSymbol(code.arg1);
    Symbol* arg2Sym = lookupSymbol(code.arg2);
    Symbol* resSym = lookupSymbol(code.res);
    
    bool arg1IsPointer = (arg1Sym && arg1Sym->symbolType && arg1Sym->symbolType->isPointer);
    bool arg2IsPointer = (arg2Sym && arg2Sym->symbolType && arg2Sym->symbolType->isPointer);
    bool resIsPointer = (resSym && resSym->symbolType && resSym->symbolType->isPointer);
    
    // Load arg1 (use ld for pointers, lw for regular values)
    if (isImmediate(code.arg1)) {
        instructions.push_back(Instruction(arg1Reg, "li", code.arg1));
    } else {
        loadVariable(code.arg1, arg1Reg, allocator, arg1IsPointer);
    }
    
    // Handle arg2 and generate operation
    bool useImmediate = isImmediate(code.arg2) && 
                       (op == "+" || op == "-") &&
                       !arg1IsPointer && // Don't use immediate for pointer arithmetic
                       stoi(code.arg2) >= -2048 && stoi(code.arg2) <= 2047;
    
    if (!useImmediate) {
        if (isImmediate(code.arg2)) {
            instructions.push_back(Instruction(arg2Reg, "li", code.arg2));
        } else {
            loadVariable(code.arg2, arg2Reg, allocator, arg2IsPointer);
        }
    }
    
    // Generate arithmetic operation
    if (op == "+") {
        if (useImmediate) {
            instructions.push_back(Instruction(resReg, "addi", arg1Reg, code.arg2));
        } else {
            instructions.push_back(Instruction(resReg, "add", arg1Reg, arg2Reg));
        }
    } else if (op == "-") {
        if (useImmediate) {
            string negVal = to_string(-stoi(code.arg2));
            instructions.push_back(Instruction(resReg, "addi", arg1Reg, negVal));
        } else {
            instructions.push_back(Instruction(resReg, "sub", arg1Reg, arg2Reg));
        }
    } else if (op == "*") {
        instructions.push_back(Instruction(resReg, "mul", arg1Reg, arg2Reg));
    } else if (op == "/") {
        instructions.push_back(Instruction(resReg, "div", arg1Reg, arg2Reg));
    } else if (op == "%") {
        instructions.push_back(Instruction(resReg, "rem", arg1Reg, arg2Reg));
    } else if (op == "&") {
        instructions.push_back(Instruction(resReg, "and", arg1Reg, arg2Reg));
    } else if (op == "|") {
        instructions.push_back(Instruction(resReg, "or", arg1Reg, arg2Reg));
    } else if (op == "^") {
        instructions.push_back(Instruction(resReg, "xor", arg1Reg, arg2Reg));
    } else if (op == "<<") {
        instructions.push_back(Instruction(resReg, "sll", arg1Reg, arg2Reg));
    } else if (op == ">>") {
        instructions.push_back(Instruction(resReg, "sra", arg1Reg, arg2Reg));
    }
    
    // Store result (use sd for pointers, sw for regular values)
    storeVariable(code.res, resReg, allocator, resIsPointer);
}

void generateRISCV(vector<Code>& intermediateCode, const string& outputFile) {
    instructions.clear();
    localVarOffsets.clear();
    currentStackOffset = 16; // Reserve space for ra and s0
    currentParamCount = 0;
    
    generateDataSegment();
    generateTextSegment();
    
    RegisterAllocator allocator;
    
    // Calculate stack size (conservative estimate)
    int stackSize = 256; // Adjust based on your needs
    
    // Build a map of variables to string literals for quick lookup
    map<string, string> varToStringLabel;
    for (const auto& code : intermediateCode) {
        if (code.opcode == "computer" && code.arg2 == "computer" && isStringLiteral(code.arg1)) {
            // This is a string literal assignment like: Block_1$t1 = "%d "
            varToStringLabel[code.res] = "_str_" + code.res;
        }
    }
    
    string currentFunction = "";
    bool inFunction = false;
    
    // Generate labels and instructions
    for (size_t i = 0; i < intermediateCode.size(); i++) {
        const auto& code = intermediateCode[i];
        
        // Generate label for this line number (for jump targets)
        instructions.push_back(Instruction("L" + to_string(i) + ":", "label"));
        
        // Skip nop instructions but continue to next iteration
        if (code.opcode == "nop") continue;
        
        // Handle function labels - generate prologue
        if (code.opcode == "label" && !code.res.empty()) {
            currentFunction = code.res;
            
            // Check if this is a function (not just a regular label)
            Symbol* sym = lookupSymbol(currentFunction);
            if (sym && sym->symbolType && sym->symbolType->isFunction) {
                // If we're already in a function, close it with epilogue first
                if (inFunction) {
                    generateEpilogue(stackSize);
                }
                inFunction = true;
                generatePrologue(currentFunction, stackSize);
                continue;
            } else {
                // Regular label, just add it
                instructions.push_back(Instruction(code.res + ":", "label"));
                continue;
            }
        }
        
        // Handle return - generate epilogue
        if (code.opcode == "return") {
            if (!code.res.empty()) {
                if (isImmediate(code.res)) {
                    instructions.push_back(Instruction("a0", "li", code.res));
                } else {
                    loadVariable(code.res, "a0", allocator);
                }
            }
            if (inFunction) {
                generateEpilogue(stackSize);
                inFunction = false;
            }
            continue;
        }
        
        // Generate the actual instruction
        generateInstruction(code, allocator);
    }
    
    // If function ended without explicit return, add epilogue
    if (inFunction) {
        generateEpilogue(stackSize);
    }
    
    // Write to file
    ofstream outFile(outputFile);
    if (!outFile.is_open()) {
        cerr << "Error: Could not open output file " << outputFile << endl;
        return;
    }
    
    for (const auto& instr : instructions) {
        if (instr.op == "label") {
            // Labels don't need indentation
            outFile << instr.result << "\n";
        } else if (instr.op == ".text" || instr.op == ".data") {
            // Directives without operands
            outFile << instr.op << "\n";
        } else if (instr.op == ".globl" || instr.op == ".byte" || instr.op == ".word" || 
                   instr.op == ".dword" || instr.op == ".space" || instr.op == ".asciz") {
            // Directives with one operand
            if (!instr.arg1.empty()) {
                outFile << "    " << instr.op << " " << instr.arg1 << "\n";
            } else if (!instr.result.empty()) {
                outFile << "    " << instr.op << " " << instr.result << "\n";
            } else {
                outFile << "    " << instr.op << "\n";
            }
        } else if (instr.op == "ret") {
            // Return instruction
            outFile << "    ret\n";
        } else if (instr.op == "j" || instr.op == "call") {
            // Jump and call instructions (one operand)
            outFile << "    " << instr.op << " " << instr.result << "\n";
        } else if (instr.op == "li" || instr.op == "la" || instr.op == "lw" || 
                   instr.op == "sw" || instr.op == "ld" || instr.op == "sd" ||
                   instr.op == "neg" || instr.op == "not" || instr.op == "seqz") {
            // Two operand instructions
            outFile << "    " << instr.op << " " << instr.result << ", " << instr.arg1 << "\n";
        } else if (instr.op == "blt" || instr.op == "bgt" || instr.op == "ble" || 
                   instr.op == "bge" || instr.op == "beq" || instr.op == "bne") {
            // Branch instructions (3 operands: reg1, reg2, label)
            outFile << "    " << instr.op << " " << instr.result << ", " << instr.arg1 << ", " << instr.arg2 << "\n";
        } else {
            // Three operand instructions (add, sub, mul, etc.)
            outFile << "    " << instr.op << " " << instr.result << ", " << instr.arg1 << ", " << instr.arg2 << "\n";
        }
    }
    outFile.close();
    
    cout << "Assembly code generated successfully in " << outputFile << endl;
}
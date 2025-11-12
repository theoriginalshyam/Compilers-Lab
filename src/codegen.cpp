#include "codegen.hpp"
#include "symboltable.hpp"
#include <fstream>

vector<Instruction> instructions;
extern SymbolTable* globalTable;
int currentParamCount = 0;

// Per-function state - reset for each function
struct FunctionContext {
    map<string, int> localVarOffsets;
    int stackOffset;
    int numParams;
    vector<string> paramNames;
    
    FunctionContext() : stackOffset(0), numParams(0) {}
    
    void reset() {
    localVarOffsets.clear();
    stackOffset = 16;  // Reserve space for ra and s0
    numParams = 0;
    paramNames.clear();
}
    
    int allocateStack(const string& varName, int size = 4) {
        if (localVarOffsets.find(varName) != localVarOffsets.end()) {
            return localVarOffsets[varName];
        }
        // Align to size boundary
        if (size == 8) {
            stackOffset = (stackOffset + 7) & ~7; // Align to 8 bytes
        }
        stackOffset += size;
        localVarOffsets[varName] = stackOffset;
        return stackOffset;
    }
    
    int getOffset(const string& varName) {
        if (localVarOffsets.find(varName) != localVarOffsets.end()) {
            return localVarOffsets[varName];
        }
        return -1;
    }
};

FunctionContext funcContext;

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
    if (str[0] == '"' && str[str.length()-1] == '"') return true;
    if (str.find("%") != string::npos) return true;
    return false;
}

Symbol* lookupSymbol(const string& name) {
    cerr << "lookupSymbol called for: '" << name << "'" << endl;
    if (globalTable) {
        cerr << "Calling globalTable->lookup" << endl;
        Symbol* result = globalTable->lookup(name);
        cerr << "lookup returned: " << result << endl;
        return result;
    }
    cerr << "globalTable is NULL!" << endl;
    return nullptr;
}
void loadVariable(const string& varName, const string& destReg, bool isAddress = false) {
    if (isGlobalVar(varName)) {
        instructions.push_back(Instruction("t6", "la", varName));
        if (isAddress) {
            instructions.push_back(Instruction(destReg, "ld", "0(t6)"));
        } else {
            instructions.push_back(Instruction(destReg, "lw", "0(t6)"));
        }
    } else {
        int offset = funcContext.getOffset(varName);
        if (offset < 0) {
            // Variable not found, allocate it
            offset = funcContext.allocateStack(varName, isAddress ? 8 : 4);
        }
        if (isAddress) {
            instructions.push_back(Instruction(destReg, "ld", to_string(-offset) + "(s0)"));
        } else {
            instructions.push_back(Instruction(destReg, "lw", to_string(-offset) + "(s0)"));
        }
    }
}

void storeVariable(const string& varName, const string& srcReg, bool isAddress = false) {
    if (isGlobalVar(varName)) {
        instructions.push_back(Instruction("t6", "la", varName));
        if (isAddress) {
            instructions.push_back(Instruction(srcReg, "sd", "0(t6)"));
        } else {
            instructions.push_back(Instruction(srcReg, "sw", "0(t6)"));
        }
    } else {
        int offset = funcContext.getOffset(varName);
        if (offset < 0) {
            offset = funcContext.allocateStack(varName, isAddress ? 8 : 4);
        }
        if (isAddress) {
            instructions.push_back(Instruction(srcReg, "sd", to_string(-offset) + "(s0)"));
        } else {
            instructions.push_back(Instruction(srcReg, "sw", to_string(-offset) + "(s0)"));
        }
    }
}

void generateDataSegment() {
    instructions.push_back(Instruction(".data", "label"));
    
    if (!globalTable) return;
    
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
    set<pair<string, string>> stringLiterals;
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
    
    // CRITICAL: Save parameters from registers to stack
    for (int i = 0; i < funcContext.numParams && i < 8; i++) {
        string paramReg = "a" + to_string(i);
        string paramName = funcContext.paramNames[i];
        int offset = funcContext.getOffset(paramName);
        if (offset > 0) {
            // Use sw for integer parameters (4 bytes)
            instructions.push_back(Instruction(paramReg, "sw", to_string(-offset) + "(s0)"));
        }
    }
}

void generateEpilogue(int stackSize) {
    instructions.push_back(Instruction("s0", "ld", to_string(stackSize - 16) + "(sp)"));
    instructions.push_back(Instruction("ra", "ld", to_string(stackSize - 8) + "(sp)"));
    instructions.push_back(Instruction("sp", "addi", "sp", to_string(stackSize)));
    instructions.push_back(Instruction("", "ret"));
}

void generateInstruction(const Code& code, RegisterAllocator& allocator) {
    string op = code.opcode;
    
    if (op == "goto") {
        instructions.push_back(Instruction("L" + code.res, "j"));
        return;
    }
    
    if (op == "<" || op == ">" || op == "<=" || op == ">=" || op == "==" || op == "!=") {
        string reg1 = "t3";
        string reg2 = "t4";
        
        if (isImmediate(code.arg1)) {
            instructions.push_back(Instruction(reg1, "li", code.arg1));
        } else {
            loadVariable(code.arg1, reg1);
        }
        
        if (isImmediate(code.arg2)) {
            instructions.push_back(Instruction(reg2, "li", code.arg2));
        } else {
            loadVariable(code.arg2, reg2);
        }
        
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
    
    if (op == "param") {
        string argReg = "a" + to_string(currentParamCount);
        currentParamCount++;
        
        if (isImmediate(code.res)) {
            instructions.push_back(Instruction(argReg, "li", code.res));
        } else if (isStringLiteral(code.res)) {
            string strLabel = "_str_" + code.res;
            instructions.push_back(Instruction(argReg, "la", strLabel));
        } else {
            bool isAddr = (code.res.find("$t") != string::npos && 
                          (code.res.find("$t10") != string::npos || 
                           code.res.find("$t11") != string::npos ||
                           code.res.find("$t12") != string::npos));
            if (isAddr) {
                loadVariable(code.res, argReg, true);
            } else {
                loadVariable(code.res, argReg, false);
            }
        }
        return;
    }
    
    if (op == "call") {
        string funcName = code.arg1;
        instructions.push_back(Instruction(funcName, "call"));
        currentParamCount = 0;
        
        if (!code.res.empty()) {
            storeVariable(code.res, "a0", false);
        }
        return;
    }
    
    if (code.arg2 == "computer" && op == "computer") {
        string resReg = "t0";
        bool isAddr = false;
        
        if (isImmediate(code.arg1)) {
            instructions.push_back(Instruction(resReg, "li", code.arg1));
        } else if (isStringLiteral(code.arg1)) {
            string strLabel = "_str_" + code.res;
            instructions.push_back(Instruction(resReg, "la", strLabel));
            isAddr = true;
        } else {
            loadVariable(code.arg1, resReg);
        }
        
        storeVariable(code.res, resReg, isAddr);
        return;
    }
    
    if (code.arg2 == "computer") {
        string arg1Reg = "t0";
        loadVariable(code.arg1, arg1Reg);
        
        string resReg = "t1";
        if (op == "-") {
            instructions.push_back(Instruction(resReg, "neg", arg1Reg));
        } else if (op == "!") {
            instructions.push_back(Instruction(resReg, "seqz", arg1Reg));
        } else if (op == "~") {
            instructions.push_back(Instruction(resReg, "not", arg1Reg));
        }
        
        storeVariable(code.res, resReg);
        return;
    }
    
    // Binary operations
    string arg1Reg = "t0";
    string arg2Reg = "t1";
    string resReg = "t2";
    
    if (isImmediate(code.arg1)) {
        instructions.push_back(Instruction(arg1Reg, "li", code.arg1));
    } else {
        loadVariable(code.arg1, arg1Reg);
    }
    
    bool useImmediate = isImmediate(code.arg2) && 
                       (op == "+" || op == "-") &&
                       stoi(code.arg2) >= -2048 && stoi(code.arg2) <= 2047;
    
    if (!useImmediate) {
        if (isImmediate(code.arg2)) {
            instructions.push_back(Instruction(arg2Reg, "li", code.arg2));
        } else {
            loadVariable(code.arg2, arg2Reg);
        }
    }
    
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
    
    storeVariable(code.res, resReg);
}

// Extract parameter names from 3AC for a function
vector<string> extractParameters(const vector<Code>& intermediateCode, size_t funcStart) {
    vector<string> params;
    
    cerr << "=== extractParameters called for index " << funcStart << " ===" << endl;
    
    // Look for the function symbol in symbol table
    if (funcStart < intermediateCode.size()) {
        const auto& code = intermediateCode[funcStart];
        cerr << "Code opcode: " << code.opcode << ", res: '" << code.res << "'" << endl;
        
        if (code.opcode == "label") {
            // Remove the colon from the function name if present
            string funcName = code.res;
            cerr << "Original funcName: '" << funcName << "'" << endl;
            
            if (!funcName.empty() && funcName.back() == ':') {
                funcName = funcName.substr(0, funcName.length() - 1);
            }
            cerr << "Cleaned funcName: '" << funcName << "'" << endl;
            
            cerr << "globalTable pointer: " << globalTable << endl;
            
            if (globalTable) {
                cerr << "Global table has " << globalTable->table.size() << " symbols" << endl;
                for (auto sym : globalTable->table) {
                    cerr << "  Symbol: '" << sym->id << "', isFunction: " 
                         << (sym->symbolType && sym->symbolType->isFunction) << endl;
                    if (sym->symbolType && sym->symbolType->isFunction) {
                        cerr << "    Has " << sym->arguments.size() << " arguments" << endl;
                    }
                }
            }
            
            Symbol* funcSym = lookupSymbol(funcName);
            cerr << "lookupSymbol returned: " << funcSym << endl;
            
            if (funcSym) {
                cerr << "Found symbol, symbolType: " << funcSym->symbolType << endl;
                if (funcSym->symbolType) {
                    cerr << "symbolType->isFunction: " << funcSym->symbolType->isFunction << endl;
                }
            }
            
            if (funcSym && funcSym->symbolType && funcSym->symbolType->isFunction) {
                cerr << "Function has " << funcSym->arguments.size() << " arguments" << endl;
                for (auto* arg : funcSym->arguments) {
                    cerr << "  Arg: " << arg->id << endl;
                    params.push_back(arg->id);
                }
            }
        }
    }
    
    cerr << "=== extractParameters returning " << params.size() << " params ===" << endl;
    return params;
}

void generateRISCV(vector<Code>& intermediateCode, const string& outputFile) {
    instructions.clear();
    currentParamCount = 0;
    
    generateDataSegment();
    generateTextSegment();
    
    RegisterAllocator allocator;
    
    string currentFunction = "";
    bool inFunction = false;
    int currentStackSize = 256;
    
    for (size_t i = 0; i < intermediateCode.size(); i++) {
        const auto& code = intermediateCode[i];
        
        instructions.push_back(Instruction("L" + to_string(i) + ":", "label"));
        
        if (code.opcode == "nop") continue;
        
        if (code.opcode == "label" && !code.res.empty()) {
            if (inFunction) {
                inFunction = false;
            }
            currentFunction = code.res;
            if (!currentFunction.empty() && currentFunction.back() == ':') {
                currentFunction = currentFunction.substr(0, currentFunction.length() - 1);
            }
            
            Symbol* sym = lookupSymbol(currentFunction);
            if (sym && sym->symbolType && sym->symbolType->isFunction) {
                funcContext.reset();
                
                funcContext.paramNames = extractParameters(intermediateCode, i);
                funcContext.numParams = funcContext.paramNames.size();
                
                cerr << "Function " << currentFunction << " has " << funcContext.numParams << " params: ";
                for (auto& p : funcContext.paramNames) cerr << p << " ";
                cerr << endl;
                
                // Pre-allocate parameters
                for (const auto& param : funcContext.paramNames) {
                    funcContext.allocateStack(param, 4);
                }
                
                // Find function's nested table
                SymbolTable* funcTable = nullptr;
                if (sym->nestedTable) {
                    funcTable = sym->nestedTable;
                } else {
                    for (auto child : globalTable->childScopes) {
                        if (child->id == currentFunction + "_t") {
                            funcTable = child;
                            break;
                        }
                    }
                }
                
                // Pre-allocate all local variables
                if (funcTable) {
                    cerr << "Pre-allocating locals for " << currentFunction << ":" << endl;
                    for (auto* localSym : funcTable->table) {
                        if (funcContext.getOffset(localSym->id) < 0) {
                            int size = localSym->symbolType->size;
                            // For arrays (including string literals), use 8 bytes for pointer storage
                            if (localSym->symbolType->isArray) {
                                size = 8;
                            } else if (size == 0) {
                                size = 4; // Default to 4 bytes for void/unknown types
                            }
                            int offset = funcContext.allocateStack(localSym->id, size);
                            cerr << "  " << localSym->id << " (size=" << size << ") at offset " << offset << endl;
                        }
                    }
                }
                
                currentStackSize = funcContext.stackOffset + 32;
                currentStackSize = (currentStackSize + 15) & ~15;
                
                cerr << "Stack size for " << currentFunction << ": " << currentStackSize << endl;
                
                inFunction = true;
                generatePrologue(currentFunction, currentStackSize);
                continue;
            } else {
                instructions.push_back(Instruction(currentFunction + ":", "label"));
                continue;
            }
        }
        
    if (code.opcode == "return") {
    if (!code.res.empty()) {
        if (isImmediate(code.res)) {
            instructions.push_back(Instruction("a0", "li", code.res));
        } else {
            loadVariable(code.res, "a0");
        }
    }
    generateEpilogue(currentStackSize);
    continue;
    }
        
        generateInstruction(code, allocator);
    }
    
    if (inFunction) {
        generateEpilogue(currentStackSize);
    }
    
    // Write to file
    ofstream outFile(outputFile);
    if (!outFile.is_open()) {
        cerr << "Error: Could not open output file " << outputFile << endl;
        return;
    }
    
    for (const auto& instr : instructions) {
        if (instr.op == "label") {
            outFile << instr.result << "\n";
        } else if (instr.op == ".text" || instr.op == ".data") {
            outFile << instr.op << "\n";
        } else if (instr.op == ".globl" || instr.op == ".byte" || instr.op == ".word" || 
                   instr.op == ".dword" || instr.op == ".space" || instr.op == ".asciz") {
            if (!instr.arg1.empty()) {
                outFile << "    " << instr.op << " " << instr.arg1 << "\n";
            } else if (!instr.result.empty()) {
                outFile << "    " << instr.op << " " << instr.result << "\n";
            } else {
                outFile << "    " << instr.op << "\n";
            }
        } else if (instr.op == "ret") {
            outFile << "    ret\n";
        } else if (instr.op == "j" || instr.op == "call") {
            outFile << "    " << instr.op << " " << instr.result << "\n";
        } else if (instr.op == "li" || instr.op == "la" || instr.op == "lw" || 
                   instr.op == "sw" || instr.op == "ld" || instr.op == "sd" ||
                   instr.op == "neg" || instr.op == "not" || instr.op == "seqz") {
            outFile << "    " << instr.op << " " << instr.result << ", " << instr.arg1 << "\n";
        } else if (instr.op == "blt" || instr.op == "bgt" || instr.op == "ble" || 
                   instr.op == "bge" || instr.op == "beq" || instr.op == "bne") {
            outFile << "    " << instr.op << " " << instr.result << ", " << instr.arg1 << ", " << instr.arg2 << "\n";
        } else {
            outFile << "    " << instr.op << " " << instr.result << ", " << instr.arg1 << ", " << instr.arg2 << "\n";
        }
    }
    outFile.close();
    
    cout << "Assembly code generated successfully in " << outputFile << endl;
}

#include "codegen.hpp"
#include "symboltable.hpp"
#include <fstream>

vector<Instruction> instructions;
extern SymbolTable* globalTable;
int currentParamCount = 0;
map<string, int> localVarOffsets;
int currentStackOffset = 0;
set<string> pointerVariables;
set<string> floatConstants; // Global set to collect floating point constants 

// Library functions that don't need code generation
bool isLibraryFunction(const string& name) {
    static set<string> libFuncs = {
        "printf", "scanf", "malloc", "free", "strlen", 
        "strcpy", "strcmp", "memcpy", "exit", "fopen", 
        "fclose", "fprintf", "fscanf", "getchar", "putchar",
        "memset", "calloc", "realloc", "strcat", "strncpy",
        "fputs", "fgets", "fwrite", "fread"
    };
    return libFuncs.find(name) != libFuncs.end();
}

// Check if function returns a pointer
bool functionReturnsPointer(const string& funcName) {
    static set<string> ptrReturnFuncs = {
        "malloc", "calloc", "realloc", "fopen", "strcpy", "strcat", "strncpy"
    };
    return ptrReturnFuncs.find(funcName) != ptrReturnFuncs.end();
}

// Get parameter order for specific library functions
vector<string> getCorrectParameterOrder(const string& funcName, const vector<string>& params) {
    if (funcName == "fputs" && params.size() == 2) {
        // fputs(string, file) - string first, file second
        return {params[0], params[1]};
    } else if (funcName == "fprintf" && params.size() >= 2) {
        // fprintf(file, format, ...) - file first, format second, then args
        return params;
    } else if (funcName == "fgets" && params.size() == 3) {
        // fgets(buffer, size, file) - buffer first, size second, file third
        return params;
    }
    return params; // Default: keep original order
}

// Check if variable is global
bool isGlobalVar(const string& varName) {
    if (!globalTable || varName.empty()) return false;
    
    for (auto sym : globalTable->table) {
        if (sym->id == varName || sym->mangledName == varName) {
            return !sym->symbolType->isFunction;
        }
    }
    return false;
}

// Check if variable is an array
bool isArray(const string& varName) {
    Symbol* sym = lookupSymbol(varName);
    return sym && sym->symbolType && sym->symbolType->isArray;
}

// Get stack offset for local variable
int getStackOffset(const string& varName) {
    if (localVarOffsets.find(varName) != localVarOffsets.end()) {
        return localVarOffsets[varName];
    }
    
    // Check if this is an array and get its size
    Symbol* sym = lookupSymbol(varName);
    int varSize = 8; // Default size for non-arrays
    
    if (sym && sym->symbolType) {
        if (sym->symbolType->isArray) {
            // For arrays, use the actual size from the symbol table
            varSize = sym->symbolType->size;
            // Align to 16-byte boundary for better performance
            if (varSize % 16 != 0) {
                varSize = ((varSize / 16) + 1) * 16;
            }
        } else if (sym->symbolType->isPointer) {
            varSize = 8; // Pointers are 8 bytes
        } else if (sym->symbolType->isPrimitive) {
            varSize = sym->symbolType->size;
            // Align to 8-byte boundary for stack
            if (varSize < 8) varSize = 8;
        }
    }
    
    currentStackOffset += varSize;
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
    bool hasDot = false;
    for (size_t i = start; i < str.length(); i++) {
        if (str[i] == '.') {
            if (hasDot) return false; // Two dots is invalid
            hasDot = true;
        } else if (!isdigit(str[i])) {
            return false;
        }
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

Symbol* lookupSymbol(const string& name) {
    if (!globalTable) return nullptr;
    
    // First try the standard lookup which searches recursively
    Symbol* sym = globalTable->lookup(name);
    if (sym) return sym;
    
    // Also search in child scopes recursively
    function<Symbol*(SymbolTable*)> searchInChildren = [&](SymbolTable* table) -> Symbol* {
        if (!table) return nullptr;
        
        // Search in current table
        for (auto s : table->table) {
            if (s->id == name) return s;
        }
        
        // Search in child scopes
        for (auto child : table->childScopes) {
            Symbol* result = searchInChildren(child);
            if (result) return result;
        }
        
        return nullptr;
    };
    
    return searchInChildren(globalTable);
}

// Helper function to handle large immediate values for addi
void emitAddi(const string& dest, const string& src, int imm) {
    if (imm >= -2048 && imm <= 2047) {
        // Immediate fits in 12 bits, use normal addi
        instructions.push_back(Instruction(dest, "addi", src, to_string(imm)));
    } else {
        // Immediate too large, need to use li + add
        instructions.push_back(Instruction("t5", "li", to_string(imm)));
        instructions.push_back(Instruction(dest, "add", src, "t5"));
    }
}

// Helper function to handle load with large offset
void emitLoad(const string& dest, int offset, const string& baseReg, bool isDoubleWord) {
    if (offset >= -2048 && offset <= 2047) {
        // Offset fits in 12 bits, use normal load
        string instr = isDoubleWord ? "ld" : "lw";
        instructions.push_back(Instruction(dest, instr, to_string(offset) + "(" + baseReg + ")"));
    } else {
        // Offset too large, need to calculate address first
        instructions.push_back(Instruction("t5", "li", to_string(offset)));
        instructions.push_back(Instruction("t5", "add", baseReg, "t5"));
        string instr = isDoubleWord ? "ld" : "lw";
        instructions.push_back(Instruction(dest, instr, "0(t5)"));
    }
}

// Helper function to handle store with large offset
void emitStore(const string& src, int offset, const string& baseReg, bool isDoubleWord) {
    if (offset >= -2048 && offset <= 2047) {
        // Offset fits in 12 bits, use normal store
        string instr = isDoubleWord ? "sd" : "sw";
        instructions.push_back(Instruction(src, instr, to_string(offset) + "(" + baseReg + ")"));
    } else {
        // Offset too large, need to calculate address first
        instructions.push_back(Instruction("t5", "li", to_string(offset)));
        instructions.push_back(Instruction("t5", "add", baseReg, "t5"));
        string instr = isDoubleWord ? "sd" : "sw";
        instructions.push_back(Instruction(src, instr, "0(t5)"));
    }
}

// Helper function to handle floating-point load with large offset
void emitFloatLoad(const string& dest, int offset, const string& baseReg) {
    if (offset >= -2048 && offset <= 2047) {
        instructions.push_back(Instruction(dest, "flw", to_string(offset) + "(" + baseReg + ")"));
    } else {
        instructions.push_back(Instruction("t5", "li", to_string(offset)));
        instructions.push_back(Instruction("t5", "add", baseReg, "t5"));
        instructions.push_back(Instruction(dest, "flw", "0(t5)"));
    }
}

// Helper function to handle floating-point store with large offset
void emitFloatStore(const string& src, int offset, const string& baseReg) {
    if (offset >= -2048 && offset <= 2047) {
        instructions.push_back(Instruction(src, "fsw", to_string(offset) + "(" + baseReg + ")"));
    } else {
        instructions.push_back(Instruction("t5", "li", to_string(offset)));
        instructions.push_back(Instruction("t5", "add", baseReg, "t5"));
        instructions.push_back(Instruction(src, "fsw", "0(t5)"));
    }
}

void loadVariable(const string& varName, const string& destReg, RegisterAllocator& allocator, bool isAddress = false) {
    Symbol* sym = lookupSymbol(varName);
    bool varIsArray = (sym && sym->symbolType && sym->symbolType->isArray);
    
    bool varIsPointer = (sym && sym->symbolType && sym->symbolType->isPointer) || 
                        (pointerVariables.find(varName) != pointerVariables.end());
    
    bool isStringLiteralTemp = (varName.find("$t") != string::npos && varIsArray && 
                                sym->symbolType->baseType && 
                                sym->symbolType->baseType->isPrimitive &&
                                sym->symbolType->baseType->primitiveType == CHAR_T);
    
    if (isGlobalVar(varName)) {
        if (varIsArray && !isStringLiteralTemp) {
            instructions.push_back(Instruction(destReg, "la", varName));
            pointerVariables.insert(varName);
        } else {
            instructions.push_back(Instruction("t6", "la", varName));
            if (isAddress || varIsPointer) {
                instructions.push_back(Instruction(destReg, "ld", "0(t6)"));
            } else {
                instructions.push_back(Instruction(destReg, "lw", "0(t6)"));
            }
        }
    } else {
        if (varIsArray && !isStringLiteralTemp) {
            // For arrays, localVarOffsets stores the BASE address offset (where array starts)
            // Just return sp + baseOffset
            if (localVarOffsets.find(varName) == localVarOffsets.end()) {
                getStackOffset(varName);  // This will allocate it
            }
            
            int baseOffset = localVarOffsets[varName];
            emitAddi(destReg, "sp", baseOffset);
            pointerVariables.insert(varName);
        } else {
            // Load local variable from stack (including string literal temporaries)
            int offset = getStackOffset(varName);
            if (isAddress || varIsPointer || isStringLiteralTemp) {
                emitLoad(destReg, offset, "sp", true);
            } else {
                emitLoad(destReg, offset, "sp", false);
            }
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
            emitStore(srcReg, offset, "sp", true);
        } else {
            emitStore(srcReg, offset, "sp", false);
        }
    }
}

bool isValidSymbolName(const string& name) {
    if (name.empty()) return false;
    if (name == "computer") return false;  
    if (!isalpha(name[0]) && name[0] != '_') return false;
    for (char c : name) {
        if (!isalnum(c) && c != '_' && c != '$') return false;
    }
    
    return true;
}

void generateDataSegment() {
    instructions.push_back(Instruction(".data", "label"));
    if (!globalTable) return;
    for (const auto& symbol : globalTable->table) {
        if (symbol->symbolType->isFunction || symbol->isTypedef) {
            continue;
        }
        string varName = symbol->id;
        if (varName.empty() || varName == "computer") {
            continue;
        }
        
        int size = symbol->symbolType->size;
        instructions.push_back(Instruction(varName + ":", "label"));
        string initValue = "0";
        
        if (!symbol->initialValue.empty() && 
            symbol->initialValue != "initialized" &&
            isImmediate(symbol->initialValue)) {
            initValue = symbol->initialValue;
        }
        if (size == 1) {
            instructions.push_back(Instruction(initValue, ".byte"));
        } else if (size == 4) {
            instructions.push_back(Instruction(initValue, ".word"));
        } else if (size == 8) {
            instructions.push_back(Instruction(initValue, ".dword"));
        } else {
            instructions.push_back(Instruction(to_string(size), ".space"));
        }
    }
    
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
                
                if (!strLabel.empty() && !strValue.empty()) {
                    stringLiterals.insert({strLabel, strValue});
                }
            }
        }
        
        for (auto child : table->childScopes) {
            collectStrings(child);
        }
    };
    
    collectStrings(globalTable);
    for (const auto& [label, value] : stringLiterals) {
        if (!value.empty() && !label.empty()) {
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
    emitAddi("sp", "sp", -stackSize);
    emitStore("ra", stackSize - 8, "sp", true);
    emitStore("s0", stackSize - 16, "sp", true);
    emitAddi("s0", "sp", stackSize);
}

void generateEpilogue(int stackSize) {
    emitLoad("s0", stackSize - 16, "sp", true);
    emitLoad("ra", stackSize - 8, "sp", true);
    emitAddi("sp", "sp", stackSize);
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
        if (isImmediate(code.arg1)) {
            instructions.push_back(Instruction(reg1, "li", code.arg1));
        } else {
            loadVariable(code.arg1, reg1, allocator);
        }
        
        if (isImmediate(code.arg2)) {
            instructions.push_back(Instruction(reg2, "li", code.arg2));
        } else {
            loadVariable(code.arg2, reg2, allocator);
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
    
    // Handle param
    if (op == "param") {
        // Check if this is a floating point parameter
        bool isFloatParam = false;
        if (!isImmediate(code.res) && !isStringLiteral(code.res)) {
            Symbol* paramSym = lookupSymbol(code.res);
            if (paramSym && paramSym->symbolType && paramSym->symbolType->isFloat()) {
                isFloatParam = true;
            }
        } else if (isImmediate(code.res) && code.res.find('.') != string::npos) {
            isFloatParam = true;
        }
        
        // RISC-V calling convention: first 8 arguments in a0-a7, rest on stack
        if (currentParamCount < 8) {
            string argReg;
            if (isFloatParam) {
                // For floating point parameters, use floating point argument registers
                // But printf expects them in integer registers for variadic functions
                // So we need to move them to integer registers
                argReg = "a" + to_string(currentParamCount);
                string floatReg = "ft0";
                
                if (isImmediate(code.res)) {
                    // Handle floating point immediate
                    string floatLabel = "_float_const_" + code.res;
                    for (char& c : floatLabel) {
                        if (c == '.') c = '_';
                    }
                    // Add to float constants collection
                    floatConstants.insert(code.res);
                    instructions.push_back(Instruction("t6", "la", floatLabel));
                    instructions.push_back(Instruction(floatReg, "flw", "0(t6)"));
                    // Move from float register to integer register for printf
                    instructions.push_back(Instruction(argReg, "fmv.x.w", floatReg));
                } else {
                    // Load float variable and move to integer register
                    if (isGlobalVar(code.res)) {
                        instructions.push_back(Instruction("t6", "la", code.res));
                        instructions.push_back(Instruction(floatReg, "flw", "0(t6)"));
                    } else {
                        int offset = getStackOffset(code.res);
                        emitFloatLoad(floatReg, offset, "sp");
                    }
                    // Convert float to double and move to integer register for printf
                    instructions.push_back(Instruction("ft1", "fcvt.d.s", floatReg));
                    instructions.push_back(Instruction(argReg, "fmv.x.d", "ft1"));
                }
            } else {
                argReg = "a" + to_string(currentParamCount);
                
                if (isImmediate(code.res)) {
                    instructions.push_back(Instruction(argReg, "li", code.res));
                } else if (isStringLiteral(code.res)) {
                    // Direct string literal in param - load its address
                    string strLabel = "_str_" + code.res;
                    instructions.push_back(Instruction(argReg, "la", strLabel));
                } else if (code.res.length() > 0 && code.res[0] == '*') {
                    // Dereference in parameter: param *ptr or **ptr, etc.
                    string varName = code.res;
                    int derefCount = 0;
                    
                    // Count the number of dereferences
                    while (varName.length() > 0 && varName[0] == '*') {
                        derefCount++;
                        varName = varName.substr(1);
                    }
                    
                    string ptrReg = "t5";
                    
                    // Load the base pointer/variable
                    bool isPtr = (pointerVariables.find(varName) != pointerVariables.end());
                    loadVariable(varName, ptrReg, allocator, isPtr);
                    
                    // Perform dereferences
                    for (int i = 0; i < derefCount; i++) {
                        if (i < derefCount - 1) {
                            // Intermediate dereferences: load pointer to pointer
                            instructions.push_back(Instruction(ptrReg, "ld", "0(" + ptrReg + ")"));
                        } else {
                            // Final dereference: check the type of the dereferenced value
                            Symbol* derefSym = lookupSymbol(varName);
                            bool loadPointer = false;
                            
                            if (derefSym && derefSym->symbolType) {
                                if (derefSym->symbolType->isPointer && derefCount == 1) {
                                    // Dereferencing a pointer once gives the value
                                    loadPointer = false;
                                } else if (derefSym->symbolType->isPointer && derefCount > 1) {
                                    // Multiple dereferences may still yield a pointer
                                    loadPointer = true;
                                }
                            }
                            
                            // Load the final value into the argument register
                            if (loadPointer) {
                                instructions.push_back(Instruction(argReg, "ld", "0(" + ptrReg + ")"));
                            } else {
                                instructions.push_back(Instruction(argReg, "lw", "0(" + ptrReg + ")"));
                            }
                        }
                    }
                } else {
                    // Check if variable is a pointer/address type OR an array
                    Symbol* paramSym = lookupSymbol(code.res);
                    bool paramIsArray = (paramSym && paramSym->symbolType && paramSym->symbolType->isArray);
                    bool isAddr = (pointerVariables.find(code.res) != pointerVariables.end()) || paramIsArray;
                    loadVariable(code.res, argReg, allocator, isAddr);
                }
            }
        } else {
            // Arguments beyond the 8th go on the stack
            int stackOffset = (currentParamCount - 8) * 4;
            string tempReg = "t6";
            
            if (isFloatParam) {
                string floatReg = "ft0";
                if (isImmediate(code.res)) {
                    string floatLabel = "_float_const_" + code.res;
                    for (char& c : floatLabel) {
                        if (c == '.') c = '_';
                    }
                    floatConstants.insert(code.res);
                    instructions.push_back(Instruction("t6", "la", floatLabel));
                    instructions.push_back(Instruction(floatReg, "flw", "0(t6)"));
                } else {
                    if (isGlobalVar(code.res)) {
                        instructions.push_back(Instruction("t6", "la", code.res));
                        instructions.push_back(Instruction(floatReg, "flw", "0(t6)"));
                    } else {
                        int offset = getStackOffset(code.res);
                        emitFloatLoad(floatReg, offset, "sp");
                    }
                }
                emitFloatStore(floatReg, stackOffset, "sp");
            } else if (isImmediate(code.res)) {
                instructions.push_back(Instruction(tempReg, "li", code.res));
                emitStore(tempReg, stackOffset, "sp", false);
            } else if (isStringLiteral(code.res)) {
                string strLabel = "_str_" + code.res;
                instructions.push_back(Instruction(tempReg, "la", strLabel));
                emitStore(tempReg, stackOffset, "sp", true);
            } else if (code.res.length() > 0 && code.res[0] == '*') {
                string varName = code.res;
                int derefCount = 0;
                
                while (varName.length() > 0 && varName[0] == '*') {
                    derefCount++;
                    varName = varName.substr(1);
                }
                
                string ptrReg = "t5";
                bool isPtr = (pointerVariables.find(varName) != pointerVariables.end());
                loadVariable(varName, ptrReg, allocator, isPtr);
                
                for (int i = 0; i < derefCount; i++) {
                    if (i < derefCount - 1) {
                        instructions.push_back(Instruction(ptrReg, "ld", "0(" + ptrReg + ")"));
                    } else {
                        Symbol* derefSym = lookupSymbol(code.res);
                        bool loadPointer = false;
                        
                        if (derefSym && derefSym->symbolType) {
                            if (derefSym->symbolType->isPointer || derefSym->symbolType->isArray) {
                                loadPointer = true;
                            }
                        }
                        
                        if (loadPointer) {
                            instructions.push_back(Instruction(tempReg, "ld", "0(" + ptrReg + ")"));
                            emitStore(tempReg, stackOffset, "sp", true);
                        } else {
                            instructions.push_back(Instruction(tempReg, "lw", "0(" + ptrReg + ")"));
                            emitStore(tempReg, stackOffset, "sp", false);
                        }
                    }
                }
            } else {
                bool isAddr = (pointerVariables.find(code.res) != pointerVariables.end());
                loadVariable(code.res, tempReg, allocator, isAddr);
                if (isAddr) {
                    emitStore(tempReg, stackOffset, "sp", true);
                } else {
                    emitStore(tempReg, stackOffset, "sp", false);
                }
            }
        }
        
        currentParamCount++;
        return;
    }
    
    // Handle function call
    if (op == "call") {
        string funcName = code.arg1;
        
        instructions.push_back(Instruction(funcName, "call"));
        
        // Reset param count after call
        currentParamCount = 0;
        
        // Store return value if there's a result variable
        if (!code.res.empty()) {
            // Check if function returns a pointer
            bool returnsPointer = functionReturnsPointer(funcName);
            if (returnsPointer) {
                // Store as pointer (64-bit)
                storeVariable(code.res, "a0", allocator, true);
                // Mark variable as containing a pointer
                pointerVariables.insert(code.res);
            } else {
                // Store as regular value (32-bit)
                storeVariable(code.res, "a0", allocator, false);
            }
        }
        return;
    }
    
    // Handle assignment (res = arg1)
    if (code.arg2 == "computer" && op == "computer") {
        // Check if this is a floating point assignment by examining the source
        bool isFloatAssignment = false;
        if (!isImmediate(code.arg1) && !isStringLiteral(code.arg1)) {
            Symbol* arg1Sym = lookupSymbol(code.arg1);
            if (arg1Sym && arg1Sym->symbolType && arg1Sym->symbolType->isFloat()) {
                isFloatAssignment = true;
            }
        } else if (isImmediate(code.arg1) && code.arg1.find('.') != string::npos) {
            // This is a floating point immediate
            isFloatAssignment = true;
        }
        
        string resReg;
        if (isFloatAssignment) {
            resReg = "ft0";
        } else {
            resReg = "t0";
        }
        
        bool isAddr = false;
        
        if (isImmediate(code.arg1)) {
            if (isFloatAssignment || (isImmediate(code.arg1) && code.arg1.find('.') != string::npos)) {
                // Handle floating point immediate - force float treatment if it's a float literal
                isFloatAssignment = true;
                resReg = "ft0";
                
                string floatLabel = "_float_const_" + code.arg1;
                // Replace dots with underscores for valid label names
                for (char& c : floatLabel) {
                    if (c == '.') c = '_';
                }
                // Add to float constants collection
                floatConstants.insert(code.arg1);
                instructions.push_back(Instruction("t6", "la", floatLabel));
                instructions.push_back(Instruction(resReg, "flw", "0(t6)"));
            } else {
                instructions.push_back(Instruction(resReg, "li", code.arg1));
            }
        } else if (isStringLiteral(code.arg1)) {
            string strLabel = "_str_" + code.res;
            instructions.push_back(Instruction(resReg, "la", strLabel));
            isAddr = true; // This is an address
        } else if (code.arg1.length() > 0 && code.arg1[0] == '*') {
            // Dereference on right side: res = *ptr
            string ptrName = code.arg1.substr(1); 
            string ptrReg = "t2";
            loadVariable(ptrName, ptrReg, allocator, true);
            if (isFloatAssignment) {
                instructions.push_back(Instruction(resReg, "flw", "0(" + ptrReg + ")"));
            } else {
                instructions.push_back(Instruction(resReg, "lw", "0(" + ptrReg + ")"));
            }
        } else {
            // Check if arg1 is a pointer variable or an array (arrays decay to pointers)
            Symbol* arg1Sym = lookupSymbol(code.arg1);
            bool arg1IsArray = (arg1Sym && arg1Sym->symbolType && arg1Sym->symbolType->isArray);
            bool srcIsPointer = (pointerVariables.find(code.arg1) != pointerVariables.end()) || arg1IsArray;
            
            if (isFloatAssignment && !srcIsPointer) {
                // Load float variable directly
                if (isGlobalVar(code.arg1)) {
                    instructions.push_back(Instruction("t6", "la", code.arg1));
                    instructions.push_back(Instruction(resReg, "flw", "0(t6)"));
                } else {
                    int offset = getStackOffset(code.arg1);
                    emitFloatLoad(resReg, offset, "sp");
                }
            } else {
                loadVariable(code.arg1, resReg, allocator, srcIsPointer);
            }
            isAddr = srcIsPointer;
        }
        
        if (code.res.length() > 0 && code.res[0] == '*') {
            string ptrName = code.res.substr(1); 
            string ptrReg = "t2";
            
            // Load the pointer value (the address)
            loadVariable(ptrName, ptrReg, allocator, true); // Load as address (use ld)
            
            // Store the value to the address in the pointer
            if (isFloatAssignment) {
                instructions.push_back(Instruction(resReg, "fsw", "0(" + ptrReg + ")"));
            } else {
                instructions.push_back(Instruction(resReg, "sw", "0(" + ptrReg + ")"));
            }
        } else {
            Symbol* resSym = lookupSymbol(code.res);
            bool resIsPointer = (resSym && resSym->symbolType && resSym->symbolType->isPointer) || isAddr;
            
            if (isFloatAssignment && !resIsPointer) {
                // Store float variable directly
                if (isGlobalVar(code.res)) {
                    instructions.push_back(Instruction("t6", "la", code.res));
                    instructions.push_back(Instruction(resReg, "fsw", "0(t6)"));
                } else {
                    int offset = getStackOffset(code.res);
                    emitFloatStore(resReg, offset, "sp");
                }
            } else {
                storeVariable(code.res, resReg, allocator, resIsPointer);
            }
            
            // If we're storing a pointer value, mark the result as a pointer
            if (isAddr) {
                pointerVariables.insert(code.res);
            }
        }
        return;
    }
    
    // Handle unary operations (res = op arg1)
    if (code.arg2 == "computer") {
        string resReg = "t1";
        
        // Handle address-of operator (&)
        if (op == "&") {
            // Get the address of the variable
            if (isGlobalVar(code.arg1)) {
                // For global variables, use la (load address)
                instructions.push_back(Instruction(resReg, "la", code.arg1));
            } else {
                // For local variables, calculate address: sp + offset
                int offset = getStackOffset(code.arg1);
                emitAddi(resReg, "sp", offset);
            }
            storeVariable(code.res, resReg, allocator, true); // Store as address (use sd)
            pointerVariables.insert(code.res); // Mark this variable as holding a pointer
            return;
        }
        
        string arg1Reg = "t0";
        loadVariable(code.arg1, arg1Reg, allocator);
        
        if (op == "-") {
            instructions.push_back(Instruction(resReg, "neg", arg1Reg));
        } else if (op == "!") {
            instructions.push_back(Instruction(resReg, "seqz", arg1Reg));
        } else if (op == "~") {
            instructions.push_back(Instruction(resReg, "not", arg1Reg));
        }
        
        storeVariable(code.res, resReg, allocator);
        return;
    }
    
    // Handle binary operations (res = arg1 op arg2)
    // Check if this is a floating point operation
    bool isFloatOp = (op.find('f') != string::npos); // Operations like +f, -f, *f, /f
    
    string arg1Reg, arg2Reg, resReg;
    
    if (isFloatOp) {
        // Use floating point registers for float operations
        arg1Reg = "ft0";
        arg2Reg = "ft1"; 
        resReg = "ft2";
    } else {
        // Use integer registers for integer operations
        arg1Reg = "t0";
        arg2Reg = "t1";
        resReg = "t2";
    }
    
    // Load arg1 (handle dereference if needed)
    bool arg1IsPointer = false;
    if (isImmediate(code.arg1)) {
        if (isFloatOp) {
            // For floating point immediates, we need to load them differently
            // RISC-V doesn't have immediate float instructions, so we need to use the data segment
            string floatLabel = "_float_const_" + code.arg1;
            // Replace dots with underscores for valid label names
            for (char& c : floatLabel) {
                if (c == '.') c = '_';
            }
            
            // Add to float constants collection
            floatConstants.insert(code.arg1);
            
            // Add to data segment (this will be handled in generateDataSegment)
            instructions.push_back(Instruction("t6", "la", floatLabel));
            instructions.push_back(Instruction(arg1Reg, "flw", "0(t6)"));
        } else {
            instructions.push_back(Instruction(arg1Reg, "li", code.arg1));
        }
    } else if (code.arg1.length() > 0 && code.arg1[0] == '*') {
        // Dereference on left side of binary op
        string ptrName = code.arg1.substr(1);
        string ptrReg = "t3";
        loadVariable(ptrName, ptrReg, allocator, true); // Load pointer (use ld)
        if (isFloatOp) {
            instructions.push_back(Instruction(arg1Reg, "flw", "0(" + ptrReg + ")")); // Float dereference
        } else {
            instructions.push_back(Instruction(arg1Reg, "lw", "0(" + ptrReg + ")")); // Int dereference
        }
    } else {
        // Check if arg1 is a pointer variable or an array
        Symbol* arg1Sym = lookupSymbol(code.arg1);
        bool arg1IsArray = (arg1Sym && arg1Sym->symbolType && arg1Sym->symbolType->isArray);
        arg1IsPointer = (pointerVariables.find(code.arg1) != pointerVariables.end()) || arg1IsArray;
        
        if (isFloatOp && !arg1IsPointer) {
            // Load float variable
            if (isGlobalVar(code.arg1)) {
                instructions.push_back(Instruction("t6", "la", code.arg1));
                instructions.push_back(Instruction(arg1Reg, "flw", "0(t6)"));
            } else {
                int offset = getStackOffset(code.arg1);
                instructions.push_back(Instruction(arg1Reg, "flw", to_string(offset) + "(sp)"));
            }
        } else {
            loadVariable(code.arg1, arg1Reg, allocator, arg1IsPointer);
        }
    }
    
    // Handle arg2 and generate operation
    bool useImmediate = !isFloatOp && isImmediate(code.arg2) && 
                       (op == "+" || op == "-") &&
                       stoi(code.arg2) >= -2048 && stoi(code.arg2) <= 2047;
    
    if (!useImmediate) {
        if (isImmediate(code.arg2)) {
            if (isFloatOp) {
                // For floating point immediates, use data segment
                string floatLabel = "_float_const_" + code.arg2;
                // Replace dots with underscores for valid label names
                for (char& c : floatLabel) {
                    if (c == '.') c = '_';
                }
                // Add to float constants collection
                floatConstants.insert(code.arg2);
                instructions.push_back(Instruction("t6", "la", floatLabel));
                instructions.push_back(Instruction(arg2Reg, "flw", "0(t6)"));
            } else {
                instructions.push_back(Instruction(arg2Reg, "li", code.arg2));
            }
        } else if (code.arg2.length() > 0 && code.arg2[0] == '*') {
            // Dereference on right side of binary op
            string ptrName = code.arg2.substr(1);
            string ptrReg = "t4";
            loadVariable(ptrName, ptrReg, allocator, true); // Load pointer (use ld)
            if (isFloatOp) {
                instructions.push_back(Instruction(arg2Reg, "flw", "0(" + ptrReg + ")")); // Float dereference
            } else {
                instructions.push_back(Instruction(arg2Reg, "lw", "0(" + ptrReg + ")")); // Int dereference
            }
        } else {
            if (isFloatOp) {
                // Load float variable
                if (isGlobalVar(code.arg2)) {
                    instructions.push_back(Instruction("t6", "la", code.arg2));
                    instructions.push_back(Instruction(arg2Reg, "flw", "0(t6)"));
                } else {
                    int offset = getStackOffset(code.arg2);
                    emitFloatLoad(arg2Reg, offset, "sp");
                }
            } else {
                loadVariable(code.arg2, arg2Reg, allocator);
            }
        }
    }
    
    // Generate arithmetic operation
    if (op == "+" || op == "+f") {
        if (isFloatOp) {
            instructions.push_back(Instruction(resReg, "fadd.s", arg1Reg, arg2Reg));
        } else if (useImmediate) {
            instructions.push_back(Instruction(resReg, "addi", arg1Reg, code.arg2));
        } else {
            instructions.push_back(Instruction(resReg, "add", arg1Reg, arg2Reg));
        }
    } else if (op == "-" || op == "-f") {
        if (isFloatOp) {
            instructions.push_back(Instruction(resReg, "fsub.s", arg1Reg, arg2Reg));
        } else if (useImmediate) {
            string negVal = to_string(-stoi(code.arg2));
            instructions.push_back(Instruction(resReg, "addi", arg1Reg, negVal));
        } else {
            instructions.push_back(Instruction(resReg, "sub", arg1Reg, arg2Reg));
        }
    } else if (op == "*" || op == "*f") {
        if (isFloatOp) {
            instructions.push_back(Instruction(resReg, "fmul.s", arg1Reg, arg2Reg));
        } else {
            instructions.push_back(Instruction(resReg, "mul", arg1Reg, arg2Reg));
        }
    } else if (op == "/" || op == "/f") {
        if (isFloatOp) {
            instructions.push_back(Instruction(resReg, "fdiv.s", arg1Reg, arg2Reg));
        } else {
            instructions.push_back(Instruction(resReg, "div", arg1Reg, arg2Reg));
        }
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
    
    // Store result
    // Check if result is a dereference (*var) - need to store through pointer
    if (code.res.length() > 0 && code.res[0] == '*') {
        string ptrName = code.res.substr(1);
        string ptrReg = "t4";
        loadVariable(ptrName, ptrReg, allocator, true); // Load pointer (use ld)
        if (isFloatOp) {
            instructions.push_back(Instruction(resReg, "fsw", "0(" + ptrReg + ")")); // Store float through pointer
        } else {
            instructions.push_back(Instruction(resReg, "sw", "0(" + ptrReg + ")")); // Store int through pointer
        }
        return;
    }
    
    // Check if this is pointer arithmetic (pointer +/- integer or array +/- integer)
    bool resultIsPointer = false;
    if ((op == "+" || op == "-") && arg1IsPointer) {
        // This is pointer arithmetic: ptr + offset or array + offset
        resultIsPointer = true;
        pointerVariables.insert(code.res); // Mark BEFORE storeVariable
    }
    
    // Store the result based on type
    if (isFloatOp) {
        // Store floating point result
        if (isGlobalVar(code.res)) {
            instructions.push_back(Instruction("t6", "la", code.res));
            instructions.push_back(Instruction(resReg, "fsw", "0(t6)"));
        } else {
            int offset = getStackOffset(code.res);
            emitFloatStore(resReg, offset, "sp");
        }
    } else {
        storeVariable(code.res, resReg, allocator, resultIsPointer);
    }
}

void preallocateLocalVariables(const string& funcName) {
    Symbol* funcSym = lookupSymbol(funcName);
    if (!funcSym || !funcSym->symbolType || !funcSym->symbolType->isFunction) {
        return;
    }
    
    SymbolTable* funcScope = nullptr;
    function<SymbolTable*(SymbolTable*, const string&)> findScope = 
        [&](SymbolTable* table, const string& name) -> SymbolTable* {
        if (!table) return nullptr;
        
        for (auto sym : table->table) {
            if (sym->id == name && sym->symbolType && sym->symbolType->isFunction) {
                for (auto child : table->childScopes) {
                    return child;
                }
            }
        }
        
        for (auto child : table->childScopes) {
            SymbolTable* result = findScope(child, name);
            if (result) return result;
        }
        
        return nullptr;
    };
    
    funcScope = findScope(globalTable, funcName);
    if (!funcScope) return;
    
    struct VarInfo {
        string name;
        int size;
        bool isArray;
        bool isPointer;
    };
    
    vector<VarInfo> varsToAllocate;
    
    for (auto sym : funcScope->table) {
        // Skip function parameters
        bool isParameter = false;
        for (auto param : funcSym->arguments) {
            if (param->id == sym->id) {
                isParameter = true;
                break;
            }
        }
        if (isParameter) continue;
        
        if (sym->id.find("$t") != string::npos) continue;
        if (sym->isTypedef || (sym->symbolType && sym->symbolType->isFunction)) continue;
        
        VarInfo info;
        info.name = sym->id;
        info.isArray = sym->symbolType && sym->symbolType->isArray;
        info.isPointer = sym->symbolType && sym->symbolType->isPointer;
        
        if (info.isArray) {
            info.size = sym->symbolType->size;
            if (info.size % 16 != 0) {
                info.size = ((info.size / 16) + 1) * 16;
            }
        } else if (info.isPointer) {
            info.size = 8;
        } else if (sym->symbolType && sym->symbolType->isPrimitive) {
            info.size = sym->symbolType->size;
            if (info.size < 8) info.size = 8;
        } else {
            info.size = 8;
        }
        
        varsToAllocate.push_back(info);
    }
    
    // Sort: arrays first (largest to smallest), then pointers, then primitives
    sort(varsToAllocate.begin(), varsToAllocate.end(), 
         [](const VarInfo& a, const VarInfo& b) {
             if (a.isArray != b.isArray) return a.isArray > b.isArray;
             return a.size > b.size;
         });
    
    for (const auto& var : varsToAllocate) {
        if (localVarOffsets.find(var.name) == localVarOffsets.end()) {
            currentStackOffset += var.size;
            localVarOffsets[var.name] = currentStackOffset;
        }
    }
}

void generateRISCV(vector<Code>& intermediateCode, const string& outputFile) {
    instructions.clear();
    localVarOffsets.clear();
    currentStackOffset = 16;  // Reserve for ra and s0
    currentParamCount = 0;
    pointerVariables.clear();
    floatConstants.clear(); // Clear floating point constants
    
    generateDataSegment();
    generateTextSegment();
    
    RegisterAllocator allocator;
    
    map<string, string> varToStringLabel;
    for (const auto& code : intermediateCode) {
        if (code.opcode == "computer" && code.arg2 == "computer" && isStringLiteral(code.arg1)) {
            varToStringLabel[code.res] = "_str_" + code.res;
        }
    }
    
    string currentFunction = "";
    bool inFunction = false;
    int stackSize = 0;
    
    for (size_t i = 0; i < intermediateCode.size(); i++) {
        const auto& code = intermediateCode[i];
        instructions.push_back(Instruction("L" + to_string(i) + ":", "label"));
        
        if (code.opcode == "nop") continue;
        
        if (code.opcode == "label" && !code.res.empty()) {
            currentFunction = code.res;
            Symbol* sym = lookupSymbol(currentFunction);
            bool isMethod = false;
            
            if (!sym && currentFunction.find("__") != string::npos) {
                size_t pos = currentFunction.find("__");
                string methodName = currentFunction.substr(pos + 2);
                sym = lookupSymbol(methodName);
                isMethod = (sym != nullptr);
            }
            
            if (sym && sym->symbolType && sym->symbolType->isFunction) {
                inFunction = true;
                localVarOffsets.clear();
                currentStackOffset = 16;  // Reserve space for ra and s0
                
                // Preallocate space for all function parameters FIRST
                for (const auto& param : sym->arguments) {
                    int paramSize = 8;  // Default size
                    if (param->symbolType) {
                        if (param->symbolType->isArray) {
                            paramSize = param->symbolType->size;
                            if (paramSize % 16 != 0) {
                                paramSize = ((paramSize / 16) + 1) * 16;
                            }
                        } else if (param->symbolType->isPointer) {
                            paramSize = 8;
                        } else if (param->symbolType->isPrimitive) {
                            paramSize = param->symbolType->size;
                            if (paramSize < 8) paramSize = 8;
                        }
                    }
                    currentStackOffset += paramSize;
                    localVarOffsets[param->id] = currentStackOffset;
                }
                
                // Preallocate all local variables (including large arrays)
                preallocateLocalVariables(currentFunction);
                
                // Count temporaries and preallocate them
                set<string> uniqueTemps;
                for (size_t j = i + 1; j < intermediateCode.size(); j++) {
                    const auto& futureCode = intermediateCode[j];
                    
                    if (futureCode.opcode == "label" && !futureCode.res.empty()) {
                        Symbol* nextSym = lookupSymbol(futureCode.res);
                        if (nextSym && nextSym->symbolType && nextSym->symbolType->isFunction) {
                            break;
                        }
                    }
                    
                    if (!futureCode.res.empty() && futureCode.res.find("$t") != string::npos) {
                        uniqueTemps.insert(futureCode.res);
                    }
                    if (!futureCode.arg1.empty() && futureCode.arg1.find("$t") != string::npos) {
                        uniqueTemps.insert(futureCode.arg1);
                    }
                    if (!futureCode.arg2.empty() && futureCode.arg2.find("$t") != string::npos) {
                        uniqueTemps.insert(futureCode.arg2);
                    }
                }
                
                // Preallocate all temporaries to avoid overlapping with saved registers
                for (const auto& tempVar : uniqueTemps) {
                    if (localVarOffsets.find(tempVar) == localVarOffsets.end()) {
                        // Get the size from symbol table if available, otherwise default to 8
                        Symbol* tempSym = lookupSymbol(tempVar);
                        int tempSize = 8;
                        if (tempSym && tempSym->symbolType) {
                            if (tempSym->symbolType->isArray) {
                                tempSize = tempSym->symbolType->size;
                                if (tempSize % 16 != 0) {
                                    tempSize = ((tempSize / 16) + 1) * 16;
                                }
                            } else if (tempSym->symbolType->isPointer) {
                                tempSize = 8;
                            } else if (tempSym->symbolType->isPrimitive) {
                                tempSize = tempSym->symbolType->size;
                                if (tempSize < 8) tempSize = 8;
                            }
                        }
                        currentStackOffset += tempSize;
                        localVarOffsets[tempVar] = currentStackOffset;
                    }
                }
                
                // Calculate proper stack size
                // Stack layout (from low to high addresses):
                // [params] [local vars + arrays] [temporaries] [padding] [s0] [ra]
                int localVarsAndTempsSize = currentStackOffset - 16;  // Exclude ra and s0
                stackSize = 16 + localVarsAndTempsSize + 64;  // ra, s0, locals/temps, extra padding
                
                // Align to 16-byte boundary (RISC-V calling convention)
                if (stackSize % 16 != 0) {
                    stackSize = ((stackSize / 16) + 1) * 16;
                }
                
                generatePrologue(currentFunction, stackSize);
                
                // Handle parameters
                int paramStartReg = isMethod ? 1 : 0;
                
                if (sym->arguments.size() > 0) {
                    // First 8 parameters come from registers a0-a7
                    for (size_t idx = 0; idx < sym->arguments.size() && (idx + paramStartReg) < 8; idx++) {
                        string paramName = sym->arguments[idx]->id;
                        string argReg = "a" + to_string(idx + paramStartReg);
                        Type* paramType = sym->arguments[idx]->symbolType;
                        int offset = localVarOffsets[paramName];
                        
                        if (paramType && (paramType->isPointer || paramType->isReference)) {
                            emitStore(argReg, offset, "sp", true);
                            pointerVariables.insert(paramName);
                        } else {
                            emitStore(argReg, offset, "sp", false);
                        }
                    }
                    
                    // Parameters beyond the 8th are passed on the stack by the caller
                    // They're located above the current stack frame (positive offsets from sp + stackSize)
                    if (sym->arguments.size() > (8 - paramStartReg)) {
                        for (size_t idx = (8 - paramStartReg); idx < sym->arguments.size(); idx++) {
                            string paramName = sym->arguments[idx]->id;
                            Type* paramType = sym->arguments[idx]->symbolType;
                            int localOffset = localVarOffsets[paramName];
                            
                            // Calculate where the parameter is in the caller's frame
                            // Parameters beyond the 8th are at sp + stackSize + (idx - 8) * 4
                            int callerOffset = stackSize + (idx - (8 - paramStartReg)) * 4;
                            
                            // Load from caller's stack position and store to local position
                            string tempReg = "t6";
                            if (paramType && (paramType->isPointer || paramType->isReference)) {
                                emitLoad(tempReg, callerOffset, "sp", true);
                                emitStore(tempReg, localOffset, "sp", true);
                                pointerVariables.insert(paramName);
                            } else {
                                emitLoad(tempReg, callerOffset, "sp", false);
                                emitStore(tempReg, localOffset, "sp", false);
                            }
                        }
                    }
                }
                
                continue;
            } else {
                instructions.push_back(Instruction(code.res + ":", "label"));
                continue;
            }
        }
        
        if (code.opcode == "return") {
            if (!code.res.empty()) {
                if (isImmediate(code.res)) {
                    instructions.push_back(Instruction("a0", "li", code.res));
                } else if (code.res.length() > 0 && code.res[0] == '*') {
                    string ptrName = code.res.substr(1);
                    string ptrReg = "t0";
                    bool isPtr = (pointerVariables.find(ptrName) != pointerVariables.end());
                    loadVariable(ptrName, ptrReg, allocator, isPtr);
                    instructions.push_back(Instruction("a0", "lw", "0(" + ptrReg + ")"));
                } else {
                    loadVariable(code.res, "a0", allocator);
                }
            }
            if (inFunction) {
                generateEpilogue(stackSize);
            }
            continue;
        }
        
        generateInstruction(code, allocator);
    }
    
    if (inFunction) {
        generateEpilogue(stackSize);
    }
    
    // Add floating point constants to data segment AFTER all instructions are generated
    if (!floatConstants.empty()) {
        // Find the position after .data directive to insert float constants
        size_t dataPos = 0;
        for (size_t i = 0; i < instructions.size(); i++) {
            if (instructions[i].op == ".data") {
                dataPos = i + 1;
                break;
            }
        }
        
        // Insert float constants at the beginning of data segment
        for (const string& constValue : floatConstants) {
            string label = "_float_const_" + constValue;
            // Replace dots with underscores for label
            for (char& c : label) {
                if (c == '.') c = '_';
            }
            instructions.insert(instructions.begin() + dataPos, Instruction(constValue, ".float"));
            instructions.insert(instructions.begin() + dataPos, Instruction(label + ":", "label"));
            dataPos += 2;
        }
    }
    
    // Write to file (rest of the code remains the same)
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
                   instr.op == ".dword" || instr.op == ".space" || instr.op == ".asciz" ||
                   instr.op == ".float") {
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
                   instr.op == "flw" || instr.op == "fsw" ||
                   instr.op == "neg" || instr.op == "not" || instr.op == "seqz" ||
                   instr.op == "fmv.x.w" || instr.op == "fmv.x.d" || instr.op == "fcvt.d.s") {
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
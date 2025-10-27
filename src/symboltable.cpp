#include "symboltable.hpp"
#include <iostream>

// Global variables
SymbolTable* currentTable = nullptr;
SymbolTable* globalTable = nullptr;
Symbol* currentSymbol = nullptr;
unordered_set<Type*> typeSet;
Type* currentType = nullptr;
Type* currentStructType = nullptr;
vector<Code> intermediateCode;

// Convert type to string for printing
string typeToString(Type* type) {
    if (type == nullptr) return "null";

    if (type->isReference) {
        return typeToString(type->baseType) + "&";
    }

    if (type->isPrimitive) {
        switch (type->primitiveType) {
            case VOID_T: return "void";
            case CHAR_T: return "char";
            case INT_T: return "int";
            case FLOAT_T: return "float";
            default: return "unknown";
        }
    }
    
    if (type->isPointer) {
        return typeToString(type->baseType) + "*";
    }
    
    if (type->isArray) {
        // Collect all dimensions to print in correct order
        vector<int> dimensions;
        Type* current = type;
        while (current != nullptr && current->isArray) {
            dimensions.push_back(current->width);
            current = current->baseType;
        }
        
        // Build string with base type
        string result = typeToString(current);
        
        // Append dimensions in the order they appear in the type structure
        // (which is now correct after fixing the parser)
        for (size_t i = 0; i < dimensions.size(); i++) {
            result += "[" + to_string(dimensions[i]) + "]";
        }
        
        return result;
    }
    
    if (type->isFunction) {
        string result = typeToString(type->baseType) + "(";
        for (size_t i = 0; i < type->argTypes.size(); i++) {
            if (i > 0) result += ", ";
            result += typeToString(type->argTypes[i]);
        }
        if (type->isVariadic) {
            if (!type->argTypes.empty()) result += ", ";
            result += "...";
        }
        result += ")";
        return result;
    }
    
    if (type->isStruct) {
        return "struct";
    }
    
    return "unknown_type";
}

// Type::toString implementation
string Type::toString() const {
    return typeToString(const_cast<Type*>(this));
}

bool Type::operator==(const Type& other) const {
    // Dereference both sides if they're references
    const Type* t1 = this;
    const Type* t2 = &other;
    
    while (t1 && t1->isReference) {
        t1 = t1->baseType;
    }
    while (t2 && t2->isReference) {
        t2 = t2->baseType;
    }

    if (t1 == nullptr || t2 == nullptr) {
        return (t1 == nullptr && t2 == nullptr);
    }
    
    if (t1->isPrimitive && t2->isPrimitive) {
        return t1->primitiveType == t2->primitiveType;
    }
    
    if (t1->isPointer && t2->isPointer) {
        return *(t1->baseType) == *(t2->baseType);
    }
    
    if (t1->isArray && t2->isArray) {
        return *(t1->baseType) == *(t2->baseType) && t1->width == t2->width;
    }
    
    if (t1->isFunction && t2->isFunction) {
        if (!(*(t1->baseType) == *(t2->baseType))) return false;
        if (t1->argTypes.size() != t2->argTypes.size()) return false;
        for (size_t i = 0; i < t1->argTypes.size(); i++) {
            if (!(*(t1->argTypes[i]) == *(t2->argTypes[i]))) return false;
        }
        return true;
    }
    
    if (t1->isStruct && t2->isStruct) {
        return t1->structMembers == t2->structMembers;
    }
    
    return false;
}

// Switch to a different symbol table
void switchTable(SymbolTable* table) {
    currentTable = table;
}

// Generate a mangled name for static variables
string generateMangledName(const string& varName, SymbolTable* scope) {
    static int staticCounter = 0;
    if (scope == globalTable) {
        return varName;
    }
    string scopePath;
    SymbolTable* current = scope;
    while (current && current != globalTable) {
        if (!scopePath.empty()) {
            scopePath = current->id + "_" + scopePath;
        } else {
            scopePath = current->id;
        }
        current = current->parent;
    }
    string mangledName = scopePath + "_" + varName + "_static_" + to_string(staticCounter++);
    
    return mangledName;
}

SymbolTable::~SymbolTable() {
    for (Symbol* sym : table) {
        delete sym;
    }

    for (SymbolTable* child : childScopes) {
        delete child;
    }
}

Symbol* SymbolTable::findAndAdd(const string& name) {
    for (Symbol* sym : table) {
        if (sym->id == name) {
            return sym;  
        }
    }
    Symbol* newSym = new Symbol(name);
    table.push_back(newSym);
    return newSym;
}

Symbol* SymbolTable::lookup(const string& name) {
    // Check current scope
    for (Symbol* sym : table) {
        if (sym->id == name) {
            return sym;
        }
    }
    if (parent) {
        return parent->lookup(name);
    }
    
    return nullptr;
}

bool SymbolTable::findForRedeclaration(const string& name) {
    for (Symbol* sym : table) {
        if (sym->id == name) {
            return true;  
        }
    }
    return false;
}

Type* SymbolTable::findStruct(const string& name) {
    if (structs.find(name) != structs.end()) {
        return structs[name];
    }
    if (parent) {
        return parent->findStruct(name);
    }
    return nullptr;
}

Symbol* SymbolTable::generateTemp(Type* t, string initialValue) {
    string id = currentTable->id + "$t" + to_string(currentTable->table.size());
    Symbol* tempSym = new Symbol(id);
    tempSym->symbolType = t;
    tempSym->initialValue = initialValue;

    currentTable->table.push_back(tempSym);
    return currentTable->table.back();
}


void printIntermediateCode(const vector<Code>& intermediateCode, FILE* IR_file) {
    int count = 0;
    for (const Code& code : intermediateCode) {
        if (code.opcode == "label") fprintf(IR_file, "\n");
        fprintf(IR_file, "%d: ", count++);
        if (code.opcode == "goto") {
            fprintf(IR_file, "goto %s\n", code.res.c_str());
        } else if (code.opcode == "<" || code.opcode == ">" || code.opcode == "<=" || code.opcode == ">=" ||
                   code.opcode == "==" || code.opcode == "!=") {
            fprintf(IR_file, "if %s %s %s goto %s\n", code.arg1.c_str(), code.opcode.c_str(), code.arg2.c_str(), code.res.c_str());
        } else if (code.opcode == "nop") {
            fprintf(IR_file, "nop\n");
        } else if (code.opcode == "return") {
            fprintf(IR_file, "return %s\n", code.res.c_str());
        } else if (code.opcode == "call") {
            fprintf(IR_file, "%s = call %s, %s\n", code.res.c_str(), code.arg1.c_str(), code.arg2.c_str());
        } else if (code.opcode == "param") {
            fprintf(IR_file, "param %s\n", code.res.c_str());
        } else if (code.opcode == "label") {
            fprintf(IR_file, "%s:\n", code.res.c_str());
        } else if (code.arg2 == "computer" && code.opcode == "computer") {
            fprintf(IR_file, "%s = %s\n", code.res.c_str(), code.arg1.c_str());
        } else if (code.arg2 == "computer") {
            fprintf(IR_file, "%s = %s %s\n", code.res.c_str(), code.opcode.c_str(), code.arg1.c_str());
        } else {
            fprintf(IR_file, "%s = %s %s %s\n", code.res.c_str(), code.arg1.c_str(), code.opcode.c_str(), code.arg2.c_str());
        }
    }
}

void printSymbolTable(SymbolTable* table, FILE* output_file) {
    if (!table) return;
    fprintf(output_file, "SymbolTable: %s\n", 
            (table->id.empty() ? "<anonymous>" : table->id.c_str()));
    fprintf(output_file, "  Parent: %s\n", 
            (table->parent ? (table->parent->id.empty() ? "<anonymous>" : 
            table->parent->id.c_str()) : "NULL"));
    fprintf(output_file, "  Symbols (%zu):\n", table->table.size());
    
    // Print all symbols in this table
    for (Symbol* sym : table->table) {
        fprintf(output_file, "  - id: %s", sym->id.c_str());
        fprintf(output_file, "  type: %s", typeToString(sym->symbolType).c_str());
        fprintf(output_file, "  size: %d", sym->symbolType->size);
        if (sym->isStatic) {
            fprintf(output_file, "  [static]");
            if (!sym->mangledName.empty()) {
                fprintf(output_file, "  mangled: %s", sym->mangledName.c_str());
            }
            if (sym->isStaticInitialized) {
                fprintf(output_file, "  [initialized]");
            }
        }
        if (!sym->initialValue.empty()) {
            fprintf(output_file, "  init: \"%s\"", sym->initialValue.c_str());
        }
        if (!sym->arguments.empty()) {
            fprintf(output_file, "  args: (");
            for (size_t i = 0; i < sym->arguments.size(); ++i) {
                if (i) fprintf(output_file, ", ");
                fprintf(output_file, "%s", 
                       (sym->arguments[i] ? typeToString(sym->arguments[i]->symbolType) : "NULL").c_str());
            }
            fprintf(output_file, ")");
        }
        fprintf(output_file, "\n");
    }
    if (!table->labels.empty()) {
        fprintf(output_file, "  Labels:\n");
        for (auto& lbl : table->labels) {
            fprintf(output_file, "    - %s\n", lbl.first.c_str());
        }
    }
    if (!table->gotos.empty()) {
        fprintf(output_file, "  Gotos:\n");
        for (auto& g : table->gotos) {
            fprintf(output_file, "    - %s -> %d\n", g.first.c_str(), g.second);
        }
    }
    
    fprintf(output_file, "\n");
    for (SymbolTable* child : table->childScopes) {
        printSymbolTable(child, output_file);
    }
}

enum OpcodeType {
    OP_ASSIGN,          // "="
    OP_PTR_ASSIGN,      // "*="
    OP_ARRAY_ASSIGN,    // "[]="
    OP_ARRAY_ACCESS,    // "=[]"
    OP_GOTO,            // "goto"
    OP_PARAM,           // "param"
    OP_RETURN,          // "return"
    OP_CALL,            // "call"
    OP_LABEL,           // "label"
    OP_ARITHMETIC,      // "+", "-", "*", "/", "%", "^", "|", "&", "<<", ">>"
    OP_COMPARISON,      // "==", "!=", "<", ">", "<=", ">="
    OP_UNARY,           // "= &", "= *", "= -", "= ~", "= !"
    OP_UNKNOWN
};

OpcodeType getOpcodeType(const string& opcode) {
    if (opcode == "=") return OP_ASSIGN;
    if (opcode == "*=") return OP_PTR_ASSIGN;
    if (opcode == "[]=") return OP_ARRAY_ASSIGN;
    if (opcode == "=[]") return OP_ARRAY_ACCESS;
    if (opcode == "goto") return OP_GOTO;
    if (opcode == "param") return OP_PARAM;
    if (opcode == "return") return OP_RETURN;
    if (opcode == "call") return OP_CALL;
    if (opcode == "label") return OP_LABEL;
    if (opcode == "+" || opcode == "-" || opcode == "*" || opcode == "/" || 
        opcode == "%" || opcode == "^" || opcode == "|" || opcode == "&" || 
        opcode == "<<" || opcode == ">>") return OP_ARITHMETIC;
    if (opcode == "==" || opcode == "!=" || opcode == "<" || opcode == ">" || 
        opcode == "<=" || opcode == ">=") return OP_COMPARISON;
    if (opcode == "= &" || opcode == "= *" || opcode == "= -" || 
        opcode == "= ~" || opcode == "= !") return OP_UNARY;
    return OP_UNKNOWN;
}

Code::Code(string res_, string arg1_, string op_, string arg2_) : res(res_), arg1(arg1_), opcode(op_), arg2(arg2_) {}
Code::Code(string res_, string arg1_, string op_) : res(res_), arg1(arg1_), opcode(op_), arg2("computer") {}
Code::Code(string res_, string arg1_) : res(res_), arg1(arg1_), opcode("computer"), arg2("computer") {}

bool Type::isInt() {
    return isPrimitive && (primitiveType == INT_T || primitiveType == CHAR_T);
}

bool Type::isIntInt() {
    return isPrimitive && (primitiveType == INT_T);
}

bool Type::isFloat() {
    return isPrimitive && (primitiveType == FLOAT_T);
}

bool checkPointerArray(Type* t1, Type* t2) {
    if (t1 == nullptr || t2 == nullptr) return false;
    if (t1->isPointer && t2->isArray) {
        if (t1->baseType == nullptr || t2->baseType == nullptr) return false;
        return (*t1->baseType == *t2->baseType);
    }
    if (t1->isArray && t2->isPointer) {
        if (t1->baseType == nullptr || t2->baseType == nullptr) return false;
        return (*t1->baseType == *t2->baseType);
    }
    if (t1->isArray && t2->isArray) {
        if (t1->baseType == nullptr || t2->baseType == nullptr) return false;
        return (*t1->baseType == *t2->baseType);
    }
    
    return false;
}

void backpatch(list<int>& lst, int target) {
    string targetStr = to_string(target);
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        intermediateCode[*it].res = targetStr;
    }
}

list<int> merge(const list<int>& l1, const list<int>& l2) {
    list<int> result = l1;
    for (int x : l2) result.push_back(x);
    return result;
}

// Get the effective name for a symbol (mangled name if static, otherwise id)
string getEffectiveName(Symbol* sym) {
    if (sym == nullptr) return "";
    
    // If it's a static variable with a mangled name, use that
    if (sym->isStatic && !sym->mangledName.empty()) {
        return sym->mangledName;
    }
    
    // Otherwise use the regular id
    return sym->id;
}
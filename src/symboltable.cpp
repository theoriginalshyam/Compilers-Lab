#include "symboltable.hpp"
#include <iostream>

// Global variables
SymbolTable* currentTable = nullptr;
SymbolTable* globalTable = nullptr;
Symbol* currentSymbol = nullptr;
unordered_set<Type*> typeSet;
Type* currentType = nullptr;
Type* currentStructType = nullptr;
// Convert type to string for printing
string typeToString(Type* type) {
    if (!type) return "NULL";
    
    if (type->isPrimitive) {
        switch (type->primitiveType) {
            case VOID_T: return "void";
            case BOOL_T: return "bool";
            case CHAR_T: return "char";
            case SHORT_T: return "short";
            case INT_T: return "int";
            case LONG_T: return "long";
            case FLOAT_T: return "float";
            case DOUBLE_T: return "double";
            case U_CHAR_T: return "unsigned char";
            case U_SHORT_T: return "unsigned short";
            case U_INT_T: return "unsigned int";
            case U_LONG_T: return "unsigned long";
            default: return "unknown";
        }
    }
    
    if (type->isPointer) {
        return typeToString(type->baseType) + "*";
    }
    
    if (type->isArray) {
        if (type->width > 0) {
            return typeToString(type->baseType) + "[" + to_string(type->width) + "]";
        } else {
            return typeToString(type->baseType) + "[]";
        }
    }
    
    if (type->isFunction) {
        string result = typeToString(type->baseType) + "(";
        for (size_t i = 0; i < type->argTypes.size(); i++) {
            if (i > 0) result += ", ";
            result += typeToString(type->argTypes[i]);
        }
        result += ")";
        return result;
    }
    
    if (type->isStruct) {
        return "struct";
    }
    
    return "unknown";
}

// Type::toString implementation
string Type::toString() const {
    return typeToString(const_cast<Type*>(this));
}

// Type equality operator
bool Type::operator==(const Type& other) const {
    if (isPrimitive != other.isPrimitive) return false;
    if (isPrimitive && primitiveType != other.primitiveType) return false;
    
    if (isPointer != other.isPointer) return false;
    if (isArray != other.isArray) return false;
    if (isFunction != other.isFunction) return false;
    if (isStruct != other.isStruct) return false;
    
    if (isArray && width != other.width) return false;
    
    if (baseType && other.baseType) {
        if (!(*baseType == *other.baseType)) return false;
    } else if (baseType != other.baseType) {
        return false;
    }
    
    if (isFunction) {
        if (argTypes.size() != other.argTypes.size()) return false;
        for (size_t i = 0; i < argTypes.size(); i++) {
            if (argTypes[i] && other.argTypes[i]) {
                if (!(*argTypes[i] == *other.argTypes[i])) return false;
            } else if (argTypes[i] != other.argTypes[i]) {
                return false;
            }
        }
    }
    
    return true;
}

// Switch to a different symbol table
void switchTable(SymbolTable* table) {
    currentTable = table;
}

// Generate a mangled name for static variables
string generateMangledName(const string& varName, SymbolTable* scope) {
    static int staticCounter = 0;
    
    // Global static variables don't need name mangling
    if (scope == globalTable) {
        return varName;
    }
    
    // This function should only be called for local static variables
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
    
    // Create mangled name: scopePath_varName_static_counter
    string mangledName = scopePath + "_" + varName + "_static_" + to_string(staticCounter++);
    
    return mangledName;
}

// SymbolTable destructor - for memory clean up
SymbolTable::~SymbolTable() {
    for (Symbol* sym : table) {
        delete sym;
    }

    for (SymbolTable* child : childScopes) {
        delete child;
    }
}

// Add symbol to THIS scope only (for declarations)
Symbol* SymbolTable::findAndAdd(const string& name) {
    for (Symbol* sym : table) {
        if (sym->id == name) {
            return sym;  
        }
    }
    
    // Not found in current scope, create new
    Symbol* newSym = new Symbol(name);
    table.push_back(newSym);
    return newSym;
}

// Look up symbol in this scope and all parent scopes (for name resolution)
Symbol* SymbolTable::lookup(const string& name) {
    // Check current scope
    for (Symbol* sym : table) {
        if (sym->id == name) {
            return sym;
        }
    }
    
    // Not found, search parent scope
    if (parent) {
        return parent->lookup(name);
    }
    
    return nullptr;
}

// Check if symbol exists in THIS scope only (for redeclaration detection)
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

void printSymbolTable(SymbolTable* table, FILE* output_file) {
    if (!table) return;
    
    // Print current table header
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
        fprintf(output_file, "  size: %d", sym->size);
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
    
    // Print labels if any
    if (!table->labels.empty()) {
        fprintf(output_file, "  Labels:\n");
        for (auto& lbl : table->labels) {
            fprintf(output_file, "    - %s\n", lbl.first.c_str());
        }
    }
    
    // Print gotos if any
    if (!table->gotos.empty()) {
        fprintf(output_file, "  Gotos:\n");
        for (auto& g : table->gotos) {
            fprintf(output_file, "    - %s -> %d\n", g.first.c_str(), g.second);
        }
    }
    
    fprintf(output_file, "\n");
    // Recursively print all child block scopes
    for (SymbolTable* child : table->childScopes) {
        printSymbolTable(child, output_file);
    }
}
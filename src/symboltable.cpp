#include "symboltable.hpp"
#include <iostream>

SymbolTable* currentTable;
SymbolTable* globalTable;
Symbol* currentSymbol;

unordered_set<Type*> typeSet;
Type* currentType;
Type* currentStructType;

void switchTable(SymbolTable* newTable) {
    currentTable = newTable;
}

int sizeOfType(Type *t) {
    return 1;
}

Symbol::Symbol(string _id, Type* type) {
    if (type)
        symbolType = type;
    else symbolType = new Type();
    id = _id;
    size = sizeOfType(symbolType);
    arguments.clear();
    isStatic = false;
    nestedTable = nullptr;
}

Symbol* Symbol::update(Type* _type) {
    symbolType = _type;
    size = sizeOfType(symbolType);
    return this;
}

bool checkType(const Symbol* symbol1, const Symbol* symbol2) {
    return *(symbol1->symbolType) == *(symbol2->symbolType);
}

bool Type::operator== (const Type& other) const {
    if (this == &other)
        return true;
    
    if (isPrimitive != other.isPrimitive)
        return false;
    if (isPrimitive && other.isPrimitive) {
        return primitiveType == other.primitiveType;
    }

    if (isArray != other.isArray)
        return false;
    if (isArray && other.isArray) {
        return width == other.width && (*baseType == *(other.baseType));
    }

    if (isPointer != other.isPointer)
        return false;
    if (isPointer && other.isPointer) {
        return *baseType == *(other.baseType);
    }

    if (isFunction != other.isFunction)
        return false;
    if (isFunction && other.isFunction) {
        if (argTypes.size() != other.argTypes.size())
            return false;
        for (size_t i = 0; i < argTypes.size(); i++) {
            if (*(argTypes[i]) != *(other.argTypes[i]))
                return false;
        }
        return *baseType == *(other.baseType);
    }
}

bool Type::operator!= (const Type& other) const {
    return !(*this == other);
}

Type::Type() {
    isPrimitive = true;
    primitiveType = INT_T;

    baseType = nullptr;

    isArray = false;
    width = 0;

    isPointer = false;

    isFunction = false;
    argTypes.clear();

    isStatic = false;

    isStruct = false;
}

bool Type::isSigned() {
    if (!isPrimitive)
        return false;
    switch (primitiveType) {
        case CHAR_T:
        case SHORT_T:
        case INT_T:
        case LONG_T:
            return true;
        default:
            return false;
    }
}

SymbolTable::SymbolTable(string _id = NULL) {
    id = _id;
    parent = NULL;
    table.clear();
    labels.clear();
    gotos.clear();
}

Symbol* SymbolTable::findAndAddGlobal(string id) {
    for (auto it = table.begin(); it != table.end(); it++) {
        if (it->id == id) {
            return &(*it);
        }
    }

    Symbol* temp = new Symbol(id);
    table.push_back(*temp);
    return &(table.back());
}

Symbol* SymbolTable::findAndAdd(string id) {
    for (auto it = table.begin(); it != table.end(); it++) {
        if (it->id == id) {
            return &(*it);
        }
    }
    
    Symbol* curr = NULL;
    if (this->parent) {
        curr = this->parent->findAndAdd(id);
    }

    if (currentTable == this && curr == NULL) {
        Symbol* temp = new Symbol(id);
        table.push_back(*temp);
        return &(table.back());
    } else {
        return curr;
    }
}

bool SymbolTable::findForRedeclaration(string id) {
    for (auto it = table.begin(); it != table.end(); it++) {
        if (it->id == id) {
            return true;
        }
    }
    return false;
}

bool SymbolTable::findForDeclaration(string id) {
    for (auto it = table.begin(); it != table.end(); it++) {
        if (it->id == id) {
            return true;
        }
    }

    bool curr = false;
    if (parent) {
        curr = parent->findForDeclaration(id);
    }
    return curr;
}

void SymbolTable::handleStaticSymbols() {
    for (auto it = table.begin(); it != table.end();) {
        if (it->isStatic) {
            globalTable->table.push_back(*it);
            it = table.erase(it);
        } else {
            if (it->nestedTable) {
                it->nestedTable->handleStaticSymbols();
            }
            ++it;
        }
    }
}

Symbol *SymbolTable::generateTemp(Type *type_, string initialValue_) {
    string id = currentTable->id  + ".temp" + to_string(currentTable->table.size());
    Symbol* temp = new Symbol(id);
    temp->symbolType = type_;
    temp->initialValue = initialValue_;
    temp->size = sizeOfType(type_);
    currentTable->table.push_back(*temp);
    return &(currentTable->table.back());
}

string typeToString(Type* t) {
    if (!t) return "NULL";
    if (t->isPrimitive) {
        switch (t->primitiveType) {
            case CHAR_T: return "char";
            case U_CHAR_T: return "unsigned char";
            case SHORT_T: return "short";
            case U_SHORT_T: return "unsigned short";
            case INT_T: return "int";
            case U_INT_T: return "unsigned int";
            case LONG_T: return "long";
            case U_LONG_T: return "unsigned long";
            case FLOAT_T: return "float";
            case DOUBLE_T: return "double";
            case LONG_DOUBLE_T: return "long double";
            case BOOL_T: return "bool";
            case VOID_T: return "void";
            default: return "unknown_primitive";
        }
    } else if (t->isArray) {
        return typeToString(t->baseType) + "[" + to_string(t->width) + "]";
    } else if (t->isPointer) {
        return typeToString(t->baseType) + "*";
    } else if (t->isFunction) {
        string res = typeToString(t->baseType) + "(";
        for (size_t i = 0; i < t->argTypes.size(); ++i) {
            if (i) res += ", ";
            res += typeToString(t->argTypes[i]);
        }
        res += ")";
        return res;
    } else if (t->isStruct) {
        return "struct";
    }
    return "unknown_type";
}

void printSymbolTable(SymbolTable* table, FILE* output_file) {
    if (!table) return;

    for (auto& sym : table->table) {
        if (sym.nestedTable) {
            printSymbolTable(sym.nestedTable, output_file);
        }
    }

    fprintf(output_file, "SymbolTable: %s\n", (table->id.empty() ? "<anonymous>" : table->id).c_str());
    fprintf(output_file, "  Parent: %s\n", (table->parent ? (table->parent->id.empty() ? "<anonymous>" : (table->parent->id).c_str()) : "NULL"));
    fprintf(output_file, "  Symbols (%zu):\n", table->table.size());

    for (auto &sym : table->table) {
        fprintf(output_file, "  - id: %s", sym.id.c_str());
        fprintf(output_file, "  type: %s", typeToString(sym.symbolType).c_str());
        fprintf(output_file, "  size: %d", sym.size);
        if (sym.isStatic) fprintf(output_file, "  [static]");
        if (!sym.initialValue.empty()) fprintf(output_file, "  init: \"%s\"", sym.initialValue.c_str());
        if (!sym.arguments.empty()) {
            fprintf(output_file, "  args: (");
            for (size_t i = 0; i < sym.arguments.size(); ++i) {
                if (i) fprintf(output_file, ", ");
                fprintf(output_file, "%s", (sym.arguments[i] ? typeToString(sym.arguments[i]->symbolType) : "NULL").c_str());
            }
            fprintf(output_file, ")");
        }
        fprintf(output_file, "\n");
    }

    if (!table->labels.empty()) {
        fprintf(output_file, "  Labels:\n");
        for (auto &lbl : table->labels) {
            fprintf(output_file, "    - %s\n", lbl.first.c_str());
        }
    }

    if (!table->gotos.empty()) {
        fprintf(output_file, "  Gotos:\n");
        for (auto &g : table->gotos) {
            fprintf(output_file, "    - %s -> %d\n", g.first.c_str(), g.second);
        }
    }

    fprintf(output_file, "\n\n");
}

void debugPrint(string msg, FILE* debug_file) {
    fprintf(debug_file, "DEBUG: %s\n", msg.c_str());
}
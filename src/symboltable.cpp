#include "symboltable.hpp"

SymbolTable* currentTable;
SymbolTable* globalTable;

void switchTable(SymbolTable* newTable) {
    currentTable = newTable;
}

int sizeOfType(Type *t) {
    if (t->baseType == "void")
        return 0;
    else if (t->baseType == "char")
        return 4;
    else if (t->baseType == "int")
        return 4;
    else if (t->baseType == "ptr")
        return 4;
    else if (t->baseType == "float")
        return 4;
    else if (t->baseType == "arr")
        return t->length * sizeOfType(t->arrayType);
    else if (t->baseType == "func")
        return 0;
    else if(t->baseType == "enum" || t->baseType.substr(0,4)=="enum"){
        return 4;
    }
    else
        return 0;
}

Symbol::Symbol(string _id, string _type, Type* _arrayType, int _length) {
    symbolType = new Type(_type, _arrayType, _length);
    size = sizeOfType(symbolType);
    arguments.clear();
    isStatic = false;
}

Symbol* Symbol::update(Type* _type) {
    symbolType = _type;
    size = sizeOfType(symbolType);
    return this;
}

bool Symbol::operator== (const Symbol& other) const {
    return *symbolType == *other.symbolType;
}

Type::Type(string _baseType, Type* _arrayType = NULL, int _length = 1) {
    baseType = _baseType;
    arrayType = _arrayType;
    length = _length;
}


bool Type::operator== (const Type& other) const {
    if (arrayType == NULL && other.arrayType == NULL) return true;
    if (arrayType == NULL || other.arrayType == NULL) return false;
    if (baseType != other.baseType) return false;
    return *arrayType == *other.arrayType;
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
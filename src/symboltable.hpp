#ifndef SYMBOLTABLE_HPP
#define SYMBOLTABLE_HPP

#include <bits/stdc++.h>
using namespace std;

struct Symbol;
struct Type;
struct SymbolTable;
struct Expression;
struct Statement;
struct Array;

SymbolTable currentTable;
SymbolTable globalTable;

void switchTable(SymbolTable* newTable) {
    currentTable = newTable;
}

extern int yyparse();
extern char* yytext;

struct Symbol {
    string id;
    Type* symbolType;
    string initialValue;

    SymbolTable* nestedTable;
    vector<Symbol*> arguments;

    void insertArg(Symbol* arg) {
        arguments.push_back(arg);
    }

    int getArgCount() {
        return arguments.size();
    }

    int size;
    int offset;

    bool isStatic;

    Symbol(string _id, string _type, Type* _arrayType = NULL, int _length = 0) {
        symbolType = new Type(_type, _arrayType, _length);
        size = sizeOfType(symbolType);
        arguments.clear();
        isStatic = false;
    }

    Symbol* update(Type* _type) {
        symbolType = _type;
        size = sizeOfType(symbolType);
        return this;
    }

    bool operator== (const Symbol& other) const {
        return *symbolType == *other.symbolType;
    }
};

struct Type {
    string baseType;
    int length;
    Type* arrayType;

    Type(string _baseType, Type* _arrayType = NULL, int _length = 1) {
        baseType = _baseType;
        arrayType = _arrayType;
        length = _length;
    }

    bool operator== (const Type& other) const {
        if (arrayType == NULL && other.arrayType == NULL) return true;
        if (arrayType == NULL || other.arrayType == NULL) return false;
        if (baseType != other.baseType) return false;
        return *arrayType == *other.arrayType;
    }
};

struct SymbolTable {
    string id;
    SymbolTable* parent;

    list<Symbol> table;
    map<string, int> labels;
    map<string, int> gotos;

    SymbolTable(string _id = NULL) {
        id = _id;
        parent = NULL;
        table.clear();
        labels.clear();
        gotos.clear();
    }

    Symbol* findAndAddGlobal(string id) {
        for (auto it = table.begin(); it != table.end(); it++) {
            if (it->id == id) {
                return &(*it);
            }
        }

        Symbol* temp = new Symbol(id);
        table.push_back(*temp);
        return &(table.back());
    }

    Symbol* findAndAdd(string id) {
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

    bool findForRedeclaration(string id) {
        for (auto it = table.begin(); it != table.end(); it++) {
            if (it->id == id) {
                return true;
            }
        }
        return false;
    }

    bool findForDeclaration(string id) {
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

    void handleStaticSymbols() {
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

    // void printTable(int depth = 0) {
    //     string indent(depth * 4, ' ');
    //     cout << indent << "Symbol Table: " << (id.empty() ? "global" : id) << endl;
    //     cout << indent << left << setw(20) << "Identifier" 
    //          << setw(20) << "Type" 
    //          << setw(15) << "Size" 
    //          << setw(15) << "Offset" 
    //          << setw(10) << "Static" 
    //          << "Initial Value" << endl;
    //     cout << indent << string(80, '-') << endl;

    //     for (const auto& sym : table) {
    //         cout << indent << left << setw(20) << sym.id 
    //              << setw(20) << typeToString(sym.symbolType) 
    //              << setw(15) << sym.size 
    //              << setw(15) << sym.offset 
    //              << setw(10) << (sym.isStatic ? "Yes" : "No") 
    //              << (sym.initialValue.empty() ? "-" : sym.initialValue) 
    //              << endl;

    //         if (sym.nestedTable) {
    //             sym.nestedTable->printTable(depth + 1);
    //         }
    //     }
    //     cout << endl;
    // }
};

#endif
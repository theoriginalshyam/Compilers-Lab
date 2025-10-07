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

void switchTable(SymbolTable* newTable);
int sizeOfType(Type* t);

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

    Symbol(string _id, string _type = "int", Type* _arrayType = NULL, int _length = 0);
    Symbol* update(Type* _type);

    bool operator== (const Symbol& other) const;
};

struct Type {
    string baseType;
    int length;
    Type* arrayType;

    Type(string _baseType, Type* _arrayType , int _length);
    bool operator== (const Type& other) const;
        
};

struct SymbolTable {
    string id;
    SymbolTable* parent;

    list<Symbol> table;
    map<string, int> labels;
    map<string, int> gotos;

    SymbolTable(string _id);

    Symbol* findAndAddGlobal(string id);

    Symbol* findAndAdd(string id);

    bool findForRedeclaration(string id);

    bool findForDeclaration(string id);

    void handleStaticSymbols();

    static Symbol* generateTemp(Type* type_, string initialValue_ = "");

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
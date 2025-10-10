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

void printSymbolTable(SymbolTable* table, FILE*);
void debugPrint(string msg, FILE* debug_file);

string typeToString(Type* t);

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

    Symbol(string _id, Type* type = nullptr);
    Symbol* update(Type* _type);

    bool checkType(const Symbol* symbol1, const Symbol* symbol2);
};

enum PrimitiveTypes {
    ERROR_T = -1,
    U_CHAR_T = 0,
    CHAR_T = 1,
    U_SHORT_T = 2,
    SHORT_T = 3,
    U_INT_T = 4,
    INT_T = 5,
    U_LONG_T = 6,
    LONG_T = 7,
    FLOAT_T = 8,
    DOUBLE_T = 9,
    LONG_DOUBLE_T = 10,
    BOOL_T = 11,
    VOID_T = 12,
};

struct Type {
    bool isPrimitive;
    PrimitiveTypes primitiveType;

    Type* baseType;

    bool isArray;
    int width;

    bool isPointer;

    bool isFunction;
    vector<Type*> argTypes;

    bool isStatic;

    bool isStruct;
    map<string, Type*> structMembers;
    bool isDefined;

    Type();

    bool isSigned();

    bool operator== (const Type& other) const;
    bool operator!= (const Type& other) const;
};

struct SymbolTable {
    string id;
    SymbolTable* parent;

    list<Symbol> table;
    map<string, int> labels;
    map<string, int> gotos;

    map<string, Type*> structs;

    SymbolTable(string _id);

    Symbol* findAndAddGlobal(string id);

    Symbol* findAndAdd(string id);

    bool findForRedeclaration(string id);

    bool findForDeclaration(string id);

    void handleStaticSymbols();

    static Symbol* generateTemp(Type* type_, string initialValue_ = "");
};

#endif
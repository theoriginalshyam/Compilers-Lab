#ifndef SYMBOLTABLE_HPP
#define SYMBOLTABLE_HPP

#include <bits/stdc++.h>

using namespace std;

// Forward declarations
class Type;
class Symbol;
class SymbolTable;
class Expression;
class Statement;
class Array;

// Primitive type enumeration
enum PrimitiveType {
    VOID_T,
    CHAR_T,
    INT_T,
    FLOAT_T
};

// Type class - represents all types in the language
class Type {
public:
    bool isPrimitive;
    PrimitiveType primitiveType;
    bool isReference;
    bool isPointer;
    bool isArray;
    bool isFunction;
    bool isStruct;
    bool isUnion;
    bool isDefined;
    bool isVariadic;
    bool isLambda;
    bool isEnum;
    string enumTag;
    vector<pair<string, Type*>> captures;
    int width;  // For arrays
    int fixedParamCount;
    Type* baseType;  // For pointers, arrays, functions
    vector<Type*> argTypes;  // For functions
    unordered_map<string, Type*> structMembers;  // For structs
    int size;  // Size in bytes
    
    Type() : isPrimitive(false), isPointer(false), isArray(false), 
             isFunction(false), isStruct(false), isUnion(false), isDefined(false), 
             width(0), fixedParamCount(0), baseType(nullptr), isVariadic(false), isReference(false), size(0), isLambda(false), isEnum(false) {}
    
    string toString() const;
    bool operator==(const Type& other) const;

    bool isInt();
    bool isIntInt();
    bool isFloat();
    Type* getReferencedType() const {
        if (isReference) return baseType;
        return nullptr;
    }
};

class Initializer {
public:
    bool isList;                      // true if {...}, false if single expression
    Expression* singleExpr;           // For single value: int x = 5;
    vector<Initializer*>* initList;   // For list: int arr[] = {1, 2, 3};
    
    Initializer() : isList(false), singleExpr(nullptr), initList(nullptr) {}
    
    ~Initializer() {
        if (initList) {
            for (auto init : *initList) {
                delete init;
            }
            delete initList;
        }
    }
};

// Symbol class - represents a declared entity
class Symbol {
public:
    string id;
    Type* symbolType;
    bool isBuiltin;
    bool isStatic;
    bool isStaticInitialized;  
    string mangledName;         
    string initialValue;
    bool isTypedef;
    vector<Symbol*> arguments;  // For functions
    SymbolTable* nestedTable;   // For functions (their scope)
    bool isLambda;
    string lambdaName;  
    vector<Symbol*> capturedVars;  
    vector<bool> captureByRef; 
    bool isEnumConstant;
    int enumValue;
    Symbol() : symbolType(nullptr), isStatic(false), isStaticInitialized(false), nestedTable(nullptr), isBuiltin(false), isTypedef(false), isLambda(false),isEnumConstant(false), enumValue(0) {}
    
    Symbol(const string& name) : id(name), symbolType(nullptr), isStatic(false), isStaticInitialized(false), nestedTable(nullptr), isEnumConstant(false), enumValue(0) {}
};

// SymbolTable class - represents a scope
class SymbolTable {
public:
    string id;                              
    SymbolTable* parent;                     
    vector<Symbol*> table;                   
    vector<SymbolTable*> childScopes;        
    unordered_map<string, Type*> typedefAliases;
    unordered_map<string, int> labels;       
    unordered_map<string, int> gotos;        
    unordered_map<string, Type*> structs;    
    
    SymbolTable(const string& name) : id(name), parent(nullptr) {}
    
    // Add a symbol to THIS scope only (for declarations)
    Symbol* findAndAdd(const string& name);
    
    // To Look up a symbol in this scope and parent scopes (for usage/references)
    Symbol* lookup(const string& name);
    
    // To Check if a symbol exists in THIS scope only (for redeclaration checks)
    bool findForRedeclaration(const string& name);

    Type* findStruct(const string& name);

    Symbol* generateTemp(Type* t, string initialValue);
    bool isTypedefName(string name) {
        if (typedefAliases.find(name) != typedefAliases.end()) {
            return true;
        }
        if (parent != nullptr) {
            return parent->isTypedefName(name);
        }
        return false;
    }
    
    Type* getTypedefType(string name) {
        if (typedefAliases.find(name) != typedefAliases.end()) {
            return typedefAliases[name];
        }
        if (parent != nullptr) {
            return parent->getTypedefType(name);
        }
        return nullptr;
    }
    ~SymbolTable();
};

class Code {
public:
    string res;
    string arg1;
    string opcode;
    string arg2;

    Code(string res_, string arg1_, string op_, string arg2_);
    Code(string res_, string arg1_, string op_);
    Code(string res_, string arg1_);

    void print();
};

class Expression {
public:
    Type* type;
    Symbol* place;
    bool isBool;
    bool isLvalue;

    list<int> trueList;
    list<int> falseList;
    list<int> nextList;

    Expression() : type(nullptr), place(nullptr), isBool(false), isLvalue(false) {}
};

// Statement class - represents statements in the AST
class Statement {
public:
    list<int> nextList;
    list<int> breakList;
    list<int> continueList;

    Statement() {}
};


struct CaptureList {
        vector<Symbol*>* symbols;
        vector<bool>* byReference;
    };
struct LambdaInfo {
    Symbol* lambdaSymbol;
    Expression* expr;
};

// Array class - represents array expressions
class Array {
public:
    Type* type;
    Array() : type(nullptr) {}
};


// Global functions
void switchTable(SymbolTable* table);
void printSymbolTable(SymbolTable* table, FILE* output_file);
void printIntermediateCode(const vector<Code>& intermediateCode, FILE* IR_file);
void backpatch(list<int>& lst, int target);
bool checkPointerArray(Type* t1, Type* t2);
string typeToString(Type* type);
string generateMangledName(const string& varName, SymbolTable* scope);
list<int> merge(const list<int>& list1, const list<int>& list2);

// Global variables (declared here, defined in parser)
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
extern Symbol* currentSymbol;
extern Type* currentType;
extern Type* currentStructType;
extern int noOfSymbolTables;
extern unordered_set<Type*> typeSet;

#endif // SYMBOLTABLE_HPP

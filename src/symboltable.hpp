#ifndef SYMBOLTABLE_HPP
#define SYMBOLTABLE_HPP

#include <string>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <cstdio>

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
    BOOL_T,
    CHAR_T,
    INT_T,
    FLOAT_T
};

// Type class - represents all types in the language
class Type {
public:
    bool isPrimitive;
    PrimitiveType primitiveType;
    
    bool isPointer;
    bool isArray;
    bool isFunction;
    bool isStruct;
    bool isDefined;
    
    int width;  // For arrays
    Type* baseType;  // For pointers, arrays, functions
    vector<Type*> argTypes;  // For functions
    unordered_map<string, Type*> structMembers;  // For structs

    int size;  // Size in bytes
    
    Type() : isPrimitive(false), isPointer(false), isArray(false), 
             isFunction(false), isStruct(false), isDefined(false), 
             width(0), baseType(nullptr) {}
    
    string toString() const;
    bool operator==(const Type& other) const;

    bool isInt();
    bool isIntInt();
    bool isFloat();
    bool isBool();
};

// Symbol class - represents a declared entity
class Symbol {
public:
    string id;
    Type* symbolType;
    int size;
    int offset;
    bool isStatic;
    string initialValue;
    
    vector<Symbol*> arguments;  // For functions
    SymbolTable* nestedTable;   // For functions (their scope)
    
    Symbol() : symbolType(nullptr), size(1), offset(0), 
               isStatic(false), nestedTable(nullptr) {}
    
    Symbol(const string& name) : id(name), symbolType(nullptr), size(1), 
                                  offset(0), isStatic(false), nestedTable(nullptr) {}
};

// SymbolTable class - represents a scope
class SymbolTable {
public:
    string id;                              // Name of this scope
    SymbolTable* parent;                     // Parent scope
    vector<Symbol*> table;                   // Symbols in this scope (CHANGED to pointers)
    vector<SymbolTable*> childScopes;        // Child block scopes
    
    unordered_map<string, int> labels;       // Labels for goto
    unordered_map<string, int> gotos;        // Goto statements
    unordered_map<string, Type*> structs;    // Struct definitions
    
    SymbolTable(const string& name) : id(name), parent(nullptr) {}
    
    // Add a symbol to THIS scope only (for declarations)
    Symbol* findAndAdd(const string& name);
    
    // Look up a symbol in this scope and parent scopes (for usage/references)
    Symbol* lookup(const string& name);
    
    // Check if a symbol exists in THIS scope only (for redeclaration checks)
    bool findForRedeclaration(const string& name);

    Type* findStruct(const string& name);

    Symbol* generateTemp(Type* t, string initialValue);
    
    // Destructor to clean up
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

    Expression() : type(nullptr), place(nullptr), isBool(false), isLvalue(false) {}
};

// Statement class - represents statements in the AST
class Statement {
public:
    // Add statement-specific fields as needed
    Statement() {}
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
string typeToString(Type* type);

// Global variables (declared here, defined in parser)
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
extern Symbol* currentSymbol;
extern Type* currentType;
extern Type* currentStructType;
extern int noOfSymbolTables;
extern unordered_set<Type*> typeSet;

#endif // SYMBOLTABLE_HPP

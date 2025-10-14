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
    SHORT_T,
    INT_T,
    LONG_T,
    FLOAT_T,
    DOUBLE_T,
    U_CHAR_T,
    U_SHORT_T,
    U_INT_T,
    U_LONG_T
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
    
    Type() : isPrimitive(false), isPointer(false), isArray(false), 
             isFunction(false), isStruct(false), isDefined(false), 
             width(0), baseType(nullptr) {}
    
    string toString() const;
    bool operator==(const Type& other) const;
};

// Symbol class - represents a declared entity
class Symbol {
public:
    string id;
    Type* symbolType;
    int size;
    int offset;
    bool isStatic;
    bool isStaticInitialized;  
    string mangledName;         
    string initialValue;
    
    vector<Symbol*> arguments;  // For functions
    SymbolTable* nestedTable;   // For functions (their scope)
    
    Symbol() : symbolType(nullptr), size(1), offset(0), 
               isStatic(false), isStaticInitialized(false), nestedTable(nullptr) {}
    
    Symbol(const string& name) : id(name), symbolType(nullptr), size(1), 
                                  offset(0), isStatic(false), isStaticInitialized(false), 
                                  nestedTable(nullptr) {}
};

// SymbolTable class - represents a scope
class SymbolTable {
public:
    string id;                              
    SymbolTable* parent;                     
    vector<Symbol*> table;                   
    vector<SymbolTable*> childScopes;        
    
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
    
    ~SymbolTable();
};

// Expression class - represents expressions in the AST
class Expression {
public:
    Type* type;
    Symbol* symbol;  // If this expression is a variable reference
    int value;       // If this expression is a constant
    
    Expression() : type(nullptr), symbol(nullptr), value(0) {}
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
string typeToString(Type* type);
string generateMangledName(const string& varName, SymbolTable* scope);

// Global variables (declared here, defined in parser)
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
extern Symbol* currentSymbol;
extern Type* currentType;
extern Type* currentStructType;
extern int noOfSymbolTables;
extern unordered_set<Type*> typeSet;

#endif // SYMBOLTABLE_HPP

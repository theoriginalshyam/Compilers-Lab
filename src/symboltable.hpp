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

// Access specifier enumeration
enum AccessSpecifier {
    PUBLIC,
    PRIVATE,
    PROTECTED
};

// Member info for class members
struct MemberInfo {
    Type* type;
    AccessSpecifier access;
    bool isStatic;
    bool isVirtual;
    
    MemberInfo() : type(nullptr), access(PRIVATE), isStatic(false), isVirtual(false) {}
    MemberInfo(Type* t, AccessSpecifier a = PRIVATE) : type(t), access(a), isStatic(false), isVirtual(false) {}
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
    bool isClass;  
    bool isDefined;
    bool isVariadic;
    bool isLambda;
    bool isEnum;
    string enumTag;
    string className;  
    vector<pair<string, Type*>> captures;
    int width;  // For arrays
    int fixedParamCount;
    Type* baseType;  // For pointers, arrays, functions
    vector<Type*> argTypes;  // For functions
    unordered_map<string, Type*> structMembers;  // For structs
    unordered_map<string, MemberInfo> classMembers;
    unordered_map<string, Symbol*> methods;  // Class methods
    vector<string> baseClasses;  // Inheritance (simple single/multiple inheritance)
    AccessSpecifier defaultAccess;  // Default access (private for class, public for struct)
    int size;  // Size in bytes
    unordered_map<string, int> structOffsetTable;
    unordered_map<string, int> classOffsetTable;
    unordered_map<string, int> unionSizeTable;
    
    Type() : isPrimitive(false), isPointer(false), isArray(false), 
             isFunction(false), isStruct(false), isUnion(false), isClass(false),
             isDefined(false), width(0), fixedParamCount(0), baseType(nullptr), 
             isVariadic(false), isReference(false), size(0), isLambda(false), 
             isEnum(false), defaultAccess(PRIVATE) {}
    
    string toString() const;
    bool operator==(const Type& other) const;

    bool isInt();
    bool isIntInt();
    bool isFloat();
    Type* getReferencedType() const {
        if (isReference) return baseType;
        return nullptr;
    }
    
    // Check if member is accessible
    bool isMemberAccessible(const string& memberName, SymbolTable* currentScope);
};

class Initializer {
public:
    bool isList;
    Expression* singleExpr;
    vector<Initializer*>* initList;
    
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
    vector<Symbol*> arguments;
    SymbolTable* nestedTable;
    bool isLambda;
    string lambdaName;  
    vector<Symbol*> capturedVars;  
    vector<bool> captureByRef; 
    bool isEnumConstant;
    int enumValue;
    bool isMethod;  
    bool isConstructor;  // Is this a constructor?
    bool isDestructor;  // Is this a destructor?
    bool isVirtual;  // Virtual method?
    string className;  // Class this method belongs to
    AccessSpecifier access;  // Access specifier for members
    
    Symbol() : symbolType(nullptr), isStatic(false), isStaticInitialized(false), 
               nestedTable(nullptr), isBuiltin(false), isTypedef(false), 
               isLambda(false), isEnumConstant(false), enumValue(0),
               isMethod(false), isConstructor(false), isDestructor(false),
               isVirtual(false), access(PRIVATE) {}
    
    Symbol(const string& name) : id(name), symbolType(nullptr), isStatic(false), 
                                 isStaticInitialized(false), nestedTable(nullptr), 
                                 isEnumConstant(false), enumValue(0),
                                 isMethod(false), isConstructor(false), 
                                 isDestructor(false), isVirtual(false), access(PRIVATE) {}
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
    unordered_map<string, Type*> classes;  
    bool isClassScope;  
    string currentClassName;  
    
    SymbolTable(const string& name) : id(name), parent(nullptr), 
                                      isClassScope(false), currentClassName("") {}
    
    Symbol* findAndAdd(const string& name);
    Symbol* lookup(const string& name);
    bool findForRedeclaration(const string& name);
    Type* findStruct(const string& name);
    Type* findClass(const string& name); 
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
    
Symbol* lookupWithInheritance(const string& name, Type* classContext) {
    // First try normal lookup
    Symbol* sym = lookup(name);
    if (sym != nullptr) {
        return sym;
    }
    // If we have a class context, check its members (including inherited ones)
    if (classContext != nullptr && classContext->isClass) {
        if (classContext->classMembers.find(name) != classContext->classMembers.end()) {
            Symbol* inherited = this->findAndAdd(name);
            inherited->symbolType = classContext->classMembers[name].type;
            return inherited;
        } else {
        }
    } else {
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

    bool isMethodAccess;        
    Expression* objectExpr;     
    string methodName;  

    Expression() : type(nullptr), place(nullptr), isBool(false), isLvalue(false), isMethodAccess(false), 
    objectExpr(nullptr), methodName("") {}
};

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
string getEffectiveName(Symbol* sym);  // Get the name to use in IR (mangled if static)

// Global variables
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
extern Symbol* currentSymbol;
extern Type* currentType;
extern Type* currentStructType;
extern Type* currentClassType;  
extern AccessSpecifier currentAccess;  
extern int noOfSymbolTables;
extern unordered_set<Type*> typeSet;

#endif 

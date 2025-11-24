%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <iostream>
#include <functional>
#include "symboltable.hpp"
#include "codegen.hpp"

extern FILE *yyin, *output_file, *error_file, *debug_file, *IR_file;
void handleArrayInitialization(Symbol* array, Initializer* init);
SymbolTable* findFunctionScope(SymbolTable* current);
Symbol* getFunctionSymbol(SymbolTable* funcScope);
bool areTypesCompatible(Type* t1, Type* t2);
void printLambdaInfo(Symbol* lambdaSym, FILE* out);
void yyerror(const char* message);
int parse_errors = 0;
extern int currentEnumValue;  
int currentEnumValue = 0;
extern int yylex(void);
extern int yyparse(void);
extern int yylineno;
extern int lastConstantValue;
int lastConstantValue = 0;
extern Symbol* currentSymbol;
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
int noOfSymbolTables = 0;
extern unordered_set<Type*> typeSet;
bool isStatic = 0;
bool isTypedef = 0;
extern Type* currentType;
extern Type* currentStructType;
extern vector<Code> intermediateCode;
Type* currentClassType = nullptr;
Type* baseType = nullptr;
AccessSpecifier currentAccess = PRIVATE;
vector<pair<int, string>> pendingCaseLabels;
int pendingDefaultCaseIndex = -1;

int loopDepth = 0; 
int switchDepth = 0;
%}

%define parse.error verbose

%code requires {
  #include <vector>
  #include "symboltable.hpp"
}

%union {
    int int_value;
    char* string_value;
    Symbol* symbol;
    Type* type;
    Expression* expression;
    Statement* stmt;
    int instruction;
    char unary_op;
    vector<Symbol*>* params;
    vector<Expression*>* exprList; 
    vector<Type*>* paramTypes;
    Initializer* initializer;
    CaptureList* captureList;
    LambdaInfo* lambdaInfo;
    vector<string>* stringList;
}

%token <symbol> IDENTIFIER TYPEDEF_NAME CLASS_NAME
%token <int_value> NUMBER_INT
%token <string_value> CHAR_LITERAL STRING_LITERAL
%type <string_value> inheritance_item
%token <string_value> ELLIPSIS
%token <string_value> KEYWORD_IF KEYWORD_ELSE KEYWORD_FOR KEYWORD_WHILE KEYWORD_DO KEYWORD_SWITCH
%token <string_value> KEYWORD_CASE KEYWORD_DEFAULT KEYWORD_BREAK KEYWORD_CONTINUE KEYWORD_GOTO KEYWORD_RETURN
%token <string_value> KEYWORD_UNTIL KEYWORD_CLASS KEYWORD_PUBLIC KEYWORD_PRIVATE KEYWORD_PROTECTED
%token <string_value> KEYWORD_NEW KEYWORD_DELETE KEYWORD_MALLOC KEYWORD_CALLOC KEYWORD_REALLOC KEYWORD_FREE
%token <string_value> KEYWORD_ENUM KEYWORD_USING KEYWORD_NAMESPACE KEYWORD_VIRTUAL KEYWORD_OVERRIDE KEYWORD_FINAL
%token <string_value> KEYWORD_LAMBDA KEYWORD_NULLPTR KEYWORD_NULL KEYWORD_TRUE KEYWORD_FALSE
%token <string_value> KEYWORD_STATIC KEYWORD_EXTERN KEYWORD_STRUCT KEYWORD_UNION
%token <string_value> KEYWORD_TYPEDEF KEYWORD_SIZEOF

%token <string_value> TYPE_INT TYPE_CHAR TYPE_BOOL TYPE_SHORT TYPE_LONG TYPE_FLOAT TYPE_DOUBLE TYPE_VOID TYPE_UNSIGNED

%token <string_value> NUMBER_FLOAT

%token <string_value> UNMATCHED_CHAR UNMATCHED_STRING

%token <string_value> INCREMENT_OP DECREMENT_OP
%token <string_value> EQUALITY_OP INEQUALITY_OP LESS_EQUAL_OP GREATER_EQUAL_OP
%token <string_value> ASSIGNMENT_OP PLUS_ASSIGN_OP MINUS_ASSIGN_OP MUL_ASSIGN_OP DIV_ASSIGN_OP MOD_ASSIGN_OP
%token <string_value> AND_ASSIGN_OP OR_ASSIGN_OP XOR_ASSIGN_OP LEFT_SHIFT_ASSIGN_OP RIGHT_SHIFT_ASSIGN_OP
%token <string_value> LEFT_SHIFT_OP RIGHT_SHIFT_OP
%token <string_value> LOGICAL_AND_OP LOGICAL_OR_OP LOGICAL_NOT_OP
%token <string_value> BITWISE_AND_OP BITWISE_OR_OP BITWISE_XOR_OP BITWISE_COMPLEMENT
%token <string_value> LESS_THAN GREATER_THAN PLUS_OP MINUS_OP MULTIPLY_OP DIVIDE_OP MODULO_OP
%token <string_value> COMMA SEMICOLON LEFT_PAREN RIGHT_PAREN LEFT_BRACE RIGHT_BRACE LEFT_BRACKET RIGHT_BRACKET
%token <string_value> DOT ARROW_OP SCOPE COLON QUESTION_MARK

%token <string_value> WHITESPACE TOKEN_UNKNOWN

%right THEN KEYWORD_ELSE

%type <captureList> capture_list capture_list_items capture_item
%type <lambdaInfo> lambda_expression
%type <paramTypes> lambda_parameter_list
%type <expression> expression primary_expression multiplicative_expression additive_expression shift_expression relational_expression
%type <expression> equality_expression and_expression exclusive_or_expression inclusive_or_expression logical_and_expression
%type <expression> logical_or_expression conditional_expression assignment_expression expression_statement case_expression constant_expression
%type <stmt> statement labeled_statement case_statement case_statement_list compound_statement function_compound_statement selection_statement iteration_statement jump_statement block_item block_item_list block_item_list_optional N
%type <type> pointer
%type <stringList> inheritance_list
%type <symbol> constant direct_declarator init_declarator declarator parameter_declaration struct_direct_declarator struct_declarator
%type <expression> postfix_expression unary_expression cast_expression expression_semicolon
%type <paramTypes> parameter_type_list parameter_list 
%type <exprList> argument_expression_list
%type <string_value> assignment_operator unary_operator
%type <instruction> M
%type <initializer> initializer initializer_list
%type <expression> sizeof_expression

%start translation_unit

%%

primary_expression
    : IDENTIFIER {
        Type* classCtx = nullptr;
        SymbolTable* scope = currentTable;
        
        while (scope != nullptr) {
            
            if (scope->isClassScope) {
                
                // Try parent first
                if (scope->parent) {
                    classCtx = scope->parent->findClass(scope->currentClassName);
                }
                // If not found, try global
                if (classCtx == nullptr) {
                    classCtx = globalTable->findClass(scope->currentClassName);
                }
                
                break;
            }
            scope = scope->parent;
        }
        
        Symbol* sym = currentTable->lookupWithInheritance($1->id, classCtx);
        
        
        if (sym == nullptr) {
            yyerror(("Use of undeclared variable: " + string($1->id)).c_str());
            parse_errors++;
            // Create a dummy symbol with int type to continue parsing
            $1 = currentTable->findAndAdd($1->id);
            $1->symbolType = new Type();
            $1->symbolType->isPrimitive = true;
            $1->symbolType->primitiveType = INT_T;
            $1->symbolType->size = 4;
        } else {
            $1 = sym;
        }
        
        $$ = new Expression();
        if ($1->symbolType->isReference) {
            Symbol* derefSym = currentTable->findAndAdd("*" + getEffectiveName($1));
            derefSym->symbolType = $1->symbolType->baseType;
            $$->type = $1->symbolType->baseType;  
            $$->place = derefSym;                  
            $$->isLvalue = true;                  
        } else {
            $$->type = $1->symbolType;
            // Create a proxy symbol with the effective name for IR generation
            if ($1->isStatic && !$1->mangledName.empty()) {
                Symbol* proxySym = new Symbol($1->mangledName);
                proxySym->symbolType = $1->symbolType;
                proxySym->isStatic = true;
                proxySym->mangledName = $1->mangledName;
                $$->place = proxySym;
            } else {
                $$->place = $1;
            }
            $$->isLvalue = true;
        }
    }
    | constant {
        $$ = new Expression();
        $$->type = $1->symbolType;
        $$->place = $1;
        $$->isLvalue = false;
    }
    | STRING_LITERAL {
        Type* tempType = new Type();
        tempType->isPrimitive = false;
        tempType->isArray = true;
        tempType->baseType = new Type();
        tempType->baseType->isPrimitive = true;
        tempType->baseType->primitiveType = CHAR_T;
        tempType->baseType->size = 1;
        tempType->size = strlen($1) + 1;
        tempType->width = strlen($1) + 1;
        typeSet.insert(tempType->baseType);
        typeSet.insert(tempType);

        $$ = new Expression();
        $$->place = currentTable->generateTemp(tempType, $1);
        intermediateCode.push_back(Code($$->place->id, $1));
        $$->type = tempType;
        $$->isLvalue = false;
    }
    | LEFT_PAREN expression RIGHT_PAREN {
        $$ = $2;
    }
    | lambda_expression {
        $$ = $1->expr;
    }
    ;

lambda_expression
    : LEFT_BRACKET capture_list RIGHT_BRACKET 
      LEFT_PAREN lambda_parameter_list RIGHT_PAREN 
      ARROW_OP type_name
      LEFT_BRACE {
        static int lambdaCounter = 0;
        string lambdaName = "lambda_" + to_string(lambdaCounter++);
        Symbol* lambdaSym = currentTable->findAndAdd(lambdaName);
        lambdaSym->isLambda = true;
        lambdaSym->lambdaName = lambdaName;
        Type* lambdaType = new Type();
        lambdaType->isPrimitive = false;
        lambdaType->isFunction = true;
        lambdaType->isLambda = true;
        lambdaType->isDefined = false;
        lambdaType->baseType = currentType;  
        lambdaType->argTypes = *($5);
        lambdaType->fixedParamCount = $5->size();
        lambdaType->isVariadic = false;
        lambdaType->size = 8;  
        lambdaSym->symbolType = lambdaType;
        if ($2 != nullptr && $2->symbols != nullptr) {
            for (size_t i = 0; i < $2->symbols->size(); i++) {
                Symbol* capturedVar = (*($2->symbols))[i];
                bool byRef = (*($2->byReference))[i];
                
                lambdaSym->capturedVars.push_back(capturedVar);
                lambdaSym->captureByRef.push_back(byRef);
                lambdaType->captures.push_back(
                    make_pair(capturedVar->id, capturedVar->symbolType)
                );
            }
        }
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "%s_scope", lambdaName.c_str());
        SymbolTable* lambdaScope = new SymbolTable(scope_name);
        lambdaScope->parent = currentTable;
        lambdaSym->nestedTable = lambdaScope;
        currentTable->childScopes.push_back(lambdaScope);
        
        switchTable(lambdaScope);
        for (size_t i = 0; i < $5->size(); i++) {
            char paramName[50];
            snprintf(paramName, sizeof(paramName), "param_%zu", i);
            Symbol* param = currentTable->findAndAdd(paramName);
            param->symbolType = (*($5))[i];
        }
        
        // Add captured variables to lambda scope
        for (size_t i = 0; i < lambdaSym->capturedVars.size(); i++) {
            Symbol* capturedVar = lambdaSym->capturedVars[i];
            bool byRef = lambdaSym->captureByRef[i];
            Symbol* capturedInScope = currentTable->findAndAdd(capturedVar->id);
            
            if (byRef) {
                // Captured by reference - create reference type
                Type* refType = new Type();
                refType->isPrimitive = false;
                refType->isReference = true;
                refType->baseType = capturedVar->symbolType;
                refType->size = 8;
                capturedInScope->symbolType = refType;
                typeSet.insert(refType);
            } else {
                // Captured by value - copy the type
                capturedInScope->symbolType = capturedVar->symbolType;
            }
        }
        
        // Emit lambda label
        intermediateCode.push_back(Code(lambdaName, "", "lambda_begin", ""));
        
        currentSymbol = lambdaSym;
      }
      block_item_list_optional RIGHT_BRACE {
        // Close lambda scope
        intermediateCode.push_back(Code("", "", "lambda_end", ""));
        
        Symbol* lambdaSym = currentSymbol;
        lambdaSym->symbolType->isDefined = true;
        
        switchTable(currentTable->parent);
        
        // Create expression for the lambda
        $$ = new LambdaInfo();
        $$->lambdaSymbol = lambdaSym;
        $$->expr = new Expression();
        $$->expr->type = lambdaSym->symbolType;
        $$->expr->place = lambdaSym;
        $$->expr->isLvalue = false;
        
        // Generate closure allocation code
        intermediateCode.push_back(Code(
            lambdaSym->id, 
            "closure_create", 
            lambdaSym->lambdaName,
            to_string(lambdaSym->capturedVars.size())
        ));
        
        // Store captured variables in closure
        for (size_t i = 0; i < lambdaSym->capturedVars.size(); i++) {
            Symbol* capturedVar = lambdaSym->capturedVars[i];
            bool byRef = lambdaSym->captureByRef[i];
            
            if (byRef) {
                // Store address of captured variable
                intermediateCode.push_back(Code(
                    lambdaSym->id,
                    "closure_capture_ref",
                    capturedVar->id,
                    to_string(i)
                ));
            } else {
                // Store value of captured variable
                intermediateCode.push_back(Code(
                    lambdaSym->id,
                    "closure_capture_val",
                    capturedVar->id,
                    to_string(i)
                ));
            }
        }
    }
    | LEFT_BRACKET capture_list RIGHT_BRACKET 
      LEFT_PAREN lambda_parameter_list RIGHT_PAREN
      LEFT_BRACE {
        // Lambda without explicit return type (auto-deduce to void or int)
        currentType = new Type();
        currentType->isPrimitive = true;
        currentType->primitiveType = VOID_T;
        currentType->size = 0;
        
        // [Similar code as above, reuse the logic]
        static int lambdaCounter = 0;
        string lambdaName = "lambda_" + to_string(lambdaCounter++);
        
        Symbol* lambdaSym = currentTable->findAndAdd(lambdaName);
        lambdaSym->isLambda = true;
        lambdaSym->lambdaName = lambdaName;
        
        Type* lambdaType = new Type();
        lambdaType->isPrimitive = false;
        lambdaType->isFunction = true;
        lambdaType->isLambda = true;
        lambdaType->isDefined = false;
        lambdaType->baseType = currentType;
        lambdaType->argTypes = *($5);
        lambdaType->fixedParamCount = $5->size();
        lambdaType->isVariadic = false;
        lambdaType->size = 8;
        
        lambdaSym->symbolType = lambdaType;
        
        if ($2 != nullptr && $2->symbols != nullptr) {
            for (size_t i = 0; i < $2->symbols->size(); i++) {
                Symbol* capturedVar = (*($2->symbols))[i];
                bool byRef = (*($2->byReference))[i];
                
                lambdaSym->capturedVars.push_back(capturedVar);
                lambdaSym->captureByRef.push_back(byRef);
                lambdaType->captures.push_back(
                    make_pair(capturedVar->id, capturedVar->symbolType)
                );
            }
        }
        
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "%s_scope", lambdaName.c_str());
        SymbolTable* lambdaScope = new SymbolTable(scope_name);
        lambdaScope->parent = currentTable;
        lambdaSym->nestedTable = lambdaScope;
        currentTable->childScopes.push_back(lambdaScope);
        
        switchTable(lambdaScope);
        
        for (size_t i = 0; i < $5->size(); i++) {
            char paramName[50];
            snprintf(paramName, sizeof(paramName), "param_%zu", i);
            Symbol* param = currentTable->findAndAdd(paramName);
            param->symbolType = (*($5))[i];
        }
        
        for (size_t i = 0; i < lambdaSym->capturedVars.size(); i++) {
            Symbol* capturedVar = lambdaSym->capturedVars[i];
            bool byRef = lambdaSym->captureByRef[i];
            
            Symbol* capturedInScope = currentTable->findAndAdd(capturedVar->id);
            
            if (byRef) {
                Type* refType = new Type();
                refType->isPrimitive = false;
                refType->isReference = true;
                refType->baseType = capturedVar->symbolType;
                refType->size = 8;
                capturedInScope->symbolType = refType;
                typeSet.insert(refType);
            } else {
                capturedInScope->symbolType = capturedVar->symbolType;
            }
        }
        
        intermediateCode.push_back(Code(lambdaName, "", "lambda_begin", ""));
        currentSymbol = lambdaSym;
      }
      block_item_list_optional RIGHT_BRACE {
        intermediateCode.push_back(Code("", "", "lambda_end", ""));
        
        Symbol* lambdaSym = currentSymbol;
        lambdaSym->symbolType->isDefined = true;
        
        switchTable(currentTable->parent);
        
        $$ = new LambdaInfo();
        $$->lambdaSymbol = lambdaSym;
        $$->expr = new Expression();
        $$->expr->type = lambdaSym->symbolType;
        $$->expr->place = lambdaSym;
        $$->expr->isLvalue = false;
        
        intermediateCode.push_back(Code(
            lambdaSym->id, 
            "closure_create", 
            lambdaSym->lambdaName,
            to_string(lambdaSym->capturedVars.size())
        ));
        
        for (size_t i = 0; i < lambdaSym->capturedVars.size(); i++) {
            Symbol* capturedVar = lambdaSym->capturedVars[i];
            bool byRef = lambdaSym->captureByRef[i];
            
            if (byRef) {
                intermediateCode.push_back(Code(
                    lambdaSym->id,
                    "closure_capture_ref",
                    capturedVar->id,
                    to_string(i)
                ));
            } else {
                intermediateCode.push_back(Code(
                    lambdaSym->id,
                    "closure_capture_val",
                    capturedVar->id,
                    to_string(i)
                ));
            }
        }
    }
    ;

lambda_parameter_list
    : /* empty */ {
        $$ = new vector<Type*>();
    }
    | declaration_specifiers declarator {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back($2->symbolType);
        baseType = currentType;  
        $$ = temp;
    }
    | lambda_parameter_list COMMA {
        currentType = baseType;  
    } declaration_specifiers declarator {
        vector<Type*>* temp = $1;
        temp->push_back($5->symbolType);
        baseType = currentType; 
        $$ = temp;
    }
    ;

capture_list
    : /* empty */ {
        $$ = nullptr;
    }
    | capture_list_items {
        $$ = $1;
    }
    | ASSIGNMENT_OP {
        // [=] - capture all by value (default capture)
        $$ = new CaptureList();
        $$->symbols = new vector<Symbol*>();
        $$->byReference = new vector<bool>();
        
        // Collect all variables from enclosing scopes
        SymbolTable* scope = currentTable;
        while (scope != nullptr && scope != globalTable) {
            for (auto& entry : scope->table) {
                Symbol* sym = entry;
                if (!sym->isLambda && sym->symbolType != nullptr) {
                    $$->symbols->push_back(sym);
                    $$->byReference->push_back(false);  // By value
                }
            }
            scope = scope->parent;
        }
    }
    | BITWISE_AND_OP {
        // [&] - capture all by reference
        $$ = new CaptureList();
        $$->symbols = new vector<Symbol*>();
        $$->byReference = new vector<bool>();
        
        SymbolTable* scope = currentTable;
        while (scope != nullptr && scope != globalTable) {
            for (auto& entry : scope->table) {
                Symbol* sym = entry;
                if (!sym->isLambda && sym->symbolType != nullptr) {
                    $$->symbols->push_back(sym);
                    $$->byReference->push_back(true);  // By reference
                }
            }
            scope = scope->parent;
        }
    }
    ;

capture_list_items
    : capture_item {
        $$ = $1;
    }
    | capture_list_items COMMA capture_item {
        $$ = $1;
        if ($3 != nullptr && $3->symbols != nullptr) {
            for (size_t i = 0; i < $3->symbols->size(); i++) {
                $$->symbols->push_back((*($3->symbols))[i]);
                $$->byReference->push_back((*($3->byReference))[i]);
            }
        }
    }
    ;

capture_item
    : IDENTIFIER {
        // Capture by value
        Symbol* var = currentTable->lookup($1->id);
        if (var == nullptr) {
            yyerror(("Cannot capture undeclared variable: " + string($1->id)).c_str());
            parse_errors++;
            $$ = nullptr;
        } else {
            $$ = new CaptureList();
            $$->symbols = new vector<Symbol*>();
            $$->byReference = new vector<bool>();
            $$->symbols->push_back(var);
            $$->byReference->push_back(false);
        }
    }
    | BITWISE_AND_OP IDENTIFIER {
        // Capture by reference
        Symbol* var = currentTable->lookup($2->id);
        if (var == nullptr) {
            yyerror(("Cannot capture undeclared variable: " + string($2->id)).c_str());
            parse_errors++;
            $$ = nullptr;
        } else {
            $$ = new CaptureList();
            $$->symbols = new vector<Symbol*>();
            $$->byReference = new vector<bool>();
            $$->symbols->push_back(var);
            $$->byReference->push_back(true);
        }
    }
    ;

constant
    : CHAR_LITERAL {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = CHAR_T;
        tempType->size = 1;
        typeSet.insert(tempType);
        $$ = currentTable->generateTemp(tempType, $1);

        intermediateCode.push_back(Code($$->id, $1));
    }
    | NUMBER_FLOAT {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = FLOAT_T;
        tempType->size = 4;
        typeSet.insert(tempType);
        $$ = currentTable->generateTemp(tempType, $1);

        intermediateCode.push_back(Code($$->id, $1));
    }
    | NUMBER_INT {
        Type* tempType = new Type();
        tempType->isPrimitive = true;
        tempType->primitiveType = INT_T;
        tempType->size = 4;
        typeSet.insert(tempType);
        $$ = currentTable->generateTemp(tempType, to_string($1));
        $$->initialValue = to_string($1);
        lastConstantValue = $1;
        intermediateCode.push_back(Code($$->id, to_string($1)));
    }
    ;

postfix_expression
    : primary_expression {
        $$ = $1;
    }
    | postfix_expression LEFT_BRACKET expression RIGHT_BRACKET {
        if (!($1->type->isArray || $1->type->isPointer)) {
            yyerror("Subscript operator requires array or pointer type.");
            parse_errors++;
        } else if (!($3->type->isIntInt())) {
            yyerror("Array subscript must be of integer type.");
            parse_errors++;
        }

        $$ = new Expression();
        $$->isLvalue = true;

        Type* tempType = new Type();
        tempType = $1->type->baseType;
        $$->type = tempType;

        Type* intType = new Type();
        intType->isPrimitive = true;
        intType->primitiveType = INT_T;
        intType->size = 4;

        Symbol* temp1 = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(temp1->id, $3->place->id, "*", to_string($1->type->baseType->size)));
        Symbol* temp2 = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(temp2->id, ((($1->place->id)[0] == '*') ? ($1->place->id).substr(1) : $1->place->id), "+", temp1->id));

        Symbol* temp3 = currentTable->findAndAdd("*" + temp2->id);
        temp3->symbolType = tempType;

        $$->place = temp3;
    }
    | postfix_expression LEFT_PAREN RIGHT_PAREN{
        $$ = new Expression();
        
        // Check if this is a method call
        if ($1->isMethodAccess) {
            // METHOD CALL: obj.method()
            if (!$1->type->isFunction) {
                yyerror("Method call requires function type.");
                parse_errors++;
                $$->place = currentTable->generateTemp($1->type, "");
                $$->type = new Type(); 
                $$->type->isPrimitive = true; 
                $$->type->primitiveType = INT_T;
                $$->type->size = 4;
            } else {
                $$->type = $1->type->baseType;
                $$->place = currentTable->generateTemp($$->type, "");
                
                if ($1->type->fixedParamCount != 0) {
                    yyerror("Method call argument count mismatch.");
                    parse_errors++;
                }
                
                // Pass 'this' pointer (the object)
                intermediateCode.push_back(Code($1->objectExpr->place->id, "", "param", ""));
                
                // Call the method
                string methodLabel = $1->objectExpr->type->className + "__" + $1->methodName;
                intermediateCode.push_back(Code($$->place->id, methodLabel, "call", "1"));
            }
        } 
        else {
            // REGULAR FUNCTION CALL
            if (!($1->type->isFunction)) {
                yyerror("Function call requires function type.");
                parse_errors++;
                $$->place = currentTable->generateTemp($1->type, "");
                $$->type = new Type(); 
                $$->type->isPrimitive = true; 
                $$->type->primitiveType = INT_T;
                $$->type->size = 4;
            } else {
                $$->place = currentTable->generateTemp($1->type->baseType, "");
                $$->type = $1->type->baseType;
                
                if ($1->type->fixedParamCount != 0) {
                    yyerror("Function call argument count mismatch.");
                    parse_errors++;
                }
                
                intermediateCode.push_back(Code($$->place->id, $1->place->id, "call", "0"));
            }
        }
        
        $$->isBool = false;
        $$->isLvalue = false;
    }
    | postfix_expression LEFT_PAREN argument_expression_list RIGHT_PAREN {
     $$ = new Expression();
        
        // Check if this is a method call
        if ($1->isMethodAccess) {
            // METHOD CALL: obj.method(args)
            if (!$1->type->isFunction) {
                yyerror("Method call requires function type.");
                parse_errors++;
                $$->place = currentTable->generateTemp($1->type, "");
                $$->type = new Type();
                $$->type->isPrimitive = true;
                $$->type->primitiveType = INT_T;
                $$->type->size = 4;
            } else {
                $$->type = $1->type->baseType;
                $$->place = currentTable->generateTemp($$->type, "");
                
                int providedArgs = $3->size();
                int fixedParams = $1->type->fixedParamCount;
                bool isVariadic = $1->type->isVariadic;
                
                // Argument count validation
                if (isVariadic) {
                    if (providedArgs < fixedParams) {
                        yyerror(("Too few arguments to variadic method. Expected at least " 
                                + to_string(fixedParams) + ", got " + to_string(providedArgs)).c_str());
                        parse_errors++;
                    }
                } else {
                    if (providedArgs != fixedParams) {
                        yyerror(("Method argument count mismatch. Expected " 
                                + to_string(fixedParams) + ", got " + to_string(providedArgs)).c_str());
                        parse_errors++;
                    }
                }
                
                // Type checking for arguments
                int argsToCheck = min(providedArgs, fixedParams);
                for (int i = 0; i < argsToCheck; i++) {
                    if ((*$3)[i] == nullptr || (*$3)[i]->type == nullptr) continue;
                    if (i >= (int)($1->type->argTypes).size()) continue;
                    if (($1->type->argTypes)[i] == nullptr) continue;
                    
                    Type* paramType = ($1->type->argTypes)[i];
                    Type* argType = (*$3)[i]->type;
                    
                    if (paramType->isReference) {
                        if (!(*$3)[i]->isLvalue) {
                            yyerror(("Argument " + to_string(i+1) + " must be an lvalue (reference parameter)").c_str());
                            parse_errors++;
                            continue;
                        }
                        Type* paramBase = paramType->baseType;
                        if (!(*argType == *paramBase)) {
                            yyerror(("Method reference parameter type mismatch at position " + to_string(i+1)).c_str());
                            parse_errors++;
                        }
                    } else {
                        if (!(*argType == *paramType) && 
                            !checkPointerArray(paramType, argType) &&
                            !checkPointerArray(argType, paramType)) {
                            yyerror(("Method argument type mismatch at position " + to_string(i+1)).c_str());
                            parse_errors++;
                        }
                    }
                }
                
                // Pass 'this' pointer FIRST (for correct RISC-V calling convention)
                intermediateCode.push_back(Code($1->objectExpr->place->id, "", "param", ""));
                
                // Emit method parameters in forward order AFTER 'this'
                for (int i = 0; i < providedArgs; i++) {
                    Type* paramType = (i < fixedParams) ? ($1->type->argTypes)[i] : nullptr;
                    if (paramType && paramType->isReference) {
                        Symbol* addrTemp = currentTable->generateTemp(paramType, "");
                        intermediateCode.push_back(Code(addrTemp->id, (*$3)[i]->place->id, "&"));
                        intermediateCode.push_back(Code(addrTemp->id, "", "param", ""));
                    } else {
                        intermediateCode.push_back(Code((*$3)[i]->place->id, "", "param", ""));
                    }
                }
                
                // Call the method
                string methodLabel = $1->objectExpr->type->className + "__" + $1->methodName;
                intermediateCode.push_back(Code($$->place->id, methodLabel, "call", to_string(providedArgs + 1)));
            }
        }
    else if ($1->type->isLambda && $1->type->isFunction) {
            $$ = new Expression();
            $$->place = currentTable->generateTemp($1->type->baseType, "");
            $$->type = $1->type->baseType;
            $$->isBool = false;
            $$->isLvalue = false;

            int providedArgs = $3->size();
            int fixedParams = $1->type->fixedParamCount;
            
            // Argument validation
            if (providedArgs != fixedParams) {
                yyerror(("Lambda argument count mismatch. Expected " 
                        + to_string(fixedParams) 
                        + ", got " 
                        + to_string(providedArgs)).c_str());
                parse_errors++;
            }
            
            // Type checking for arguments
            for (int i = 0; i < min(providedArgs, fixedParams); i++) {
                if (!(*(*$3)[i]->type == *($1->type->argTypes)[i])) {
                    yyerror(("Lambda argument type mismatch at position " 
                            + to_string(i + 1)).c_str());
                    parse_errors++;
                }
            }
            
            // Emit parameters in forward order
            for (int i = 0; i < providedArgs; i++) {
                intermediateCode.push_back(Code((*$3)[i]->place->id, "", "param", ""));
            }
            
            // Call lambda through closure
            intermediateCode.push_back(Code(
                $$->place->id, 
                $1->place->id, 
                "call_lambda", 
                to_string(providedArgs)
            ));
        }
    else{
    if (!($1->type->isFunction)) {
        yyerror("Function call requires function type.");
        parse_errors++;

        $$ = new Expression();
        $$->place = currentTable->generateTemp($1->type, "");
        $$->isLvalue = false;
        Type* tempType = new Type(); 
        tempType->isPrimitive = true; 
        tempType->primitiveType = INT_T; 
        tempType->size = 4;
        $$->type = tempType;
        $$->isBool = false;
    } 
    else {
        $$ = new Expression();
        $$->place = currentTable->generateTemp($1->type->baseType, "");
        $$->type = $1->type->baseType;
        $$->isBool = false;
        $$->isLvalue = false;

        int providedArgs = $3->size();
        int fixedParams = $1->type->fixedParamCount;
        bool isVariadic = $1->type->isVariadic;
        
        // ARGUMENT COUNT VALIDATION
        if (isVariadic) {
            if (providedArgs < fixedParams) {
                yyerror(("Too few arguments to variadic function '" 
                        + $1->place->id 
                        + "'. Expected at least " 
                        + to_string(fixedParams) 
                        + ", got " 
                        + to_string(providedArgs)).c_str());
                parse_errors++;
            }
        } else {
            if (providedArgs != fixedParams) {
                yyerror(("Function '" 
                        + $1->place->id 
                        + "' argument count mismatch. Expected " 
                        + to_string(fixedParams) 
                        + ", got " 
                        + to_string(providedArgs)).c_str());
                parse_errors++;
            }
        }

        // TYPE CHECKING ONLY FOR FIXED PARAMETERS
        int argsToCheck = min(providedArgs, fixedParams);
        
        for (int i = 0; i < argsToCheck; i++) {
            if ((*$3)[i] == nullptr || (*$3)[i]->type == nullptr) {
                continue;
            }
            if (i >= (int)($1->type->argTypes).size()) {
                continue;  // Shouldn't happen, but be safe
            }
            if (($1->type->argTypes)[i] == nullptr) {
                continue;
            }
            
            Type* paramType = ($1->type->argTypes)[i];
            Type* argType = (*$3)[i]->type;
            Expression* argExpr = (*$3)[i];
            // If parameter is a reference type
            if (paramType->isReference) {
                // Argument must be an lvalue
                if (!argExpr->isLvalue) {
                    yyerror(("Argument " + to_string(i+1) + " to function '" 
                            + $1->place->id 
                            + "' must be an lvalue (reference parameter)").c_str());
                    parse_errors++;
                    continue;
                }
                // Type must match (ignoring reference)
                Type* paramBase = paramType->baseType;
                if (!(*argType == *paramBase)) {
                    yyerror(("Function '" 
        + $1->place->id 
        + "': reference parameter at position " 
        + to_string(i + 1) 
        + " type mismatch. Expected: " 
        + typeToString(paramBase)
        + ", Got: " 
        + typeToString(argType)).c_str());
                    parse_errors++;
                }
                // For reference params, pass the ADDRESS
                Symbol* addrTemp = currentTable->generateTemp(paramType, "");
                intermediateCode.push_back(Code(addrTemp->id, argExpr->place->id, "&"));
                intermediateCode.push_back(Code(addrTemp->id, "", "param", ""));
            }
            else{
            // Check for exact type match first
            if (*argType == *paramType) {
                continue;  
            }
            
            // Check for array-to-pointer decay 
            if (checkPointerArray(paramType, argType)) {
                continue;  
            }
            if (checkPointerArray(argType, paramType)) {
                continue; 
            }
            // types don't match
            yyerror(("Function '" 
                    + $1->place->id 
                    + "': argument type mismatch at position " 
                    + to_string(i + 1) 
                    + ". Expected: " 
                    + typeToString(paramType)
                    + ", Got: " 
                    + typeToString(argType)).c_str());
            parse_errors++;
            }
        }
        // Parameters in FORWARD order (for RISC-V register calling convention)
        for (int i = 0; i < providedArgs; i++) {
            Type* paramType = (i < fixedParams) ? ($1->type->argTypes)[i] : nullptr;
            if (paramType && paramType->isReference) {
                continue;
            }
            intermediateCode.push_back(Code((*$3)[i]->place->id, "", "param", ""));
        }
        intermediateCode.push_back(Code($$->place->id, $1->place->id, 
                                       "call", to_string(providedArgs)));
    }
    }
}
    | postfix_expression DOT IDENTIFIER {
        $$ = new Expression();
        
        if (!($1->type->isStruct || $1->type->isClass)) {
            yyerror("Member access requires a struct or class type.");
            parse_errors++;
            // Create dummy int type to continue parsing
            $$->type = new Type();
            $$->type->isPrimitive = true;
            $$->type->primitiveType = INT_T;
            $$->type->size = 4;
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;
            $$->isMethodAccess = false;
        } else if (!($1->isLvalue)) {
            yyerror("Member access requires lvalue.");
            parse_errors++;
            $$->type = new Type();
            $$->type->isPrimitive = true;
            $$->type->primitiveType = INT_T;
            $$->type->size = 4;
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;
            $$->isMethodAccess = false;
        } else {
            bool memberFound = false;
            Type* memberType = nullptr;
            bool isMethod = false;
            
            if ($1->type->isStruct && $1->type->structMembers.find($3->id) != $1->type->structMembers.end()) {
                memberType = $1->type->structMembers[$3->id];
                memberFound = true;
            }
            else if ($1->type->isClass) {
                // Check if it's a method
                if ($1->type->methods.find($3->id) != $1->type->methods.end()) {
                    Symbol* methodSym = $1->type->methods[$3->id];
                    memberType = methodSym->symbolType;
                    memberFound = true;
                    isMethod = true;
                } 
                // Check if it's a data member
                else if ($1->type->classMembers.find($3->id) != $1->type->classMembers.end()) {
                    MemberInfo& memInfo = $1->type->classMembers[$3->id];
                    if (!$1->type->isMemberAccessible($3->id, currentTable)) {
                        yyerror(("Cannot access private/protected member: " + string($3->id)).c_str());
                        parse_errors++;
                    }
                    memberType = memInfo.type;
                    memberFound = true;
                }
            }
            
            if (!memberFound) {
                yyerror(("Struct/Class has no member named: " + string($3->id)).c_str());
                parse_errors++;
                // Create dummy to continue parsing
                $$->type = new Type();
                $$->type->isPrimitive = true;
                $$->type->primitiveType = INT_T;
                $$->type->size = 4;
                $$->place = currentTable->generateTemp($$->type, "");
                $$->isLvalue = false;
                $$->isMethodAccess = false;
            } else {
                $$->type = memberType;
                
                if (isMethod) {
                    // Mark this as a method access - store context
                    $$->isMethodAccess = true;
                    $$->objectExpr = $1;          
                    $$->methodName = $3->id;      
                    $$->place = $1->type->methods[$3->id];  
                    $$->isLvalue = false;         
                } else {
                    // Regular data member
                    Symbol* temp = currentTable->findAndAdd($1->place->id + "." + $3->id);
                    if (memberType) {
                        temp->symbolType = memberType;
                    }
                    $$->place = temp;
                    $$->isLvalue = true;
                    $$->isMethodAccess = false;
                }
            }
        }
    }
    | postfix_expression ARROW_OP IDENTIFIER { }
    | postfix_expression INCREMENT_OP {
        if (!($1->isLvalue)) {
            yyerror("Postfix '++' operator requires lvalue.");
            parse_errors++;
        } else if (!($1->type->isInt() || $1->type->isFloat())) {
            yyerror("Postfix '++' operator requires integer or float type.");
            parse_errors++;
        }
        $$ = new Expression();
        $$->place = currentTable->generateTemp($1->type, "");
        intermediateCode.push_back(Code($$->place->id, $1->place->id));
        intermediateCode.push_back(Code($1->place->id, $1->place->id, "+", "1"));
        $$->isLvalue = false;
        $$->type = $1->type;
    }
    | postfix_expression DECREMENT_OP {
        if (!($1->isLvalue)) {
            yyerror("Postfix '--' operator requires lvalue.");
            parse_errors++;
        } else if (!($1->type->isIntInt() || $1->type->isFloat())) {
            yyerror("Postfix '--' operator requires integer or float type.");
            parse_errors++;
        }
        $$ = new Expression();
        $$->place = currentTable->generateTemp($1->type, "");
        intermediateCode.push_back(Code($$->place->id, $1->place->id));
        intermediateCode.push_back(Code($1->place->id, $1->place->id, "-", "1"));
        $$->isLvalue = false;
        $$->type = $1->type;
    }
    ;

argument_expression_list
    : assignment_expression {
        $$ = new vector<Expression*>();
        $$->push_back($1);  
    }
    | argument_expression_list COMMA assignment_expression {
        $$ = $1;
        $$->push_back($3);  
    }
    ;

unary_expression
    : postfix_expression { $$ = $1; }
    | INCREMENT_OP unary_expression {
        if (!($2->isLvalue)) {
            yyerror("Prefix '++' operator requires lvalue.");
            parse_errors++;
        } else if (!($2->type->isIntInt() || $2->type->isFloat())) {
            yyerror("Prefix '++' operator requires integer or float type.");
            parse_errors++;
        }
        intermediateCode.push_back(Code($2->place->id, $2->place->id, "+", "1"));
        $$ = $2;
        $$->isLvalue = false;
        $$->type = $2->type;
    }
    | DECREMENT_OP unary_expression {
        if (!($2->isLvalue)) {
            yyerror("Prefix '--' operator requires lvalue.");
            parse_errors++;
        } else if (!($2->type->isIntInt() || $2->type->isFloat())) {
            yyerror("Prefix '--' operator requires integer or float type.");
            parse_errors++;
        }
        intermediateCode.push_back(Code($2->place->id, $2->place->id, "-", "1"));

        $$ = new Expression();
        $$ = $2;
        $$->isLvalue = false;
        $$->type = $2->type;
    }
    | unary_operator cast_expression {
        $$ = new Expression();
        if (std::string($1) == "+") {
            if (!($2->type->isIntInt() || $2->type->isFloat())) {
                yyerror("Unary '+' operator requires integer or float type.");
                parse_errors++;
            }
            $$ = $2;
            $$->isLvalue = false;
        } else if (std::string($1) == "-") {
            if (!($2->type->isIntInt() || $2->type->isFloat())) {
                yyerror("Unary '-' operator requires integer or float type.");
                parse_errors++;
            }
            Symbol* temp = currentTable->generateTemp($2->type, "");
            string opcode = $2->type->isIntInt() ? "-" : "-f";
            intermediateCode.push_back(Code(temp->id, "0", opcode, $2->place->id));

            $$ = new Expression();
            $$->place = temp;
            $$->type = $2->type;
            $$->isLvalue = false;
        } else if (std::string($1) == "~") {
            if (!($2->type->isIntInt())) {
                yyerror("Bitwise NOT operator requires integer type.");
                parse_errors++;
            }
            Symbol* temp2 = currentTable->generateTemp($2->type, "");
            intermediateCode.push_back(Code(temp2->id, $2->place->id, "~"));
            
            $$ = new Expression();
            $$->place = temp2;
            $$->type = $2->type;
            $$->isLvalue = false;
        } else if (std::string($1) == "!") {
            if (!($2->isBool)) {
                yyerror("Logical NOT operator requires boolean type.");
                parse_errors++;
            }
            Symbol* temp3 = currentTable->generateTemp($2->type, "");
            $$ = new Expression();
            $$->isBool = true;
            $$->isLvalue = false;
            $$->trueList = $2->falseList;
            $$->falseList = $2->trueList;
            $$->type = $2->type;
            $$->place = $2->place;
            $$->nextList = $2->nextList;
        } else if (std::string($1) == "&") {
            if (!($2->isLvalue)) {
                yyerror("Address-of operator requires lvalue.");
                parse_errors++;
            }

            Type* tempType = new Type();
            tempType->isPrimitive = false;
            tempType->isPointer = true;
            tempType->baseType = $2->type;
            tempType->size = 8;
            typeSet.insert(tempType);

            Symbol* temp4 = currentTable->generateTemp(tempType, "");
            intermediateCode.push_back(Code(temp4->id, $2->place->id, "&"));
            
            $$ = new Expression();
            $$->place = temp4;
            $$->type = tempType;
            $$->isLvalue = false;
        } else if (std::string($1) == "*") {
            if (!($2->type->isPointer || $2->type->isArray)) {
            yyerror("Dereference operator requires pointer type.");
            parse_errors++;
            }
            
            Symbol* temp5 = currentTable->findAndAdd("*" + $2->place->id);
            temp5->symbolType = $2->type->baseType;

            $$ = new Expression();
            $$->place = temp5;
            $$->type = temp5->symbolType;
            $$->isLvalue = true;
        }
    }
    | KEYWORD_SIZEOF unary_expression{
        $$ = new Expression();
        Type* intType = new Type();
        intType->isPrimitive = true;
        intType->primitiveType = INT_T;
        intType->size = 4;
        $$->type = intType;
        $$->place = currentTable->generateTemp(intType, to_string($2->type->size));
        $$->isLvalue = false;
        intermediateCode.push_back(Code($$->place->id, to_string($2->type->size)));
    }
    | KEYWORD_SIZEOF LEFT_PAREN type_name RIGHT_PAREN {
        $$ = new Expression();
        Type* intType = new Type();
        intType->isPrimitive = true;
        intType->primitiveType = INT_T;
        intType->size = 4;
        $$->type = intType;
        $$->place = currentTable->generateTemp(intType, to_string(currentType->size));
        $$->isLvalue = false;
        intermediateCode.push_back(Code($$->place->id, to_string(currentType->size)));
    }
    ;

unary_operator
    : BITWISE_AND_OP {$$ = $1;}
    | MULTIPLY_OP {$$ = $1;}
    | PLUS_OP {$$ = $1;}
    | MINUS_OP {$$ = $1;}
    | LOGICAL_NOT_OP {$$ = $1;}
    | BITWISE_COMPLEMENT {$$ = $1;}
    ;

cast_expression
    : unary_expression {$$ = $1;}
    | LEFT_PAREN type_name RIGHT_PAREN cast_expression {
        $$ = new Expression();

        $$->place = currentTable->generateTemp(currentType, "");
        $$->type = currentType;
        $$->isLvalue = false;

        if (($4->type->isFloat())) {
            if (currentType->isInt()) {
                if (currentType->primitiveType == INT_T) {
                    intermediateCode.push_back(Code($$->place->id, $4->place->id, "float_to_int"));
                } else if (currentType->primitiveType == CHAR_T) {
                    intermediateCode.push_back(Code($$->place->id, $4->place->id, "float_to_char"));
                }
            } else if (!(currentType->isFloat())){
                yyerror("Invalid type cast.");
                parse_errors++;
            }
        } else if (($4->type->isInt())) {
            if (currentType->isFloat()) {
                if ($4->type->primitiveType == INT_T) {
                    intermediateCode.push_back(Code($$->place->id, $4->place->id, "int_to_float"));
                } else if ($4->type->primitiveType == CHAR_T) {
                    intermediateCode.push_back(Code($$->place->id, $4->place->id, "char_to_float"));
                }
            } else if (currentType->isInt()) {
                if (currentType->primitiveType == INT_T && $4->type->primitiveType == CHAR_T) {
                    intermediateCode.push_back(Code($$->place->id, $4->place->id, "char_to_int"));
                } else if (currentType->primitiveType == CHAR_T && $4->type->primitiveType == INT_T) {
                    intermediateCode.push_back(Code($$->place->id, $4->place->id, "int_to_char"));
                }
            } else {
                yyerror("Invalid type cast.");
                parse_errors++;
            }
        } else if ($4->type->isPointer && currentType->isPointer) {
            intermediateCode.push_back(Code($$->place->id, $4->place->id));
        } else if ($4->type->isPointer || currentType->isPointer) {
            // Cast between pointer and integer (dangerous but allowed in C)
            intermediateCode.push_back(Code($$->place->id, $4->place->id));
        } else {
            yyerror("Invalid type cast.");
            parse_errors++;
        }
    }
    ;

multiplicative_expression
    : cast_expression {
        $$ = $1;
    }
    | multiplicative_expression MULTIPLY_OP cast_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt() || $1->type->isFloat())) {
            yyerror("Multiplication operator requires integer or float type.");
            parse_errors++;
        } else if (!($3->type->isIntInt() || $3->type->isFloat())) {
            yyerror("Multiplication operator requires integer or float type.");
            parse_errors++;
        } else if ($1->type->primitiveType != $3->type->primitiveType) {
            yyerror("Multiplication operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        string opcode = $1->type->isIntInt() ? "*" : "*f";
        intermediateCode.push_back(Code($$->place->id, $1->place->id, opcode, $3->place->id));
    }
    | multiplicative_expression DIVIDE_OP cast_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt() || $1->type->isFloat())) {
            yyerror("Division operator requires integer or float type.");
            parse_errors++;
        } else if (!($3->type->isIntInt() || $3->type->isFloat())) {
            yyerror("Division operator requires integer or float type.");
            parse_errors++;
        } else if ($1->type->primitiveType != $3->type->primitiveType) {
            yyerror("Division operator requires both operands to be of same type. Use typecasting.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        string opcode = $1->type->isIntInt() ? "/" : "/f";
        intermediateCode.push_back(Code($$->place->id, $1->place->id, opcode, $3->place->id));
    }
    | multiplicative_expression MODULO_OP cast_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt())) {
            yyerror("Modulo operator requires integer type.");
            parse_errors++;
        } else if (!($3->type->isIntInt())) {
            yyerror("Modulo operator requires integer type.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        intermediateCode.push_back(Code($$->place->id, $1->place->id, "%", $3->place->id));
    }
    ;

additive_expression
    : multiplicative_expression { $$ = $1; }
    | additive_expression PLUS_OP multiplicative_expression {
        $$ = new Expression();

        if ($1->type->isIntInt() && ($3->type->isPointer || $3->type->isArray)) {
            int sz = $3->type->isArray ? $3->type->baseType->size : $3->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, $1->place->id, "*", to_string(sz)));

            // Result should be pointer type, not array type
            if ($3->type->isArray) {
                Type* ptrType = new Type();
                ptrType->isPrimitive = false;
                ptrType->isPointer = true;
                ptrType->baseType = $3->type->baseType;
                ptrType->size = 8;
                typeSet.insert(ptrType);
                $$->type = ptrType;
            } else {
                $$->type = $3->type;
            }
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;
            intermediateCode.push_back(Code($$->place->id, $3->place->id, "+", temp1->id));
        } else if ($3->type->isIntInt() && ($1->type->isPointer || $1->type->isArray)) {
            int sz = $1->type->isArray ? $1->type->baseType->size : $1->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, $3->place->id, "*", to_string(sz)));

            // Result should be pointer type, not array type
            if ($1->type->isArray) {
                Type* ptrType = new Type();
                ptrType->isPrimitive = false;
                ptrType->isPointer = true;
                ptrType->baseType = $1->type->baseType;
                ptrType->size = 8;
                typeSet.insert(ptrType);
                $$->type = ptrType;
            } else {
                $$->type = $1->type;
            }
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;
            intermediateCode.push_back(Code($$->place->id, $1->place->id, "+", temp1->id));  
        } else {
            if (!($1->type->isIntInt() || $1->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if (!($3->type->isIntInt() || $3->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if ($1->type->primitiveType != $3->type->primitiveType) {
                yyerror("Addition operator requires both operands to be of same type. Use typecasting.");
                parse_errors++;
            }

            $$->type = $1->type;
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;

            string opcode = $1->type->isIntInt() ? "+" : "+f";
            intermediateCode.push_back(Code($$->place->id, $1->place->id, opcode, $3->place->id));
        }
    }
    | additive_expression MINUS_OP multiplicative_expression {
        $$ = new Expression();

        if ($1->type->isIntInt() && ($3->type->isPointer || $3->type->isArray)) {
            int sz = $3->type->isArray ? $3->type->baseType->size : $3->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, $1->place->id, "*", to_string(sz)));

            // Result should be pointer type, not array type
            if ($3->type->isArray) {
                Type* ptrType = new Type();
                ptrType->isPrimitive = false;
                ptrType->isPointer = true;
                ptrType->baseType = $3->type->baseType;
                ptrType->size = 8;
                typeSet.insert(ptrType);
                $$->type = ptrType;
            } else {
                $$->type = $3->type;
            }
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;
            intermediateCode.push_back(Code($$->place->id, $3->place->id, "-", temp1->id));
        } else if ($3->type->isIntInt() && ($1->type->isPointer || $1->type->isArray)) {
            int sz = $1->type->isArray ? $1->type->baseType->size : $1->type->baseType->size;
            
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, $3->place->id, "*", to_string(sz)));

            // Result should be pointer type, not array type
            if ($1->type->isArray) {
                Type* ptrType = new Type();
                ptrType->isPrimitive = false;
                ptrType->isPointer = true;
                ptrType->baseType = $1->type->baseType;
                ptrType->size = 8;
                typeSet.insert(ptrType);
                $$->type = ptrType;
            } else {
                $$->type = $1->type;
            }
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;
            intermediateCode.push_back(Code($$->place->id, $1->place->id, "-", temp1->id));  
        } else if (($3->type->isPointer || $3->type->isArray) && ($1->type->isPointer || $1->type->isArray)) {
            if ($1->type != $3->type) {
                yyerror("Subtraction operator requires both pointer operands to be of same type.");
                parse_errors++;
            }

            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            typeSet.insert(intType);

            Symbol* temp1 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp1->id, $1->place->id, "-", $3->place->id));

            int elemSize = $1->type->isArray ? $1->type->baseType->size : $1->type->baseType->size;
            Symbol* temp2 = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(temp2->id, temp1->id, "/", to_string(elemSize)));

            $$ = new Expression();
            $$->place = temp2;
            $$->type = intType;
            $$->isLvalue = false;
        } else {
            if (!($1->type->isIntInt() || $1->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if (!($3->type->isIntInt() || $3->type->isFloat())) {
                yyerror("Addition operator requires integer or float type.");
                parse_errors++;
            } else if ($1->type->primitiveType != $3->type->primitiveType) {
                yyerror("Addition operator requires both operands to be of same type. Use typecasting.");
                parse_errors++;
            }

            $$->type = $1->type;
            $$->place = currentTable->generateTemp($$->type, "");
            $$->isLvalue = false;

            string opcode = $1->type->isIntInt() ? "-" : "-f";
            intermediateCode.push_back(Code($$->place->id, $1->place->id, opcode, $3->place->id));
        }
    }
    ;

shift_expression
    : additive_expression { $$ = $1; }
    | shift_expression LEFT_SHIFT_OP additive_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt())) {
            yyerror("Left shift operator requires integer type.");
            parse_errors++;
        } else if (!($3->type->isIntInt())) {
            yyerror("Left shift operator requires integer type.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        intermediateCode.push_back(Code($$->place->id, $1->place->id, "<<", $3->place->id));
    }
    | shift_expression RIGHT_SHIFT_OP additive_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt())) {
            yyerror("Right shift operator requires integer type.");
            parse_errors++;
        } else if (!($3->type->isIntInt())) {
            yyerror("Right shift operator requires integer type.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        intermediateCode.push_back(Code($$->place->id, $1->place->id, ">>", $3->place->id));
    }
    ;


relational_expression
    : shift_expression {$$ = $1;}
    | relational_expression LESS_THAN shift_expression {
        // Both operands must be numeric
        if (!($1->type->isInt() || $1->type->isFloat())) {
            yyerror("Relational '<' operator requires integer or float type.");
            parse_errors++;
        }
        if (!($3->type->isInt() || $3->type->isFloat())) {
            yyerror("Relational '<' operator requires integer or float type.");
            parse_errors++;
        }
        if (!(*($1->type) == *($3->type))) {
            yyerror(("Relational '<' operator requires both operands to be of exact same type. "
                    "Left: " + typeToString($1->type) + ", Right: " + typeToString($3->type) +
                    ". Use explicit cast.").c_str());
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;
        list<int> l1(1, intermediateCode.size());
        $$->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        $$->falseList = l2;
        $$->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", $1->place->id, "<", $3->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
    | relational_expression GREATER_THAN shift_expression {
        if (!($1->type->isInt() || $1->type->isFloat())) {
            yyerror("Relational '>' operator requires integer or float type.");
            parse_errors++;
        }
        if (!($3->type->isInt() || $3->type->isFloat())) {
            yyerror("Relational '>' operator requires integer or float type.");
            parse_errors++;
        }

        // Exact type match required
        if (!(*($1->type) == *($3->type))) {
            yyerror(("Relational '>' operator requires both operands to be of exact same type. "
                    "Left: " + typeToString($1->type) + ", Right: " + typeToString($3->type) +
                    ". Use explicit cast.").c_str());
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;
        list<int> l1(1, intermediateCode.size());
        $$->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        $$->falseList = l2;
        $$->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", $1->place->id, ">", $3->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
    | relational_expression LESS_EQUAL_OP shift_expression {
        if (!($1->type->isInt() || $1->type->isFloat())) {
            yyerror("Relational '<=' operator requires integer or float type.");
            parse_errors++;
        }
        if (!($3->type->isInt() || $3->type->isFloat())) {
            yyerror("Relational '<=' operator requires integer or float type.");
            parse_errors++;
        }

        // Exact type match required
        if (!(*($1->type) == *($3->type))) {
            yyerror(("Relational '<=' operator requires both operands to be of exact same type. "
                    "Left: " + typeToString($1->type) + ", Right: " + typeToString($3->type) +
                    ". Use explicit cast.").c_str());
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;
        list<int> l1(1, intermediateCode.size());
        $$->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        $$->falseList = l2;
        $$->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", $1->place->id, "<=", $3->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
    | relational_expression GREATER_EQUAL_OP shift_expression {
        if (!($1->type->isInt() || $1->type->isFloat())) {
            yyerror("Relational '>=' operator requires integer or float type.");
            parse_errors++;
        }
        if (!($3->type->isInt() || $3->type->isFloat())) {
            yyerror("Relational '>=' operator requires integer or float type.");
            parse_errors++;
        }

        // Exact type match required
        if (!(*($1->type) == *($3->type))) {
            yyerror(("Relational '>=' operator requires both operands to be of exact same type. "
                    "Left: " + typeToString($1->type) + ", Right: " + typeToString($3->type) +
                    ". Use explicit cast.").c_str());
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;
        list<int> l1(1, intermediateCode.size());
        $$->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        $$->falseList = l2;
        $$->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", $1->place->id, ">=", $3->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
    ;


equality_expression
    : relational_expression {$$ = $1;}
    | equality_expression EQUALITY_OP relational_expression {
        if (!($1->type->isArray || $1->type->isPointer || $1->type->isIntInt() || $1->type->isFloat())) {
            yyerror("Equality operator requires integer, float, pointer or array type.");
            parse_errors++;
        } else if (!($3->type->isArray || $3->type->isPointer || $3->type->isIntInt() || $3->type->isFloat())) {
            yyerror("Equality operator requires integer, float, pointer or array type.");
            parse_errors++;
        }

        // Exact type match (no areTypesCompatible)
        if (!(*($1->type) == *($3->type)) && 
            !checkPointerArray($1->type, $3->type) && 
            !checkPointerArray($3->type, $1->type)) {
            yyerror(("Incompatible types for equality operator. "
                    "Left: " + typeToString($1->type) + ", Right: " + typeToString($3->type) +
                    ". Use explicit cast.").c_str());
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;
        list<int> l1(1, intermediateCode.size());
        $$->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        $$->falseList = l2;
        $$->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", $1->place->id, "==", $3->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
    | equality_expression INEQUALITY_OP relational_expression {
        if (!($1->type->isArray || $1->type->isPointer || $1->type->isIntInt() || $1->type->isFloat())) {
            yyerror("Inequality operator requires integer, float, pointer or array type.");
            parse_errors++;
        } else if (!($3->type->isArray || $3->type->isPointer || $3->type->isIntInt() || $3->type->isFloat())) {
            yyerror("Inequality operator requires integer, float, pointer or array type.");
            parse_errors++;
        }

        if (!(*($1->type) == *($3->type)) && 
            !checkPointerArray($1->type, $3->type) && 
            !checkPointerArray($3->type, $1->type)) {
            yyerror(("Incompatible types for inequality operator. "
                    "Left: " + typeToString($1->type) + ", Right: " + typeToString($3->type) +
                    ". Use explicit cast.").c_str());
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;
        list<int> l1(1, intermediateCode.size());
        $$->trueList = l1;
        list<int> l2(1, intermediateCode.size() + 1);
        $$->falseList = l2;
        $$->place = new Symbol("garbage");

        intermediateCode.push_back(Code("", $1->place->id, "!=", $3->place->id));
        intermediateCode.push_back(Code("", "", "goto"));
    }
    ;


and_expression
    : equality_expression { $$ = $1; }
    | and_expression BITWISE_AND_OP equality_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt())) {
            yyerror("Bitwise AND operator requires integer type.");
            parse_errors++;
        } else if (!($3->type->isIntInt())) {
            yyerror("Bitwise AND operator requires integer type.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        intermediateCode.push_back(Code($$->place->id, $1->place->id, "&", $3->place->id));
    }
    ;

exclusive_or_expression
    : and_expression { $$ = $1; }
    | exclusive_or_expression BITWISE_XOR_OP and_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt())) {
            yyerror("Bitwise XOR operator requires integer type.");
            parse_errors++;
        } else if (!($3->type->isIntInt())) {
            yyerror("Bitwise XOR operator requires integer type.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        intermediateCode.push_back(Code($$->place->id, $1->place->id, "^", $3->place->id));
    }
    ;

inclusive_or_expression
    : exclusive_or_expression { $$ = $1; }
    | inclusive_or_expression BITWISE_OR_OP exclusive_or_expression {
        $$ = new Expression();

        if (!($1->type->isIntInt())) {
            yyerror("Bitwise OR operator requires integer type.");
            parse_errors++;
        } else if (!($3->type->isIntInt())) {
            yyerror("Bitwise OR operator requires integer type.");
            parse_errors++;
        }

        $$->type = $1->type;
        $$->place = currentTable->generateTemp($$->type, "");
        $$->isLvalue = false;

        intermediateCode.push_back(Code($$->place->id, $1->place->id, "|", $3->place->id));
    }
    ;

M
    : %empty { $$ = intermediateCode.size(); }

logical_and_expression
    : inclusive_or_expression {$$ = $1;}
    | logical_and_expression LOGICAL_AND_OP M inclusive_or_expression {
        if (!($1->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        } else if (!($4->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;

        backpatch($1->trueList, $3);
        $$->trueList = $4->trueList;
        $$->falseList = merge($1->falseList, $4->falseList);

        $$->place = new Symbol("garbage");
    }
    ;

logical_or_expression
    : logical_and_expression { $$ = $1; }
    | logical_or_expression LOGICAL_OR_OP M logical_and_expression {
        if (!($1->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        } else if (!($4->isBool)) {
            yyerror("Logical AND operator requires boolean type.");
            parse_errors++;
        }

        $$ = new Expression();
        $$->type = new Type();
        $$->type->isPrimitive = true;
        $$->type->primitiveType = VOID_T;
        $$->isBool = true;

        backpatch($1->falseList, $3);
        $$->falseList = $4->falseList;
        $$->trueList = merge($1->trueList, $4->trueList);

        $$->place = new Symbol("garbage");
    }
    ;

conditional_expression
    : logical_or_expression { $$ = $1;}
    ;

assignment_expression
    : conditional_expression { $$ = $1; }
    | unary_expression assignment_operator assignment_expression {
        if (!($1->isLvalue)) {
            yyerror("Left-hand side of assignment must be an lvalue.");
            parse_errors++;
        } else if ($1->type->isArray) {
            yyerror("Cannot assign to array type.");
            parse_errors++;
        } 
        else if ($1->place->symbolType && $1->place->symbolType->isReference) {
            // This is assigning THROUGH a reference, which is allowed
        }
        else if ((std::string($2) == "+=" || std::string($2) == "-=") && 
                 $1->type->isPointer && $3->type->isIntInt()) {
            // Pointer arithmetic is valid
        }
        else if (!(*($1->type) == *($3->type)) && !checkPointerArray($1->type, $3->type)) {
            yyerror(("Type mismatch in assignment. Use typecasting. Left side type: " + typeToString($1->type) + ", Right side type: " + typeToString($3->type)).c_str());
            parse_errors++;
        }

        $$ = new Expression();

        $$->place = $1->place;
        $$->type = $1->type;
        $$->isLvalue = false;

         if (std::string($2) == "=") {
            intermediateCode.push_back(Code($1->place->id, $3->place->id));
        } 
        else if ((std::string($2) == "+=" || std::string($2) == "-=") && 
                 $1->type->isPointer && $3->type->isIntInt()) {
            Type* intType = new Type();
            intType->isPrimitive = true;
            intType->primitiveType = INT_T;
            intType->size = 4;
            
            Symbol* scaled = currentTable->generateTemp(intType, "");
            intermediateCode.push_back(Code(scaled->id, $3->place->id, "*", 
                                           to_string($1->type->baseType->size)));
            string op = (std::string($2) == "+=") ? "+" : "-";
            intermediateCode.push_back(Code($1->place->id, $1->place->id, op, scaled->id));
        }
        else {
            string opcode;
            if (std::string($2) == "+=") opcode = $1->type->isIntInt() ? "+" : "+f";
            else if (std::string($2) == "-=") opcode = $1->type->isIntInt() ? "-" : "-f";
            else if (std::string($2) == "*=") opcode = $1->type->isIntInt() ? "*" : "*f";
            else if (std::string($2) == "/=") opcode = $1->type->isIntInt() ? "/" : "/f";
            else if (std::string($2) == "%=") opcode = "%";
            else if (std::string($2) == "&=") opcode = "&";
            else if (std::string($2) == "|=") opcode = "|";
            else if (std::string($2) == "^=") opcode = "^";
            else if (std::string($2) == "<<=") opcode = "<<";
            else if (std::string($2) == ">>=") opcode = ">>";

            intermediateCode.push_back(Code($1->place->id, $1->place->id, opcode, $3->place->id));
        }
    }
    ;

assignment_operator
    : ASSIGNMENT_OP {$$ = $1;}
    | PLUS_ASSIGN_OP {$$ = $1;}
    | MINUS_ASSIGN_OP {$$ = $1;}
    | MUL_ASSIGN_OP {$$ = $1;}
    | DIV_ASSIGN_OP {$$ = $1;}
    | MOD_ASSIGN_OP {$$ = $1;}
    | AND_ASSIGN_OP {$$ = $1;}
    | OR_ASSIGN_OP {$$ = $1;}
    | XOR_ASSIGN_OP {$$ = $1;}
    | LEFT_SHIFT_ASSIGN_OP {$$ = $1;}
    | RIGHT_SHIFT_ASSIGN_OP {$$ = $1;}
    ;

expression
    : assignment_expression { $$ = $1;}
    ;

constant_expression
    : conditional_expression { $$ = $1; }
    ;

declaration
    : declaration_specifiers SEMICOLON {
        isTypedef = 0; 
        isStatic = 0;
    }
    | declaration_specifiers init_declarator_list SEMICOLON {
        isTypedef = 0;   
        isStatic = 0;
    }
    | error SEMICOLON {
        isTypedef = 0;
        isStatic = 0;
        yyclearin; 
        yyerrok;
    }
    ;

declaration_specifiers
    : storage_class_specifier
    | storage_class_specifier declaration_specifiers
    | type_specifier {
        baseType = currentType;
    }
    | type_specifier unsigned_specifier {
        baseType = currentType;
    }
    | type_specifier declaration_specifiers
    | type_specifier unsigned_specifier declaration_specifiers
    ;


init_declarator_list
    : init_declarator
    | init_declarator_list COMMA {
        currentType = baseType;
    } init_declarator 
    ;

init_declarator
    : declarator {
        if (isTypedef) {
            if ($1->symbolType->isReference) {
                yyerror("Cannot create typedef of reference type");
                parse_errors++;
            }
            currentTable->typedefAliases[$1->id] = $1->symbolType;
            $1->isTypedef = true;
            $$ = $1;
        } 
        else {
            if ($1->symbolType->isReference) {
                yyerror(("Reference variable '" + $1->id + "' must be initialized").c_str());
                parse_errors++;
            }
            
            if ($1->symbolType->isArray && $1->symbolType->width == -1) {
                yyerror(("Array '" + $1->id + "' declared without size must have an initializer").c_str());
                parse_errors++;
            }
            
            if ($1->isStatic) {
                if (currentTable != globalTable) {
                    $1->mangledName = generateMangledName($1->id, currentTable);
                    
                    Symbol* globalStatic = globalTable->findAndAdd($1->mangledName);
                    globalStatic->symbolType = $1->symbolType;
                    globalStatic->isStatic = true;
                    globalStatic->isStaticInitialized = false;
                    globalStatic->id = $1->mangledName;
                }
            }
            $$ = $1;
        }
    }
    | declarator ASSIGNMENT_OP initializer {
        if (isTypedef) {
            yyerror("Cannot initialize typedef declarations");
            parse_errors++;
            $$ = $1;
        }
        else {
            // Handle static variables first - generate mangled name early
            if ($1->isStatic && currentTable != globalTable) {
                if ($1->mangledName.empty()) {
                    $1->mangledName = generateMangledName($1->id, currentTable);
                }
            }
            
            if ($1->symbolType->isArray && $1->symbolType->width == -1) {
                if ($3->isList) {
                    $1->symbolType->width = $3->initList->size();
                    $1->symbolType->size = $1->symbolType->width * $1->symbolType->baseType->size;
                } else if ($3->singleExpr != nullptr && $3->singleExpr->type->isArray) {
                    $1->symbolType->width = $3->singleExpr->type->width;
                    $1->symbolType->size = $1->symbolType->width * $1->symbolType->baseType->size;
                } else {
                    yyerror(("Cannot infer size of array '" + $1->id + "' from initializer").c_str());
                    parse_errors++;
                    $1->symbolType->width = 1;
                    $1->symbolType->size = $1->symbolType->baseType->size;
                }
            }
            if ($3->isList && $1->symbolType->isArray) {
                handleArrayInitialization($1, $3);
            }
            else if (!$3->isList && $1->symbolType->isArray && $3->singleExpr != nullptr) {
                if ($3->singleExpr->type->isArray && 
                    $3->singleExpr->type->baseType->primitiveType == CHAR_T &&
                    $1->symbolType->baseType->primitiveType == CHAR_T) {
                    string varName = ($1->isStatic && !$1->mangledName.empty()) ? $1->mangledName : $1->id;
                    intermediateCode.push_back(Code(varName, $3->singleExpr->place->id));
                } else {
                    yyerror(("Cannot initialize array with single value. Use initializer list: " + $1->id).c_str());
                    parse_errors++;
                }
            }
            // Reference initialization
            else if ($1->symbolType->isReference) {
                if ($3->isList) {
                    yyerror(("Cannot initialize reference with initializer list: " + $1->id).c_str());
                    parse_errors++;
                } else if (!$3->singleExpr->isLvalue) {
                    yyerror(("Reference '" + $1->id + "' must be initialized with an lvalue").c_str());
                    parse_errors++;
                } else {
                    Type* refType = $1->symbolType->baseType;
                    if (!(*refType == *($3->singleExpr->type))) {
                        yyerror(("Type mismatch in reference initialization for '" + $1->id + "'").c_str());
                        parse_errors++;
                    }
                    string varName = ($1->isStatic && !$1->mangledName.empty()) ? $1->mangledName : $1->id;
                    intermediateCode.push_back(Code(varName, $3->singleExpr->place->id, "&"));
                }
            }
            // Regular scalar initialization
            else {
                if ($3->isList) {
                    yyerror(("Cannot initialize scalar with initializer list: " + $1->id).c_str());
                    parse_errors++;
                } else {
                    if (!(*($1->symbolType) == *($3->singleExpr->type)) && 
                        !checkPointerArray($1->symbolType, $3->singleExpr->type) &&
                        !checkPointerArray($3->singleExpr->type, $1->symbolType)) {
                        yyerror(("Type mismatch in initialization. Variable type: " 
                                + typeToString($1->symbolType) 
                                + ", Initializer type: " 
                                + typeToString($3->singleExpr->type)).c_str());
                        parse_errors++;
                    }
                    // For static variables, use mangled name and add once-only initialization
                    if ($1->isStatic && currentTable != globalTable) {
                        string varName = $1->mangledName;
                        
                        // Create an initialization flag
                        string initFlagName = varName + "_init";
                        Symbol* initFlag = globalTable->findAndAdd(initFlagName);
                        if (initFlag->symbolType == nullptr) {
                            Type* boolType = new Type();
                            boolType->isPrimitive = true;
                            boolType->primitiveType = INT_T;
                            boolType->size = 4;
                            initFlag->symbolType = boolType;
                            initFlag->isStatic = true;
                            initFlag->initialValue = "0";
                        }
                        
                        // Generate: if (init_flag != 0) goto skip_init (already initialized)
                        int condIdx = intermediateCode.size();
                        intermediateCode.push_back(Code("", initFlagName, "!=", "0"));  // res will be backpatched
                        
                        // Initialize the variable (only runs if init_flag == 0)
                        intermediateCode.push_back(Code(varName, $3->singleExpr->place->id));
                        
                        // Set the init flag to 1
                        intermediateCode.push_back(Code(initFlagName, "1"));
                        
                        // Backpatch: skip_init label points here
                        int skipLabel = intermediateCode.size();
                        intermediateCode[condIdx].res = to_string(skipLabel);
                    } else {
                        string varName = ($1->isStatic && !$1->mangledName.empty()) ? $1->mangledName : $1->id;
                        intermediateCode.push_back(Code(varName, $3->singleExpr->place->id));
                    }
                }
            }
            // Register static variables in global table

            if (currentTable == globalTable) {
                // check if the variable on RHS's initialValue can be propagated
                if ($3->isList == false && $3->singleExpr != nullptr) {
                    $1->initialValue = $3->singleExpr->place->initialValue;
                } else {
                    yyerror(("Cannot initialize global variable '" + $1->id + "' with non-constant expression").c_str());
                    parse_errors++;
                    $1->initialValue = "";
                }
            }

            if ($1->isStatic) {
                if (currentTable != globalTable) {
                    Symbol* globalStatic = globalTable->findAndAdd($1->mangledName);
                    globalStatic->symbolType = $1->symbolType;
                    globalStatic->isStatic = true;
                    globalStatic->isStaticInitialized = true;
                    globalStatic->id = $1->mangledName;
                    globalStatic->initialValue = ""; 
                }
            }
            
            $$ = $1;
        }
    }
    ;

storage_class_specifier
	: KEYWORD_TYPEDEF { isTypedef = 1; }
	| KEYWORD_EXTERN
	| KEYWORD_STATIC { isStatic = 1; }
	;

class_specifier
    : KEYWORD_CLASS IDENTIFIER {
        currentAccess = PRIVATE;  
    } LEFT_BRACE {
        currentClassType = new Type();
        currentClassType->isPrimitive = false;
        currentClassType->isClass = true;
        currentClassType->className = $2->id;
        currentClassType->isDefined = false;
        currentClassType->defaultAccess = PRIVATE;
        typeSet.insert(currentClassType);
        currentTable->classes[$2->id] = currentClassType;
        
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "class_%s", $2->id.c_str());
        SymbolTable* classScope = new SymbolTable(scope_name);
        classScope->parent = currentTable;
        classScope->isClassScope = true;
        classScope->currentClassName = $2->id;
        currentTable->childScopes.push_back(classScope);
        switchTable(classScope);
    } class_member_list RIGHT_BRACE {
        currentClassType->isDefined = true;
        currentType = currentClassType;
        // Already stored, just update the reference
        currentTable->parent->classes[$2->id] = currentType;
        switchTable(currentTable->parent);
    }
    | KEYWORD_CLASS IDENTIFIER COLON inheritance_list {
        currentAccess = PRIVATE;
    } LEFT_BRACE {
        currentClassType = new Type();
        currentClassType->isPrimitive = false;
        currentClassType->isClass = true;
        currentClassType->className = $2->id;
        currentClassType->isDefined = false;
        currentClassType->defaultAccess = PRIVATE;
        currentClassType->baseClasses = *$4;   
        typeSet.insert(currentClassType);
        currentTable->classes[$2->id] = currentClassType;
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "class_%s", $2->id.c_str());
        SymbolTable* classScope = new SymbolTable(scope_name);
        classScope->parent = currentTable;
        classScope->isClassScope = true;
        classScope->currentClassName = $2->id;
        currentTable->childScopes.push_back(classScope);
        switchTable(classScope);
        
        // Inherit members from base classes
        for (const string& baseName : *$4) {
            Type* baseClass = currentTable->parent->findClass(baseName);
            if (baseClass == nullptr) {
                yyerror(("Unknown base class: " + baseName).c_str());
                parse_errors++;
            } else {
                for (auto& member : baseClass->classMembers) {
                    if (member.second.access != PRIVATE) {
                        currentClassType->classMembers[member.first] = member.second;
                    }
                }
                
for (auto& method : baseClass->methods) {
            Symbol* methodSym = method.second;
            if (methodSym->access != PRIVATE) {
                currentClassType->methods[method.first] = methodSym;
            }
        }

            }
        }
    } class_member_list RIGHT_BRACE {
        currentClassType->isDefined = true;
        currentType = currentClassType;
        // Already stored, just update the reference
        currentTable->parent->classes[$2->id] = currentType;
        switchTable(currentTable->parent);
    }
    | KEYWORD_CLASS IDENTIFIER {
        currentType = currentClassType;
        if (currentTable->findClass($2->id)) {
            currentType = currentTable->findClass($2->id);
        } else {
            currentClassType = new Type();
            currentClassType->isPrimitive = false;
            currentClassType->isClass = true;
            currentClassType->className = $2->id;
            currentClassType->isDefined = false;
            currentClassType->defaultAccess = PRIVATE;
            typeSet.insert(currentClassType);
            currentType = currentClassType;
            currentTable->classes[$2->id] = currentType;
        }
    }
    ;

inheritance_list
    : inheritance_item {
        $$ = new vector<string>();
        $$->push_back($1);  // $1 is now a string
    }
    | inheritance_list COMMA inheritance_item {
        $$ = $1;
        $$->push_back($3);  
    }
    ;

inheritance_item
    : IDENTIFIER {
        $$ = strdup($1->id.c_str());
    }
    | CLASS_NAME { 
        $$ = strdup($1->id.c_str());
    }
    | KEYWORD_PUBLIC IDENTIFIER {
        $$ = strdup($2->id.c_str());
    }
    | KEYWORD_PUBLIC CLASS_NAME { 
        $$ = strdup($2->id.c_str());
    }
    | KEYWORD_PRIVATE IDENTIFIER {
        $$ = strdup($2->id.c_str());
    }
    | KEYWORD_PRIVATE CLASS_NAME {  
        $$ = strdup($2->id.c_str());
    }
    | KEYWORD_PROTECTED IDENTIFIER {
        $$ = strdup($2->id.c_str());
    }
    | KEYWORD_PROTECTED CLASS_NAME {  
        $$ = strdup($2->id.c_str());
    }
    ;
class_member_list
    : /* empty */
    | class_member_list class_member
    ;

class_member
    : access_specifier
    | member_declaration
    | method_declaration
    | constructor_declaration
    | destructor_declaration
    ;

access_specifier
    : KEYWORD_PUBLIC COLON { currentAccess = PUBLIC; }
    | KEYWORD_PRIVATE COLON { currentAccess = PRIVATE; }
    | KEYWORD_PROTECTED COLON { currentAccess = PROTECTED; }
    ;

member_declaration
    : declaration_specifiers declarator SEMICOLON {
        if (currentClassType) {
            MemberInfo memInfo($2->symbolType, currentAccess);
            memInfo.isStatic = $2->isStatic;
            currentClassType->classMembers[$2->id] = memInfo;
            currentClassType->classOffsetTable[$2->id] = currentClassType->size;
            currentClassType->size += $2->symbolType->size;
        }
    }
    | declaration_specifiers declarator ASSIGNMENT_OP initializer SEMICOLON {
        if (currentClassType) {
            MemberInfo memInfo($2->symbolType, currentAccess);
            memInfo.isStatic = $2->isStatic;
            currentClassType->classMembers[$2->id] = memInfo;
            currentClassType->classOffsetTable[$2->id] = currentClassType->size;
            currentClassType->size += $2->symbolType->size;
            if (!$4->isList && $4->singleExpr != nullptr) {
                intermediateCode.push_back(Code($2->id, $4->singleExpr->place->id, "member_init"));
            }
        }
    }
    ;

method_declaration
    : declaration_specifiers declarator {
        $2->isMethod = true;
        if (currentTable->isClassScope) {
            $2->className = currentTable->currentClassName;
            $2->access = currentAccess;
        }
        if (currentClassType && $2->symbolType && $2->symbolType->isFunction) {
            currentClassType->methods[$2->id] = $2;
        }
        
        currentSymbol = $2;
    } add_function_label change_table function_compound_statement {
        if (currentSymbol && currentSymbol->symbolType) {
            currentSymbol->symbolType->isDefined = true;
        }
        
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }
        
        switchTable(currentTable->parent);
    }
    | KEYWORD_VIRTUAL declaration_specifiers declarator {
        $3->isMethod = true;
        $3->isVirtual = true;
        if (currentTable->isClassScope) {
            $3->className = currentTable->currentClassName;
            $3->access = currentAccess;
        }
        if (currentClassType && $3->symbolType && $3->symbolType->isFunction) {
            currentClassType->methods[$3->id] = $3;
        }
        
        currentSymbol = $3;
    } add_function_label change_table function_compound_statement {
        if (currentSymbol && currentSymbol->symbolType) {
            currentSymbol->symbolType->isDefined = true;
        }
        
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }
        
        switchTable(currentTable->parent);
    }
    ;

constructor_declaration
    : IDENTIFIER {
        if (currentTable->isClassScope && $1->id != currentTable->currentClassName) {
            yyerror("Constructor name must match class name");
            parse_errors++;
        }
    } LEFT_PAREN change_table parameter_type_list RIGHT_PAREN {
        if (currentTable->parent && currentTable->parent->isClassScope) {
            Symbol* ctor = currentTable->parent->findAndAdd($1->id);
            ctor->isConstructor = true;
            ctor->isMethod = true;
            ctor->className = currentTable->parent->currentClassName;
            ctor->access = currentAccess;
            
            Type* ctorType = new Type();
            ctorType->isFunction = true;
            ctorType->isDefined = false;
            ctorType->baseType = new Type();
            ctorType->baseType->isPrimitive = true;
            ctorType->baseType->primitiveType = VOID_T;
            ctorType->argTypes = *$5;
            ctorType->fixedParamCount = $5->size();
            ctor->symbolType = ctorType;
            
            currentSymbol = ctor;
            if (currentClassType && currentClassType->baseClasses.size() > 0) {
            for (const string& baseName : currentClassType->baseClasses) {
                Type* baseClass = currentTable->parent->findClass(baseName);
                if (baseClass) {
                    intermediateCode.push_back(Code(
                        baseName + "_constructor",
                        "call_base_ctor",
                        ""
                    ));
                }
            }
        }
        }
    } add_function_label function_compound_statement {
        if (currentSymbol) {
            currentSymbol->symbolType->isDefined = true;
        }
        
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }
        
        switchTable(currentTable->parent);
    }
    ;

destructor_declaration
    : BITWISE_COMPLEMENT IDENTIFIER {
        if (currentTable->isClassScope && $2->id != currentTable->currentClassName) {
            yyerror("Destructor name must match class name");
            parse_errors++;
        }
    } LEFT_PAREN change_table RIGHT_PAREN {
        if (currentTable->parent && currentTable->parent->isClassScope) {
            Symbol* dtor = currentTable->parent->findAndAdd("~" + $2->id);
            dtor->isDestructor = true;
            dtor->isMethod = true;
            dtor->className = currentTable->parent->currentClassName;
            dtor->access = currentAccess;
            
            Type* dtorType = new Type();
            dtorType->isFunction = true;
            dtorType->isDefined = false;
            dtorType->baseType = new Type();
            dtorType->baseType->isPrimitive = true;
            dtorType->baseType->primitiveType = VOID_T;
            dtor->symbolType = dtorType;
            
            currentSymbol = dtor;
        }
    } add_function_label function_compound_statement {
        if (currentSymbol) {
            currentSymbol->symbolType->isDefined = true;
        }
        
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }
        
        switchTable(currentTable->parent);
    }
    ;

type_specifier
    : TYPE_VOID { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = VOID_T; currentType->size = 0; typeSet.insert(currentType);}
    | TYPE_CHAR { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = CHAR_T; currentType->size = 1; typeSet.insert(currentType);}
    | TYPE_FLOAT { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = FLOAT_T; currentType->size = 4; typeSet.insert(currentType); }
    | TYPE_INT { currentType = new Type();  currentType->isPrimitive = true; currentType->primitiveType = INT_T; currentType->size = 4; typeSet.insert(currentType); }
    | struct_or_union_specifier
    | class_specifier
    | enum_specifier
    | TYPEDEF_NAME {
        currentType = currentTable->getTypedefType($1->id);
        if (currentType == nullptr) {
            yyerror(("Unknown typedef name: " + $1->id).c_str());
            parse_errors++;
            currentType = new Type();
            currentType->isPrimitive = true;
            currentType->primitiveType = INT_T;
            currentType->size = 4;
        }
    }
    | CLASS_NAME {
        currentType = currentTable->findClass($1->id);
        if (currentType == nullptr) {
            yyerror(("Unknown class name: " + $1->id).c_str());
            parse_errors++;
            currentType = new Type();
            currentType->isPrimitive = true;
            currentType->primitiveType = INT_T;
            currentType->size = 4;
            typeSet.insert(currentType);
        }
    }
    ;

unsigned_specifier
    : TYPE_UNSIGNED {}
    ;

struct_or_union_specifier
    : struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE {
        if ((currentTable->structs.find($2->id) != currentTable->structs.end()) && (currentTable->structs[$2->id]->isDefined)) {
            yyerror(("Redefinition of struct/union: " + string($2->id)).c_str());
            parse_errors++;
        } else {
            currentStructType->isDefined = true;
            currentType = currentStructType;
            currentTable->structs[$2->id] = currentType;
        }
    }
    | struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE {
        currentStructType->isDefined = true;
        currentType = currentStructType;
    }
    | struct_or_union IDENTIFIER {
        currentType = currentStructType;
        if (currentTable->findStruct($2->id)) {
            currentType = currentTable->findStruct($2->id);
        } else {
            currentTable->structs[$2->id] = currentType;
        }
    }
    ;

struct_or_union
    : KEYWORD_STRUCT { 
        currentStructType = new Type(); 
        currentStructType->isPrimitive = false; 
        currentStructType->isStruct = true;
        currentStructType->isUnion = false;  
        currentStructType->isDefined = false; 
        typeSet.insert(currentStructType); 
    }
    | KEYWORD_UNION { 
        currentStructType = new Type(); 
        currentStructType->isPrimitive = false; 
        currentStructType->isStruct = true;
        currentStructType->isUnion = true;  
        currentStructType->isDefined = false; 
        typeSet.insert(currentStructType); 
    }
    ;

struct_declaration_list
    : struct_declaration
    | struct_declaration_list struct_declaration
    ;

struct_declaration
	: specifier_qualifier_list struct_declarator_list SEMICOLON
	;

specifier_qualifier_list
    : type_specifier specifier_qualifier_list
    | type_specifier {
        baseType = currentType;
    }
    ;


struct_declarator_list
    : struct_declarator {
        if (currentStructType->structMembers.find($1->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member: " + $1->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[$1->id] = $1->symbolType;
        if (currentStructType->isUnion) {
            if ($1->symbolType->size > currentStructType->size) {
                currentStructType->size = $1->symbolType->size;
            }
            currentStructType->unionSizeTable[$1->id] = $1->symbolType->size;
        } else {
            currentStructType->structOffsetTable[$1->id] = currentStructType->size;
            currentStructType->size += $1->symbolType->size;
        }
    }
    | struct_declarator_list COMMA {
        currentType = baseType;
    } struct_declarator {
        if (currentStructType->structMembers.find($4->id) != currentStructType->structMembers.end()) {
            yyerror(("Redefinition of member: " + $4->id).c_str());
            parse_errors++;
        }
        currentStructType->structMembers[$4->id] = $4->symbolType;
        if (currentStructType->isUnion) {
            if ($4->symbolType->size > currentStructType->size) {
                currentStructType->size = $4->symbolType->size;
            }
            currentStructType->unionSizeTable[$4->id] = $4->symbolType->size;
        } else {
            currentStructType->structOffsetTable[$4->id] = currentStructType->size;
            currentStructType->size += $4->symbolType->size;
        }
    }
    ;

struct_declarator
    : pointer struct_direct_declarator {
        $$ = $2;
    }
    | struct_direct_declarator {
        $$ = $1;
    }
    ;

struct_direct_declarator
    : IDENTIFIER {
        $1->symbolType = currentType;
        $$ = $1;
        currentSymbol = $1;
    }
    | struct_direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET {
        // Same logic as direct_declarator for multidimensional arrays
        Type* ultimateBase = $1->symbolType;
        while (ultimateBase != nullptr && ultimateBase->isArray) {
            ultimateBase = ultimateBase->baseType;
        }
        
        Type* newArrayType = new Type();
        newArrayType->isPrimitive = false;
        newArrayType->isArray = true;
        newArrayType->width = $3;
        newArrayType->baseType = ultimateBase;
        newArrayType->size = newArrayType->width * ultimateBase->size;
        typeSet.insert(newArrayType);
        
        if ($1->symbolType->isArray) {
            Type* innermost = $1->symbolType;
            while (innermost->baseType != nullptr && innermost->baseType->isArray) {
                innermost = innermost->baseType;
            }
            innermost->baseType = newArrayType;
            
            // Fix sizes recursively
            std::function<void(Type*)> fixSizes = [&](Type* t) {
                if (t == nullptr || !t->isArray) return;
                if (t->baseType != nullptr && t->baseType->isArray) {
                    fixSizes(t->baseType);
                }
                if (t->baseType != nullptr) {
                    t->size = t->width * t->baseType->size;
                }
            };
            fixSizes($1->symbolType);
            
            $$ = $1;
        } else {
            $1->symbolType = newArrayType;
            $$ = $1;
        }
    }
    ;

enum_specifier
    : KEYWORD_ENUM IDENTIFIER LEFT_BRACE {
        currentEnumValue = 0; 
        if (currentTable->structs.find($2->id) != currentTable->structs.end()) {
            Type* existingType = currentTable->structs[$2->id];
            if (existingType->isEnum && existingType->isDefined) {
                yyerror(("Redefinition of enum: " + string($2->id)).c_str());
                parse_errors++;
            }
        }
        Type* enumType = new Type();
        enumType->isPrimitive = true;
        enumType->primitiveType = INT_T;
        enumType->isEnum = true;
        enumType->enumTag = $2->id;
        enumType->isDefined = false;
        enumType->size = 4;
        typeSet.insert(enumType);
        
        currentType = enumType;
        currentTable->structs[$2->id] = enumType; 
    }
    enumerator_list RIGHT_BRACE {
        currentType->isDefined = true;
    }
    | KEYWORD_ENUM LEFT_BRACE {
        currentEnumValue = 0;
        Type* enumType = new Type();
        enumType->isPrimitive = true;
        enumType->primitiveType = INT_T;
        enumType->isEnum = true;
        enumType->enumTag = "";  
        enumType->isDefined = false;
        enumType->size = 4;
        typeSet.insert(enumType);
        
        currentType = enumType;
    } 
    enumerator_list RIGHT_BRACE {
        currentType->isDefined = true;
    }
    | KEYWORD_ENUM IDENTIFIER {
        if (currentTable->findStruct($2->id)) {
            Type* existingType = currentTable->findStruct($2->id);
            if (!existingType->isEnum) {
                yyerror(("'" + string($2->id) + "' is not an enum").c_str());
                parse_errors++;
            }
            currentType = existingType;
        } else {
            Type* enumType = new Type();
            enumType->isPrimitive = true;
            enumType->primitiveType = INT_T;
            enumType->isEnum = true;
            enumType->enumTag = $2->id;
            enumType->isDefined = false;
            enumType->size = 4;
            typeSet.insert(enumType);
            
            currentType = enumType;
            currentTable->structs[$2->id] = enumType;
        }
    }
    ;

enumerator_list
	: enumerator
	| enumerator_list COMMA enumerator
	;

enumerator
    : IDENTIFIER {
        if (currentTable->findForRedeclaration($1->id)) {
            yyerror(("Redefinition of enumerator: " + string($1->id)).c_str());
            parse_errors++;
        }
        Symbol* enumConst = currentTable->findAndAdd($1->id);
        Type* intType = new Type();
        intType->isPrimitive = true;
        intType->primitiveType = INT_T;
        intType->size = 4;
        typeSet.insert(intType);
        enumConst->symbolType = intType;
        enumConst->isEnumConstant = true;
        enumConst->enumValue = currentEnumValue;
        if (currentTable == globalTable) enumConst->initialValue = to_string(enumConst->enumValue);
        intermediateCode.push_back(Code(enumConst->id, to_string(currentEnumValue)));
        currentEnumValue++; 
    }
    | IDENTIFIER ASSIGNMENT_OP NUMBER_INT {
        int explicitValue = $3;
        if (currentTable->findForRedeclaration($1->id)) {
            yyerror(("Redefinition of enumerator: " + string($1->id)).c_str());
            parse_errors++;
        }
        Symbol* enumConst = currentTable->findAndAdd($1->id);
        Type* intType = new Type();
        intType->isPrimitive = true;
        intType->primitiveType = INT_T;
        intType->size = 4;
        typeSet.insert(intType);
        
        enumConst->symbolType = intType;
        enumConst->isEnumConstant = true;
        enumConst->enumValue = explicitValue;
        if (currentTable == globalTable) enumConst->initialValue = to_string(enumConst->enumValue);
        intermediateCode.push_back(Code(enumConst->id, to_string(explicitValue)));
        currentEnumValue = explicitValue + 1; 
    }
    ;

reference
    : BITWISE_AND_OP {
        // Cannot create reference to reference - collapse it
        if (currentType->isReference) {
            // Already a reference(T& & becomes T&)
        } else {
            Type* temp = new Type();
            temp->isPrimitive = false;
            temp->baseType = currentType;
            temp->isReference = true;
            temp->size = 8;  // References are implemented as pointers
            currentType = temp;
            typeSet.insert(currentType);
        }
    }
    | BITWISE_AND_OP reference {
        // No action needed, reference collapsing handled in base case
    }
    ;
declarator
	: pointer direct_declarator {
        $$ = $2;
    }
    | reference direct_declarator {
        $$ = $2;
    }
    | direct_declarator {
        $$ = $1;
    }
	;

change_table
    : %empty {
        SymbolTable* temp;
        if (currentSymbol->nestedTable == nullptr) {
            char table_name[100];
            snprintf(table_name, sizeof(table_name), "%s_t", 
                     currentSymbol->id.c_str());
            temp = new SymbolTable(table_name);
            noOfSymbolTables++;
            temp->parent = currentTable;
            currentSymbol->nestedTable = temp;
            currentTable->childScopes.push_back(temp);
        } else {
            temp = currentSymbol->nestedTable;
        }

        
        switchTable(currentSymbol->nestedTable);
    }
    ;

direct_declarator
    : IDENTIFIER {
        // Check for redeclaration in current scope only
        if (currentTable->findForRedeclaration($1->id)) {
            yyerror(("Redefinition of variable: " + string($1->id)).c_str());
            parse_errors++;
            $1 = currentTable->findAndAdd($1->id);
        } else {
            $1 = currentTable->findAndAdd($1->id);
        }
        // Check for undefined struct/class types
        if (currentType->isStruct && !currentType->isDefined) {
            yyerror(("Use of undefined struct type for variable: " + string($1->id)).c_str());
            parse_errors++;
        }
        if (currentType->isClass && !currentType->isDefined) {
            yyerror(("Use of undefined class type for variable: " + string($1->id)).c_str());
            parse_errors++;
        }
        $1->symbolType = currentType;
        if (isStatic) {
            $1->isStatic = true;
            isStatic = 0;
        }
        // Generate code for class object instantiation
        if (currentType->isClass && currentType->isDefined) {
            // intermediateCode.push_back(Code($1->id, "allocate", to_string(currentType->size)));
        }
        $$ = $1;
        currentSymbol = $1;
    }
    | LEFT_PAREN declarator RIGHT_PAREN {
        $$ = $2;
    }
    | direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET {
        if ($1->symbolType->isReference) {
            yyerror("Cannot create array of references");
            parse_errors++;
        }
        
        // For multidimensional arrays in C: int arr[2][3] means array of 2 arrays of 3 ints
        // Grammar processes [2] first, then [3] (bottom-up parsing)
        // We need to insert new dimensions at the innermost level
        
        // Find the ultimate base type (non-array)
        Type* ultimateBase = $1->symbolType;
        while (ultimateBase != nullptr && ultimateBase->isArray) {
            ultimateBase = ultimateBase->baseType;
        }
        
        // Create new array type with ultimate base
        Type* newArrayType = new Type();
        newArrayType->isPrimitive = false;
        newArrayType->isArray = true;
        newArrayType->width = $3;
        newArrayType->baseType = ultimateBase;
        newArrayType->size = newArrayType->width * ultimateBase->size;
        typeSet.insert(newArrayType);
        
        // If there were existing array dimensions, update their base
        if ($1->symbolType->isArray) {
            // Find the innermost array and update its base to point to our new array
            Type* innermost = $1->symbolType;
            while (innermost->baseType != nullptr && innermost->baseType->isArray) {
                innermost = innermost->baseType;
            }
            innermost->baseType = newArrayType;
            
            // Recursively recalculate sizes from innermost to outermost
            // Helper lambda to fix sizes
            std::function<void(Type*)> fixSizes = [&](Type* t) {
                if (t == nullptr || !t->isArray) return;
                if (t->baseType != nullptr && t->baseType->isArray) {
                    fixSizes(t->baseType);
                }
                if (t->baseType != nullptr) {
                    t->size = t->width * t->baseType->size;
                }
            };
            fixSizes($1->symbolType);
            
            $$ = $1;  // Keep root
        } else {
            // First dimension
            $1->symbolType = newArrayType;
            $$ = $1;
        }
    }
    | direct_declarator LEFT_BRACKET RIGHT_BRACKET {
        if ($1->symbolType->isReference) {
            yyerror("Cannot create array of references");
            parse_errors++;
        }
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = $1->symbolType;
        temp->isArray = true;
        temp->width = -1;  // Mark as "size to be inferred"
        temp->size = -1;   
        $1->symbolType = temp;
        typeSet.insert(temp);
        $$ = $1;
    }
    | direct_declarator LEFT_PAREN change_table parameter_type_list RIGHT_PAREN {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = $1->symbolType;
        temp->isFunction = true;
        temp->isDefined = false;
        temp->argTypes = *($4);
        temp->fixedParamCount = $4->size();  
        temp->isVariadic = false;            
        temp->size = 1;
        $1->symbolType = temp;
        typeSet.insert($1->symbolType);
        for (auto* sym : currentTable->table) {
            $1->arguments.push_back(sym);
        }
        switchTable(currentTable->parent);
        $$ = $1;
        currentSymbol = $$;
    }
    | direct_declarator LEFT_PAREN change_table parameter_list COMMA ELLIPSIS RIGHT_PAREN {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = $1->symbolType;
        temp->isFunction = true;
        temp->isDefined = false;
        temp->argTypes = *($4);
        temp->fixedParamCount = $4->size();  
        temp->isVariadic = true;            
        temp->size = 1;
        $1->symbolType = temp;
        typeSet.insert($1->symbolType);

        switchTable(currentTable->parent);
        $$ = $1;
        currentSymbol = $$;
    }
    | direct_declarator LEFT_PAREN change_table RIGHT_PAREN {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = $1->symbolType;
        temp->isFunction = true;
        temp->isDefined = false;
        temp->fixedParamCount = 0;
        temp->isVariadic = false;
        temp->size = 1;
        $1->symbolType = temp;
        typeSet.insert($1->symbolType);

        switchTable(currentTable->parent);
        $$ = $1;
        currentSymbol = $$;
    }
    ;


pointer
	: MULTIPLY_OP { 
        if (currentType->isReference) {
            yyerror("Cannot create pointer to reference");
            parse_errors++;
        }
        
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        temp->size = 8;
        currentType = temp;
        typeSet.insert(currentType);
    }
	| MULTIPLY_OP pointer {
        Type* temp = new Type();
        temp->isPrimitive = false;
        temp->baseType = currentType;
        temp->isPointer = true;
        temp->size = 8;
        currentType = temp;
        typeSet.insert(currentType);
    }
	;

parameter_type_list
    : parameter_list{
        $$ = $1;
    }
    | parameter_list COMMA ELLIPSIS{
        $$ = $1;
    }
    ;

parameter_list
    : parameter_declaration {
        vector<Type*>* temp = new vector<Type*>();
        temp->push_back($1->symbolType);
        $$ = temp;
    }
    | parameter_list COMMA {
        currentType = baseType;
    } parameter_declaration {
        vector<Type*>* temp = $1;
        temp->push_back($4->symbolType);
        $$ = temp;
    }
    ;

parameter_declaration
    : declaration_specifiers declarator {
        $$ = $2;
        if ($2->symbolType->isReference) {

        }
    }
    | declaration_specifiers
    ;

type_name
	: specifier_qualifier_list
	| specifier_qualifier_list abstract_declarator
	;

abstract_declarator
	: pointer
	| direct_abstract_declarator
	| pointer direct_abstract_declarator
	;

direct_abstract_declarator
	: LEFT_PAREN abstract_declarator RIGHT_PAREN
	| LEFT_BRACKET RIGHT_BRACKET
	| LEFT_BRACKET constant_expression RIGHT_BRACKET
	| direct_abstract_declarator LEFT_BRACKET RIGHT_BRACKET
	| direct_abstract_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET
	| LEFT_PAREN RIGHT_PAREN
	| LEFT_PAREN parameter_type_list RIGHT_PAREN
	| direct_abstract_declarator LEFT_PAREN RIGHT_PAREN
	| direct_abstract_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN
	;

initializer
    : assignment_expression {
        $$ = new Initializer();
        $$->isList = false;
        $$->singleExpr = $1;
    }
    | LEFT_BRACE initializer_list RIGHT_BRACE {
        $$ = $2; 
        $$->isList = true;
    }
    | LEFT_BRACE initializer_list COMMA RIGHT_BRACE {
        $$ = $2;
        $$->isList = true;
    }
    ;

initializer_list
    : initializer {
        Initializer* init = new Initializer();
        init->isList = true;
        init->initList = new vector<Initializer*>();
        init->initList->push_back($1);
        $$ = init;
    }
    | initializer_list COMMA initializer {
        $$ = $1;
        $$->initList->push_back($3);
    }
    ;

statement
	: labeled_statement {$$ = $1;}
	| compound_statement {$$ = $1;}
	| expression_statement {
        $$ = new Statement();
        $$->nextList = $1->nextList;
    }
	| selection_statement {$$ = $1;}
	| iteration_statement {$$ = $1;}
	| jump_statement {$$ = $1;}
    | error SEMICOLON {$$ = new Statement(); yyclearin; yyerrok;}
	;

labeled_statement
    : IDENTIFIER COLON M statement {
        SymbolTable* funcScope = findFunctionScope(currentTable);
        
        if (funcScope == nullptr) {
            yyerror("Label outside of function scope");
            parse_errors++;
        } else {
            if (funcScope->labels.find($1->id) != funcScope->labels.end()) {
                yyerror(("Redefinition of label: " + $1->id).c_str());
                parse_errors++;
            } else {
                funcScope->labels[$1->id] = $3;
            }
        }
        
        $$ = new Statement();
        $$->nextList = $4->nextList;
    }
    | case_statement { $$ = $1; }
    ;

def
    : %empty { pendingDefaultCaseIndex = intermediateCode.size(); }

case_statement
    : KEYWORD_CASE case_expression COLON M statement {
        $$ = new Statement();
        $$->nextList = $5->nextList;
        $$->breakList = $5->breakList;
    }
	| KEYWORD_DEFAULT def COLON statement {
        $$ = new Statement();
        $$->nextList = $4->nextList;
        $$->breakList = $4->breakList;
    }
	;

case_expression
    : NUMBER_INT {
        pendingCaseLabels.emplace_back(intermediateCode.size(), to_string($1));
    }
    | CHAR_LITERAL {
        pendingCaseLabels.emplace_back(intermediateCode.size(), $1);
    }
    ;

block_item_list_optional
    : %empty { $$ = new Statement(); intermediateCode.push_back(Code("", "", "nop")); }
    | block_item_list { $$ = $1; intermediateCode.push_back(Code("", "", "nop")); }
    ;

block_item_list
    : block_item { $$ = $1; backpatch($1->nextList, intermediateCode.size()); }
    | block_item_list M block_item {
        $$ = $3;
        $$->breakList = merge($1->breakList, $3->breakList);
        $$->continueList = merge($1->continueList, $3->continueList);
        $$->nextList = $3->nextList;
        backpatch($3->nextList, intermediateCode.size());
    }
    ;

block_item
    : declaration { $$ = new Statement(); }
    | statement { $$ = $1; }
    | error RIGHT_BRACE { $$ = new Statement(); yyclearin; yyerrok; }
    ;

function_compound_statement
    : LEFT_BRACE block_item_list_optional RIGHT_BRACE {
        $$ = $2;
    }
    ;

compound_statement
    : LEFT_BRACE push_scope block_item_list_optional RIGHT_BRACE pop_scope {
        $$ = $3;
    }
    ;

push_scope
    : %empty {
        char scope_name[100];
        snprintf(scope_name, sizeof(scope_name), "Block_%d", noOfSymbolTables++);
        
        SymbolTable* newScope = new SymbolTable(scope_name);
        newScope->parent = currentTable;
        
        currentTable->childScopes.push_back(newScope);
        
        switchTable(newScope);
    }
    ;

pop_scope
    : %empty {
        if (currentTable->parent != nullptr) {
            switchTable(currentTable->parent);
        }
    }
    ;

declaration_list
	: declaration
	| declaration_list declaration
	;

expression_statement
	: SEMICOLON { $$ = new Expression(); }
	| expression SEMICOLON { $$ = $1; }
	;

N
    : %empty {
        $$ = new Statement();
        list<int> temp = list<int>(1, intermediateCode.size());
        $$->nextList = temp;
        intermediateCode.push_back(Code("", "", "goto"));
    }
    ;

selection_statement
	: KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN M statement N %prec THEN {
        if (!($3->isBool)) {
            yyerror("Condition in if statement must be boolean.");
            parse_errors++;
        }
        
        $$ = new Statement();
        backpatch($3->trueList, $5);
        $$->nextList = merge($6->nextList, merge($3->falseList, $7->nextList));
        $$->breakList = $6->breakList;
        $$->continueList = $6->continueList;
    }
	| KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN M statement N KEYWORD_ELSE M statement {
        if (!($3->isBool)) {
            yyerror("Condition in if statement must be boolean.");
            parse_errors++;
        }

        $$ = new Statement();
        backpatch($3->trueList, $5);
        backpatch($3->falseList, $9);
        $$->nextList = merge($6->nextList, merge($10->nextList, $7->nextList));
        $$->breakList = merge($6->breakList, $10->breakList);
        $$->continueList = merge($6->continueList, $10->continueList);
    }
	| KEYWORD_SWITCH N LEFT_PAREN expression RIGHT_PAREN { switchDepth++; } statement N {
        if (!($4->type->isInt())) {
            yyerror("Condition in switch statement must be of integer or char type.");
            parse_errors++;
        }

        $$ = $7;

        backpatch($2->nextList, intermediateCode.size());

        for (auto& [index, symbol] : pendingCaseLabels) {
            intermediateCode.push_back(Code(to_string(index), $4->place->id, "==", symbol));
        }
        pendingCaseLabels.clear();

        if (pendingDefaultCaseIndex != -1) {
            intermediateCode.push_back(Code(to_string(pendingDefaultCaseIndex), "", "goto"));
        }
        pendingDefaultCaseIndex = -1;

        backpatch($7->nextList, intermediateCode.size());
        backpatch($7->breakList, intermediateCode.size());
        backpatch($8->nextList, intermediateCode.size());

        switchDepth--;
    }
	;

case_statement_list
    : case_statement {
        $$ = $1;
    }
    | case_statement_list case_statement {
        $$ = new Statement();
        $$->nextList = merge($1->nextList, $2->nextList);
        $$->breakList = merge($1->breakList, $2->breakList);
        $$->continueList = merge($1->continueList, $2->continueList);
    }
    ;

expression_semicolon
    : expression SEMICOLON { $$ = $1; }
    ;

iteration_statement
	: KEYWORD_WHILE LEFT_PAREN M expression RIGHT_PAREN M { loopDepth++; } statement {
        if (!($4->isBool)) {
            yyerror("Condition in while statement must be boolean.");
            parse_errors++;
        }

        $$ = new Statement();
        backpatch($8->nextList, $3);
        backpatch($4->trueList, $6);
        intermediateCode.push_back(Code(to_string($3), "", "goto"));
        $$->nextList = merge($4->falseList, $8->breakList);
        backpatch($8->continueList, $3);
        loopDepth--;
    }
    | KEYWORD_UNTIL LEFT_PAREN M expression RIGHT_PAREN M { loopDepth++; } statement {
        if (!($4->isBool)) {
            yyerror("Condition in until statement must be boolean.");
            parse_errors++;
        }

        $$ = new Statement();
        backpatch($8->nextList, $3);
        backpatch($4->falseList, $6);
        intermediateCode.push_back(Code(to_string($3), "", "goto"));
        $$->nextList = merge($4->trueList, $8->breakList);
        backpatch($8->continueList, $3);
        loopDepth--;
    }
	| KEYWORD_DO M { loopDepth++; } statement M KEYWORD_WHILE LEFT_PAREN expression RIGHT_PAREN SEMICOLON {
        if (!($8->isBool)) {
            yyerror("Condition in do while statement must be boolean.");
            parse_errors++;
        }

        $$ = new Statement();

        backpatch($8->trueList, $2);
        backpatch($4->nextList, $5);
        $$->nextList = merge($8->falseList, $4->breakList);
        backpatch($4->continueList, $5);
        loopDepth--;
    }
	| KEYWORD_FOR LEFT_PAREN expression_statement M expression_semicolon RIGHT_PAREN M { loopDepth++; } statement {
        if (!($5->isBool)) {
            yyerror("Condition in for statement must be boolean.");
            parse_errors++;
        }

        intermediateCode.push_back(Code(to_string($4), "", "goto"));

        $$ = new Statement();

        backpatch($5->trueList, $7);
        backpatch($9->nextList, $4);
        $$->nextList = merge($5->falseList, $9->breakList);
        backpatch($9->continueList, $4);
        loopDepth--;
    }
	| KEYWORD_FOR LEFT_PAREN expression_statement M expression_semicolon M expression N RIGHT_PAREN M { loopDepth++; } statement {
        if (!($5->isBool)) {
            yyerror("Condition in for statement must be boolean.");
            parse_errors++;
        }

        intermediateCode.push_back(Code(to_string($6), "", "goto"));

        $$ = new Statement();

        backpatch($5->trueList, $10);
        backpatch($8->nextList, $4);
        backpatch($12->nextList, $6);
        $$->nextList = merge($12->breakList, $5->falseList);
        backpatch($12->continueList, $6);
        loopDepth--;
    }
	;

jump_statement
    : KEYWORD_GOTO IDENTIFIER SEMICOLON {
        SymbolTable* funcScope = findFunctionScope(currentTable);
        
        if (funcScope == nullptr) {
            yyerror("Goto statement outside of function scope");
            parse_errors++;
            $$ = new Statement();
        } else {
            funcScope->gotos[$2->id] = intermediateCode.size();
            intermediateCode.push_back(Code("", "", "goto"));
            $$ = new Statement();
        }
    }
    | KEYWORD_CONTINUE SEMICOLON {
        if (loopDepth == 0) {
            yyerror("Continue statement not within a loop");
            parse_errors++;
        }
        $$ = new Statement();
        list<int> temp = list<int>(1, intermediateCode.size());
        $$->continueList = temp;
        intermediateCode.push_back(Code("", "", "goto"));
    }
    | KEYWORD_BREAK SEMICOLON {
        if (loopDepth == 0 && switchDepth == 0) {
            yyerror("Break statement not within a loop or switch");
            parse_errors++;
        }
        $$ = new Statement();
        list<int> temp = list<int>(1, intermediateCode.size());
        $$->breakList = temp;
        intermediateCode.push_back(Code("", "", "goto"));
    }
    | KEYWORD_RETURN SEMICOLON {
        $$ = new Statement();
        intermediateCode.push_back(Code("", "", "return"));
        SymbolTable* funcScope = findFunctionScope(currentTable);
        
        if (funcScope == nullptr) {
            yyerror("Return statement outside of function");
            parse_errors++;
        } else {
            Symbol* funcSym = getFunctionSymbol(funcScope);
            
            if (funcSym == nullptr) {
                yyerror("Cannot determine function for return statement");
                parse_errors++;
            } else if (funcSym->symbolType == nullptr || funcSym->symbolType->baseType == nullptr) {
                yyerror("Function has invalid type information");
                parse_errors++;
            } else {
                Type* returnType = funcSym->symbolType->baseType;
                if (!(returnType->isPrimitive && returnType->primitiveType == VOID_T)) {
                    yyerror("Cannot return empty value in non-void function.");
                    parse_errors++;
                }
            }
        }
    }
    | KEYWORD_RETURN expression SEMICOLON {
        $$ = new Statement();
        intermediateCode.push_back(Code($2->place->id, "", "return"));
        SymbolTable* funcScope = findFunctionScope(currentTable);
        
        if (funcScope == nullptr) {
            yyerror("Return statement outside of function");
            parse_errors++;
        } else {
            Symbol* funcSym = getFunctionSymbol(funcScope);
            
            if (funcSym == nullptr) {
                yyerror("Cannot determine function for return statement");
                parse_errors++;
            } else if (funcSym->symbolType == nullptr || funcSym->symbolType->baseType == nullptr) {
                yyerror("Function has invalid type information");
                parse_errors++;
            } else {
                Type* returnType = funcSym->symbolType->baseType;
                if ($2->type == nullptr) {
                    yyerror("Return expression has no type");
                    parse_errors++;
                } else if (!(*returnType == *($2->type))) {
                    yyerror(("Cannot return value of different type in function. Expected: " 
                            + typeToString(returnType) 
                            + ", Got: " 
                            + typeToString($2->type)).c_str());
                    parse_errors++;
                }
            }
        }
    }
    ;

translation_unit
	: declaration_list function_definition_list
    | declaration_list
    | function_definition_list
	;

declaration_list_optional
    : %empty
    | declaration_list
    ;

function_definition_list_optional
    : %empty
    | function_definition_list
    ;

function_definition_list
    : function_definition
    | function_definition_list function_definition
    ;

add_function_label
    : %empty {
        string functionLabel = currentSymbol->id;
        // If this is a method (has className), use scope resolution operator
        if (currentSymbol->isMethod && !currentSymbol->className.empty()) {
            functionLabel = currentSymbol->className + "__" + currentSymbol->id;
        }
        intermediateCode.push_back(Code(functionLabel, "", "label", ""));
    }
    ;

function_definition
    : declaration_specifiers declarator declaration_list add_function_label change_table function_compound_statement {
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }

        switchTable(currentTable->parent);
    }
    | declaration_specifiers declarator add_function_label change_table function_compound_statement {
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }

        switchTable(currentTable->parent);
    }
    | declarator declaration_list add_function_label change_table function_compound_statement {
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }

        switchTable(currentTable->parent);
    }
    | declarator add_function_label change_table function_compound_statement {
        for (auto it = currentTable->gotos.begin(); it != currentTable->gotos.end(); it++) {
            if (currentTable->labels.find(it->first) == currentTable->labels.end()) {
                yyerror(("Undefined label: " + it->first).c_str());
                parse_errors++;
            } else {
                intermediateCode[it->second].res = to_string(currentTable->labels[it->first]);
            }
        }

        switchTable(currentTable->parent);
    }
    ;

%%

/* ===== Helpers & driver ===== */
void flattenInitializer(Initializer* init, vector<Expression*>& flatList) {
    if (init == nullptr) return;
    
    if (!init->isList) {
        if (init->singleExpr != nullptr) {
            flatList.push_back(init->singleExpr);
        }
    } else {
        if (init->initList != nullptr) {
            for (Initializer* subInit : *(init->initList)) {
                flattenInitializer(subInit, flatList);
            }
        }
    }
}

int calculateTotalArraySize(Type* arrayType) {
    if (arrayType == nullptr || !arrayType->isArray) {
        return 1;
    }
    
    int size = arrayType->width;
    Type* baseType = arrayType->baseType;
    
    // If the base type is also an array, multiply dimensions
    while (baseType != nullptr && baseType->isArray) {
        size *= baseType->width;
        baseType = baseType->baseType;
    }
    
    return size;
}

Type* getUltimateBaseType(Type* arrayType) {
    Type* base = arrayType;
    while (base != nullptr && base->isArray) {
        base = base->baseType;
    }
    return base;
}

void handleArrayInitialization(Symbol* array, Initializer* init) {
    if (array == nullptr || array->symbolType == nullptr) {
        yyerror("Invalid array in initialization");
        parse_errors++;
        return;
    }
    
    if (!array->symbolType->isArray) {
        yyerror("Initializer list can only be used for arrays");
        parse_errors++;
        return;
    }
    
    if (init == nullptr) {
        yyerror("Invalid initializer");
        parse_errors++;
        return;
    }
    
    vector<Expression*> flatInitializers;
    flattenInitializer(init, flatInitializers);
    int totalSize = calculateTotalArraySize(array->symbolType);
    int initCount = flatInitializers.size();
    Type* elemType = getUltimateBaseType(array->symbolType);
    
    if (elemType == nullptr) {
        yyerror("Array has no element type");
        parse_errors++;
        return;
    }
    if (initCount > totalSize) {
        yyerror(("Too many initializers for array '" 
                + array->id 
                + "'. Array size: " 
                + to_string(totalSize) 
                + ", Initializers: " 
                + to_string(initCount)).c_str());
        parse_errors++;
        return;
    }
    for (int i = 0; i < initCount; i++) {
        Expression* elemExpr = flatInitializers[i];
        
        if (elemExpr == nullptr || elemExpr->type == nullptr) {
            yyerror(("Invalid initializer at position " + to_string(i)).c_str());
            parse_errors++;
            continue;
        }
        
        if (!(*elemType == *(elemExpr->type))) {
            yyerror(("Type mismatch in array initializer at position " 
                    + to_string(i) 
                    + ". Expected: " 
                    + typeToString(elemType) 
                    + ", Got: " 
                    + typeToString(elemExpr->type)).c_str());
            parse_errors++;
            continue;
        }
    }
    Type* intType = new Type();
    intType->isPrimitive = true;
    intType->primitiveType = INT_T;
    intType->size = 4;
    for (int i = 0; i < initCount; i++) {
        Expression* elemExpr = flatInitializers[i];
        
        // Calculate linear offset: i * element_size
        Symbol* indexTemp = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(indexTemp->id, to_string(i)));
        
        Symbol* offsetTemp = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(offsetTemp->id, indexTemp->id, "*", 
                                       to_string(elemType->size)));
        
        Symbol* addrTemp = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(addrTemp->id, array->id, "+", 
                                       offsetTemp->id));
        
        string targetAddr = "*" + addrTemp->id;
        intermediateCode.push_back(Code(targetAddr, elemExpr->place->id));
    }
    for (int i = initCount; i < totalSize; i++) {
        Symbol* indexTemp = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(indexTemp->id, to_string(i)));
        
        Symbol* offsetTemp = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(offsetTemp->id, indexTemp->id, "*", 
                                       to_string(elemType->size)));
        
        Symbol* addrTemp = currentTable->generateTemp(intType, "");
        intermediateCode.push_back(Code(addrTemp->id, array->id, "+", 
                                       offsetTemp->id));
        
        Symbol* zeroTemp = currentTable->generateTemp(elemType, "");
        if (elemType->isFloat()) {
            intermediateCode.push_back(Code(zeroTemp->id, "0.0"));
        } else {
            intermediateCode.push_back(Code(zeroTemp->id, "0"));
        }
        
        string targetAddr = "*" + addrTemp->id;
        intermediateCode.push_back(Code(targetAddr, zeroTemp->id));
    }
}

SymbolTable* findFunctionScope(SymbolTable* current) {
    if (current == nullptr) return nullptr;
    
    SymbolTable* temp = current;
    while (temp != nullptr) {
        if (temp->parent != nullptr) {
            if (temp->parent->id == "Global") {
                return temp;
            }
            if (temp->parent->isClassScope) {
                return temp;
            }
        }
        if (temp->id == "Global") {
            return nullptr;
        }
        
        temp = temp->parent;
    }
    
    return nullptr;
}

// Helper to get function/method symbol from scope
Symbol* getFunctionSymbol(SymbolTable* funcScope) {
    if (funcScope == nullptr || funcScope->id.length() < 3) {
        return nullptr;
    }

    string funcName = funcScope->id;
    if (funcName.length() >= 2 && funcName.substr(funcName.length() - 2) == "_t") {
        funcName = funcName.substr(0, funcName.length() - 2);
    }
    if (funcScope->parent) {
        Symbol* sym = funcScope->parent->lookup(funcName);
        if (sym) return sym;
    }
    return globalTable->lookup(funcName);
}

bool areTypesCompatible(Type* t1, Type* t2) {
    if (t1 == nullptr || t2 == nullptr) return false;
    if (*t1 == *t2) return true;
    if (checkPointerArray(t1, t2) || checkPointerArray(t2, t1)) return true;
    
    return false;
}

void yyerror(const char *message) {
    fprintf(error_file, "Error at line %d: %s\n", yylineno, message);
}

void initializeLibraryFunctions(SymbolTable* globalTable) {
    Type* intType = new Type();
    intType->isPrimitive = true;
    intType->primitiveType = INT_T;
    intType->size = 4;
    
    Type* charType = new Type();
    charType->isPrimitive = true;
    charType->primitiveType = CHAR_T;
    charType->size = 1;
    
    Type* floatType = new Type();
    floatType->isPrimitive = true;
    floatType->primitiveType = FLOAT_T;
    floatType->size = 4;
    
    Type* voidType = new Type();
    voidType->isPrimitive = true;
    voidType->primitiveType = VOID_T;
    voidType->size = 0;
    
    Type* charPtrType = new Type();
    charPtrType->isPrimitive = false;
    charPtrType->isPointer = true;
    charPtrType->baseType = charType;
    charPtrType->size = 8;
    
    Type* voidPtrType = new Type();
    voidPtrType->isPrimitive = false;
    voidPtrType->isPointer = true;
    voidPtrType->baseType = voidType;
    voidPtrType->size = 8;
    
    typeSet.insert(intType);
    typeSet.insert(charType);
    typeSet.insert(floatType);
    typeSet.insert(voidType);
    typeSet.insert(charPtrType);
    typeSet.insert(voidPtrType);
    
    //PRINTF: int printf(char* format, ...)
    Symbol* printfSym = globalTable->findAndAdd("printf");
    Type* printfType = new Type();
    printfType->isPrimitive = false;
    printfType->isFunction = true;
    printfType->isDefined = true;
    printfType->baseType = intType;
    printfType->argTypes.push_back(charPtrType);  
    printfType->fixedParamCount = 1;              
    printfType->isVariadic = true;                
    printfType->size = 1;
    printfSym->symbolType = printfType;
    printfSym->isBuiltin = true;
    typeSet.insert(printfType);
    
    //SCANF: int scanf(char* format, ...)
    Symbol* scanfSym = globalTable->findAndAdd("scanf");
    Type* scanfType = new Type();
    scanfType->isPrimitive = false;
    scanfType->isFunction = true;
    scanfType->isDefined = true;
    scanfType->baseType = intType;
    scanfType->argTypes.push_back(charPtrType);
    scanfType->fixedParamCount = 1;
    scanfType->isVariadic = true;
    scanfType->size = 1;
    scanfSym->symbolType = scanfType;
    scanfSym->isBuiltin = true;
    typeSet.insert(scanfType);
    
    //FPRINTF: int fprintf(FILE* stream, char* format, ...)
    Symbol* fprintfSym = globalTable->findAndAdd("fprintf");
    Type* fprintfType = new Type();
    fprintfType->isPrimitive = false;
    fprintfType->isFunction = true;
    fprintfType->isDefined = true;
    fprintfType->baseType = intType;
    fprintfType->argTypes.push_back(voidPtrType);  
    fprintfType->argTypes.push_back(charPtrType);  
    fprintfType->fixedParamCount = 2;              
    fprintfType->isVariadic = true;
    fprintfType->size = 1;
    fprintfSym->symbolType = fprintfType;
    fprintfSym->isBuiltin = true;
    typeSet.insert(fprintfType);
    
    //FSCANF: int fscanf(FILE* stream, char* format, ...)
    Symbol* fscanfSym = globalTable->findAndAdd("fscanf");
    Type* fscanfType = new Type();
    fscanfType->isPrimitive = false;
    fscanfType->isFunction = true;
    fscanfType->isDefined = true;
    fscanfType->baseType = intType;
    fscanfType->argTypes.push_back(voidPtrType);
    fscanfType->argTypes.push_back(charPtrType);
    fscanfType->fixedParamCount = 2;
    fscanfType->isVariadic = true;
    fscanfType->size = 1;
    fscanfSym->symbolType = fscanfType;
    fscanfSym->isBuiltin = true;
    typeSet.insert(fscanfType);
    
    //FOPEN: FILE* fopen(char* filename, char* mode)
    Symbol* fopenSym = globalTable->findAndAdd("fopen");
    Type* fopenType = new Type();
    fopenType->isPrimitive = false;
    fopenType->isFunction = true;
    fopenType->isDefined = true;
    fopenType->baseType = voidPtrType;
    fopenType->argTypes.push_back(charPtrType);
    fopenType->argTypes.push_back(charPtrType);
    fopenType->fixedParamCount = 2;
    fopenType->isVariadic = false;
    fopenType->size = 1;
    fopenSym->symbolType = fopenType;
    fopenSym->isBuiltin = true;
    typeSet.insert(fopenType);
    
    //FCLOSE: int fclose(FILE* stream)
    Symbol* fcloseSym = globalTable->findAndAdd("fclose");
    Type* fcloseType = new Type();
    fcloseType->isPrimitive = false;
    fcloseType->isFunction = true;
    fcloseType->isDefined = true;
    fcloseType->baseType = intType;
    fcloseType->argTypes.push_back(voidPtrType);
    fcloseType->fixedParamCount = 1;
    fcloseType->isVariadic = false;
    fcloseType->size = 1;
    fcloseSym->symbolType = fcloseType;
    fcloseSym->isBuiltin = true;
    typeSet.insert(fcloseType);
    
    //FGETS: char* fgets(char* str, int n, FILE* stream)
    Symbol* fgetsSym = globalTable->findAndAdd("fgets");
    Type* fgetsType = new Type();
    fgetsType->isPrimitive = false;
    fgetsType->isFunction = true;
    fgetsType->isDefined = true;
    fgetsType->baseType = charPtrType;
    fgetsType->argTypes.push_back(charPtrType);
    fgetsType->argTypes.push_back(intType);
    fgetsType->argTypes.push_back(voidPtrType);
    fgetsType->fixedParamCount = 3;
    fgetsType->isVariadic = false;
    fgetsType->size = 1;
    fgetsSym->symbolType = fgetsType;
    fgetsSym->isBuiltin = true;
    typeSet.insert(fgetsType);
    
    //FPUTS: int fputs(char* str, FILE* stream)
    Symbol* fputsSym = globalTable->findAndAdd("fputs");
    Type* fputsType = new Type();
    fputsType->isPrimitive = false;
    fputsType->isFunction = true;
    fputsType->isDefined = true;
    fputsType->baseType = intType;
    fputsType->argTypes.push_back(charPtrType);
    fputsType->argTypes.push_back(voidPtrType);
    fputsType->fixedParamCount = 2;
    fputsType->isVariadic = false;
    fputsType->size = 1;
    fputsSym->symbolType = fputsType;
    fputsSym->isBuiltin = true;
    typeSet.insert(fputsType);

    // MALLOC: void* malloc(int size)
    Symbol* mallocSym = globalTable->findAndAdd("malloc");
    Type* mallocType = new Type();
    mallocType->isPrimitive = false;
    mallocType->isFunction = true;
    mallocType->isDefined = true;
    mallocType->baseType = voidPtrType;  
    mallocType->argTypes.push_back(intType);  // Takes size as int
    mallocType->fixedParamCount = 1;
    mallocType->isVariadic = false;
    mallocType->size = 1;
    mallocSym->symbolType = mallocType;
    mallocSym->isBuiltin = true;
    typeSet.insert(mallocType);
    
    // CALLOC: void* calloc(int count, int size)
    Symbol* callocSym = globalTable->findAndAdd("calloc");
    Type* callocType = new Type();
    callocType->isPrimitive = false;
    callocType->isFunction = true;
    callocType->isDefined = true;
    callocType->baseType = voidPtrType;
    callocType->argTypes.push_back(intType); 
    callocType->argTypes.push_back(intType);
    callocType->fixedParamCount = 2;
    callocType->isVariadic = false;
    callocType->size = 1;
    callocSym->symbolType = callocType;
    callocSym->isBuiltin = true;
    typeSet.insert(callocType);
    
    // REALLOC: void* realloc(void* ptr, int size)
    Symbol* reallocSym = globalTable->findAndAdd("realloc");
    Type* reallocType = new Type();
    reallocType->isPrimitive = false;
    reallocType->isFunction = true;
    reallocType->isDefined = true;
    reallocType->baseType = voidPtrType;
    reallocType->argTypes.push_back(voidPtrType); 
    reallocType->argTypes.push_back(intType);      // new size
    reallocType->fixedParamCount = 2;
    reallocType->isVariadic = false;
    reallocType->size = 1;
    reallocSym->symbolType = reallocType;
    reallocSym->isBuiltin = true;
    typeSet.insert(reallocType);
    
    // FREE: void free(void* ptr)
    Symbol* freeSym = globalTable->findAndAdd("free");
    Type* freeType = new Type();
    freeType->isPrimitive = false;
    freeType->isFunction = true;
    freeType->isDefined = true;
    freeType->baseType = voidType;  
    freeType->argTypes.push_back(voidPtrType); 
    freeType->fixedParamCount = 1;
    freeType->isVariadic = false;
    freeType->size = 1;
    freeSym->symbolType = freeType;
    freeSym->isBuiltin = true;
    typeSet.insert(freeType);
}

Type* SymbolTable::findClass(const string& name) {

    if (classes.find(name) != classes.end()) {
        return classes[name];
    }
    if (parent != nullptr) {
        return parent->findClass(name);
    }
    return nullptr;
}

bool Type::isMemberAccessible(const string& memberName, SymbolTable* currentScope) {
    if (classMembers.find(memberName) == classMembers.end()) {
        return false;
    }
    
    MemberInfo& member = classMembers[memberName];
    
    if (member.access == PUBLIC) {
        return true;
    }
    
    // Check if we're in the class scope or a derived class
    if (currentScope && currentScope->isClassScope) {
        if (currentScope->currentClassName == className) {
            return true;  // Same class
        }
        if (member.access == PROTECTED) {
            Type* derivedClass = currentScope->findClass(currentScope->currentClassName);
            if (derivedClass) {
                for (const string& base : derivedClass->baseClasses) {
                    if (base == className) {
                        return true;
                    }
                }
            }
        }
    }
    
    return false;
}

void printLambdaInfo(Symbol* lambdaSym, FILE* out) {
    if (!lambdaSym->isLambda) return;
    
    fprintf(out, "  Lambda: %s\n", lambdaSym->lambdaName.c_str());
    fprintf(out, "    Captures %zu variables:\n", lambdaSym->capturedVars.size());
    
    for (size_t i = 0; i < lambdaSym->capturedVars.size(); i++) {
        Symbol* captured = lambdaSym->capturedVars[i];
        bool byRef = lambdaSym->captureByRef[i];
        fprintf(out, "      %s %s (by %s)\n", 
                typeToString(captured->symbolType).c_str(),
                captured->id.c_str(),
                byRef ? "reference" : "value");
    }
    
    if (lambdaSym->symbolType->argTypes.size() > 0) {
        fprintf(out, "    Parameters:\n");
        for (size_t i = 0; i < lambdaSym->symbolType->argTypes.size(); i++) {
            fprintf(out, "      param_%zu: %s\n", 
                    i, 
                    typeToString(lambdaSym->symbolType->argTypes[i]).c_str());
        }
    }
    
    fprintf(out, "    Return type: %s\n", 
            typeToString(lambdaSym->symbolType->baseType).c_str());
}

int main(int argc, char* argv[]) {
    if (argc < 7) {
        printf("Usage: %s <input file> <output file> <error file> <IR file> <lexer output> <asm output>\n", argv[0]);
        return 1;
    }
    
    yyin = fopen(argv[1], "r");
    output_file = fopen(argv[2], "w");
    error_file = fopen(argv[3], "w");
    IR_file = fopen(argv[4], "w");

    if (!yyin || !output_file || !error_file || !IR_file) {
        printf("Error opening files\n");
        return 1;
    }

    globalTable = new SymbolTable("Global");
    currentTable = globalTable;
    currentSymbol = new Symbol("");
    initializeLibraryFunctions(globalTable);
    yyparse();

    printSymbolTable(globalTable, output_file);
    printIntermediateCode(intermediateCode, IR_file);
    generateRISCV(intermediateCode, argv[6]); 
    fclose(yyin);
    fclose(output_file);
    fclose(error_file);
    fclose(IR_file);
    
    return 0;
}
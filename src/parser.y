%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <iostream>
#include "symboltable.hpp"

extern FILE *yyin, *output_file, *error_file;

void yyerror(const char* message);
int parse_errors = 0;

extern int yylex(void);
extern int yyparse(void);

extern Symbol* currentSymbol;
extern SymbolTable* currentTable;
extern SymbolTable* globalTable;
extern int noOfSymbolTables;

bool isStatic = 0;
extern string dataType;
int enumLastVal = 0;

%}

%define parse.error verbose

%code requires {
  #include <vector>
  #include "symboltable.hpp"   /* must provide declarations for Symbol, Type, Expression, ... */
  /* Optionally: using std::vector;  but prefer fully-qualified below */
}

%union {
    int int_value;
    char* string_value;
    Symbol* symbol;
    Type* type;
    Expression* expression;
    Statement* statement;
    Array* array;
    int instr_ind;
    char unary_op;
    vector<Symbol*>* params;
}

%token <symbol> IDENTIFIER
%token <int_value> NUMBER_INT

%token <string_value> CHAR_LITERAL STRING_LITERAL
%token <string_value> ELLIPSIS
%token <string_value> KEYWORD_IF KEYWORD_ELSE KEYWORD_FOR KEYWORD_WHILE KEYWORD_DO KEYWORD_SWITCH
%token <string_value> KEYWORD_CASE KEYWORD_DEFAULT KEYWORD_BREAK KEYWORD_CONTINUE KEYWORD_GOTO KEYWORD_RETURN
%token <string_value> KEYWORD_UNTIL KEYWORD_CLASS KEYWORD_PUBLIC KEYWORD_PRIVATE KEYWORD_PROTECTED
%token <string_value> KEYWORD_NEW KEYWORD_DELETE KEYWORD_MALLOC KEYWORD_CALLOC KEYWORD_REALLOC KEYWORD_FREE
%token <string_value> KEYWORD_ENUM KEYWORD_USING KEYWORD_NAMESPACE KEYWORD_VIRTUAL KEYWORD_OVERRIDE KEYWORD_FINAL
%token <string_value> KEYWORD_LAMBDA KEYWORD_NULLPTR KEYWORD_NULL KEYWORD_TRUE KEYWORD_FALSE
%token <string_value> KEYWORD_STATIC KEYWORD_EXTERN KEYWORD_STRUCT KEYWORD_UNION
%token <string_value> KEYWORD_TYPEDEF KEYWORD_SIZEOF KEYWORD_AUTO KEYWORD_REGISTER

%token <string_value> TYPE_INT TYPE_CHAR TYPE_BOOL TYPE_SHORT TYPE_LONG TYPE_FLOAT TYPE_DOUBLE TYPE_VOID TYPE_UNSIGNED

%token <string_value> NUMBER_HEX NUMBER_OCT NUMBER_FLOAT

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

%type <unary_op> unary_operator
%type <params> argument_expression_list
%type <expression> expression primary_expression multiplicative_expression additive_expression shift_expression relational_expression
%type <expression> equality_expression and_expression exclusive_or_expression inclusive_or_expression logical_and_expression
%type <expression> logical_or_expression conditional_expression assignment_expression expression_statement constant_expression
%type <statement> statement labeled_statement compound_statement selection_statement iteration_statement jump_statement
%type <type> pointer
%type <symbol> constant initializer direct_declarator init_declarator declarator struct_identifier
%type <array> postfix_expression unary_expression cast_expression


/* %type <string_value> primary_expression postfix_expression argument_expression_list unary_expression
%type <string_value> unary_operator cast_expression multiplicative_expression additive_expression shift_expression
%type <string_value> relational_expression equality_expression and_expression exclusive_or_expression
%type <string_value> inclusive_or_expression logical_and_expression logical_or_expression conditional_expression
%type <string_value> assignment_expression assignment_operator expression constant_expression
%type <string_value> declaration declaration_specifiers init_declarator_list init_declarator
%type <string_value> storage_class_specifier type_specifier struct_or_union_specifier struct_or_union
%type <string_value> struct_declaration_list struct_declaration specifier_qualifier_list struct_declarator_list
%type <string_value> struct_declarator enum_specifier enumerator_list enumerator
%type <string_value> declarator direct_declarator pointer parameter_type_list
%type <string_value> parameter_list parameter_declaration identifier_list type_name abstract_declarator
%type <string_value> direct_abstract_declarator initializer initializer_list statement
%type <string_value> labeled_statement compound_statement declaration_list statement_list expression_statement
%type <string_value> selection_statement iteration_statement jump_statement
%type <string_value> translation_unit external_declaration function_definition */

%start translation_unit

%%

primary_expression
    : IDENTIFIER
    | constant
    | STRING_LITERAL
    | LEFT_PAREN expression RIGHT_PAREN
    ;

constant
    : CHAR_LITERAL
    | NUMBER_HEX
    | NUMBER_FLOAT
    | NUMBER_INT
    | NUMBER_OCT
    ;

postfix_expression
    : primary_expression
    | postfix_expression LEFT_BRACKET expression RIGHT_BRACKET
    | postfix_expression LEFT_PAREN RIGHT_PAREN
    | postfix_expression LEFT_PAREN argument_expression_list RIGHT_PAREN
    | postfix_expression DOT IDENTIFIER
    | postfix_expression ARROW_OP IDENTIFIER
    | postfix_expression INCREMENT_OP
    | postfix_expression DECREMENT_OP
    ;

argument_expression_list
    : assignment_expression
    | argument_expression_list COMMA assignment_expression
    ;

unary_expression
    : postfix_expression
    | INCREMENT_OP unary_expression
    | DECREMENT_OP unary_expression
    | unary_operator cast_expression
    | KEYWORD_SIZEOF unary_expression
    | KEYWORD_SIZEOF LEFT_PAREN type_name RIGHT_PAREN
    ;

unary_operator
    : BITWISE_AND_OP
    | MULTIPLY_OP
    | PLUS_OP
    | MINUS_OP
    | LOGICAL_NOT_OP
    | BITWISE_COMPLEMENT
    ;

cast_expression
    : unary_expression
    | LEFT_PAREN type_name RIGHT_PAREN cast_expression
    ;

multiplicative_expression
    : cast_expression
    | multiplicative_expression MULTIPLY_OP cast_expression
    | multiplicative_expression DIVIDE_OP cast_expression
    | multiplicative_expression MODULO_OP cast_expression
    ;

additive_expression
    : multiplicative_expression
    | additive_expression PLUS_OP multiplicative_expression
    | additive_expression MINUS_OP multiplicative_expression
    ;

shift_expression
    : additive_expression
    | shift_expression LEFT_SHIFT_OP additive_expression
    | shift_expression RIGHT_SHIFT_OP additive_expression
    ;

relational_expression
    : shift_expression
    | relational_expression LESS_THAN shift_expression
    | relational_expression GREATER_THAN shift_expression
    | relational_expression LESS_EQUAL_OP shift_expression
    | relational_expression GREATER_EQUAL_OP shift_expression
    ;

equality_expression
    : relational_expression
    | equality_expression EQUALITY_OP relational_expression
    | equality_expression INEQUALITY_OP relational_expression
    ;

and_expression
    : equality_expression
    | and_expression BITWISE_AND_OP equality_expression
    ;

exclusive_or_expression
    : and_expression
    | exclusive_or_expression BITWISE_XOR_OP and_expression
    ;

inclusive_or_expression
    : exclusive_or_expression
    | inclusive_or_expression BITWISE_OR_OP exclusive_or_expression
    ;

logical_and_expression
    : inclusive_or_expression
    | logical_and_expression LOGICAL_AND_OP inclusive_or_expression
    ;

logical_or_expression
    : logical_and_expression
    | logical_or_expression LOGICAL_OR_OP logical_and_expression
    ;

conditional_expression
    : logical_or_expression
    | logical_or_expression QUESTION_MARK expression COLON conditional_expression
    ;

assignment_expression
    : conditional_expression
    | unary_expression assignment_operator assignment_expression
    ;

assignment_operator
    : ASSIGNMENT_OP
    | PLUS_ASSIGN_OP
    | MINUS_ASSIGN_OP
    | MUL_ASSIGN_OP
    | DIV_ASSIGN_OP
    | MOD_ASSIGN_OP
    | AND_ASSIGN_OP
    | OR_ASSIGN_OP
    | XOR_ASSIGN_OP
    | LEFT_SHIFT_ASSIGN_OP
    | RIGHT_SHIFT_ASSIGN_OP
    ;

expression
    : assignment_expression
    | expression COMMA assignment_expression
    ;

constant_expression
    : conditional_expression
    ;

declaration
    : declaration_specifiers SEMICOLON
    | declaration_specifiers init_declarator_list SEMICOLON
    | error SEMICOLON
    ;

declaration_specifiers
	: storage_class_specifier
	| storage_class_specifier declaration_specifiers
	| type_specifier
	| type_specifier declaration_specifiers
	;

init_declarator_list
    : init_declarator
    | init_declarator_list COMMA init_declarator
    ;

init_declarator
    : declarator {$$ = $1;}
    | declarator ASSIGNMENT_OP initializer {
        if (($1->symbolType->baseType.size() >= 4) && ($1->symbolType->baseType.substr($1->symbolType->baseType.size() - 4, 4) == "enum") && (globalTable->findForDeclaration($3->id))) {
            SymbolTable* enumTable = globalTable->findAndAdd($1->symbolType->baseType)->nestedTable;
            if (!enumTable->findForRedeclaration($3->id)) {
                yyerror("Type mismatch in initialization: " + $3->id);
                parse_errors++;
            }
        } else if (!(*($1->symbolType) == *($3->symbolType))) {
            yyerror("Type mismatch in initialization: " + $3->id);
            parse_errors++;
        }

        if ($3->initialValue != "") {
            $1->initialValue = $3->initialValue;
        }

        isStatic = 0;
    }
    ;

storage_class_specifier
	: KEYWORD_TYPEDEF
	| KEYWORD_EXTERN
	| KEYWORD_STATIC {isStatic = 1;}
    | KEYWORD_AUTO
    | KEYWORD_REGISTER
	;

type_specifier
    : TYPE_VOID {dataType = "void";}
    | TYPE_BOOL {dataType = "bool";}
    | TYPE_CHAR {dataType = "char";}
    | TYPE_DOUBLE
    | TYPE_FLOAT {dataType = "float";}
    | TYPE_INT {dataType = "int";}
    | TYPE_LONG
    | TYPE_SHORT
    | TYPE_UNSIGNED
    | struct_or_union_specifier
    | enum_specifier
    ;

create_nested_table  
    : %empty {
        string tempName = currentTable->id + "." + currentSymbol->id + "." + dataType;
        Symbol* newSymbol = currentTable->findAndAdd(currentSymbol->id);
        newSymbol->nestedTable = new SymbolTable(tempName);
        newSymbol->id = currentSymbol->id + "." + dataType;
        newSymbol->nestedTable->parent = currentTable;
        newSymbol->symbolType = new Type(dataType);
        currentSymbol = newSymbol;
    }
    ;

change_table
    : %empty {
        if (currentSymbol->nestedTable != NULL) {
            switchTable(currentSymbol->nestedTable);
            indentation++;
        } else {
            switchTable(new symbolTable(""));
            indentation++;
        }
    }
    ;

struct_or_union_specifier
    : struct_or_union direct_declarator create_nested_table change_table LEFT_BRACE struct_declaration_list RIGHT_BRACE {
        switchTable(globalTable);
        indentation = 0;
    }
    | struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE
    | struct_or_union IDENTIFIER {
        if (!globalTable->findForDeclaration($2->id + "." + dataType)) {
            yyerror("Undefined struct/union: " + $2->id);
            parse_errors++;
        }
        dataType = $2->id + "." + dataType;
    }
    ;

struct_or_union
    : KEYWORD_STRUCT {dataType = "struct";}
    | KEYWORD_UNION {dataType = "union";}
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
	| type_specifier
	;

struct_declarator_list
	: struct_declarator
	| struct_declarator_list COMMA struct_declarator
	;

struct_declarator
	: declarator
	| COLON constant_expression
	| declarator COLON constant_expression
	;

implicit_int
    : %empty { 
        dataType = "int"; 
    }
    ;

enum
    : KEYWORD_ENUM {dataType = "enum";}
    ;

enum_specifier
	: enum direct_declarator create_nested_table implicit_int LEFT_BRACE enumerator_list RIGHT_BRACE {
        for (auto it = currentTable->table.begin(); it != currentTable->table.end();) {
            if ((*it).name.substr(0, 4) == "temp") {
                it = currentTable->table.erase(it);
            } else {
                ++it;
            }
        }

        switchTable(globalTable);
        indentation = 0;
        enumLastVal = 0;
    }
	| enum LEFT_BRACE enumerator_list RIGHT_BRACE
	| enum IDENTIFIER {
        if (!globalTable->findForDeclaration($2->id + ".enum")) {
            yyerror("Undefined enum: " + $2->id);
            parse_errors++;
        }
        dataType = $2->id + ".enum";
    }
	;

enumerator_list
	: enumerator
	| enumerator_list COMMA enumerator
	;

enumerator
	: IDENTIFIER
	| IDENTIFIER ASSIGNMENT_OP constant_expression
	;

declarator
	: pointer direct_declarator
    | direct_declarator
	;

direct_declarator
    : IDENTIFIER
    | LEFT_PAREN declarator RIGHT_PAREN
    | direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET
    | direct_declarator LEFT_BRACKET RIGHT_BRACKET
    | direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN
    | direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN
    | direct_declarator LEFT_PAREN RIGHT_PAREN
    ;

pointer
	: MULTIPLY_OP
	| MULTIPLY_OP pointer
	;

parameter_type_list
    : parameter_list
    | parameter_list COMMA ELLIPSIS
    ;

parameter_list
    : parameter_declaration
    | parameter_list COMMA parameter_declaration
    ;

parameter_declaration
    : declaration_specifiers declarator
    | declaration_specifiers abstract_declarator
    | declaration_specifiers
    ;

identifier_list
	: IDENTIFIER
	| identifier_list COMMA IDENTIFIER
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
	: assignment_expression
	| LEFT_BRACE initializer_list RIGHT_BRACE
	| LEFT_BRACE initializer_list COMMA RIGHT_BRACE
	;

initializer_list
	: initializer
	| initializer_list COMMA initializer
	;

statement
	: labeled_statement
	| compound_statement
	| expression_statement
	| selection_statement
	| iteration_statement
	| jump_statement
    | error SEMICOLON
	;

labeled_statement
	: IDENTIFIER COLON statement
	| KEYWORD_CASE constant_expression COLON statement
	| KEYWORD_DEFAULT COLON statement
	;

compound_statement
	: LEFT_BRACE RIGHT_BRACE
	| LEFT_BRACE statement_list RIGHT_BRACE
	| LEFT_BRACE declaration_list RIGHT_BRACE
	| LEFT_BRACE declaration_list statement_list RIGHT_BRACE
	;

declaration_list
	: declaration
	| declaration_list declaration
	;

statement_list
	: statement
	| statement_list statement
	;

expression_statement
	: SEMICOLON
	| expression SEMICOLON
	;

selection_statement
	: KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN statement
	| KEYWORD_IF LEFT_PAREN expression RIGHT_PAREN statement KEYWORD_ELSE statement
	| KEYWORD_SWITCH LEFT_PAREN expression RIGHT_PAREN statement
	;

iteration_statement
	: KEYWORD_WHILE LEFT_PAREN expression RIGHT_PAREN statement
	| KEYWORD_DO statement KEYWORD_WHILE LEFT_PAREN expression RIGHT_PAREN SEMICOLON
	| KEYWORD_FOR LEFT_PAREN expression_statement expression_statement RIGHT_PAREN statement
	| KEYWORD_FOR LEFT_PAREN expression_statement expression_statement expression RIGHT_PAREN statement
	;

jump_statement
	: KEYWORD_GOTO IDENTIFIER SEMICOLON
	| KEYWORD_CONTINUE SEMICOLON
	| KEYWORD_BREAK SEMICOLON
	| KEYWORD_RETURN SEMICOLON
	| KEYWORD_RETURN expression SEMICOLON
	;

translation_unit
	: external_declaration
	| translation_unit external_declaration
	;

external_declaration
	: function_definition
	| declaration
	;

function_definition
    : declaration_specifiers declarator declaration_list compound_statement
    | declaration_specifiers declarator compound_statement
    | declarator declaration_list compound_statement
    | declarator compound_statement
    ;

%%

/* ===== Helpers & driver ===== */
void yyerror(const char *message) {
    fprintf(error_file, "Error: %s\n", message);
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        printf("Usage: %s <input file> <output file> <error file>\n", argv[0]);
        return 1;
    }
    
    yyin = fopen(argv[1], "r");
    output_file = fopen(argv[2], "w");
    error_file = fopen(argv[3], "w");
    
    if (!yyin || !output_file || !error_file) {
        printf("Error opening files\n");
        return 1;
    }
    
    yyparse();

    fclose(yyin);
    fclose(output_file);
    fclose(error_file);
    
    return 0;
}
%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>

extern FILE *yyin, *output_file, *error_file;

void yyerror(const char* message);
int parse_errors = 0;

extern int yylex(void);
extern int yyparse(void);

#define MAX_SYMBOLS 10000

// Symbol table entry
typedef struct {
    char *name;
    char *type;
} Symbol;

// Symbol table
Symbol symbol_table[MAX_SYMBOLS];
int symbol_count = 0;

void add_symbol( char *name,char *type) {
    if (symbol_count < MAX_SYMBOLS) {
        symbol_table[symbol_count].name = name;
        symbol_table[symbol_count].type = type;
        symbol_count++;
    }
}

// TODO: change this
void display_symbol_table() {
	fprintf(output_file, "\n\n---------------------------------------------------------------------------------\n");
    fprintf(output_file, "\nSymbol Table:\n");
    fprintf(output_file, "\n---------------------------------------------------------------------------------\n");
	fprintf(output_file, "%-30s %s", "Symbol", "Type");
    fprintf(output_file, "\n---------------------------------------------------------------------------------\n");
    for (int i = 0; i < symbol_count; i++) {
		fprintf(output_file, "%-30s %s\n", symbol_table[i].name, symbol_table[i].type);
    }
}

%}

%define parse.error verbose

/* ===== Semantic value union (lightweight; extend as needed) ===== */
%union {
    char* string_value;
}

/* ===== Tokens (unchanged names) ===== */
%token <string_value> IDENTIFIER CHAR STRING
%token ELLIPSIS ARGC ARGV
%token KEYWORD_IF KEYWORD_ELSE KEYWORD_FOR KEYWORD_WHILE KEYWORD_DO KEYWORD_SWITCH
%token KEYWORD_CASE KEYWORD_DEFAULT KEYWORD_BREAK KEYWORD_CONTINUE KEYWORD_GOTO KEYWORD_RETURN
%token KEYWORD_UNTIL KEYWORD_CLASS KEYWORD_PUBLIC KEYWORD_PRIVATE KEYWORD_PROTECTED
%token KEYWORD_NEW KEYWORD_DELETE KEYWORD_MALLOC KEYWORD_CALLOC KEYWORD_REALLOC KEYWORD_FREE
%token KEYWORD_ENUM KEYWORD_USING KEYWORD_NAMESPACE KEYWORD_VIRTUAL KEYWORD_OVERRIDE KEYWORD_FINAL
%token KEYWORD_LAMBDA KEYWORD_NULLPTR KEYWORD_NULL KEYWORD_TRUE KEYWORD_FALSE
%token KEYWORD_STATIC KEYWORD_EXTERN KEYWORD_CONST KEYWORD_VOLATILE KEYWORD_STRUCT KEYWORD_UNION
%token KEYWORD_TYPEDEF KEYWORD_SIZEOF

%token IO_PRINTF IO_SCANF IO_FOPEN IO_FCLOSE IO_FREAD IO_FWRITE IO_FPRINTF IO_FSCANF

%token TYPE_INT TYPE_CHAR TYPE_BOOL TYPE_SHORT TYPE_LONG TYPE_FLOAT TYPE_DOUBLE TYPE_VOID TYPE_UNSIGNED TYPE_AUTO

%token NUMBER_HEX NUMBER_OCT NUMBER_FLOAT NUMBER_INT

%token UNMATCHED_CHAR UNMATCHED_STRING

%token INCREMENT_OP DECREMENT_OP
%token EQUALITY_OP INEQUALITY_OP LESS_EQUAL_OP GREATER_EQUAL_OP
%token ASSIGNMENT_OP PLUS_ASSIGN_OP MINUS_ASSIGN_OP MUL_ASSIGN_OP DIV_ASSIGN_OP MOD_ASSIGN_OP
%token AND_ASSIGN_OP OR_ASSIGN_OP XOR_ASSIGN_OP LEFT_SHIFT_ASSIGN_OP RIGHT_SHIFT_ASSIGN_OP
%token LEFT_SHIFT_OP RIGHT_SHIFT_OP
%token LOGICAL_AND_OP LOGICAL_OR_OP LOGICAL_NOT_OP
%token BITWISE_AND_OP BITWISE_OR_OP BITWISE_XOR_OP BITWISE_COMPLEMENT
%token LESS_THAN GREATER_THAN PLUS_OP MINUS_OP MULTIPLY_OP DIVIDE_OP MODULO_OP

%token COMMA SEMICOLON LEFT_PAREN RIGHT_PAREN LEFT_BRACE RIGHT_BRACE LEFT_BRACKET RIGHT_BRACKET
%token DOT ARROW_OP SCOPE COLON QUESTION_MARK

%token WHITESPACE TOKEN_UNKNOWN

/* ===== Nonterminal semantic types (string by default; not heavily used) ===== */
%type <string_value> translation_unit external_declaration function_definition
%type <string_value> declaration declaration_specifiers init_declarator_list init_declarator
%type <string_value> type_specifier declarator direct_declarator pointer
%type <string_value> parameter_list parameter_declaration parameter_list_opt
%type <string_value> compound_statement block_item_list block_item statement statement_list
%type <string_value> expression_statement selection_statement iteration_statement jump_statement
%type <string_value> labeled_statement
%type <string_value> expression assignment_expression conditional_expression
%type <string_value> logical_or_expression logical_and_expression
%type <string_value> bitwise_or_expression bitwise_xor_expression bitwise_and_expression
%type <string_value> equality_expression relational_expression shift_expression
%type <string_value> additive_expression multiplicative_expression cast_expression
%type <string_value> unary_expression postfix_expression primary_expression argument_expression_list argument_expression_list_opt
%type <string_value> initializer initializer_list

%start translation_unit

%%

/* ===== Top-level ===== */
translation_unit
    : /* empty */
    | translation_unit external_declaration
    | external_declaration
    ;

external_declaration
    : function_definition
    | declaration
    ;

function_definition
    : declaration_specifiers declarator compound_statement
    ;

/* ===== Declarations ===== */

declaration
    : declaration_specifiers init_declarator_list SEMICOLON
    | declaration_specifiers SEMICOLON
    | error SEMICOLON           /* error recovery for broken decls */
    ;

declaration_specifiers
    : type_specifier
    | declaration_specifiers type_specifier
    | declaration_specifiers KEYWORD_CONST
    | declaration_specifiers KEYWORD_STATIC
    | declaration_specifiers KEYWORD_EXTERN
    | declaration_specifiers TYPE_UNSIGNED
    ;

init_declarator_list
    : init_declarator
    | init_declarator_list COMMA init_declarator
    ;

init_declarator
    : declarator
    | declarator ASSIGNMENT_OP initializer
    | declarator PLUS_ASSIGN_OP initializer
    | declarator MINUS_ASSIGN_OP initializer
    | declarator MUL_ASSIGN_OP initializer
    | declarator DIV_ASSIGN_OP initializer
    | declarator MOD_ASSIGN_OP initializer
    | declarator AND_ASSIGN_OP initializer
    | declarator OR_ASSIGN_OP initializer
    | declarator XOR_ASSIGN_OP initializer
    | declarator LEFT_SHIFT_ASSIGN_OP initializer
    | declarator RIGHT_SHIFT_ASSIGN_OP initializer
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

/* Declarators */

declarator
    : pointer direct_declarator
    | direct_declarator
    ;

pointer
    : MULTIPLY_OP
    | MULTIPLY_OP pointer
    | MULTIPLY_OP KEYWORD_CONST
    | MULTIPLY_OP KEYWORD_CONST pointer
    ;

direct_declarator
    : IDENTIFIER
    | LEFT_PAREN declarator RIGHT_PAREN
    | direct_declarator LEFT_BRACKET RIGHT_BRACKET
    | direct_declarator LEFT_BRACKET NUMBER_INT RIGHT_BRACKET
    | direct_declarator LEFT_PAREN parameter_list_opt RIGHT_PAREN
    ;

parameter_list_opt
    : /* empty */
    | parameter_list
    ;

parameter_list
    : parameter_declaration
    | parameter_list COMMA parameter_declaration
    | parameter_list COMMA ELLIPSIS
    ;

parameter_declaration
    : declaration_specifiers declarator
    | declaration_specifiers
    ;

/* Types */

type_specifier
    : TYPE_INT
    | TYPE_FLOAT
    | TYPE_DOUBLE
    | TYPE_CHAR
    | TYPE_VOID
    | TYPE_LONG
    | TYPE_SHORT
    | TYPE_BOOL
    | TYPE_AUTO
    | TYPE_UNSIGNED
    | KEYWORD_STRUCT IDENTIFIER
    | KEYWORD_UNION IDENTIFIER
    | KEYWORD_ENUM IDENTIFIER
    ;

/* ===== Statements & blocks ===== */

compound_statement
    : LEFT_BRACE RIGHT_BRACE
    | LEFT_BRACE block_item_list RIGHT_BRACE
    ;

block_item_list
    : block_item
    | block_item_list block_item
    ;

block_item
    : declaration
    | statement
    ;

statement
    : labeled_statement
    | compound_statement
    | expression_statement
    | selection_statement
    | iteration_statement
    | jump_statement
    | error SEMICOLON            /* sync on stray tokens inside blocks */
    ;

labeled_statement
    : KEYWORD_CASE constant_expression COLON statement
    | KEYWORD_DEFAULT COLON statement
    | IDENTIFIER COLON statement
    ;

constant_expression
    : conditional_expression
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
    | KEYWORD_FOR LEFT_PAREN declaration expression_statement RIGHT_PAREN statement
    | KEYWORD_FOR LEFT_PAREN declaration expression_statement expression RIGHT_PAREN statement
    ;

jump_statement
    : KEYWORD_GOTO IDENTIFIER SEMICOLON
    | KEYWORD_CONTINUE SEMICOLON
    | KEYWORD_BREAK SEMICOLON
    | KEYWORD_RETURN SEMICOLON
    | KEYWORD_RETURN expression SEMICOLON
    ;

/* ===== Expressions ===== */

expression
    : assignment_expression
    | expression COMMA assignment_expression
    ;

assignment_expression
    : conditional_expression
    | unary_expression ASSIGNMENT_OP assignment_expression
    | unary_expression PLUS_ASSIGN_OP assignment_expression
    | unary_expression MINUS_ASSIGN_OP assignment_expression
    | unary_expression MUL_ASSIGN_OP assignment_expression
    | unary_expression DIV_ASSIGN_OP assignment_expression
    | unary_expression MOD_ASSIGN_OP assignment_expression
    | unary_expression AND_ASSIGN_OP assignment_expression
    | unary_expression OR_ASSIGN_OP assignment_expression
    | unary_expression XOR_ASSIGN_OP assignment_expression
    | unary_expression LEFT_SHIFT_ASSIGN_OP assignment_expression
    | unary_expression RIGHT_SHIFT_ASSIGN_OP assignment_expression
    ;

conditional_expression
    : logical_or_expression
    | logical_or_expression QUESTION_MARK expression COLON conditional_expression
    ;

logical_or_expression
    : logical_and_expression
    | logical_or_expression LOGICAL_OR_OP logical_and_expression
    ;

logical_and_expression
    : bitwise_or_expression
    | logical_and_expression LOGICAL_AND_OP bitwise_or_expression
    ;

bitwise_or_expression
    : bitwise_xor_expression
    | bitwise_or_expression BITWISE_OR_OP bitwise_xor_expression
    ;

bitwise_xor_expression
    : bitwise_and_expression
    | bitwise_xor_expression BITWISE_XOR_OP bitwise_and_expression
    ;

bitwise_and_expression
    : equality_expression
    | bitwise_and_expression BITWISE_AND_OP equality_expression
    ;

equality_expression
    : relational_expression
    | equality_expression EQUALITY_OP relational_expression
    | equality_expression INEQUALITY_OP relational_expression
    ;

relational_expression
    : shift_expression
    | relational_expression LESS_THAN shift_expression
    | relational_expression GREATER_THAN shift_expression
    | relational_expression LESS_EQUAL_OP shift_expression
    | relational_expression GREATER_EQUAL_OP shift_expression
    ;

shift_expression
    : additive_expression
    | shift_expression LEFT_SHIFT_OP additive_expression
    | shift_expression RIGHT_SHIFT_OP additive_expression
    ;

additive_expression
    : multiplicative_expression
    | additive_expression PLUS_OP multiplicative_expression
    | additive_expression MINUS_OP multiplicative_expression
    ;

multiplicative_expression
    : cast_expression
    | multiplicative_expression MULTIPLY_OP cast_expression
    | multiplicative_expression DIVIDE_OP cast_expression
    | multiplicative_expression MODULO_OP cast_expression
    ;

cast_expression
    : unary_expression
    | LEFT_PAREN type_specifier RIGHT_PAREN cast_expression
    ;

unary_expression
    : postfix_expression
    | INCREMENT_OP unary_expression           %prec INCR
    | DECREMENT_OP unary_expression           %prec DECR
    | LOGICAL_NOT_OP unary_expression
    | BITWISE_COMPLEMENT unary_expression
    | PLUS_OP unary_expression                %prec UPLUS
    | MINUS_OP unary_expression               %prec UMINUS
    | BITWISE_AND_OP unary_expression         %prec ADDROF
    | MULTIPLY_OP unary_expression            %prec DEREF
    | KEYWORD_SIZEOF unary_expression
    | KEYWORD_SIZEOF LEFT_PAREN type_specifier RIGHT_PAREN
    ;

postfix_expression
    : primary_expression
    | postfix_expression LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | postfix_expression LEFT_BRACKET expression RIGHT_BRACKET
    | postfix_expression DOT IDENTIFIER
    | postfix_expression ARROW_OP IDENTIFIER
    | postfix_expression INCREMENT_OP
    | postfix_expression DECREMENT_OP
    ;

argument_expression_list_opt
    : /* empty */
    | argument_expression_list
    ;

argument_expression_list
    : assignment_expression
    | argument_expression_list COMMA assignment_expression
    ;

primary_expression
    : IDENTIFIER
    | NUMBER_INT
    | NUMBER_FLOAT
    | NUMBER_HEX
    | NUMBER_OCT
    | STRING
    | CHAR
    | KEYWORD_TRUE
    | KEYWORD_FALSE
    | KEYWORD_NULL
    | KEYWORD_NULLPTR
    | LEFT_PAREN expression RIGHT_PAREN
    | IO_PRINTF LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | IO_SCANF LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | IO_FOPEN LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | IO_FCLOSE LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | IO_FREAD LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | IO_FWRITE LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | IO_FPRINTF LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
    | IO_FSCANF LEFT_PAREN argument_expression_list_opt RIGHT_PAREN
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
	display_symbol_table();
    
    fclose(yyin);
    fclose(output_file);
    fclose(error_file);
    
    return 0;
}
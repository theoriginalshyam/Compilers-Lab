%{
/* Parser for your toy C-like language.
   This file's tokens match the lexer exactly (KEYWORD_IF, TYPE_INT, NUMBER_INT, IDENTIFIER, STRING, CHAR, etc.)
   Add your semantic actions (symbol table, type checks, codegen) where the TODO comments are.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylex(void);
extern FILE *yyin;
void yyerror(const char *s);

int parse_errors = 0;
%}

/* semantic value union (matches lexer yylval assignments) */
%union {
    char *sval;
    int  ival;
    double dval;
}

/* === token declarations (match the exact strings your lexer prints) === */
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
%token IDENTIFIER CHAR STRING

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

%token NEWLINE WHITESPACE TOKEN_UNKNOWN

/* Tell bison which union field to use for some symbols */
%type <sval> IDENTIFIER STRING CHAR
%type <ival> NUMBER_INT NUMBER_HEX NUMBER_OCT
%type <dval> NUMBER_FLOAT

/* nonterminal result types (use sval by default) */
%type <sval> translation_unit external_declaration declaration_specifiers declarator
%type <sval> init_declarator_list init_declarator type_specifier
%type <sval> statement compound_statement expression_statement selection_statement
%type <sval> iteration_statement jump_statement expression assignment_expression
%type <sval> logical_or_expression logical_and_expression equality_expression
%type <sval> relational_expression shift_expression additive_expression
%type <sval> multiplicative_expression cast_expression unary_expression primary_expression

%start translation_unit

%%

/* Top-level */
translation_unit
    : /* empty */ { }
    | translation_unit external_declaration { }
    ;

external_declaration
    : declaration { /* global variable / typedef / etc. TODO */ }
    | function_definition { /* TODO */ }
    ;

function_definition
    : declaration_specifiers declarator compound_statement
        { /* TODO: bind declarator as function and attach body */ }
    ;

declaration
    : declaration_specifiers init_declarator_list ';'
        { /* TODO: declare variables */ }
    | declaration_specifiers ';'
        { /* lone specifier (typedef etc.) */ }
    ;

declaration_specifiers
    : type_specifier { }
    | declaration_specifiers type_specifier { }
    ;

init_declarator_list
    : init_declarator
    | init_declarator_list ',' init_declarator
    ;

init_declarator
    : declarator
    | declarator '=' initializer
    ;

initializer
    : assignment_expression
    | '{' initializer_list '}'
    ;

initializer_list
    : initializer
    | initializer_list ',' initializer
    ;

/* Type specifiers using your lexer tokens */
type_specifier
    : TYPE_INT
    | TYPE_FLOAT
    | TYPE_DOUBLE
    | TYPE_CHAR
    | TYPE_VOID
    | TYPE_LONG
    | TYPE_SHORT
    | TYPE_UNSIGNED
    | TYPE_BOOL
    | KEYWORD_STRUCT IDENTIFIER
    ;

declarator
    : IDENTIFIER
    | '*' declarator
    | declarator '[' ']'
    | declarator '[' NUMBER_INT ']'
    | declarator '(' parameter_list ')'
    ;

parameter_list
    : parameter_declaration
    | parameter_list ',' parameter_declaration
    ;

parameter_declaration
    : declaration_specifiers declarator
    | declaration_specifiers
    ;

statement
    : compound_statement
    | expression_statement
    | selection_statement
    | iteration_statement
    | jump_statement
    ;

compound_statement
    : LEFT_BRACE RIGHT_BRACE
    | LEFT_BRACE statement_list RIGHT_BRACE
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

expression
    : assignment_expression
    | expression COMMA assignment_expression
    ;

assignment_expression
    : conditional_expression
    | unary_expression ASSIGNMENT_OP assignment_expression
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
    : equality_expression
    | logical_and_expression LOGICAL_AND_OP equality_expression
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
    : primary_expression
    | LOGICAL_NOT_OP unary_expression
    | MINUS_OP unary_expression
    | PLUS_OP unary_expression
    | '&' unary_expression
    | '*' unary_expression
    ;

primary_expression
    : IDENTIFIER
    | NUMBER_INT
    | NUMBER_FLOAT
    | STRING
    | CHAR
    | LEFT_PAREN expression RIGHT_PAREN
    ;

%%

/* helper functions */
void yyerror(const char *s) {
    fprintf(stderr, "Parse error: %s\n", s);
    parse_errors++;
}

int main(int argc, char **argv) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <source-file>\n", argv[0]);
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (!f) { perror("fopen"); return 1; }
    yyin = f;

    if (yyparse() == 0) {
        printf("Parsing completed. Errors: %d\n", parse_errors);
    } else {
        printf("Parsing failed. Errors: %d\n", parse_errors);
    }

    fclose(f);
    return (parse_errors == 0) ? 0 : 1;
}

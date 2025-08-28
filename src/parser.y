/* parser.y - improved, resilient grammar using your exact token names
   - Adds correct C-like precedence/associativity
   - Supports block declarations + statements, function defs, arrays, calls
   - Better error recovery (doesn't cascade)
   - Keeps your post-parse token table rescan
   - Does not change token names
*/

%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylex(void);
extern int yyparse(void);
extern FILE *yyin;
extern char *yytext;           /* from the lexer (flex) */
extern int LEXER_SILENT;      /* defined in lexer - controls lexer's printing */

void yyerror(const char *s);
int parse_errors = 0;

/* function to map token numbers to readable names */
const char *token_name(int tok);
%}

/* ===== Semantic value union (lightweight; extend as needed) ===== */
%union {
    char *sval;
    int  ival;
    double dval;
}

/* ===== Tokens (unchanged names) ===== */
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

/* ===== Semantic types for terminals used in expressions ===== */
%type <sval> IDENTIFIER STRING CHAR
%type <ival> NUMBER_INT
%type <dval> NUMBER_FLOAT

/* ===== Nonterminal semantic types (string by default; not heavily used) ===== */
%type <sval> translation_unit external_declaration function_definition
%type <sval> declaration declaration_specifiers init_declarator_list init_declarator
%type <sval> type_specifier declarator direct_declarator pointer
%type <sval> parameter_list parameter_declaration parameter_list_opt
%type <sval> compound_statement block_item_list block_item statement statement_list
%type <sval> expression_statement selection_statement iteration_statement jump_statement
%type <sval> labeled_statement
%type <sval> expression assignment_expression conditional_expression
%type <sval> logical_or_expression logical_and_expression
%type <sval> bitwise_or_expression bitwise_xor_expression bitwise_and_expression
%type <sval> equality_expression relational_expression shift_expression
%type <sval> additive_expression multiplicative_expression cast_expression
%type <sval> unary_expression postfix_expression primary_expression argument_expression_list argument_expression_list_opt
%type <sval> initializer initializer_list

%start translation_unit

/* ===== Precedence & associativity (C-like) ===== */
%right ASSIGNMENT_OP PLUS_ASSIGN_OP MINUS_ASSIGN_OP MUL_ASSIGN_OP DIV_ASSIGN_OP MOD_ASSIGN_OP AND_ASSIGN_OP OR_ASSIGN_OP XOR_ASSIGN_OP LEFT_SHIFT_ASSIGN_OP RIGHT_SHIFT_ASSIGN_OP
%left COMMA
%right QUESTION_MARK COLON
%left LOGICAL_OR_OP
%left LOGICAL_AND_OP
%left BITWISE_OR_OP
%left BITWISE_XOR_OP
%left BITWISE_AND_OP
%left EQUALITY_OP INEQUALITY_OP
%left LESS_THAN GREATER_THAN LESS_EQUAL_OP GREATER_EQUAL_OP
%left LEFT_SHIFT_OP RIGHT_SHIFT_OP
%left PLUS_OP MINUS_OP
%left MULTIPLY_OP DIVIDE_OP MODULO_OP
%right LOGICAL_NOT_OP BITWISE_COMPLEMENT
%right UPLUS UMINUS ADDROF DEREF INCR DECR
%left LEFT_PAREN RIGHT_PAREN LEFT_BRACKET RIGHT_BRACKET DOT ARROW_OP

%define parse.error verbose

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

void yyerror(const char *s) {
    fprintf(stderr, "Parse error: %s at/near '%s'\n", s, yytext ? yytext : "<eof>");
    parse_errors++;
}

/* After successful parse, rescan the file and print the token table:
   Token\tToken_Type
   <lexeme>\t<TOKEN_NAME>
*/
static void print_token_table(FILE *f) {
    int tok;
    LEXER_SILENT = 1;  /* silence the lexer's own printouts while we re-scan */

    if (fseek(f, 0, SEEK_SET) != 0) {
        perror("fseek");
        LEXER_SILENT = 0;
        return;
    }
    yyin = f;

    printf("Token\tToken_Type\n");

    while ((tok = yylex()) != 0) {
        const char *tname = token_name(tok);
        const char *lexeme = yytext ? yytext : "";
        printf("%s\t%s\n", lexeme, tname ? tname : "UNKNOWN_TOKEN");
    }

    LEXER_SILENT = 0;  /* restore lexer's printing behaviour */
}

/* mapping of token integer to readable name. */
const char *token_name(int tok) {
    switch (tok) {
        case ELLIPSIS: return "ELLIPSIS";
        case ARGC: return "ARGC";
        case ARGV: return "ARGV";
        case KEYWORD_IF: return "KEYWORD_IF";
        case KEYWORD_ELSE: return "KEYWORD_ELSE";
        case KEYWORD_FOR: return "KEYWORD_FOR";
        case KEYWORD_WHILE: return "KEYWORD_WHILE";
        case KEYWORD_DO: return "KEYWORD_DO";
        case KEYWORD_SWITCH: return "KEYWORD_SWITCH";
        case KEYWORD_CASE: return "KEYWORD_CASE";
        case KEYWORD_DEFAULT: return "KEYWORD_DEFAULT";
        case KEYWORD_BREAK: return "KEYWORD_BREAK";
        case KEYWORD_CONTINUE: return "KEYWORD_CONTINUE";
        case KEYWORD_GOTO: return "KEYWORD_GOTO";
        case KEYWORD_RETURN: return "KEYWORD_RETURN";
        case KEYWORD_UNTIL: return "KEYWORD_UNTIL";
        case KEYWORD_CLASS: return "KEYWORD_CLASS";
        case KEYWORD_PUBLIC: return "KEYWORD_PUBLIC";
        case KEYWORD_PRIVATE: return "KEYWORD_PRIVATE";
        case KEYWORD_PROTECTED: return "KEYWORD_PROTECTED";
        case KEYWORD_NEW: return "KEYWORD_NEW";
        case KEYWORD_DELETE: return "KEYWORD_DELETE";
        case KEYWORD_MALLOC: return "KEYWORD_MALLOC";
        case KEYWORD_CALLOC: return "KEYWORD_CALLOC";
        case KEYWORD_REALLOC: return "KEYWORD_REALLOC";
        case KEYWORD_FREE: return "KEYWORD_FREE";
        case KEYWORD_ENUM: return "KEYWORD_ENUM";
        case KEYWORD_USING: return "KEYWORD_USING";
        case KEYWORD_NAMESPACE: return "KEYWORD_NAMESPACE";
        case KEYWORD_VIRTUAL: return "KEYWORD_VIRTUAL";
        case KEYWORD_OVERRIDE: return "KEYWORD_OVERRIDE";
        case KEYWORD_FINAL: return "KEYWORD_FINAL";
        case KEYWORD_LAMBDA: return "KEYWORD_LAMBDA";
        case KEYWORD_NULLPTR: return "KEYWORD_NULLPTR";
        case KEYWORD_NULL: return "KEYWORD_NULL";
        case KEYWORD_TRUE: return "KEYWORD_TRUE";
        case KEYWORD_FALSE: return "KEYWORD_FALSE";
        case KEYWORD_STATIC: return "KEYWORD_STATIC";
        case KEYWORD_EXTERN: return "KEYWORD_EXTERN";
        case KEYWORD_CONST: return "KEYWORD_CONST";
        case KEYWORD_VOLATILE: return "KEYWORD_VOLATILE";
        case KEYWORD_STRUCT: return "KEYWORD_STRUCT";
        case KEYWORD_UNION: return "KEYWORD_UNION";
        case KEYWORD_TYPEDEF: return "KEYWORD_TYPEDEF";
        case KEYWORD_SIZEOF: return "KEYWORD_SIZEOF";
        case IO_PRINTF: return "IO_PRINTF";
        case IO_SCANF: return "IO_SCANF";
        case IO_FOPEN: return "IO_FOPEN";
        case IO_FCLOSE: return "IO_FCLOSE";
        case IO_FREAD: return "IO_FREAD";
        case IO_FWRITE: return "IO_FWRITE";
        case IO_FPRINTF: return "IO_FPRINTF";
        case IO_FSCANF: return "IO_FSCANF";
        case TYPE_INT: return "TYPE_INT";
        case TYPE_CHAR: return "TYPE_CHAR";
        case TYPE_BOOL: return "TYPE_BOOL";
        case TYPE_SHORT: return "TYPE_SHORT";
        case TYPE_LONG: return "TYPE_LONG";
        case TYPE_FLOAT: return "TYPE_FLOAT";
        case TYPE_DOUBLE: return "TYPE_DOUBLE";
        case TYPE_VOID: return "TYPE_VOID";
        case TYPE_UNSIGNED: return "TYPE_UNSIGNED";
        case TYPE_AUTO: return "TYPE_AUTO";
        case NUMBER_HEX: return "NUMBER_HEX";
        case NUMBER_OCT: return "NUMBER_OCT";
        case NUMBER_FLOAT: return "NUMBER_FLOAT";
        case NUMBER_INT: return "NUMBER_INT";
        case IDENTIFIER: return "IDENTIFIER";
        case CHAR: return "CHAR";
        case STRING: return "STRING";
        case INCREMENT_OP: return "INCREMENT_OP";
        case DECREMENT_OP: return "DECREMENT_OP";
        case EQUALITY_OP: return "EQUALITY_OP";
        case INEQUALITY_OP: return "INEQUALITY_OP";
        case LESS_EQUAL_OP: return "LESS_EQUAL_OP";
        case GREATER_EQUAL_OP: return "GREATER_EQUAL_OP";
        case ASSIGNMENT_OP: return "ASSIGNMENT_OP";
        case PLUS_ASSIGN_OP: return "PLUS_ASSIGN_OP";
        case MINUS_ASSIGN_OP: return "MINUS_ASSIGN_OP";
        case MUL_ASSIGN_OP: return "MUL_ASSIGN_OP";
        case DIV_ASSIGN_OP: return "DIV_ASSIGN_OP";
        case MOD_ASSIGN_OP: return "MOD_ASSIGN_OP";
        case AND_ASSIGN_OP: return "AND_ASSIGN_OP";
        case OR_ASSIGN_OP: return "OR_ASSIGN_OP";
        case XOR_ASSIGN_OP: return "XOR_ASSIGN_OP";
        case LEFT_SHIFT_ASSIGN_OP: return "LEFT_SHIFT_ASSIGN_OP";
        case RIGHT_SHIFT_ASSIGN_OP: return "RIGHT_SHIFT_ASSIGN_OP";
        case LEFT_SHIFT_OP: return "LEFT_SHIFT_OP";
        case RIGHT_SHIFT_OP: return "RIGHT_SHIFT_OP";
        case LOGICAL_AND_OP: return "LOGICAL_AND_OP";
        case LOGICAL_OR_OP: return "LOGICAL_OR_OP";
        case LOGICAL_NOT_OP: return "LOGICAL_NOT_OP";
        case BITWISE_AND_OP: return "BITWISE_AND_OP";
        case BITWISE_OR_OP: return "BITWISE_OR_OP";
        case BITWISE_XOR_OP: return "BITWISE_XOR_OP";
        case BITWISE_COMPLEMENT: return "BITWISE_COMPLEMENT";
        case LESS_THAN: return "LESS_THAN";
        case GREATER_THAN: return "GREATER_THAN";
        case PLUS_OP: return "PLUS_OP";
        case MINUS_OP: return "MINUS_OP";
        case MULTIPLY_OP: return "MULTIPLY_OP";
        case DIVIDE_OP: return "DIVIDE_OP";
        case MODULO_OP: return "MODULO_OP";
        case COMMA: return "COMMA";
        case SEMICOLON: return "SEMICOLON";
        case LEFT_PAREN: return "LEFT_PAREN";
        case RIGHT_PAREN: return "RIGHT_PAREN";
        case LEFT_BRACE: return "LEFT_BRACE";
        case RIGHT_BRACE: return "RIGHT_BRACE";
        case LEFT_BRACKET: return "LEFT_BRACKET";
        case RIGHT_BRACKET: return "RIGHT_BRACKET";
        case DOT: return "DOT";
        case ARROW_OP: return "ARROW_OP";
        case SCOPE: return "SCOPE";
        case COLON: return "COLON";
        case QUESTION_MARK: return "QUESTION_MARK";
        case NEWLINE: return "NEWLINE";
        case WHITESPACE: return "WHITESPACE";
        case TOKEN_UNKNOWN: return "TOKEN_UNKNOWN";
        default: return "UNKNOWN_TOKEN";
    }
}

int main(int argc, char **argv) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <source-file>\n", argv[0]);
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (!f) { perror("fopen"); return 1; }
    yyin = f;

    if (yyparse() == 0 && parse_errors == 0) {
        /* successful parse: print token table */
        print_token_table(f);
        printf("Parsing completed. Errors: %d\n", parse_errors);
    } else {
        fprintf(stderr, "Parsing failed. Errors: %d\n", parse_errors);
    }

    fclose(f);
    return (parse_errors == 0) ? 0 : 1;
}

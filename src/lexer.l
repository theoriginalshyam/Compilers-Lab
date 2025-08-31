%option yylineno
%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "parser.tab.h"

/* Typedef symbol table */
typedef struct typedef_entry {
    char *name;
    char *underlying_type;
    struct typedef_entry *next;
} typedef_entry_t;

static typedef_entry_t *typedef_table = NULL;

/* Class name symbol table */
typedef struct class_entry {
    char *name;
    struct class_entry *next;
} class_entry_t;

static class_entry_t *class_table = NULL;

/* Function declarations */
int is_typedef_name(const char *name);
void add_typedef(const char *name, const char *type);
int is_class_name(const char *name);
void add_class_name(const char *name);

int num_line = 1;
FILE *output_file, *error_file;
void print_token(const char* token, const char* lexeme);
void print_error(const char* message, const char* lexeme, int line);
void count_newlines(const char *s);
%}

DIGIT       [0-9]
LETTER      [a-zA-Z_]
IDENTIFIER  {LETTER}({LETTER}|{DIGIT})*
WHITESPACE  [ \t]+
NEWLINE     (\r\n|\r|\n)

HEX_DIGIT   [0-9a-fA-F]
OCT_DIGIT   [0-7]
BIN_DIGIT   [01]

INT_SUFFIX  ([uU]([lL]{1,2})?|[lL]{1,2}[uU]?|[uU])
HEX         0[xX]{HEX_DIGIT}+
OCT         0{OCT_DIGIT}+           
BIN         0[bB]{BIN_DIGIT}+      
ZERO        0                       
DEC         ([1-9]{DIGIT}*)         
DEC_INT     {DIGIT}+
EXP_PART    ([eE][+-]?{DEC_INT})
DEC_FLOAT   ({DEC_INT}\.{DEC_INT}?{EXP_PART}?|\.{DEC_INT}{EXP_PART}?|{DEC_INT}{EXP_PART})[fFlL]?
HEX_FLOAT   0[xX]({HEX_DIGIT}+(\.{HEX_DIGIT}*)?|\.{HEX_DIGIT}+)[pP][+-]?{DEC_INT}[fFlL]?
FLOAT       ({HEX_FLOAT}|{DEC_FLOAT})
INT         ({HEX}{INT_SUFFIX}?|{OCT}{INT_SUFFIX}?|{BIN}{INT_SUFFIX}?|{ZERO}{INT_SUFFIX}?|{DEC}{INT_SUFFIX}?)

CHAR_LITERAL            '(\\[abfnrtv0\?\'\"\\]|[^\\'\n])'
UNMATCHED_CHAR  '(\\[abfnrtv0\?\'\"\\]|[^\\'\n]){2,}'|\'(\\.|[^\\'\n])*

ESCAPE          \\\'|\\\"|\\\?|\\\\|\\a|\\b|\\f|\\n|\\r|\\t|\\v
STRING_LITERAL          \"({ESCAPE}|[^\\"\n])*\"
UNMATCHED_STRING    \"({ESCAPE}|[^\\"\n])*

%%

"/*"([^*]|\*+[^*/])*\*+"/"   { count_newlines(yytext); }
"/*"([^*]|\*+[^*/])*$        { print_error("Unterminated comment", NULL, num_line); }
"//".*                       {}

"..."            { print_token("ELLIPSIS", yytext); yylval.string_value = strdup(yytext); return ELLIPSIS; }
"if"            { print_token("KEYWORD_IF", yytext); yylval.string_value = strdup(yytext); return KEYWORD_IF; }
"else"          { print_token("KEYWORD_ELSE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_ELSE; }
"for"           { print_token("KEYWORD_FOR", yytext); yylval.string_value = strdup(yytext); return KEYWORD_FOR; }
"while"         { print_token("KEYWORD_WHILE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_WHILE; }
"do"            { print_token("KEYWORD_DO", yytext); yylval.string_value = strdup(yytext); return KEYWORD_DO; }
"switch"        { print_token("KEYWORD_SWITCH", yytext); yylval.string_value = strdup(yytext); return KEYWORD_SWITCH; }
"case"          { print_token("KEYWORD_CASE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_CASE; }
"default"       { print_token("KEYWORD_DEFAULT", yytext); yylval.string_value = strdup(yytext); return KEYWORD_DEFAULT; }
"break"         { print_token("KEYWORD_BREAK", yytext); yylval.string_value = strdup(yytext); return KEYWORD_BREAK; }
"continue"      { print_token("KEYWORD_CONTINUE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_CONTINUE; }
"goto"          { print_token("KEYWORD_GOTO", yytext); yylval.string_value = strdup(yytext); return KEYWORD_GOTO; }
"return"        { print_token("KEYWORD_RETURN", yytext); yylval.string_value = strdup(yytext); return KEYWORD_RETURN; }
"until"         { print_token("KEYWORD_UNTIL", yytext); yylval.string_value = strdup(yytext); return KEYWORD_UNTIL; }
"class"         { print_token("KEYWORD_CLASS", yytext); yylval.string_value = strdup(yytext); return KEYWORD_CLASS; }
"public"         { print_token("KEYWORD_PUBLIC", yytext); yylval.string_value = strdup(yytext); return KEYWORD_PUBLIC; }
"private"         { print_token("KEYWORD_PRIVATE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_PRIVATE; }
"protected"         { print_token("KEYWORD_PROTECTED", yytext); yylval.string_value = strdup(yytext); return KEYWORD_PROTECTED; }
"new"         { print_token("KEYWORD_NEW", yytext); yylval.string_value = strdup(yytext); return KEYWORD_NEW; }
"delete"         { print_token("KEYWORD_DELETE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_DELETE; }
"malloc"         { print_token("KEYWORD_MALLOC", yytext); yylval.string_value = strdup(yytext); return KEYWORD_MALLOC; }
"calloc"         { print_token("KEYWORD_CALLOC", yytext); yylval.string_value = strdup(yytext); return KEYWORD_CALLOC; }
"realloc"         { print_token("KEYWORD_REALLOC", yytext); yylval.string_value = strdup(yytext); return KEYWORD_REALLOC; }
"free"         { print_token("KEYWORD_FREE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_FREE; }
"enum"         { print_token("KEYWORD_ENUM", yytext); yylval.string_value = strdup(yytext); return KEYWORD_ENUM; }
"using"         { print_token("KEYWORD_USING", yytext); yylval.string_value = strdup(yytext); return KEYWORD_USING; }
"namespace"         { print_token("KEYWORD_NAMESPACE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_NAMESPACE; }
"virtual"         { print_token("KEYWORD_VIRTUAL", yytext); yylval.string_value = strdup(yytext); return KEYWORD_VIRTUAL; }
"override"         { print_token("KEYWORD_OVERRIDE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_OVERRIDE; }
"final"         { print_token("KEYWORD_FINAL", yytext); yylval.string_value = strdup(yytext); return KEYWORD_FINAL; }
"lambda"         { print_token("KEYWORD_LAMBDA", yytext); yylval.string_value = strdup(yytext); return KEYWORD_LAMBDA; }
"nullptr"         { print_token("KEYWORD_NULLPTR", yytext); yylval.string_value = strdup(yytext); return KEYWORD_NULLPTR; }
"NULL"         { print_token("KEYWORD_NULL", yytext); yylval.string_value = strdup(yytext); return KEYWORD_NULL; }
"true"         { print_token("KEYWORD_TRUE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_TRUE; }
"false"         { print_token("KEYWORD_FALSE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_FALSE; }
"static"        { print_token("KEYWORD_STATIC", yytext); yylval.string_value = strdup(yytext); return KEYWORD_STATIC; }
"extern"        { print_token("KEYWORD_EXTERN", yytext); yylval.string_value = strdup(yytext); return KEYWORD_EXTERN; }
"const"         { print_token("KEYWORD_CONST", yytext); yylval.string_value = strdup(yytext); return KEYWORD_CONST; }
"volatile"      { print_token("KEYWORD_VOLATILE", yytext); yylval.string_value = strdup(yytext); return KEYWORD_VOLATILE; }
"struct"        { print_token("KEYWORD_STRUCT", yytext); yylval.string_value = strdup(yytext); return KEYWORD_STRUCT; }
"union"         { print_token("KEYWORD_UNION", yytext); yylval.string_value = strdup(yytext); return KEYWORD_UNION; }
"typedef"       { print_token("KEYWORD_TYPEDEF", yytext); yylval.string_value = strdup(yytext); return KEYWORD_TYPEDEF; }
"sizeof"        { print_token("KEYWORD_SIZEOF", yytext); yylval.string_value = strdup(yytext); return KEYWORD_SIZEOF; }

"printf"        { print_token("IO_PRINTF", yytext); yylval.string_value = strdup(yytext); return IO_PRINTF; }
"scanf"         { print_token("IO_SCANF", yytext); yylval.string_value = strdup(yytext); return IO_SCANF; }
"fopen"          { print_token("IO_FOPEN", yytext); yylval.string_value = strdup(yytext); return IO_FOPEN; }
"fclose"         { print_token("IO_FCLOSE", yytext); yylval.string_value = strdup(yytext); return IO_FCLOSE; }
"fread"          { print_token("IO_FREAD", yytext); yylval.string_value = strdup(yytext); return IO_FREAD; }
"fwrite"         { print_token("IO_FWRITE", yytext); yylval.string_value = strdup(yytext); return IO_FWRITE; }
"fprintf"        { print_token("IO_FPRINTF", yytext); yylval.string_value = strdup(yytext); return IO_FPRINTF; }
"fscanf"         { print_token("IO_FSCANF", yytext); yylval.string_value = strdup(yytext); return IO_FSCANF; }

"int"            { print_token("TYPE_INT", yytext); yylval.string_value = strdup(yytext); return TYPE_INT; }
"char"           { print_token("TYPE_CHAR", yytext); yylval.string_value = strdup(yytext); return TYPE_CHAR; }
"bool"           { print_token("TYPE_BOOL", yytext); yylval.string_value = strdup(yytext); return TYPE_BOOL; }
"short"          { print_token("TYPE_SHORT", yytext); yylval.string_value = strdup(yytext); return TYPE_SHORT; }
"long"           { print_token("TYPE_LONG", yytext); yylval.string_value = strdup(yytext); return TYPE_LONG; }
"float"          { print_token("TYPE_FLOAT", yytext); yylval.string_value = strdup(yytext); return TYPE_FLOAT; }
"double"         { print_token("TYPE_DOUBLE", yytext); yylval.string_value = strdup(yytext); return TYPE_DOUBLE; }
"void"           { print_token("TYPE_VOID", yytext); yylval.string_value = strdup(yytext); return TYPE_VOID; }
"unsigned"       { print_token("TYPE_UNSIGNED", yytext); yylval.string_value = strdup(yytext); return TYPE_UNSIGNED; }
"auto"           { print_token("TYPE_AUTO", yytext); yylval.string_value = strdup(yytext); return TYPE_AUTO; }

{HEX}            { print_token("NUMBER_HEX", yytext); yylval.string_value = strdup(yytext); return NUMBER_HEX; }
{OCT}            { print_token("NUMBER_OCT", yytext); yylval.string_value = strdup(yytext); return NUMBER_OCT; }
{FLOAT}          { print_token("NUMBER_FLOAT", yytext); yylval.string_value = strdup(yytext); return NUMBER_FLOAT; }
{INT}            { print_token("NUMBER_INT", yytext); yylval.string_value = strdup(yytext); return NUMBER_INT; }

{CHAR_LITERAL}           { print_token("CHAR_LITERAL", yytext); yylval.string_value = strdup(yytext); return CHAR_LITERAL; }
{UNMATCHED_CHAR} { print_error("Unmatched character", yytext, num_line); }

{STRING_LITERAL}         { print_token("STRING_LITERAL", yytext); yylval.string_value = strdup(yytext); count_newlines(yytext); return STRING_LITERAL; }
{UNMATCHED_STRING}    { print_error("Unmatched string", yytext, num_line); }

{IDENTIFIER}    {
    yylval.string_value = strdup(yytext);
    
    /* DEBUG: Print what we're checking */
    printf("[DEBUG] Checking identifier: %s\n", yytext);
    
    /* Priority order: typedef names, then class names, then regular identifiers */
    if (is_typedef_name(yytext)) {
        printf("[DEBUG] %s is a TYPEDEF_NAME\n", yytext);
        print_token("TYPEDEF_NAME", yytext);
        return TYPEDEF_NAME;
    } else if (is_class_name(yytext)) {
        printf("[DEBUG] %s is a CLASS_NAME\n", yytext);
        print_token("CLASS_NAME", yytext);
        return CLASS_NAME;
    } else {
        printf("[DEBUG] %s is a regular IDENTIFIER\n", yytext);
        print_token("IDENTIFIER", yytext);
        return IDENTIFIER;
    }
}

"++"            { print_token("INCREMENT_OP", yytext); yylval.string_value = strdup(yytext); return INCREMENT_OP; }
"--"            { print_token("DECREMENT_OP", yytext); yylval.string_value = strdup(yytext); return DECREMENT_OP; }

"=="            { print_token("EQUALITY_OP", yytext); yylval.string_value = strdup(yytext); return EQUALITY_OP; }
"!="            { print_token("INEQUALITY_OP", yytext); yylval.string_value = strdup(yytext); return INEQUALITY_OP; }
"<="            { print_token("LESS_EQUAL_OP", yytext); yylval.string_value = strdup(yytext); return LESS_EQUAL_OP; }
">="            { print_token("GREATER_EQUAL_OP", yytext); yylval.string_value = strdup(yytext); return GREATER_EQUAL_OP; }

"="             { print_token("ASSIGNMENT_OP", yytext); yylval.string_value = strdup(yytext); return ASSIGNMENT_OP; }
"+="            { print_token("PLUS_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return PLUS_ASSIGN_OP; }
"-="            { print_token("MINUS_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return MINUS_ASSIGN_OP; }
"*="            { print_token("MUL_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return MUL_ASSIGN_OP; }
"/="            { print_token("DIV_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return DIV_ASSIGN_OP; }
"%="            { print_token("MOD_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return MOD_ASSIGN_OP; }
"&="            { print_token("AND_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return AND_ASSIGN_OP; }
"|="            { print_token("OR_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return OR_ASSIGN_OP; }
"^="            { print_token("XOR_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return XOR_ASSIGN_OP; }
"<<="           { print_token("LEFT_SHIFT_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return LEFT_SHIFT_ASSIGN_OP; }
">>="           { print_token("RIGHT_SHIFT_ASSIGN_OP", yytext); yylval.string_value = strdup(yytext); return RIGHT_SHIFT_ASSIGN_OP; }

"<<"            { print_token("LEFT_SHIFT_OP", yytext); yylval.string_value = strdup(yytext); return LEFT_SHIFT_OP; }
">>"            { print_token("RIGHT_SHIFT_OP", yytext); yylval.string_value = strdup(yytext); return RIGHT_SHIFT_OP; }

"&&"            { print_token("LOGICAL_AND_OP", yytext); yylval.string_value = strdup(yytext); return LOGICAL_AND_OP; }
"||"            { print_token("LOGICAL_OR_OP", yytext); yylval.string_value = strdup(yytext); return LOGICAL_OR_OP; }
"!"             { print_token("LOGICAL_NOT_OP", yytext); yylval.string_value = strdup(yytext); return LOGICAL_NOT_OP; }

"&"             { print_token("BITWISE_AND_OP", yytext); yylval.string_value = strdup(yytext); return BITWISE_AND_OP; }
"|"             { print_token("BITWISE_OR_OP", yytext); yylval.string_value = strdup(yytext); return BITWISE_OR_OP; }
"^"             { print_token("BITWISE_XOR_OP", yytext); yylval.string_value = strdup(yytext); return BITWISE_XOR_OP; }
"~"             { print_token("BITWISE_COMPLEMENT", yytext); yylval.string_value = strdup(yytext); return BITWISE_COMPLEMENT; }

"<"             { print_token("LESS_THAN", yytext); yylval.string_value = strdup(yytext); return LESS_THAN; }
">"             { print_token("GREATER_THAN", yytext); yylval.string_value = strdup(yytext); return GREATER_THAN; }

"+"             { print_token("PLUS_OP", yytext); yylval.string_value = strdup(yytext); return PLUS_OP; }
"-"             { print_token("MINUS_OP", yytext); yylval.string_value = strdup(yytext); return MINUS_OP; }
"*"             { print_token("MULTIPLY_OP", yytext); yylval.string_value = strdup(yytext); return MULTIPLY_OP; }
"/"             { print_token("DIVIDE_OP", yytext); yylval.string_value = strdup(yytext); return DIVIDE_OP; }
"%"             { print_token("MODULO_OP", yytext); yylval.string_value = strdup(yytext); return MODULO_OP; }

","             { print_token("COMMA", yytext); yylval.string_value = strdup(yytext); return COMMA; }
";"             { print_token("SEMICOLON", yytext); yylval.string_value = strdup(yytext); return SEMICOLON; }
"("             { print_token("LEFT_PAREN", yytext); yylval.string_value = strdup(yytext); return LEFT_PAREN; }
")"             { print_token("RIGHT_PAREN", yytext); yylval.string_value = strdup(yytext); return RIGHT_PAREN; }
"{"             { print_token("LEFT_BRACE", yytext); yylval.string_value = strdup(yytext); return LEFT_BRACE; }
"}"             { print_token("RIGHT_BRACE", yytext); yylval.string_value = strdup(yytext); return RIGHT_BRACE; }
"["             { print_token("LEFT_BRACKET", yytext); yylval.string_value = strdup(yytext); return LEFT_BRACKET; }
"]"             { print_token("RIGHT_BRACKET", yytext); yylval.string_value = strdup(yytext); return RIGHT_BRACKET; }
"."             { print_token("DOT", yytext); yylval.string_value = strdup(yytext); return DOT; }
"->"            { print_token("ARROW_OP", yytext); yylval.string_value = strdup(yytext); return ARROW_OP; }
"::"            { print_token("SCOPE", yytext); yylval.string_value = strdup(yytext); return SCOPE; }
":"             { print_token("COLON", yytext); yylval.string_value = strdup(yytext); return COLON; }
"?"             { print_token("QUESTION_MARK", yytext); yylval.string_value = strdup(yytext); return QUESTION_MARK; }

{NEWLINE}        { ++num_line; }
{WHITESPACE}     { /* ignore */ }

.               { print_error("Invalid character", yytext, num_line); }

%%

void print_token(const char* token, const char* lexeme) {
    printf("[TOKEN] %-20s | %s\n", token, lexeme);
}

void print_error(const char* message, const char* lexeme, int line) {
    char buf[256];
    if (lexeme)
        snprintf(buf, sizeof(buf), "%s '%s' (line %d)", message, lexeme, line);
    else
        snprintf(buf, sizeof(buf), "%s (line %d)", message, line);
    print_token("LEXICAL_ERROR", buf);
}

/* Typedef functions */
int is_typedef_name(const char *name) {
    typedef_entry_t *current = typedef_table;
    while (current) {
        if (strcmp(current->name, name) == 0) {
            return 1;
        }
        current = current->next;
    }
    return 0;
}

void add_typedef(const char *name, const char *underlying_type) {
    typedef_entry_t *new_entry = (typedef_entry_t *)malloc(sizeof(typedef_entry_t));
    new_entry->name = strdup(name);
    new_entry->underlying_type = strdup(underlying_type);
    new_entry->next = typedef_table;
    typedef_table = new_entry;
}

const char* get_typedef_underlying_type(const char *typedef_name) {
    typedef_entry_t *current = typedef_table;
    while (current) {
        if (strcmp(current->name, typedef_name) == 0) {
            return current->underlying_type;
        }
        current = current->next;
    }
    return NULL;
}

/* Class name functions */
int is_class_name(const char *name) {
    class_entry_t *current = class_table;
    while (current) {
        if (strcmp(current->name, name) == 0) {
            return 1;
        }
        current = current->next;
    }
    return 0;
}

void add_class_name(const char *name) {
    /* Check if already exists */
    if (is_class_name(name)) {
        printf("[DEBUG] Class %s already exists in table\n", name);
        return;
    }
    
    printf("[DEBUG] Adding class name to table: %s\n", name);
    class_entry_t *new_entry = (class_entry_t *)malloc(sizeof(class_entry_t));
    new_entry->name = strdup(name);
    new_entry->next = class_table;
    class_table = new_entry;
}

void count_newlines(const char *s) {
    for (; *s; ++s) if (*s == '\n') ++num_line;
}

int yywrap(){
    return(1);
}
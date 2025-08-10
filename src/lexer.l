%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int line_num = 1;
FILE *error_file;
FILE *yyin;

void comment();

void print_token(const char* token, const char* lexeme);
void count_newlines(const char *s);
%}

%option noyywrap

%x STRING
%x CHAR
%x COMMENT
%x FUNCARGS    

DIGIT       [0-9]
LETTER       [a-zA-Z_]
IDENTIFIER      {LETTER}({LETTER}|{DIGIT})*
WHITESPACE      [ \t]+
NEWLINE (\r\n|\r|\n)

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

CHAR            '(\\[abfnrtv0\?\'\"\\]|[^\\'\n])'
UNMATCHED_CHAR  '(\\[abfnrtv0\?\'\"\\]|[^\\'\n]){2,}'|\'(\\.|[^\\'\n])*

ESCAPE    \\\'|\\\"|\\\?|\\\\|\\a|\\b|\\f|\\n|\\r|\\t|\\v
STRING    \"({ESCAPE}|[^\\"\n])*\"
UNMATCHED_STRING    \"({ESCAPE}|[^\\"\n])*

%%

"/*"([^*]|\*+[^*/])*\*+"/"   { count_newlines(yytext); }
"/*"([^*]|\*+[^*/])*$        { fprintf(error_file, "Lexical Error: Unterminated comment at line %d\n", line_num); }
"//".*                       {}


"..."            { print_token("ELLIPSIS", yytext); }

"argc"           { print_token("ARGC", yytext); }
"argv"           { print_token("ARGV", yytext); }

"if"            { print_token("KEYWORD_IF", yytext); }
"else"          { print_token("KEYWORD_ELSE", yytext); }
"for"           { print_token("KEYWORD_FOR", yytext); }
"while"         { print_token("KEYWORD_WHILE", yytext); }
"do"            { print_token("KEYWORD_DO", yytext); }
"switch"        { print_token("KEYWORD_SWITCH", yytext); }
"case"          { print_token("KEYWORD_CASE", yytext); }
"default"       { print_token("KEYWORD_DEFAULT", yytext); }
"break"         { print_token("KEYWORD_BREAK", yytext); }
"continue"      { print_token("KEYWORD_CONTINUE", yytext); }
"goto"          { print_token("KEYWORD_GOTO", yytext); }
"return"        { print_token("KEYWORD_RETURN", yytext); }
"until"         { print_token("KEYWORD_UNTIL", yytext); }
"class"         { print_token("KEYWORD_CLASS", yytext); }
"public"         { print_token("KEYWORD_PUBLIC", yytext); }
"private"         { print_token("KEYWORD_PRIVATE", yytext); }
"protected"         { print_token("KEYWORD_PROTECED", yytext); }
"new"         { print_token("KEYWORD_NEW", yytext); }
"delete"         { print_token("KEYWORD_DELETE", yytext); }
"malloc"         { print_token("KEYWORD_MALLOC", yytext); }
"calloc"         { print_token("KEYWORD_CALLOC", yytext); }
"realloc"         { print_token("KEYWORD_REALLOC", yytext); }
"free"         { print_token("KEYWORD_FREE", yytext); }
"enum"         { print_token("KEYWORD_ENUM", yytext); }
"using"         { print_token("KEYWORD_USING", yytext); }
"namespace"         { print_token("KEYWORD_NAMESPACE", yytext); }
"virtual"         { print_token("KEYWORD_VIRTUAL", yytext); }
"override"         { print_token("KEYWORD_OVERRIDE", yytext); }
"final"         { print_token("KEYWORD_FINAL", yytext); }
"lambda"         { print_token("KEYWORD_LAMBDA", yytext); }
"nullptr"         { print_token("KEYWORD_NULLPTR", yytext); }
"NULL"         { print_token("KEYWORD_NULL", yytext); }
"true"         { print_token("KEYWORD_TRUE", yytext); }
"false"         { print_token("KEYWORD_FALSE", yytext); }
"static"        { print_token("KEYWORD_STATIC", yytext); }
"extern"        { print_token("KEYWORD_EXTERN", yytext); }
"const"         { print_token("KEYWORD_CONST", yytext); }
"volatile"      { print_token("KEYWORD_VOLATILE", yytext); }
"struct"        { print_token("KEYWORD_STRUCT", yytext); }
"union"         { print_token("KEYWORD_UNION", yytext); }
"typedef"       { print_token("KEYWORD_TYPEDEF", yytext); }
"sizeof"        { print_token("KEYWORD_SIZEOF", yytext); }

"printf"        { print_token("IO_PRINTF", yytext); }
"scanf"         { print_token("IO_SCANF", yytext); }
"fopen"          { print_token("IO_FOPEN", yytext); }
"fclose"         { print_token("IO_FCLOSE", yytext); }
"fread"          { print_token("IO_FREAD", yytext); }
"fwrite"         { print_token("IO_FWRITE", yytext); }
"fprintf"        { print_token("IO_FPRINTF", yytext); }
"fscanf"         { print_token("IO_FSCANF", yytext); }

"int"            { print_token("TYPE_INT", yytext); }
"char"           { print_token("TYPE_CHAR", yytext); }
"bool"           { print_token("TYPE_BOOL", yytext); }
"short"          { print_token("TYPE_SHORT", yytext); }
"long"           { print_token("TYPE_LONG", yytext); }
"float"          { print_token("TYPE_FLOAT", yytext); }
"double"         { print_token("TYPE_DOUBLE", yytext); }
"void"           { print_token("TYPE_VOID", yytext); }
"unsigned"       { print_token("TYPE_UNSIGNED", yytext); }
"auto"           { print_token("TYPE_AUTO", yytext); }

{HEX}            { print_token("NUMBER_HEX", yytext); }
{OCT}            { print_token("NUMBER_OCT", yytext); }
{FLOAT}          { print_token("NUMBER_FLOAT", yytext); }
{INT}            { print_token("NUMBER_INT", yytext); }

{IDENTIFIER}             { print_token("IDENTIFIER", yytext); }

{CHAR}           { print_token("CHAR", yytext); }
{UNMATCHED_CHAR} { fprintf(error_file, "Lexical Error: Unmatched character starting at line %d\n", line_num); }

{STRING}         { print_token("STRING", yytext); }
{UNMATCHED_STRING}    { fprintf(error_file, "Lexical Error: Unmatched string starting at line %d\n", line_num); }

"++"            { print_token("INCREMENT_OP", yytext); }
"--"            { print_token("DECREMENT_OP", yytext); }

"=="            { print_token("EQUALITY_OP", yytext); }
"!="            { print_token("INEQUALITY_OP", yytext); }
"<="            { print_token("LESS_EQUAL_OP", yytext); }
">="            { print_token("GREATER_EQUAL_OP", yytext); }

"="             { print_token("ASSIGNMENT_OP", yytext); }
"+="            { print_token("PLUS_ASSIGN_OP", yytext); }
"-="            { print_token("MINUS_ASSIGN_OP", yytext); }
"*="            { print_token("MUL_ASSIGN_OP", yytext); }
"/="            { print_token("DIV_ASSIGN_OP", yytext); }
"%="            { print_token("MOD_ASSIGN_OP", yytext); }
"&="            { print_token("AND_ASSIGN_OP", yytext); }
"|="            { print_token("OR_ASSIGN_OP", yytext); }
"^="            { print_token("XOR_ASSIGN_OP", yytext); }
"<<="           { print_token("LEFT_SHIFT_ASSIGN_OP", yytext); }
">>="           { print_token("RIGHT_SHIFT_ASSIGN_OP", yytext); }

"<<"            { print_token("LEFT_SHIFT_OP", yytext); }
">>"            { print_token("RIGHT_SHIFT_OP", yytext); }

"&&"            { print_token("LOGICAL_AND_OP", yytext); }
"||"            { print_token("LOGICAL_OR_OP", yytext); }
"!"             { print_token("LOGICAL_NOT_OP", yytext); }

"&"             { print_token("BITWISE_AND_OP", yytext); }
"|"             { print_token("BITWISE_OR_OP", yytext); }
"^"             { print_token("BITWISE_XOR_OP", yytext); }
"~"             { print_token("BITWISE_COMPLEMENT", yytext); }

"<"             { print_token("LESS_THAN", yytext); }
">"             { print_token("GREATER_THAN", yytext); }

"+"             { print_token("PLUS_OP", yytext); }
"-"             { print_token("MINUS_OP", yytext); }
"*"             { print_token("MULTIPLY_OP", yytext); }   /* also used for pointer in parser */
"/"             { print_token("DIVIDE_OP", yytext); }
"%"             { print_token("MODULO_OP", yytext); }

","             { print_token("COMMA", yytext); }
";"             { print_token("SEMICOLON", yytext); }
"("             { print_token("LEFT_PAREN", yytext); }
")"             { print_token("RIGHT_PAREN", yytext); }
"{"             { print_token("LEFT_BRACE", yytext); }
"}"             { print_token("RIGHT_BRACE", yytext); }
"["             { print_token("LEFT_BRACKET", yytext); }
"]"             { print_token("RIGHT_BRACKET", yytext); }
"."             { print_token("DOT", yytext); }
"->"            { print_token("ARROW_OP", yytext); }         /* pointer-to-member access */
"::"            { print_token("SCOPE", yytext); }
":"             { print_token("COLON", yytext); }
"?"             { print_token("QUESTION_MARK", yytext); }



{NEWLINE}        { ++line_num; }
{WHITESPACE}             { /* ignore */ }

{DIGIT}+({LETTER}|\.)+({LETTER}|\.|{DIGIT})*  { fprintf(error_file, "Lexical Error: Invalid identifier '%s' at line %d\n", yytext, line_num); }
.                                     { fprintf(error_file, "Lexical Error: Invalid character '%c' at line %d\n", yytext[0], line_num); }

%%

void print_token(const char* token, const char* lexeme) {
    /* simple output format - adapt to your logger/output_file */
    printf("%-20s : %s\n", token, lexeme);
}

void count_newlines(const char *s) {
    for (; *s; ++s) if (*s == '\n') ++line_num;
}

int main(int argc, char *argv[]) {
    if (argc < 3) {
        fprintf(stderr, "Usage: %s <input_file> <error_file>\n", argv[0]);
        exit(1);
    }
    FILE *input = fopen(argv[1], "r");
    if (!input) {
        perror("Error opening input file");
        exit(1);
    }
    error_file = fopen(argv[2], "w");
    if (!error_file) {
        perror("Error opening error file");
        exit(1);
    }

    yyin = input;

    yylex();

    fclose(input);
    fclose(error_file);
    return 0;
}

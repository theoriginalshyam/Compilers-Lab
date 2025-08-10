%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int line_num = 1;
FILE *error_file;
FILE *yyin;

void print_token(const char* token, const char* lexeme);
void count_newlines(const char *s);
%}

%option noyywrap

%x STRING
%x CHAR
%x COMMENT
%x FUNCARGS    

D       [0-9]
L       [a-zA-Z_]
ID      {L}({L}|{D})*
WS      [ \t]+
NEWLINE (\r\n|\r|\n)

HEX     0[xX][0-9a-fA-F]+
OCT     0[0-7]+
BINARY  0[b][01]+
FLOAT   ({D}+\.{D}*|\.{D}+)([eE][+-]?{D}+)?|{D}+[eE][+-]?{D}+
INT     {D}+

TYPE    (int|char|short|long|unsigned|signed|float|double)
BTYPE   (void|int|char|float|double|short|long|signed|unsigned)

%%

"if"            { print_token("KW_IF", yytext); }
"else"          { print_token("KW_ELSE", yytext); }
"for"           { print_token("KW_FOR", yytext); }
"while"         { print_token("KW_WHILE", yytext); }
"do"            { print_token("KW_DO", yytext); }
"switch"        { print_token("KW_SWITCH", yytext); }
"case"          { print_token("KW_CASE", yytext); }
"default"       { print_token("KW_DEFAULT", yytext); }
"break"         { print_token("KW_BREAK", yytext); }
"continue"      { print_token("KW_CONTINUE", yytext); }
"goto"          { print_token("KW_GOTO", yytext); }
"return"        { print_token("KW_RETURN", yytext); }

"static"        { print_token("KW_STATIC", yytext); }
"extern"        { print_token("KW_EXTERN", yytext); }
"const"         { print_token("KW_CONST", yytext); }
"volatile"      { print_token("KW_VOLATILE", yytext); }

"struct"        { print_token("KW_STRUCT", yytext); }
"union"         { print_token("KW_UNION", yytext); }
"typedef"       { print_token("KW_TYPEDEF", yytext); }
"sizeof"        { print_token("KW_SIZEOF", yytext); }

"printf"        { print_token("IO_PRINTF", yytext); }
"scanf"         { print_token("IO_SCANF", yytext); }

"int"            { print_token("TYPE_INT", yytext); }
"char"           { print_token("TYPE_CHAR", yytext); }
"bool"           { print_token("TYPE_BOOL", yytext); }
"short"          { print_token("TYPE_SHORT", yytext); }
"long"           { print_token("TYPE_LONG", yytext); }
"float"          { print_token("TYPE_FLOAT", yytext); }
"double"         { print_token("TYPE_DOUBLE", yytext); }
"void"           { print_token("TYPE_VOID", yytext); }
"unsigned"       { print_token("TYPE_UNSIGNED", yytext); }

{HEX}            { print_token("NUMBER_HEX", yytext); }
{OCT}            { print_token("NUMBER_OCT", yytext); }
{FLOAT}          { print_token("NUMBER_FLOAT", yytext); }
{INT}            { print_token("NUMBER_INT", yytext); }

{ID}             { print_token("IDENT", yytext); }

\"               { yymore(); BEGIN(STRING); }
<STRING>([^\\\r\n"]|\\.)+   { yymore(); }
<STRING>\"       { print_token("STRING", yytext); BEGIN(INITIAL); }
<STRING>{NEWLINE} {
    fprintf(error_file, "Lexical Error: Unterminated string literal at line %d\n", line_num);
    ++line_num;
    BEGIN(INITIAL);
}

\'               { yymore(); BEGIN(CHAR); }
<CHAR>([^\\'\r\n]|\\.)+   { yymore(); }
<CHAR>\'          { yymore(); print_token("CHAR", yytext); BEGIN(INITIAL); }
<CHAR>{NEWLINE} {
    fprintf(error_file, "Lexical Error: Unterminated character literal at line %d\n", line_num);
    ++line_num;
    BEGIN(INITIAL);
}

"//"[^\r\n]*      { }
"[/][*]"          { BEGIN(COMMENT); }
<COMMENT>[^*]+    { count_newlines(yytext); }
<COMMENT>\*+[^*/]* { }
<COMMENT>\*+[/]   { count_newlines(yytext); BEGIN(INITIAL); }
<COMMENT><<EOF>>  { fprintf(error_file, "Lexical Error: Unterminated comment starting at line %d\n", line_num); BEGIN(INITIAL); }

"++"            { print_token("INC", yytext); }
"--"            { print_token("DEC", yytext); }

"=="            { print_token("EQ", yytext); }
"!="            { print_token("NEQ", yytext); }
"<="            { print_token("LE", yytext); }
">="            { print_token("GE", yytext); }

"="             { print_token("ASSIGN", yytext); }
"+="            { print_token("PLUSEQ", yytext); }
"-="            { print_token("MINUSEQ", yytext); }
"*="            { print_token("STAREQ", yytext); }
"/="            { print_token("SLASHEQ", yytext); }
"%="            { print_token("MODEQ", yytext); }
"&="            { print_token("ANDEQ", yytext); }
"|="            { print_token("OREQ", yytext); }
"^="            { print_token("XOREQ", yytext); }
"<<="           { print_token("LSHIFTEQ", yytext); }
">>="           { print_token("RSHIFTEQ", yytext); }

"<<"            { print_token("LSHIFT", yytext); }
">>"            { print_token("RSHIFT", yytext); }

"&&"            { print_token("LAND", yytext); }
"||"            { print_token("LOR", yytext); }
"!"             { print_token("LNOT", yytext); }

"&"             { print_token("AND", yytext); }
"|"             { print_token("OR", yytext); }
"\^"            { print_token("XOR", yytext); }
"~"             { print_token("COMPL", yytext); }

"<"             { print_token("LT", yytext); }
">"             { print_token("GT", yytext); }

"+"             { print_token("PLUS", yytext); }
"-"             { print_token("MINUS", yytext); }
"*"             { print_token("STAR", yytext); }   /* also used for pointer in parser */
"/"             { print_token("SLASH", yytext); }
"%"             { print_token("MOD", yytext); }

","              { print_token("COMMA", yytext); }
";"              { print_token("SEMICOLON", yytext); }
"("              { print_token("LPAREN", yytext); }
")"              { print_token("RPAREN", yytext); }
"{"              { print_token("LBRACE", yytext); }
"}"              { print_token("RBRACE", yytext); }
"["              { print_token("LBRACKET", yytext); }
"]"              { print_token("RBRACKET", yytext); }
"."              { print_token("DOT", yytext); }
"->"             { print_token("ARROW", yytext); }
":"              { print_token("COLON", yytext); }
"?"              { print_token("QUESTION", yytext); }

{TYPE}{WS}+{ID}{WS}*\[{WS}*({INT})?\]{WS}* {
    print_token("ARRAY_DECL", yytext);
}

{TYPE}{WS}+(\*+){WS}*{ID} {
    print_token("PTR_DECL", yytext);
}

"struct"{WS}+{ID} {
    print_token("STRUCT_NAME", yytext);
}

{ID}{WS}*"(" {
    /* if it's printf or scanf the special token already matched above */
    if (strcmp(yytext, "printf(") == 0 || strncmp(yytext, "printf ", 7)==0) {
        print_token("IO_PRINTF_CALL_START", yytext);
    } else if (strcmp(yytext, "scanf(") == 0 || strncmp(yytext, "scanf ", 6)==0) {
        print_token("IO_SCANF_CALL_START", yytext);
    } else {
        print_token("FUNC_CALL_START", yytext);
    }
}

"\*"{WS}*{ID} {
    print_token("PTR_DEREF", yytext);
}

{ID}{WS}*"["{WS}*({ID}|{INT}){WS}*"]" {
    print_token("ARRAY_ACCESS", yytext);
}

{NEWLINE}        { ++line_num; }
{WS}             { /* ignore */ }

.                { fprintf(error_file, "Lexical Error: Invalid character '%c' at line %d\n", yytext[0], line_num); }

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

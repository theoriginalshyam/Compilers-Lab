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

DIGIT       [0-9]
LETTER       [a-zA-Z_]
IDENTIFIER      {LETTER}({LETTER}|{DIGIT})*
WHITESPACE      [ \t]+
NEWLINE (\r\n|\r|\n)

HEX     0[xX][0-9a-fA-F]+
OCT     0[0-7]+
BINARY  0[b][01]+
FLOAT   ({DIGIT}+\.{DIGIT}*|\.{DIGIT}+)([eE][+-]?{DIGIT}+)?|{DIGIT}+[eE][+-]?{DIGIT}+
INT     {DIGIT}+

TYPE    (int|char|short|long|unsigned|signed|float|double|auto|size_t)
BTYPE   (void|int|char|float|double|short|long|signed|unsigned)

KEY_WORDS (class|public|private|protected|new|delete|malloc|calloc|realloc|free|enum|until|using|namespace|virtual|override|lambda|nullptr|NULL|true|false)

%%

"..."            { print_token("ELLIPSIS", yytext); }
{KEY_WORDS}        { print_token("KEYWORD", yytext); }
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
"until"         { print_token("KW_UNTIL", yytext); }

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
"size_t"         { print_token("TYPE_SIZE_T", yytext); }

"class"         { print_token("KW_CLASS", yytext); }
"public"        { print_token("KW_PUBLIC", yytext); }
"private"       { print_token("KW_PRIVATE", yytext); }
"protected"     { print_token("KW_PROTECTED", yytext); }
"virtual"       { print_token("KW_VIRTUAL", yytext); }
"namespace"     { print_token("KW_NAMESPACE", yytext); }
"using"         { print_token("KW_USING", yytext); }

"malloc"        { print_token("ALLOC_MALLOC", yytext); }
"calloc"        { print_token("ALLOC_CALLOC", yytext); }
"realloc"       { print_token("ALLOC_REALLOC", yytext); }
"free"          { print_token("ALLOC_FREE", yytext); }
"new"           { print_token("KW_NEW", yytext); }
"delete"        { print_token("KW_DELETE", yytext); }

{HEX}            { print_token("NUMBER_HEX", yytext); }
{OCT}            { print_token("NUMBER_OCT", yytext); }
{FLOAT}          { print_token("NUMBER_FLOAT", yytext); }
{INT}            { print_token("NUMBER_INT", yytext); }

{IDENTIFIER}             { print_token("IDENTIFIER", yytext); }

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

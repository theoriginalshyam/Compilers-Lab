%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef LEXER_STANDALONE
    typedef union { int ival; double dval; char *sval; } YYSTYPE;
    YYSTYPE yylval;   /* dummy yylval for standalone mode */

    /* Dummy token definitions so lexer compiles without parser */
    enum {
        ELLIPSIS = 256,
        ARGC,
        ARGV,
        KEYWORD_IF,
        KEYWORD_ELSE,
        KEYWORD_FOR,
        KEYWORD_WHILE,
        KEYWORD_DO,
        KEYWORD_SWITCH,
        KEYWORD_CASE,
        KEYWORD_DEFAULT,
        KEYWORD_BREAK,
        KEYWORD_CONTINUE,
        KEYWORD_GOTO,
        KEYWORD_RETURN,
        KEYWORD_UNTIL,
        KEYWORD_CLASS,
        KEYWORD_PUBLIC,
        KEYWORD_PRIVATE,
        KEYWORD_PROTECTED,
        KEYWORD_NEW,
        KEYWORD_DELETE,
        KEYWORD_MALLOC,
        KEYWORD_CALLOC,
        KEYWORD_REALLOC,
        KEYWORD_FREE,
        KEYWORD_ENUM,
        KEYWORD_USING,
        KEYWORD_NAMESPACE,
        KEYWORD_VIRTUAL,
        KEYWORD_OVERRIDE,
        KEYWORD_FINAL,
        KEYWORD_LAMBDA,
        KEYWORD_NULLPTR,
        KEYWORD_NULL,
        KEYWORD_TRUE,
        KEYWORD_FALSE,
        KEYWORD_STATIC,
        KEYWORD_EXTERN,
        KEYWORD_CONST,
        KEYWORD_VOLATILE,
        KEYWORD_STRUCT,
        KEYWORD_UNION,
        KEYWORD_TYPEDEF,
        KEYWORD_SIZEOF,
        IO_PRINTF,
        IO_SCANF,
        IO_FOPEN,
        IO_FCLOSE,
        IO_FREAD,
        IO_FWRITE,
        IO_FPRINTF,
        IO_FSCANF,
        TYPE_INT,
        TYPE_CHAR,
        TYPE_BOOL,
        TYPE_SHORT,
        TYPE_LONG,
        TYPE_FLOAT,
        TYPE_DOUBLE,
        TYPE_VOID,
        TYPE_UNSIGNED,
        TYPE_AUTO,
        NUMBER_HEX,
        NUMBER_OCT,
        NUMBER_FLOAT,
        NUMBER_INT,
        IDENTIFIER,
        CHAR,
        STRING,
        INCREMENT_OP,
        DECREMENT_OP,
        EQUALITY_OP,
        INEQUALITY_OP,
        LESS_EQUAL_OP,
        GREATER_EQUAL_OP,
        ASSIGNMENT_OP,
        PLUS_ASSIGN_OP,
        MINUS_ASSIGN_OP,
        MUL_ASSIGN_OP,
        DIV_ASSIGN_OP,
        MOD_ASSIGN_OP,
        AND_ASSIGN_OP,
        OR_ASSIGN_OP,
        XOR_ASSIGN_OP,
        LEFT_SHIFT_ASSIGN_OP,
        RIGHT_SHIFT_ASSIGN_OP,
        LEFT_SHIFT_OP,
        RIGHT_SHIFT_OP,
        LOGICAL_AND_OP,
        LOGICAL_OR_OP,
        LOGICAL_NOT_OP,
        BITWISE_AND_OP,
        BITWISE_OR_OP,
        BITWISE_XOR_OP,
        BITWISE_COMPLEMENT,
        LESS_THAN,
        GREATER_THAN,
        PLUS_OP,
        MINUS_OP,
        MULTIPLY_OP,
        DIVIDE_OP,
        MODULO_OP,
        COMMA,
        SEMICOLON,
        LEFT_PAREN,
        RIGHT_PAREN,
        LEFT_BRACE,
        RIGHT_BRACE,
        LEFT_BRACKET,
        RIGHT_BRACKET,
        DOT,
        ARROW_OP,
        SCOPE,
        COLON,
        QUESTION_MARK,
        NEWLINE,
        TOKEN_UNKNOWN
    };
#else
    #include "parser.tab.h"
    extern YYSTYPE yylval;
#endif

int LEXER_SILENT = 0;

int num_line = 1;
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
"/*"([^*]|\*+[^*/])*$        { fprintf(error_file, "Lexical Error: Unterminated comment at line %d\n", num_line); }
"//".*                       {}


"..."            { print_token("ELLIPSIS", yytext); return ELLIPSIS; }

"argc"           { print_token("ARGC", yytext); return ARGC; }
"argv"           { print_token("ARGV", yytext); return ARGV; }

"if"            { print_token("KEYWORD_IF", yytext); return KEYWORD_IF; }
"else"          { print_token("KEYWORD_ELSE", yytext); return KEYWORD_ELSE; }
"for"           { print_token("KEYWORD_FOR", yytext); return KEYWORD_FOR; }
"while"         { print_token("KEYWORD_WHILE", yytext); return KEYWORD_WHILE; }
"do"            { print_token("KEYWORD_DO", yytext); return KEYWORD_DO; }
"switch"        { print_token("KEYWORD_SWITCH", yytext); return KEYWORD_SWITCH; }
"case"          { print_token("KEYWORD_CASE", yytext); return KEYWORD_CASE; }
"default"       { print_token("KEYWORD_DEFAULT", yytext); return KEYWORD_DEFAULT; }
"break"         { print_token("KEYWORD_BREAK", yytext); return KEYWORD_BREAK; }
"continue"      { print_token("KEYWORD_CONTINUE", yytext); return KEYWORD_CONTINUE; }
"goto"          { print_token("KEYWORD_GOTO", yytext); return KEYWORD_GOTO; }
"return"        { print_token("KEYWORD_RETURN", yytext); return KEYWORD_RETURN; }
"until"         { print_token("KEYWORD_UNTIL", yytext); return KEYWORD_UNTIL; }
"class"         { print_token("KEYWORD_CLASS", yytext); return KEYWORD_CLASS; }
"public"         { print_token("KEYWORD_PUBLIC", yytext); return KEYWORD_PUBLIC; }
"private"         { print_token("KEYWORD_PRIVATE", yytext); return KEYWORD_PRIVATE; }
"protected"         { print_token("KEYWORD_PROTECTED", yytext); return KEYWORD_PROTECTED; }
"new"         { print_token("KEYWORD_NEW", yytext); return KEYWORD_NEW; }
"delete"         { print_token("KEYWORD_DELETE", yytext); return KEYWORD_DELETE; }
"malloc"         { print_token("KEYWORD_MALLOC", yytext); return KEYWORD_MALLOC; }
"calloc"         { print_token("KEYWORD_CALLOC", yytext); return KEYWORD_CALLOC; }
"realloc"         { print_token("KEYWORD_REALLOC", yytext); return KEYWORD_REALLOC; }
"free"         { print_token("KEYWORD_FREE", yytext); return KEYWORD_FREE; }
"enum"         { print_token("KEYWORD_ENUM", yytext); return KEYWORD_ENUM; }
"using"         { print_token("KEYWORD_USING", yytext); return KEYWORD_USING; }
"namespace"         { print_token("KEYWORD_NAMESPACE", yytext); return KEYWORD_NAMESPACE; }
"virtual"         { print_token("KEYWORD_VIRTUAL", yytext); return KEYWORD_VIRTUAL; }
"override"         { print_token("KEYWORD_OVERRIDE", yytext); return KEYWORD_OVERRIDE; }
"final"         { print_token("KEYWORD_FINAL", yytext); return KEYWORD_FINAL; }
"lambda"         { print_token("KEYWORD_LAMBDA", yytext); return KEYWORD_LAMBDA; }
"nullptr"         { print_token("KEYWORD_NULLPTR", yytext); return KEYWORD_NULLPTR; }
"NULL"         { print_token("KEYWORD_NULL", yytext); return KEYWORD_NULL; }
"true"         { print_token("KEYWORD_TRUE", yytext); return KEYWORD_TRUE; }
"false"         { print_token("KEYWORD_FALSE", yytext); return KEYWORD_FALSE; }
"static"        { print_token("KEYWORD_STATIC", yytext); return KEYWORD_STATIC; }
"extern"        { print_token("KEYWORD_EXTERN", yytext); return KEYWORD_EXTERN; }
"const"         { print_token("KEYWORD_CONST", yytext); return KEYWORD_CONST; }
"volatile"      { print_token("KEYWORD_VOLATILE", yytext); return KEYWORD_VOLATILE; }
"struct"        { print_token("KEYWORD_STRUCT", yytext); return KEYWORD_STRUCT; }
"union"         { print_token("KEYWORD_UNION", yytext); return KEYWORD_UNION; }
"typedef"       { print_token("KEYWORD_TYPEDEF", yytext); return KEYWORD_TYPEDEF; }
"sizeof"        { print_token("KEYWORD_SIZEOF", yytext); return KEYWORD_SIZEOF; }

"printf"        { print_token("IO_PRINTF", yytext); return IO_PRINTF; }
"scanf"         { print_token("IO_SCANF", yytext); return IO_SCANF; }
"fopen"          { print_token("IO_FOPEN", yytext); return IO_FOPEN; }
"fclose"         { print_token("IO_FCLOSE", yytext); return IO_FCLOSE; }
"fread"          { print_token("IO_FREAD", yytext); return IO_FREAD; }
"fwrite"         { print_token("IO_FWRITE", yytext); return IO_FWRITE; }
"fprintf"        { print_token("IO_FPRINTF", yytext); return IO_FPRINTF; }
"fscanf"         { print_token("IO_FSCANF", yytext); return IO_FSCANF; }

"int"            { print_token("TYPE_INT", yytext); return TYPE_INT; }
"char"           { print_token("TYPE_CHAR", yytext); return TYPE_CHAR; }
"bool"           { print_token("TYPE_BOOL", yytext); return TYPE_BOOL; }
"short"          { print_token("TYPE_SHORT", yytext); return TYPE_SHORT; }
"long"           { print_token("TYPE_LONG", yytext); return TYPE_LONG; }
"float"          { print_token("TYPE_FLOAT", yytext); return TYPE_FLOAT; }
"double"         { print_token("TYPE_DOUBLE", yytext); return TYPE_DOUBLE; }
"void"           { print_token("TYPE_VOID", yytext); return TYPE_VOID; }
"unsigned"       { print_token("TYPE_UNSIGNED", yytext); return TYPE_UNSIGNED; }
"auto"           { print_token("TYPE_AUTO", yytext); return TYPE_AUTO; }

{HEX}            { print_token("NUMBER_HEX", yytext); yylval.ival = (int)strtol(yytext,NULL,0); return NUMBER_HEX; }
{OCT}            { print_token("NUMBER_OCT", yytext); yylval.ival = (int)strtol(yytext,NULL,0); return NUMBER_OCT; }
{FLOAT}          { print_token("NUMBER_FLOAT", yytext); yylval.dval = strtod(yytext,NULL); return NUMBER_FLOAT; }
{INT}            { print_token("NUMBER_INT", yytext); yylval.ival = (int)strtol(yytext,NULL,0); return NUMBER_INT; }

{IDENTIFIER}             { print_token("IDENTIFIER", yytext); yylval.sval = strdup(yytext); return IDENTIFIER; }

{CHAR}           { print_token("CHAR", yytext); yylval.sval = strdup(yytext); return CHAR; }
{UNMATCHED_CHAR} { fprintf(error_file, "Lexical Error: Unmatched character starting at line %d\n", num_line); }

{STRING}         { print_token("STRING", yytext); yylval.sval = strdup(yytext); count_newlines(yytext); return STRING; }
{UNMATCHED_STRING}    { fprintf(error_file, "Lexical Error: Unmatched string starting at line %d\n", num_line); }

"++"            { print_token("INCREMENT_OP", yytext); return INCREMENT_OP; }
"--"            { print_token("DECREMENT_OP", yytext); return DECREMENT_OP; }

"=="            { print_token("EQUALITY_OP", yytext); return EQUALITY_OP; }
"!="            { print_token("INEQUALITY_OP", yytext); return INEQUALITY_OP; }
"<="            { print_token("LESS_EQUAL_OP", yytext); return LESS_EQUAL_OP; }
">="            { print_token("GREATER_EQUAL_OP", yytext); return GREATER_EQUAL_OP; }

"="             { print_token("ASSIGNMENT_OP", yytext); return ASSIGNMENT_OP; }
"+="            { print_token("PLUS_ASSIGN_OP", yytext); return PLUS_ASSIGN_OP; }
"-="            { print_token("MINUS_ASSIGN_OP", yytext); return MINUS_ASSIGN_OP; }
"*="            { print_token("MUL_ASSIGN_OP", yytext); return MUL_ASSIGN_OP; }
"/="            { print_token("DIV_ASSIGN_OP", yytext); return DIV_ASSIGN_OP; }
"%="            { print_token("MOD_ASSIGN_OP", yytext); return MOD_ASSIGN_OP; }
"&="            { print_token("AND_ASSIGN_OP", yytext); return AND_ASSIGN_OP; }
"|="            { print_token("OR_ASSIGN_OP", yytext); return OR_ASSIGN_OP; }
"^="            { print_token("XOR_ASSIGN_OP", yytext); return XOR_ASSIGN_OP; }
"<<="           { print_token("LEFT_SHIFT_ASSIGN_OP", yytext); return LEFT_SHIFT_ASSIGN_OP; }
">>="           { print_token("RIGHT_SHIFT_ASSIGN_OP", yytext); return RIGHT_SHIFT_ASSIGN_OP; }

"<<"            { print_token("LEFT_SHIFT_OP", yytext); return LEFT_SHIFT_OP; }
">>"            { print_token("RIGHT_SHIFT_OP", yytext); return RIGHT_SHIFT_OP; }

"&&"            { print_token("LOGICAL_AND_OP", yytext); return LOGICAL_AND_OP; }
"||"            { print_token("LOGICAL_OR_OP", yytext); return LOGICAL_OR_OP; }
"!"             { print_token("LOGICAL_NOT_OP", yytext); return LOGICAL_NOT_OP; }

"&"             { print_token("BITWISE_AND_OP", yytext); return BITWISE_AND_OP; }
"|"             { print_token("BITWISE_OR_OP", yytext); return BITWISE_OR_OP; }
"^"             { print_token("BITWISE_XOR_OP", yytext); return BITWISE_XOR_OP; }
"~"             { print_token("BITWISE_COMPLEMENT", yytext); return BITWISE_COMPLEMENT; }

"<"             { print_token("LESS_THAN", yytext); return LESS_THAN; }
">"             { print_token("GREATER_THAN", yytext); return GREATER_THAN; }

"+"             { print_token("PLUS_OP", yytext); return PLUS_OP; }
"-"             { print_token("MINUS_OP", yytext); return MINUS_OP; }
"*"             { print_token("MULTIPLY_OP", yytext); return MULTIPLY_OP; }
"/"             { print_token("DIVIDE_OP", yytext); return DIVIDE_OP; }
"%"             { print_token("MODULO_OP", yytext); return MODULO_OP; }

","             { print_token("COMMA", yytext); return COMMA; }
";"             { print_token("SEMICOLON", yytext); return SEMICOLON; }
"("             { print_token("LEFT_PAREN", yytext); return LEFT_PAREN; }
")"             { print_token("RIGHT_PAREN", yytext); return RIGHT_PAREN; }
"{"             { print_token("LEFT_BRACE", yytext); return LEFT_BRACE; }
"}"             { print_token("RIGHT_BRACE", yytext); return RIGHT_BRACE; }
"["             { print_token("LEFT_BRACKET", yytext); return LEFT_BRACKET; }
"]"             { print_token("RIGHT_BRACKET", yytext); return RIGHT_BRACKET; }
"."             { print_token("DOT", yytext); return DOT; }
"->"            { print_token("ARROW_OP", yytext); return ARROW_OP; }
"::"            { print_token("SCOPE", yytext); return SCOPE; }
":"             { print_token("COLON", yytext); return COLON; }
"?"             { print_token("QUESTION_MARK", yytext); return QUESTION_MARK; }

{NEWLINE}        { ++num_line; return NEWLINE; }
{WHITESPACE}             { /* ignore */ }

{DIGIT}+({LETTER}|\.)+({LETTER}|\.|{DIGIT})*  { fprintf(error_file, "Lexical Error: Invalid identifier '%s' at line %d\n", yytext, num_line); }
.                                     { fprintf(error_file, "Lexical Error: Invalid character '%c' at line %d\n", yytext[0], num_line); return TOKEN_UNKNOWN; }

%%

void print_token(const char* token, const char* lexeme) {
    /* simple output format - adapt to your logger/output_file */
    if (LEXER_SILENT) return;
    printf("%-20s : %s\n", token, lexeme);
}

void count_newlines(const char *s) {
    for (; *s; ++s) if (*s == '\n') ++num_line;
}

#ifdef LEXER_STANDALONE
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

    /* run the scanner. It prints tokens and returns token macros (for parser) */
    yylex();

    fclose(input);
    fclose(error_file);
    return 0;
}
#endif /* LEXER_STANDALONE */

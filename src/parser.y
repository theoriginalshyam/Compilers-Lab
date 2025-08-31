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
extern int yylineno;

// Forward declarations for functions defined in lexer.l
extern void add_typedef(const char *name, const char *type);
extern const char* get_typedef_underlying_type(const char *typedef_name);
extern void add_class_name(const char *name);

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

void display_symbol_table() {
    fprintf(output_file, "\n+------------------------------+----------------------+\n");
    fprintf(output_file, "| %-28s | %-20s |\n", "Symbol", "Type");
    fprintf(output_file, "+------------------------------+----------------------+\n");

    for (int i = 0; i < symbol_count; i++) {
        fprintf(output_file, "| %-28s | %-20s |\n",
                symbol_table[i].name,
                symbol_table[i].type);
    }

    fprintf(output_file, "+------------------------------+----------------------+\n");
}


%}

%define parse.error verbose

/* ===== Semantic value union (lightweight; extend as needed) ===== */
%union {
    char* string_value;
}

/* ===== Tokens (unchanged names) ===== */
%token <string_value> IDENTIFIER CHAR_LITERAL STRING_LITERAL
%token ELLIPSIS
%token KEYWORD_IF KEYWORD_ELSE KEYWORD_FOR KEYWORD_WHILE KEYWORD_DO KEYWORD_SWITCH
%token KEYWORD_CASE KEYWORD_DEFAULT KEYWORD_BREAK KEYWORD_CONTINUE KEYWORD_GOTO KEYWORD_RETURN
%token KEYWORD_UNTIL KEYWORD_CLASS KEYWORD_PUBLIC KEYWORD_PRIVATE KEYWORD_PROTECTED
%token KEYWORD_NEW KEYWORD_DELETE KEYWORD_MALLOC KEYWORD_CALLOC KEYWORD_REALLOC KEYWORD_FREE
%token KEYWORD_ENUM KEYWORD_USING KEYWORD_NAMESPACE KEYWORD_VIRTUAL KEYWORD_OVERRIDE KEYWORD_FINAL
%token KEYWORD_LAMBDA KEYWORD_NULLPTR KEYWORD_NULL KEYWORD_TRUE KEYWORD_FALSE
%token KEYWORD_STATIC KEYWORD_EXTERN KEYWORD_CONST KEYWORD_VOLATILE KEYWORD_STRUCT KEYWORD_UNION
%token KEYWORD_TYPEDEF KEYWORD_SIZEOF
%token <string_value> TYPEDEF_NAME
%token <string_value> CLASS_NAME
%token IO_PRINTF IO_SCANF IO_FOPEN IO_FCLOSE IO_FREAD IO_FWRITE IO_FPRINTF IO_FSCANF

%token <string_value> TYPE_INT TYPE_CHAR TYPE_BOOL TYPE_SHORT TYPE_LONG TYPE_FLOAT TYPE_DOUBLE TYPE_VOID TYPE_UNSIGNED TYPE_AUTO

%token <string_value> NUMBER_HEX NUMBER_OCT NUMBER_FLOAT NUMBER_INT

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

%type <string_value> primary_expression postfix_expression argument_expression_list unary_expression
%type <string_value> unary_operator cast_expression multiplicative_expression additive_expression shift_expression
%type <string_value> relational_expression equality_expression and_expression exclusive_or_expression
%type <string_value> inclusive_or_expression logical_and_expression logical_or_expression conditional_expression
%type <string_value> assignment_expression assignment_operator expression constant_expression
%type <string_value> declaration declaration_specifiers init_declarator_list init_declarator
%type <string_value> storage_class_specifier type_specifier struct_or_union_specifier struct_or_union
%type <string_value> struct_declaration_list struct_declaration specifier_qualifier_list struct_declarator_list
%type <string_value> struct_declarator enum_specifier enumerator_list enumerator type_qualifier
%type <string_value> declarator direct_declarator pointer type_qualifier_list parameter_type_list
%type <string_value> parameter_list parameter_declaration identifier_list type_name abstract_declarator
%type <string_value> direct_abstract_declarator initializer initializer_list statement
%type <string_value> labeled_statement compound_statement declaration_list statement_list expression_statement
%type <string_value> selection_statement iteration_statement jump_statement
%type <string_value> translation_unit external_declaration function_definition
%type <string_value> block_item_list block_item
%type <string_value> lambda_expression lambda_introducer capture_list capture parameter_declaration_clause
%type <string_value> any_identifier
%type <string_value> qualified_name using_declaration using_directive type_alias_declaration
%type <string_value> namespace_definition namespace_body namespace_body_list
%type <string_value> parameter_declarator parameter_direct_declarator
/* ===== Nonterminal semantic types (string by default; not heavily used) ===== */
/* %type <string_value> translation_unit external_declaration function_definition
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
%type <string_value> initializer initializer_list */
%type <string_value> base_class_list base_class
%type <string_value> class_specifier class_member_list class_member access_specifier
%type <string_value> member_declaration constructor_declaration
%type <string_value> constructor_initializer_list_opt constructor_initializer_list constructor_initializer
%type <string_value> constructor_style_declaration

%start translation_unit

%%

primary_expression
    : IDENTIFIER
    | CHAR_LITERAL
    | qualified_name   
    | NUMBER_HEX
    | NUMBER_FLOAT
    | NUMBER_INT
    | NUMBER_OCT
    | STRING_LITERAL
    | KEYWORD_TRUE
    | KEYWORD_FALSE
    | KEYWORD_NULL
    | KEYWORD_NULLPTR
    | lambda_expression                   
    | LEFT_PAREN expression RIGHT_PAREN
    ;

postfix_expression
    : primary_expression
    | postfix_expression LEFT_BRACKET expression RIGHT_BRACKET
    | postfix_expression LEFT_PAREN RIGHT_PAREN
    | postfix_expression LEFT_PAREN argument_expression_list RIGHT_PAREN
    | postfix_expression DOT any_identifier
    | postfix_expression ARROW_OP any_identifier
    | postfix_expression INCREMENT_OP
    | postfix_expression DECREMENT_OP
    | qualified_name LEFT_PAREN argument_expression_list RIGHT_PAREN {    /* ADD - for std::cout << etc */
        $$ = strdup("qualified_function_call");
    }
    | qualified_name LEFT_PAREN RIGHT_PAREN {                             /* ADD */
        $$ = strdup("qualified_function_call");
    }
    | KEYWORD_MALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN {    /* ADD */
        $$ = strdup("malloc_call");
    }
    | KEYWORD_CALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN {    /* ADD */
        $$ = strdup("calloc_call");
    }
    | KEYWORD_REALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN {   /* ADD */
        $$ = strdup("realloc_call");
    }
    | KEYWORD_FREE LEFT_PAREN argument_expression_list RIGHT_PAREN {      /* ADD */
        $$ = strdup("free_call");
    }
    | IO_PRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN {         /* ADD */
        $$ = strdup("printf_call");
    }
    | IO_SCANF LEFT_PAREN argument_expression_list RIGHT_PAREN {          /* ADD */
        $$ = strdup("scanf_call");
    }
    | IO_FPRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN {        /* ADD */
        $$ = strdup("fprintf_call");
    }
    | IO_FSCANF LEFT_PAREN argument_expression_list RIGHT_PAREN {         /* ADD */
        $$ = strdup("fscanf_call");
    }
    | IO_FOPEN LEFT_PAREN argument_expression_list RIGHT_PAREN {          /* ADD */
        $$ = strdup("fopen_call");
    }
    | IO_FCLOSE LEFT_PAREN argument_expression_list RIGHT_PAREN {         /* ADD */
        $$ = strdup("fclose_call");
    }
    | IO_FREAD LEFT_PAREN argument_expression_list RIGHT_PAREN {          /* ADD */
        $$ = strdup("fread_call");
    }
    | IO_FWRITE LEFT_PAREN argument_expression_list RIGHT_PAREN {         /* ADD */
        $$ = strdup("fwrite_call");
    }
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
    | KEYWORD_NEW type_name {
        $$ = strdup("new expression");
    }
    | KEYWORD_NEW LEFT_PAREN type_name RIGHT_PAREN {
        $$ = strdup("new expression");
    }
    | KEYWORD_DELETE cast_expression {
        $$ = strdup("delete expression");
    }
    | KEYWORD_DELETE LEFT_BRACKET RIGHT_BRACKET cast_expression {
        $$ = strdup("delete[] expression");
    }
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
    : declaration_specifiers SEMICOLON { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", $1);
    }
    | declaration_specifiers init_declarator_list SEMICOLON {
        /* Check if this is a typedef declaration */
        if (strstr($1, "typedef") != NULL) {
            /* Handle typedef declarations */
            char *base_type = strdup($1);
            char *typedef_pos = strstr(base_type, "typedef");
            if (typedef_pos == base_type) {
                memmove(base_type, base_type + 8, strlen(base_type) - 7);
            }
            
            char *var = strtok($2, ", "); 
            while (var) {
                char *clean_name = strdup(var);
                while (clean_name[0] == '*' || clean_name[0] == '[') {
                    clean_name++;
                }
                add_typedef(clean_name, base_type);
                fprintf(output_file, "Typedef: %s -> %s\n", clean_name, base_type);
                var = strtok(NULL, ", ");
            }
        } else {
            /* Regular variable declaration - handles both built-in and user-defined types */
            char *var = strtok($2, ", "); 
            while (var) {
                int cnt=0;
                while(var[0]=='['){
                    var+=1;
                    ++cnt;
                }
                if(cnt>0){
                    char temp[16]="array";
                    sprintf(temp + strlen(temp), " %d-D ", cnt);
                    char *st=(char *)malloc(strlen(temp)+strlen($1)+1);
                    strcpy(st,temp);
                    strcat(st,$1);
                    $1=st;
                }
                int count = 0;
                while (var[0] == '*') {
                    count++;
                    var += 1;
                    strcat($1, "*");
                }
                if (count == 0) {
                    add_symbol(var, $1);  
                }
                var = strtok(NULL, ", ");
            }
        }
    }
    | constructor_style_declaration SEMICOLON    /* Keep this for direct initialization */
    | CLASS_NAME IDENTIFIER SEMICOLON {  /* Add this rule */
        add_symbol($2, $1);
    }
    | CLASS_NAME IDENTIFIER LEFT_PAREN RIGHT_PAREN SEMICOLON {  /* Add this rule */
        add_symbol($2, $1);
    }
    | CLASS_NAME IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN SEMICOLON {  /* Add this rule */
        add_symbol($2, $1);
    }
    | error SEMICOLON
    ;

constructor_style_declaration
    : any_identifier IDENTIFIER {
        /* Handles: MyClass obj; */
        add_symbol($2, $1);
        $$ = $2;
    }
    | any_identifier IDENTIFIER LEFT_PAREN RIGHT_PAREN {
        /* Handles: MyClass obj(); */
        add_symbol($2, $1);
        $$ = $2;
    }
    | any_identifier IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN {
        /* Handles: MyClass obj(args); */
        add_symbol($2, $1);
        $$ = $2;
    }
    ;

declaration_specifiers
	: storage_class_specifier {$$=$1;}
	| storage_class_specifier declaration_specifiers { $$ = (char*) malloc(strlen($1) + strlen($2) + 2);sprintf($$, "%s %s", $1, $2); }
	| type_specifier {$$=$1;}
	| type_specifier declaration_specifiers { $$ = (char*) malloc(strlen($1) + strlen($2) + 2);sprintf($$, "%s %s", $1, $2); }
	| type_qualifier {$$=$1;}
	| type_qualifier declaration_specifiers { $$ = (char*) malloc(strlen($1) + strlen($2) + 2);sprintf($$, "%s %s", $1, $2); }
	;

init_declarator_list
	: init_declarator { $$ = strdup($1); }
	| init_declarator_list COMMA init_declarator {
        $$ = (char*) malloc(strlen($1) + strlen($3) + 3);
        sprintf($$, "%s, %s", $1, $3);
    }
	;

init_declarator
    : declarator { $$ = $1; }  
    | declarator ASSIGNMENT_OP initializer { $$ = $1; }
    | declarator LEFT_PAREN argument_expression_list RIGHT_PAREN { $$ = $1; }  /* constructor with args */
    | declarator LEFT_PAREN RIGHT_PAREN { $$ = $1; }                          /* default constructor */
    ;

storage_class_specifier
    : KEYWORD_TYPEDEF   { $$ = strdup("typedef"); }
    | KEYWORD_EXTERN    { $$ = strdup("extern"); }
    | KEYWORD_STATIC    { $$ = strdup("static"); }
    ;

type_specifier
    : TYPE_VOID       { $$ = strdup("void"); }
    | TYPE_AUTO       { $$ = strdup("auto"); }
    | TYPE_BOOL       { $$ = strdup("bool"); }
    | TYPE_CHAR       { $$ = strdup("char"); }
    | TYPE_DOUBLE     { $$ = strdup("double"); }
    | TYPE_FLOAT      { $$ = strdup("float"); }
    | TYPE_INT        { $$ = strdup("int"); }
    | TYPE_LONG       { $$ = strdup("long"); }
    | TYPE_SHORT      { $$ = strdup("short"); }
    | TYPE_UNSIGNED   { $$ = strdup("unsigned"); }
    | struct_or_union_specifier
    | class_specifier
    | enum_specifier
    | TYPEDEF_NAME  {
        /* Resolve typedef to its underlying type */
        const char *underlying = get_typedef_underlying_type($1);
        if (underlying) {
            $$ = strdup(underlying);
        } else {
            $$ = strdup($1);  /* Fallback */
        }
    }
    | CLASS_NAME    { $$ = strdup($1); }    /* ADD THIS LINE */
    ;

lambda_expression
    : lambda_introducer compound_statement {
        $$ = strdup("lambda_expression");
    }
    | lambda_introducer parameter_declaration_clause compound_statement {
        $$ = strdup("lambda_expression");
    }
    | lambda_introducer parameter_declaration_clause ARROW_OP type_specifier compound_statement {
        $$ = strdup("lambda_expression");
    }
    ;

lambda_introducer
    : LEFT_BRACKET RIGHT_BRACKET {
        $$ = strdup("lambda_capture");
    }
    | LEFT_BRACKET capture_list RIGHT_BRACKET {
        $$ = strdup("lambda_capture");
    }
    ;

capture_list
    : capture {
        $$ = $1;
    }
    | capture_list COMMA capture {
        $$ = $1;
    }
    ;

capture
    : IDENTIFIER {
        $$ = strdup("capture_by_copy");
    }
    | BITWISE_AND_OP IDENTIFIER {
        $$ = strdup("capture_by_reference");
    }
    | ASSIGNMENT_OP {
        $$ = strdup("capture_by_copy_default");
    }
    | BITWISE_AND_OP {
        $$ = strdup("capture_by_reference_default");
    }
    ;

parameter_declaration_clause
    : LEFT_PAREN RIGHT_PAREN {
        $$ = strdup("empty_params");
    }
    | LEFT_PAREN parameter_list RIGHT_PAREN {
        $$ = $2;
    }
    ;

struct_or_union_specifier
    : struct_or_union any_identifier LEFT_BRACE struct_declaration_list RIGHT_BRACE {
        add_symbol($2, $1);
        if (strcmp($1, "struct") == 0) {
            add_class_name($2);    /* ADD THIS LINE - structs are also classes in C++ */
        }
        $$ = $1;  /* Return the struct/union type */
    }
    | struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE {
        $$ = $1;  /* Anonymous struct/union */
    }
    | struct_or_union any_identifier {
        add_symbol($2, $1);
        if (strcmp($1, "struct") == 0) {
            add_class_name($2);    /* ADD THIS LINE */
        }
        $$ = $1;  /* Return the struct/union type */
    }
    ;

struct_or_union
    : KEYWORD_STRUCT { $$ = strdup("struct"); }
    | KEYWORD_UNION { $$ = strdup("union"); }
    ;

struct_declaration_list
    : struct_declaration
    | struct_declaration_list struct_declaration
    ;

struct_declaration
    : specifier_qualifier_list struct_declarator_list SEMICOLON
    | specifier_qualifier_list SEMICOLON                          /* ADD THIS LINE */
    ;

specifier_qualifier_list
	: type_specifier specifier_qualifier_list
	| type_specifier
	| type_qualifier specifier_qualifier_list
	| type_qualifier
	;

struct_declarator_list
	: struct_declarator
	| struct_declarator_list COMMA struct_declarator
    | /* empty */     
	;

struct_declarator
	: declarator
	| COLON constant_expression
	| declarator COLON constant_expression
	;

enum_specifier
	: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE {
        add_symbol($2, "enum");  
    }
	| KEYWORD_ENUM LEFT_BRACE enumerator_list RIGHT_BRACE
	| KEYWORD_ENUM IDENTIFIER {
        add_symbol($2, "enum");  
        add_class_name($2);  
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

type_qualifier
	: KEYWORD_CONST  { $$ = strdup("const"); }
	| KEYWORD_VOLATILE { $$ = strdup("volatile"); }
	;

declarator
	: pointer direct_declarator  {$$ = (char*) malloc(strlen($1)+strlen($2) + 2 );sprintf($$, "%s,%s", $1, $2);}
	| direct_declarator { $$ = strdup($1); }
    | BITWISE_AND_OP direct_declarator { /* reference declarator */
        $$ = (char*) malloc(strlen($2) + 2);
        sprintf($$, "&%s", $2);
    }
	;

direct_declarator
	: IDENTIFIER { $$ = strdup($1); }  
	| LEFT_PAREN declarator RIGHT_PAREN { $$ = $2; } 
	| direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET { 
        char* result = (char*)malloc(strlen($1) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,$1);
        $$ = result; 
    }  
	| direct_declarator LEFT_BRACKET RIGHT_BRACKET { 
        char* result = (char*)malloc(strlen($1) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,$1);
        $$ = result; 
    } 
	| direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN { $$ = $1; }
	| direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN { $$ = $1; }
	| direct_declarator LEFT_PAREN RIGHT_PAREN { $$ = $1; }
	;

pointer
	: MULTIPLY_OP { $$="*";}
	| MULTIPLY_OP type_qualifier_list { $$ = "*";}
	| MULTIPLY_OP pointer { $$ = (char*) malloc(strlen($2) + 2); sprintf($$, "*%s", $2);  }
	| MULTIPLY_OP type_qualifier_list pointer {$$ = "*";}
	; 

type_qualifier_list
	: type_qualifier
	| type_qualifier_list type_qualifier
	;

parameter_type_list
	: parameter_list
	| parameter_list COMMA ELLIPSIS
	;

parameter_list
	: parameter_declaration
	| parameter_list COMMA parameter_declaration
	;

/* Add a new rule specifically for parameter declarators */
parameter_declarator
    : pointer parameter_direct_declarator {
        $$ = (char*) malloc(strlen($1) + strlen($2) + 2);
        sprintf($$, "%s%s", $1, $2);
    }
    | parameter_direct_declarator { 
        $$ = strdup($1); 
    }
    | BITWISE_AND_OP parameter_direct_declarator { /* reference parameter */
        $$ = (char*) malloc(strlen($2) + 2);
        sprintf($$, "&%s", $2);
    }
    ;

/* More restrictive direct declarator for parameters */
parameter_direct_declarator
    : IDENTIFIER { 
        $$ = strdup($1); 
    }
    | parameter_direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET { 
        char* result = (char*)malloc(strlen($1) + 10);
        sprintf(result, "%s[]", $1);
        $$ = result; 
    }  
    | parameter_direct_declarator LEFT_BRACKET RIGHT_BRACKET { 
        char* result = (char*)malloc(strlen($1) + 10);
        sprintf(result, "%s[]", $1);
        $$ = result; 
    } 
    | parameter_direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN { 
        /* Function parameter - like: int (*func)(int, int) */
        $$ = $1; 
    }
    | parameter_direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN { 
        $$ = $1; 
    }
    | parameter_direct_declarator LEFT_PAREN RIGHT_PAREN { 
        $$ = $1; 
    }
    | LEFT_PAREN MULTIPLY_OP IDENTIFIER RIGHT_PAREN { 
        /* Function pointer parameter: (*func) */
        $$ = (char*) malloc(strlen($3) + 5);
        sprintf($$, "(*%s)", $3);
    }
    | LEFT_PAREN MULTIPLY_OP IDENTIFIER RIGHT_PAREN LEFT_PAREN parameter_type_list RIGHT_PAREN {
        /* Full function pointer: (*func)(int, int) */
        $$ = (char*) malloc(strlen($3) + 10);
        sprintf($$, "(*%s)", $3);
    }
    | LEFT_PAREN MULTIPLY_OP IDENTIFIER RIGHT_PAREN LEFT_PAREN RIGHT_PAREN {
        /* Function pointer with no params: (*func)() */
        $$ = (char*) malloc(strlen($3) + 10);
        sprintf($$, "(*%s)", $3);
    }
    /* NOTE: We deliberately DON'T include LEFT_PAREN parameter_declarator RIGHT_PAREN 
       to prevent double parentheses around simple parameters */
    ;

parameter_declaration
    : declaration_specifiers parameter_declarator {
        $$ = (char*) malloc(strlen($1) + strlen($2) + 2);
        sprintf($$, "%s %s", $1, $2);
    }
    | declaration_specifiers abstract_declarator {
        $$ = (char*) malloc(strlen($1) + strlen($2) + 2);
        sprintf($$, "%s %s", $1, $2);
    }
    | declaration_specifiers {
        $$ = strdup($1);
    }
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
    | DOT IDENTIFIER ASSIGNMENT_OP initializer                    /* designated initializer */
    | initializer_list COMMA DOT IDENTIFIER ASSIGNMENT_OP initializer  /* in list */
    | LEFT_BRACKET constant_expression RIGHT_BRACKET ASSIGNMENT_OP initializer  /* array designated */
    | initializer_list COMMA LEFT_BRACKET constant_expression RIGHT_BRACKET ASSIGNMENT_OP initializer
    ;

statement
	: labeled_statement
	| compound_statement
	| expression_statement
	| selection_statement
	| iteration_statement
	| jump_statement
    | error SEMICOLON
    | using_declaration          
    | using_directive          
    | type_alias_declaration    
	;

labeled_statement
	: IDENTIFIER COLON statement
	| KEYWORD_CASE constant_expression COLON statement
	| KEYWORD_DEFAULT COLON statement
	;

block_item_list
    : block_item
    | block_item_list block_item
    ;

block_item
    : declaration
    | statement
    | using_declaration         
    | using_directive          
    | type_alias_declaration
    ;

compound_statement
    : LEFT_BRACE RIGHT_BRACE
    | LEFT_BRACE block_item_list RIGHT_BRACE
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
    | KEYWORD_FOR LEFT_PAREN declaration expression_statement RIGHT_PAREN statement           /* ADD THIS */
    | KEYWORD_FOR LEFT_PAREN declaration expression_statement expression RIGHT_PAREN statement /* ADD THIS */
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
    | class_specifier SEMICOLON    
    | namespace_definition                  
    | using_declaration                     
    | using_directive                       
    | type_alias_declaration                  
	;
using_declaration
    : KEYWORD_USING qualified_name SEMICOLON {
        char *using_type = (char*)malloc(strlen($2) + 20);
        sprintf(using_type, "using %s", $2);
        add_symbol($2, using_type);
        $$ = using_type;
    }
    ;

using_directive
    : KEYWORD_USING KEYWORD_NAMESPACE qualified_name SEMICOLON {
        char *using_ns = (char*)malloc(strlen($3) + 30);
        sprintf(using_ns, "using namespace %s", $3);
        add_symbol($3, using_ns);
        $$ = using_ns;
    }
    ;

type_alias_declaration
    : KEYWORD_USING IDENTIFIER ASSIGNMENT_OP type_name SEMICOLON {
        /* Handle: using ll = long long; */
        add_typedef($2, $4);
        char *alias_type = (char*)malloc(strlen($2) + strlen($4) + 20);
        sprintf(alias_type, "type alias %s = %s", $2, $4);
        fprintf(output_file, "Type alias: %s -> %s\n", $2, $4);
        $$ = alias_type;
    }
    ;

qualified_name
    : any_identifier {
        $$ = $1;
    }
    | qualified_name SCOPE any_identifier {
        $$ = (char*)malloc(strlen($1) + strlen($3) + 3);
        sprintf($$, "%s::%s", $1, $3);
    }
    ;

namespace_definition
    : KEYWORD_NAMESPACE any_identifier LEFT_BRACE namespace_body RIGHT_BRACE {
        add_symbol($2, "namespace");
        $$ = strdup("namespace");
    }
    | KEYWORD_NAMESPACE LEFT_BRACE namespace_body RIGHT_BRACE {
        $$ = strdup("anonymous_namespace");
    }
    ;

namespace_body
    : /* empty */ {
        $$ = strdup("");
    }
    | namespace_body_list {
        $$ = $1;
    }
    ;

namespace_body_list
    : external_declaration {
        $$ = $1;
    }
    | namespace_body_list external_declaration {
        $$ = $1;  /* Just pass through for now */
    }
    ;

function_definition
	: declaration_specifiers declarator declaration_list compound_statement {add_symbol($2,"function");}
	| declaration_specifiers declarator compound_statement {$$ = (char*) malloc(strlen($1) + strlen("function") + 1);sprintf($$, "%s function", $1); add_symbol($2,$$ );}
	| declarator declaration_list compound_statement {add_symbol($1,"function");}
	| declarator compound_statement {add_symbol($1,"function");}
	;

class_specifier
    : KEYWORD_CLASS IDENTIFIER LEFT_BRACE class_member_list RIGHT_BRACE {
        add_symbol($2, "class");
        add_class_name($2);    
        $$ = strdup("class");
    }
    | KEYWORD_CLASS IDENTIFIER LEFT_BRACE RIGHT_BRACE {
        add_symbol($2, "class");
        add_class_name($2);    /* ADD THIS LINE */
        $$ = strdup("class");
    }
    | KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE class_member_list RIGHT_BRACE {
        add_symbol($2, "class");
        add_class_name($2);    /* ADD THIS LINE */
        $$ = strdup("class");
    }
    | KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE RIGHT_BRACE {
        add_symbol($2, "class");
        add_class_name($2);    /* ADD THIS LINE */
        $$ = strdup("class");
    }
    | KEYWORD_CLASS IDENTIFIER {
        add_symbol($2, "class");
        add_class_name($2);    /* ADD THIS LINE */
        $$ = strdup("class");
    }
    ;

class_member_list
    : class_member {
        $$ = $1;
    }
    | class_member_list class_member {
        $$ = $1;  // Just pass through for now
    }
    ;

class_member
    : access_specifier COLON {
        $$ = strdup("access_specifier");
    }
    | member_declaration {
        $$ = $1;  // Just accepts the member, doesn't track access level
    }
    | declaration {
        $$ = $1;  // Just accepts the member, doesn't track access level  
    }
    ;

access_specifier
    : KEYWORD_PUBLIC {
        $$ = strdup("public");
    }
    | KEYWORD_PRIVATE {
        $$ = strdup("private");
    }
    | KEYWORD_PROTECTED {
        $$ = strdup("protected");
    }
    ;

member_declaration
    : declaration {
        $$ = $1;
    }
    | function_definition {
        $$ = $1;
    }
    | constructor_declaration {
        $$ = $1;
    }
    ;

constructor_declaration
    : IDENTIFIER LEFT_PAREN parameter_type_list RIGHT_PAREN constructor_initializer_list_opt compound_statement {
        char *constructor_type = (char*)malloc(strlen($1) + 20);
        sprintf(constructor_type, "%s constructor", $1);
        add_symbol($1, constructor_type);
        $$ = constructor_type;
    }
    | IDENTIFIER LEFT_PAREN RIGHT_PAREN constructor_initializer_list_opt compound_statement {
        char *constructor_type = (char*)malloc(strlen($1) + 20);
        sprintf(constructor_type, "%s constructor", $1);
        add_symbol($1, constructor_type);
        $$ = constructor_type;
    }
    ;

constructor_initializer_list_opt
    : /* empty */ {
        $$ = strdup("");
    }
    | COLON constructor_initializer_list {
        $$ = $2;
    }
    ;

constructor_initializer_list
    : constructor_initializer {
        $$ = $1;
    }
    | constructor_initializer_list COMMA constructor_initializer {
        $$ = $1;  // Just pass through for now
    }
    ;

constructor_initializer
    : any_identifier LEFT_PAREN expression RIGHT_PAREN {
        $$ = strdup("member_initializer");
    }
    | any_identifier LEFT_PAREN argument_expression_list RIGHT_PAREN {
        $$ = strdup("member_initializer");
    }
    | any_identifier LEFT_PAREN RIGHT_PAREN {
        $$ = strdup("member_initializer");
    }
    ;

base_class_list
    : base_class
    | base_class_list COMMA base_class
    ;

any_identifier
    : IDENTIFIER
    | CLASS_NAME
    ;

base_class
    : access_specifier any_identifier
    | any_identifier
    ;



destructor_declaration
    : LOGICAL_NOT_OP IDENTIFIER LEFT_PAREN RIGHT_PAREN compound_statement {
        char *destructor_type = (char*)malloc(strlen($2) + 20);
        sprintf(destructor_type, "%s destructor", $2);
        add_symbol($2, destructor_type);
    }
    ;

namespace_definition
    : KEYWORD_NAMESPACE IDENTIFIER LEFT_BRACE translation_unit RIGHT_BRACE {
        add_symbol($2, "namespace");
    }
    | KEYWORD_NAMESPACE LEFT_BRACE translation_unit RIGHT_BRACE
    ;

using_declaration
    : KEYWORD_USING IDENTIFIER SEMICOLON {
        add_symbol($2, "using declaration");
    }
    | KEYWORD_USING KEYWORD_NAMESPACE IDENTIFIER SEMICOLON {
        add_symbol($3, "using namespace");
    }
    ;




%%

/* ===== Helpers & driver ===== */
void yyerror(const char *message) {
    fprintf(error_file, "Error on line %d: %s\n", yylineno, message);
    parse_errors++;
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
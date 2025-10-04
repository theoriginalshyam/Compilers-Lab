%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <iostream>

extern FILE *yyin, *output_file, *error_file;

void yyerror(const char* message);
int parse_errors = 0;

extern int yylex(void);
extern int yyparse(void);

#define MAX_SYMBOLS 10000

typedef struct {
    char *name;
    char *type;
} Symbol;

Symbol symbol_table[MAX_SYMBOLS];
int symbol_count = 0;

void add_symbol(char *name, char *type);
char* extract_function_name(char* declarator);
char* build_function_signature(char* return_type, char* param_types);
void parse_variable_declarations(char* base_type, char* declarator_list);
void parse_single_variable(char* base_type, char* declarator);
void display_symbol_table();
int has_parameter_list(char* declarator);
char* extract_parameter_types(char* declarator);
char* extract_return_type_with_pointers(char* base_type, char* declarator);

void add_symbol(char *name, char *type) {
    if (symbol_count < MAX_SYMBOLS && name && type && 
        strlen(name) > 0 && strlen(type) > 0) {
        if (isalpha(name[0]) || name[0] == '_') {
            symbol_table[symbol_count].name = name;
            symbol_table[symbol_count].type = type;
            symbol_count++;
        } else {
            free(name);
            free(type);
        }
    } else {
        if (name) free(name);
        if (type) free(type);
    }
}

// Helper function to extract function name from declarator
char* extract_function_name(char* declarator) {
    if (!declarator) return NULL;
    char* temp = strdup(declarator);
    char* name = temp;
    
    // Skip leading asterisks (these are part of return type, not function name)
    while (*name == '*') name++;

    // Skip array brackets that come before the function name
    while (*name == '[') {
        while (*name && *name != ']') name++;
        if (*name == ']') name++;
    }
    
    while (*name && isspace(*name)) name++;

    char* end = name;
    while (*end && (isalnum(*end) || *end == '_')) {
        end++;
    }

    char* result = NULL;
    if (end > name) {
        int len = end - name;
        result = (char*)malloc(len + 1);
        strncpy(result, name, len);
        result[len] = '\0';
    }
    
    free(temp);
    
    // Validate that we have a proper identifier
    if (result && strlen(result) > 0 && (isalpha(result[0]) || result[0] == '_')) {
        return result;
    } else {
        if (result) free(result);
        return NULL;
    }
}

// Enhanced function to build complete function signature including return type pointers
char* build_function_signature(char* return_type, char* param_types) {
    char* signature = (char*)malloc(strlen(return_type) + strlen(param_types) + 50);
    
    if (strlen(param_types) == 0) {
        sprintf(signature, "() -> %s function", return_type);
    } else {
        sprintf(signature, "(%s) -> %s function", param_types, return_type);
    }
    
    return signature;
}

// New function to extract return type including pointer levels from declarator
char* extract_return_type_with_pointers(char* base_type, char* declarator) {
    if (!declarator || !base_type) return strdup(base_type ? base_type : "int");
    
    // Count leading asterisks in declarator (these modify the return type)
    int pointer_count = 0;
    char* ptr = declarator;
    while (*ptr == '*') {
        pointer_count++;
        ptr++;
    }
    
    // Build the complete return type
    char* complete_type = (char*)malloc(strlen(base_type) + pointer_count + 5);
    strcpy(complete_type, base_type);
    
    for (int i = 0; i < pointer_count; i++) {
        strcat(complete_type, "*");
    }
    
    return complete_type;
}

void parse_variable_declarations(char* base_type, char* declarator_list) {
    if (!base_type || !declarator_list) return;
    
    char* list_copy = strdup(declarator_list);
    char* current_pos = list_copy;
    
    while (current_pos && *current_pos) {
        char* next_comma = strchr(current_pos, ',');
        if (next_comma) {
            *next_comma = '\0';
        }
        
        char* declarator = current_pos;
        while (*declarator && isspace(*declarator)) declarator++;
        
        int len = strlen(declarator);
        while (len > 0 && isspace(declarator[len-1])) {
            declarator[--len] = '\0';
        }
        
        if (len > 0) {
            parse_single_variable(base_type, declarator);
        }
        
        if (next_comma) {
            current_pos = next_comma + 1;
        } else {
            break;
        }
    }
    
    free(list_copy);
}

void parse_single_variable(char* base_type, char* declarator) {
    char* name = declarator;
    int pointer_count = 0;

    while (*name == '*') {
        pointer_count++;
        name++;
    }

    while (*name && isspace(*name)) name++;

    char* identifier = name;
    char* bracket_pos = strchr(identifier, '[');
    
    char* clean_name;
    if (bracket_pos) {
        int id_len = bracket_pos - identifier;
        clean_name = (char*)malloc(id_len + 1);
        strncpy(clean_name, identifier, id_len);
        clean_name[id_len] = '\0';
        
        int array_count = 0;
        char* array_ptr = bracket_pos;
        while (*array_ptr == '[') {
            array_count++;
            while (*array_ptr && *array_ptr != ']') array_ptr++;
            if (*array_ptr == ']') array_ptr++;
        }

        char* type_str = (char*)malloc(strlen(base_type) + pointer_count + array_count * 2 + 10);
        strcpy(type_str, base_type);

        for (int i = 0; i < pointer_count; i++) {
            strcat(type_str, "*");
        }

        for (int i = 0; i < array_count; i++) {
            strcat(type_str, "[]");
        }
        
        add_symbol(strdup(clean_name), type_str);
    } else {
        clean_name = strdup(identifier);
        int len = strlen(clean_name);
        while (len > 0 && isspace(clean_name[len-1])) {
            clean_name[--len] = '\0';
        }
        
        if (len > 0) {
            char* type_str = (char*)malloc(strlen(base_type) + pointer_count + 5);
            strcpy(type_str, base_type);
            for (int i = 0; i < pointer_count; i++) {
                strcat(type_str, "*");
            }
            
            add_symbol(strdup(clean_name), type_str);
        }
    }
    
    free(clean_name);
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

// New helper function to check if declarator has parameter list
int has_parameter_list(char* declarator) {
    if (!declarator) return 0;
    
    // Look for pattern: identifier(...) but not identifier[...]
    char* paren = strchr(declarator, '(');
    if (!paren) return 0;
    
    // Make sure it's not part of array syntax like func()[10]
    char* bracket = strchr(declarator, '[');
    if (bracket && bracket < paren) return 0;
    
    return 1;
}

// Extract parameter types from declarator for function signatures
char* extract_parameter_types(char* declarator) {
    if (!declarator) return strdup("");
    
    char* paren_start = strchr(declarator, '(');
    if (!paren_start) return strdup("");
    
    char* paren_end = strrchr(declarator, ')');
    if (!paren_end || paren_end <= paren_start) return strdup("");
    
    int param_len = paren_end - paren_start - 1;
    if (param_len <= 0) return strdup("");
    
    char* params = (char*)malloc(param_len + 1);
    strncpy(params, paren_start + 1, param_len);
    params[param_len] = '\0';
    
    // Clean up whitespace
    char* clean = params;
    while (*clean && isspace(*clean)) clean++;
    
    if (strlen(clean) == 0) {
        free(params);
        return strdup("");
    }
    
    return params;
}

%}

%define parse.error verbose

/* ===== Semantic value union (lightweight; extend as needed) ===== */
%union {
    char* string_value;
}

/* ===== Tokens (unchanged names) ===== */
%token <string_value> IDENTIFIER CHAR_LITERAL STRING_LITERAL
%token <string_value> ELLIPSIS
%token <string_value> KEYWORD_IF KEYWORD_ELSE KEYWORD_FOR KEYWORD_WHILE KEYWORD_DO KEYWORD_SWITCH
%token <string_value> KEYWORD_CASE KEYWORD_DEFAULT KEYWORD_BREAK KEYWORD_CONTINUE KEYWORD_GOTO KEYWORD_RETURN
%token <string_value> KEYWORD_UNTIL KEYWORD_CLASS KEYWORD_PUBLIC KEYWORD_PRIVATE KEYWORD_PROTECTED
%token <string_value> KEYWORD_NEW KEYWORD_DELETE KEYWORD_MALLOC KEYWORD_CALLOC KEYWORD_REALLOC KEYWORD_FREE
%token <string_value> KEYWORD_ENUM KEYWORD_USING KEYWORD_NAMESPACE KEYWORD_VIRTUAL KEYWORD_OVERRIDE KEYWORD_FINAL
%token <string_value> KEYWORD_LAMBDA KEYWORD_NULLPTR KEYWORD_NULL KEYWORD_TRUE KEYWORD_FALSE
%token <string_value> KEYWORD_STATIC KEYWORD_EXTERN KEYWORD_STRUCT KEYWORD_UNION
%token <string_value> KEYWORD_TYPEDEF KEYWORD_SIZEOF

%token <string_value> IO_PRINTF IO_SCANF IO_FOPEN IO_FCLOSE IO_FREAD IO_FWRITE IO_FPRINTF IO_FSCANF

%token <string_value> TYPE_INT TYPE_CHAR TYPE_BOOL TYPE_SHORT TYPE_LONG TYPE_FLOAT TYPE_DOUBLE TYPE_VOID TYPE_UNSIGNED

%token <string_value> NUMBER_HEX NUMBER_OCT NUMBER_FLOAT NUMBER_INT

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

%type <string_value> primary_expression postfix_expression argument_expression_list unary_expression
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
%type <string_value> translation_unit external_declaration function_definition

%start translation_unit

%%

primary_expression
    : IDENTIFIER
    | CHAR_LITERAL
    | NUMBER_HEX
    | NUMBER_FLOAT
    | NUMBER_INT
    | NUMBER_OCT
    | STRING_LITERAL
    | LEFT_PAREN expression RIGHT_PAREN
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
    : declaration_specifiers SEMICOLON { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", $1);
    }
    | declaration_specifiers init_declarator_list SEMICOLON {
        // Semantic analysis: check each declarator in the list
        char* base_type = $1;
        char* declarator_list = $2;
        
        // Parse comma-separated declarators
        char* list_copy = strdup(declarator_list);
        char* current_pos = list_copy;
        
        while (current_pos && *current_pos) {
            char* next_comma = strchr(current_pos, ',');
            if (next_comma) {
                *next_comma = '\0';
            }
            
            char* declarator = current_pos;
            while (*declarator && isspace(*declarator)) declarator++;
            
            int len = strlen(declarator);
            while (len > 0 && isspace(declarator[len-1])) {
                declarator[--len] = '\0';
            }
            
            if (len > 0) {
                if (has_parameter_list(declarator) && strstr(declarator, "=") == NULL) {
                    // This looks like a function declaration
                    char* func_name = extract_function_name(declarator);
                    if (func_name) {
                        char* param_types = extract_parameter_types(declarator);
                        char* return_type = extract_return_type_with_pointers(base_type, declarator);
                        char* signature = build_function_signature(return_type, param_types);
                        add_symbol(strdup(func_name), signature);
                        free(func_name);
                        free(param_types);
                        free(return_type);
                    }
                } else {
                    // This is a variable declaration
                    parse_single_variable(base_type, declarator);
                }
            }
            
            if (next_comma) {
                current_pos = next_comma + 1;
            } else {
                break;
            }
        }
        
        free(list_copy);
    }
    | error SEMICOLON
    ;

declaration_specifiers
	: storage_class_specifier {$$=$1;}
	| storage_class_specifier declaration_specifiers { $$ = (char*) malloc(strlen($1) + strlen($2) + 2);sprintf($$, "%s %s", $1, $2); }
	| type_specifier {$$=$1;}
	| type_specifier declaration_specifiers { $$ = (char*) malloc(strlen($1) + strlen($2) + 2);sprintf($$, "%s %s", $1, $2); }
	;

init_declarator_list
    : init_declarator { 
        $$ = strdup($1); 
        // Reset the flag after processing each declarator
    }
    | init_declarator_list COMMA init_declarator {
        $$ = (char*) malloc(strlen($1) + strlen($3) + 3);
        sprintf($$, "%s, %s", $1, $3);
        // Don't carry over function declarator flag between comma-separated declarators
    }
    ;

init_declarator
    : declarator { 
        $$ = $1; 
    }  
    | declarator ASSIGNMENT_OP initializer { 
        $$ = $1; 
        // If there's an initializer, it's definitely not a function declaration
    }     
    ;

storage_class_specifier
	: KEYWORD_TYPEDEF
	| KEYWORD_EXTERN
	| KEYWORD_STATIC
	;

type_specifier
    : TYPE_VOID
    | TYPE_BOOL
    | TYPE_CHAR
    | TYPE_DOUBLE
    | TYPE_FLOAT
    | TYPE_INT
    | TYPE_LONG
    | TYPE_SHORT
    | TYPE_UNSIGNED
    | struct_or_union_specifier
    | enum_specifier
    ;

struct_or_union_specifier
    : struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE {
        add_symbol($2, $1); 
    }
    | struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE
    | struct_or_union IDENTIFIER {
        add_symbol($2, $1); 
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

enum_specifier
	: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE {
        add_symbol($2, "enum");  
    }
	| KEYWORD_ENUM LEFT_BRACE enumerator_list RIGHT_BRACE
	| KEYWORD_ENUM IDENTIFIER {
        add_symbol($2, "enum");  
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
	: pointer direct_declarator  {$$ = (char*) malloc(strlen($1)+strlen($2) + 1 );sprintf($$, "%s%s", $1, $2);}
	| direct_declarator { $$ = strdup($1); }
	;

direct_declarator
    : IDENTIFIER { $$ = strdup($1); }
    | LEFT_PAREN declarator RIGHT_PAREN { 
        $$ = $2; 
    }
    | direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET { 
        char* result = (char*)malloc(strlen($1) + 4);
        sprintf(result, "%s[]", $1);
        $$ = result; 
    }
    | direct_declarator LEFT_BRACKET RIGHT_BRACKET { 
        char* result = (char*)malloc(strlen($1) + 4);
        sprintf(result, "%s[]", $1);
        $$ = result; 
    }
    | direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN { 
        char* result = (char*)malloc(strlen($1) + strlen($3) + 10);
        sprintf(result, "%s(%s)", $1, $3);
        $$ = result; 
    }
    | direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN { 
        char* result = (char*)malloc(strlen($1) + strlen($3) + 10);
        sprintf(result, "%s(%s)", $1, $3);
        $$ = result; 
    }
    | direct_declarator LEFT_PAREN RIGHT_PAREN { 
        char* result = (char*)malloc(strlen($1) + 10);
        sprintf(result, "%s()", $1);
        $$ = result; 
    }
    ;

pointer
	: MULTIPLY_OP { $$="*";}
	| MULTIPLY_OP pointer { $$ = (char*) malloc(strlen($2) + 2); sprintf($$, "*%s", $2);  }
	;

parameter_type_list
    : parameter_list { 
        $$ = strdup($1); 
    }
    | parameter_list COMMA ELLIPSIS { 
        $$ = (char*)malloc(strlen($1) + 10);
        sprintf($$, "%s, ...", $1);
    }
    ;

parameter_list
    : parameter_declaration { 
        $$ = strdup($1); 
    }
    | parameter_list COMMA parameter_declaration {
        $$ = (char*)malloc(strlen($1) + strlen($3) + 10);
        sprintf($$, "%s x %s", $1, $3);
    }
    ;

parameter_declaration
    : declaration_specifiers declarator { 
        // Build the full type including pointers and arrays from the declarator
        char* full_type = (char*)malloc(strlen($1) + strlen($2) + 20);
        
        // Count asterisks in declarator for pointer levels
        int pointer_count = 0;
        char* ptr = $2;
        while (*ptr == '*') {
            pointer_count++;
            ptr++;
        }
        
        // Count array brackets
        int array_count = 0;
        char* array_ptr = $2;
        while ((array_ptr = strstr(array_ptr, "[]")) != NULL) {
            array_count++;
            array_ptr += 2;
        }
        
        strcpy(full_type, $1);
        for (int i = 0; i < pointer_count; i++) {
            strcat(full_type, "*");
        }
        for (int i = 0; i < array_count; i++) {
            strcat(full_type, "[]");
        }
        
        $$ = full_type;
    }
    | declaration_specifiers abstract_declarator { 
        // Handle abstract declarators (like int*, int***, int[], etc.)
        char* full_type = (char*)malloc(strlen($1) + strlen($2) + 20);
        
        // Count asterisks in abstract declarator
        int pointer_count = 0;
        char* ptr = $2;
        while (*ptr == '*') {
            pointer_count++;
            ptr++;
        }
        
        // Count array brackets in abstract declarator
        int array_count = 0;
        char* array_ptr = $2;
        while ((array_ptr = strstr(array_ptr, "[]")) != NULL) {
            array_count++;
            array_ptr += 2;
        }
        
        strcpy(full_type, $1);
        for (int i = 0; i < pointer_count; i++) {
            strcat(full_type, "*");
        }
        for (int i = 0; i < array_count; i++) {
            strcat(full_type, "[]");
        }
        
        $$ = full_type;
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
    : declaration_specifiers declarator {
        // Add function to symbol table immediately after parsing declarator
        char* func_name = extract_function_name($2);
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types($2);
            char* return_type = extract_return_type_with_pointers($1, $2);
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    } declaration_list compound_statement
    | declaration_specifiers declarator {
        // Add function to symbol table immediately after parsing declarator
        char* func_name = extract_function_name($2);
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types($2);
            char* return_type = extract_return_type_with_pointers($1, $2);
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    } compound_statement
    | declarator {
        // K&R style function definition (default return type is int)
        char* func_name = extract_function_name($1);
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types($1);
            char* return_type = extract_return_type_with_pointers("int", $1);
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    } declaration_list compound_statement
    | declarator {
        // K&R style function definition (default return type is int)
        char* func_name = extract_function_name($1);
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types($1);
            char* return_type = extract_return_type_with_pointers("int", $1);
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    } compound_statement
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
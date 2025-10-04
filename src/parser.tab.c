/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "src/parser.y"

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

// Remove global flags - we'll handle this semantically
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


#line 355 "src/parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IDENTIFIER = 3,                 /* IDENTIFIER  */
  YYSYMBOL_CHAR_LITERAL = 4,               /* CHAR_LITERAL  */
  YYSYMBOL_STRING_LITERAL = 5,             /* STRING_LITERAL  */
  YYSYMBOL_ELLIPSIS = 6,                   /* ELLIPSIS  */
  YYSYMBOL_KEYWORD_IF = 7,                 /* KEYWORD_IF  */
  YYSYMBOL_KEYWORD_ELSE = 8,               /* KEYWORD_ELSE  */
  YYSYMBOL_KEYWORD_FOR = 9,                /* KEYWORD_FOR  */
  YYSYMBOL_KEYWORD_WHILE = 10,             /* KEYWORD_WHILE  */
  YYSYMBOL_KEYWORD_DO = 11,                /* KEYWORD_DO  */
  YYSYMBOL_KEYWORD_SWITCH = 12,            /* KEYWORD_SWITCH  */
  YYSYMBOL_KEYWORD_CASE = 13,              /* KEYWORD_CASE  */
  YYSYMBOL_KEYWORD_DEFAULT = 14,           /* KEYWORD_DEFAULT  */
  YYSYMBOL_KEYWORD_BREAK = 15,             /* KEYWORD_BREAK  */
  YYSYMBOL_KEYWORD_CONTINUE = 16,          /* KEYWORD_CONTINUE  */
  YYSYMBOL_KEYWORD_GOTO = 17,              /* KEYWORD_GOTO  */
  YYSYMBOL_KEYWORD_RETURN = 18,            /* KEYWORD_RETURN  */
  YYSYMBOL_KEYWORD_UNTIL = 19,             /* KEYWORD_UNTIL  */
  YYSYMBOL_KEYWORD_CLASS = 20,             /* KEYWORD_CLASS  */
  YYSYMBOL_KEYWORD_PUBLIC = 21,            /* KEYWORD_PUBLIC  */
  YYSYMBOL_KEYWORD_PRIVATE = 22,           /* KEYWORD_PRIVATE  */
  YYSYMBOL_KEYWORD_PROTECTED = 23,         /* KEYWORD_PROTECTED  */
  YYSYMBOL_KEYWORD_NEW = 24,               /* KEYWORD_NEW  */
  YYSYMBOL_KEYWORD_DELETE = 25,            /* KEYWORD_DELETE  */
  YYSYMBOL_KEYWORD_MALLOC = 26,            /* KEYWORD_MALLOC  */
  YYSYMBOL_KEYWORD_CALLOC = 27,            /* KEYWORD_CALLOC  */
  YYSYMBOL_KEYWORD_REALLOC = 28,           /* KEYWORD_REALLOC  */
  YYSYMBOL_KEYWORD_FREE = 29,              /* KEYWORD_FREE  */
  YYSYMBOL_KEYWORD_ENUM = 30,              /* KEYWORD_ENUM  */
  YYSYMBOL_KEYWORD_USING = 31,             /* KEYWORD_USING  */
  YYSYMBOL_KEYWORD_NAMESPACE = 32,         /* KEYWORD_NAMESPACE  */
  YYSYMBOL_KEYWORD_VIRTUAL = 33,           /* KEYWORD_VIRTUAL  */
  YYSYMBOL_KEYWORD_OVERRIDE = 34,          /* KEYWORD_OVERRIDE  */
  YYSYMBOL_KEYWORD_FINAL = 35,             /* KEYWORD_FINAL  */
  YYSYMBOL_KEYWORD_LAMBDA = 36,            /* KEYWORD_LAMBDA  */
  YYSYMBOL_KEYWORD_NULLPTR = 37,           /* KEYWORD_NULLPTR  */
  YYSYMBOL_KEYWORD_NULL = 38,              /* KEYWORD_NULL  */
  YYSYMBOL_KEYWORD_TRUE = 39,              /* KEYWORD_TRUE  */
  YYSYMBOL_KEYWORD_FALSE = 40,             /* KEYWORD_FALSE  */
  YYSYMBOL_KEYWORD_STATIC = 41,            /* KEYWORD_STATIC  */
  YYSYMBOL_KEYWORD_EXTERN = 42,            /* KEYWORD_EXTERN  */
  YYSYMBOL_KEYWORD_STRUCT = 43,            /* KEYWORD_STRUCT  */
  YYSYMBOL_KEYWORD_UNION = 44,             /* KEYWORD_UNION  */
  YYSYMBOL_KEYWORD_TYPEDEF = 45,           /* KEYWORD_TYPEDEF  */
  YYSYMBOL_KEYWORD_SIZEOF = 46,            /* KEYWORD_SIZEOF  */
  YYSYMBOL_IO_PRINTF = 47,                 /* IO_PRINTF  */
  YYSYMBOL_IO_SCANF = 48,                  /* IO_SCANF  */
  YYSYMBOL_IO_FOPEN = 49,                  /* IO_FOPEN  */
  YYSYMBOL_IO_FCLOSE = 50,                 /* IO_FCLOSE  */
  YYSYMBOL_IO_FREAD = 51,                  /* IO_FREAD  */
  YYSYMBOL_IO_FWRITE = 52,                 /* IO_FWRITE  */
  YYSYMBOL_IO_FPRINTF = 53,                /* IO_FPRINTF  */
  YYSYMBOL_IO_FSCANF = 54,                 /* IO_FSCANF  */
  YYSYMBOL_TYPE_INT = 55,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 56,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 57,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 58,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 59,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 60,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 61,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 62,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 63,             /* TYPE_UNSIGNED  */
  YYSYMBOL_NUMBER_HEX = 64,                /* NUMBER_HEX  */
  YYSYMBOL_NUMBER_OCT = 65,                /* NUMBER_OCT  */
  YYSYMBOL_NUMBER_FLOAT = 66,              /* NUMBER_FLOAT  */
  YYSYMBOL_NUMBER_INT = 67,                /* NUMBER_INT  */
  YYSYMBOL_UNMATCHED_CHAR = 68,            /* UNMATCHED_CHAR  */
  YYSYMBOL_UNMATCHED_STRING = 69,          /* UNMATCHED_STRING  */
  YYSYMBOL_INCREMENT_OP = 70,              /* INCREMENT_OP  */
  YYSYMBOL_DECREMENT_OP = 71,              /* DECREMENT_OP  */
  YYSYMBOL_EQUALITY_OP = 72,               /* EQUALITY_OP  */
  YYSYMBOL_INEQUALITY_OP = 73,             /* INEQUALITY_OP  */
  YYSYMBOL_LESS_EQUAL_OP = 74,             /* LESS_EQUAL_OP  */
  YYSYMBOL_GREATER_EQUAL_OP = 75,          /* GREATER_EQUAL_OP  */
  YYSYMBOL_ASSIGNMENT_OP = 76,             /* ASSIGNMENT_OP  */
  YYSYMBOL_PLUS_ASSIGN_OP = 77,            /* PLUS_ASSIGN_OP  */
  YYSYMBOL_MINUS_ASSIGN_OP = 78,           /* MINUS_ASSIGN_OP  */
  YYSYMBOL_MUL_ASSIGN_OP = 79,             /* MUL_ASSIGN_OP  */
  YYSYMBOL_DIV_ASSIGN_OP = 80,             /* DIV_ASSIGN_OP  */
  YYSYMBOL_MOD_ASSIGN_OP = 81,             /* MOD_ASSIGN_OP  */
  YYSYMBOL_AND_ASSIGN_OP = 82,             /* AND_ASSIGN_OP  */
  YYSYMBOL_OR_ASSIGN_OP = 83,              /* OR_ASSIGN_OP  */
  YYSYMBOL_XOR_ASSIGN_OP = 84,             /* XOR_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_ASSIGN_OP = 85,      /* LEFT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_RIGHT_SHIFT_ASSIGN_OP = 86,     /* RIGHT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_OP = 87,             /* LEFT_SHIFT_OP  */
  YYSYMBOL_RIGHT_SHIFT_OP = 88,            /* RIGHT_SHIFT_OP  */
  YYSYMBOL_LOGICAL_AND_OP = 89,            /* LOGICAL_AND_OP  */
  YYSYMBOL_LOGICAL_OR_OP = 90,             /* LOGICAL_OR_OP  */
  YYSYMBOL_LOGICAL_NOT_OP = 91,            /* LOGICAL_NOT_OP  */
  YYSYMBOL_BITWISE_AND_OP = 92,            /* BITWISE_AND_OP  */
  YYSYMBOL_BITWISE_OR_OP = 93,             /* BITWISE_OR_OP  */
  YYSYMBOL_BITWISE_XOR_OP = 94,            /* BITWISE_XOR_OP  */
  YYSYMBOL_BITWISE_COMPLEMENT = 95,        /* BITWISE_COMPLEMENT  */
  YYSYMBOL_LESS_THAN = 96,                 /* LESS_THAN  */
  YYSYMBOL_GREATER_THAN = 97,              /* GREATER_THAN  */
  YYSYMBOL_PLUS_OP = 98,                   /* PLUS_OP  */
  YYSYMBOL_MINUS_OP = 99,                  /* MINUS_OP  */
  YYSYMBOL_MULTIPLY_OP = 100,              /* MULTIPLY_OP  */
  YYSYMBOL_DIVIDE_OP = 101,                /* DIVIDE_OP  */
  YYSYMBOL_MODULO_OP = 102,                /* MODULO_OP  */
  YYSYMBOL_COMMA = 103,                    /* COMMA  */
  YYSYMBOL_SEMICOLON = 104,                /* SEMICOLON  */
  YYSYMBOL_LEFT_PAREN = 105,               /* LEFT_PAREN  */
  YYSYMBOL_RIGHT_PAREN = 106,              /* RIGHT_PAREN  */
  YYSYMBOL_LEFT_BRACE = 107,               /* LEFT_BRACE  */
  YYSYMBOL_RIGHT_BRACE = 108,              /* RIGHT_BRACE  */
  YYSYMBOL_LEFT_BRACKET = 109,             /* LEFT_BRACKET  */
  YYSYMBOL_RIGHT_BRACKET = 110,            /* RIGHT_BRACKET  */
  YYSYMBOL_DOT = 111,                      /* DOT  */
  YYSYMBOL_ARROW_OP = 112,                 /* ARROW_OP  */
  YYSYMBOL_SCOPE = 113,                    /* SCOPE  */
  YYSYMBOL_COLON = 114,                    /* COLON  */
  YYSYMBOL_QUESTION_MARK = 115,            /* QUESTION_MARK  */
  YYSYMBOL_WHITESPACE = 116,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 117,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_YYACCEPT = 118,                 /* $accept  */
  YYSYMBOL_primary_expression = 119,       /* primary_expression  */
  YYSYMBOL_postfix_expression = 120,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list = 121, /* argument_expression_list  */
  YYSYMBOL_unary_expression = 122,         /* unary_expression  */
  YYSYMBOL_unary_operator = 123,           /* unary_operator  */
  YYSYMBOL_cast_expression = 124,          /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 125, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 126,      /* additive_expression  */
  YYSYMBOL_shift_expression = 127,         /* shift_expression  */
  YYSYMBOL_relational_expression = 128,    /* relational_expression  */
  YYSYMBOL_equality_expression = 129,      /* equality_expression  */
  YYSYMBOL_and_expression = 130,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 131,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 132,  /* inclusive_or_expression  */
  YYSYMBOL_logical_and_expression = 133,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 134,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 135,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 136,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 137,      /* assignment_operator  */
  YYSYMBOL_expression = 138,               /* expression  */
  YYSYMBOL_constant_expression = 139,      /* constant_expression  */
  YYSYMBOL_declaration = 140,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 141,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 142,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 143,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 144,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 145,           /* type_specifier  */
  YYSYMBOL_struct_or_union_specifier = 146, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 147,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 148,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 149,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 150, /* specifier_qualifier_list  */
  YYSYMBOL_struct_declarator_list = 151,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 152,        /* struct_declarator  */
  YYSYMBOL_enum_specifier = 153,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 154,          /* enumerator_list  */
  YYSYMBOL_enumerator = 155,               /* enumerator  */
  YYSYMBOL_declarator = 156,               /* declarator  */
  YYSYMBOL_direct_declarator = 157,        /* direct_declarator  */
  YYSYMBOL_pointer = 158,                  /* pointer  */
  YYSYMBOL_parameter_type_list = 159,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 160,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 161,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 162,          /* identifier_list  */
  YYSYMBOL_type_name = 163,                /* type_name  */
  YYSYMBOL_abstract_declarator = 164,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 165, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 166,              /* initializer  */
  YYSYMBOL_initializer_list = 167,         /* initializer_list  */
  YYSYMBOL_statement = 168,                /* statement  */
  YYSYMBOL_labeled_statement = 169,        /* labeled_statement  */
  YYSYMBOL_compound_statement = 170,       /* compound_statement  */
  YYSYMBOL_declaration_list = 171,         /* declaration_list  */
  YYSYMBOL_statement_list = 172,           /* statement_list  */
  YYSYMBOL_expression_statement = 173,     /* expression_statement  */
  YYSYMBOL_selection_statement = 174,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 175,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 176,           /* jump_statement  */
  YYSYMBOL_translation_unit = 177,         /* translation_unit  */
  YYSYMBOL_external_declaration = 178,     /* external_declaration  */
  YYSYMBOL_function_definition = 179       /* function_definition  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  54
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1454

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  118
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  62
/* YYNRULES -- Number of rules.  */
#define YYNRULES  205
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  347

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   372


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   347,   347,   348,   349,   350,   351,   352,   353,   354,
     358,   359,   360,   361,   362,   363,   364,   365,   369,   370,
     374,   375,   376,   377,   378,   379,   383,   384,   385,   386,
     387,   388,   392,   393,   397,   398,   399,   400,   404,   405,
     406,   410,   411,   412,   416,   417,   418,   419,   420,   424,
     425,   426,   430,   431,   435,   436,   440,   441,   445,   446,
     450,   451,   455,   456,   460,   461,   465,   466,   467,   468,
     469,   470,   471,   472,   473,   474,   475,   479,   480,   484,
     488,   491,   542,   546,   547,   548,   549,   553,   557,   565,
     568,   575,   576,   577,   581,   582,   583,   584,   585,   586,
     587,   588,   589,   590,   591,   595,   598,   599,   605,   606,
     610,   611,   615,   619,   620,   624,   625,   629,   630,   631,
     635,   638,   639,   645,   646,   650,   651,   655,   656,   660,
     661,   664,   669,   674,   679,   684,   692,   693,   697,   700,
     707,   710,   717,   747,   777,   783,   784,   788,   789,   793,
     794,   795,   799,   800,   801,   802,   803,   804,   805,   806,
     807,   811,   812,   813,   817,   818,   822,   823,   824,   825,
     826,   827,   828,   832,   833,   834,   838,   839,   840,   841,
     845,   846,   850,   851,   855,   856,   860,   861,   862,   866,
     867,   868,   869,   873,   874,   875,   876,   877,   881,   882,
     886,   887,   891,   904,   917,   930
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "IDENTIFIER",
  "CHAR_LITERAL", "STRING_LITERAL", "ELLIPSIS", "KEYWORD_IF",
  "KEYWORD_ELSE", "KEYWORD_FOR", "KEYWORD_WHILE", "KEYWORD_DO",
  "KEYWORD_SWITCH", "KEYWORD_CASE", "KEYWORD_DEFAULT", "KEYWORD_BREAK",
  "KEYWORD_CONTINUE", "KEYWORD_GOTO", "KEYWORD_RETURN", "KEYWORD_UNTIL",
  "KEYWORD_CLASS", "KEYWORD_PUBLIC", "KEYWORD_PRIVATE",
  "KEYWORD_PROTECTED", "KEYWORD_NEW", "KEYWORD_DELETE", "KEYWORD_MALLOC",
  "KEYWORD_CALLOC", "KEYWORD_REALLOC", "KEYWORD_FREE", "KEYWORD_ENUM",
  "KEYWORD_USING", "KEYWORD_NAMESPACE", "KEYWORD_VIRTUAL",
  "KEYWORD_OVERRIDE", "KEYWORD_FINAL", "KEYWORD_LAMBDA", "KEYWORD_NULLPTR",
  "KEYWORD_NULL", "KEYWORD_TRUE", "KEYWORD_FALSE", "KEYWORD_STATIC",
  "KEYWORD_EXTERN", "KEYWORD_STRUCT", "KEYWORD_UNION", "KEYWORD_TYPEDEF",
  "KEYWORD_SIZEOF", "IO_PRINTF", "IO_SCANF", "IO_FOPEN", "IO_FCLOSE",
  "IO_FREAD", "IO_FWRITE", "IO_FPRINTF", "IO_FSCANF", "TYPE_INT",
  "TYPE_CHAR", "TYPE_BOOL", "TYPE_SHORT", "TYPE_LONG", "TYPE_FLOAT",
  "TYPE_DOUBLE", "TYPE_VOID", "TYPE_UNSIGNED", "NUMBER_HEX", "NUMBER_OCT",
  "NUMBER_FLOAT", "NUMBER_INT", "UNMATCHED_CHAR", "UNMATCHED_STRING",
  "INCREMENT_OP", "DECREMENT_OP", "EQUALITY_OP", "INEQUALITY_OP",
  "LESS_EQUAL_OP", "GREATER_EQUAL_OP", "ASSIGNMENT_OP", "PLUS_ASSIGN_OP",
  "MINUS_ASSIGN_OP", "MUL_ASSIGN_OP", "DIV_ASSIGN_OP", "MOD_ASSIGN_OP",
  "AND_ASSIGN_OP", "OR_ASSIGN_OP", "XOR_ASSIGN_OP", "LEFT_SHIFT_ASSIGN_OP",
  "RIGHT_SHIFT_ASSIGN_OP", "LEFT_SHIFT_OP", "RIGHT_SHIFT_OP",
  "LOGICAL_AND_OP", "LOGICAL_OR_OP", "LOGICAL_NOT_OP", "BITWISE_AND_OP",
  "BITWISE_OR_OP", "BITWISE_XOR_OP", "BITWISE_COMPLEMENT", "LESS_THAN",
  "GREATER_THAN", "PLUS_OP", "MINUS_OP", "MULTIPLY_OP", "DIVIDE_OP",
  "MODULO_OP", "COMMA", "SEMICOLON", "LEFT_PAREN", "RIGHT_PAREN",
  "LEFT_BRACE", "RIGHT_BRACE", "LEFT_BRACKET", "RIGHT_BRACKET", "DOT",
  "ARROW_OP", "SCOPE", "COLON", "QUESTION_MARK", "WHITESPACE",
  "TOKEN_UNKNOWN", "$accept", "primary_expression", "postfix_expression",
  "argument_expression_list", "unary_expression", "unary_operator",
  "cast_expression", "multiplicative_expression", "additive_expression",
  "shift_expression", "relational_expression", "equality_expression",
  "and_expression", "exclusive_or_expression", "inclusive_or_expression",
  "logical_and_expression", "logical_or_expression",
  "conditional_expression", "assignment_expression", "assignment_operator",
  "expression", "constant_expression", "declaration",
  "declaration_specifiers", "init_declarator_list", "init_declarator",
  "storage_class_specifier", "type_specifier", "struct_or_union_specifier",
  "struct_or_union", "struct_declaration_list", "struct_declaration",
  "specifier_qualifier_list", "struct_declarator_list",
  "struct_declarator", "enum_specifier", "enumerator_list", "enumerator",
  "declarator", "direct_declarator", "pointer", "parameter_type_list",
  "parameter_list", "parameter_declaration", "identifier_list",
  "type_name", "abstract_declarator", "direct_abstract_declarator",
  "initializer", "initializer_list", "statement", "labeled_statement",
  "compound_statement", "declaration_list", "statement_list",
  "expression_statement", "selection_statement", "iteration_statement",
  "jump_statement", "translation_unit", "external_declaration",
  "function_definition", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-217)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-90)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     861,   -38,  -217,    18,  -217,  -217,  -217,  -217,  -217,  -217,
    -217,  -217,  -217,  -217,  -217,  -217,  -217,  -217,   -50,    83,
    -217,    81,  1371,  1371,  -217,    23,  -217,   771,   -61,    34,
     838,  -217,  -217,  -217,    -8,    54,  -217,   -34,  -217,   -16,
    -217,   681,  -217,  -217,    -4,   560,   281,  -217,    81,  -217,
     771,  1017,   471,   -61,  -217,  -217,    54,     3,   -41,  -217,
    -217,    83,  -217,   881,  -217,   771,   560,   560,  1256,  -217,
      15,     7,     2,  -217,  -217,    28,    30,    32,   663,    38,
    1176,    68,    80,    87,   199,  1061,  1231,  -217,  -217,  -217,
    -217,  1275,  1275,  -217,  -217,  -217,  -217,  -217,  -217,  -217,
    1078,  -217,  -217,   152,   947,  1176,  -217,    26,    43,   102,
     -32,   153,   117,   110,   127,   145,   -62,  -217,  -217,   134,
    -217,  -217,  -217,   352,   423,  -217,  -217,  -217,  -217,   154,
    -217,  -217,  -217,  -217,    31,   138,   144,  -217,     4,  -217,
    -217,  -217,  -217,   149,   -35,  1176,    54,  -217,  -217,   881,
    -217,  -217,  -217,  1294,  -217,  -217,  -217,  1176,   139,  -217,
     156,  -217,   663,  1176,  1159,  1176,   151,   258,  1176,   160,
     663,  -217,  -217,   173,  -217,   163,  1078,  -217,  1176,  -217,
    -217,    44,   -73,   175,  -217,  -217,   904,  1176,   280,   298,
    -217,  -217,  -217,  -217,  -217,  -217,  -217,  -217,  -217,  -217,
    -217,  1176,  -217,  1176,  1176,  1176,  1176,  1176,  1176,  1176,
    1176,  1176,  1176,  1176,  1176,  1176,  1176,  1176,  1176,  1176,
    1176,  1176,  1176,  -217,  -217,   494,  -217,  -217,   748,   541,
    -217,    13,  -217,   -28,  -217,  1057,   299,  -217,  -217,  -217,
    -217,  -217,  -217,   -33,  -217,  -217,    15,  -217,  1176,  -217,
      45,  1159,    73,  -217,   198,    95,   663,  -217,  -217,  -217,
     200,  -217,  1156,    -7,  -217,  1176,  -217,   112,  -217,   -47,
    -217,  -217,  -217,  -217,  -217,  -217,    26,    26,    43,    43,
     102,   102,   102,   102,   -32,   -32,   153,   117,   110,   127,
     145,   -54,  -217,  -217,  -217,   201,   202,  -217,   194,   -28,
    1348,   592,  -217,  -217,  -217,   141,  -217,  -217,  -217,   663,
     951,   663,  1176,   663,  -217,  -217,  -217,  1176,  -217,  -217,
    1176,  -217,  -217,  -217,  -217,   203,  -217,   195,  -217,  -217,
     302,   663,   113,  -217,   118,  -217,  -217,  -217,  -217,  -217,
     663,  -217,   663,   208,  -217,  -217,  -217
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,     0,   129,     0,    93,    92,   108,   109,    91,    99,
      96,    95,   101,   100,    98,    97,    94,   102,   136,     0,
     201,     0,    83,    85,   103,     0,   104,     0,   128,     0,
       0,   198,   200,    82,   122,     0,   137,     0,    80,     0,
      87,     0,    84,    86,   107,     0,     0,   180,     0,   205,
       0,     0,     0,   127,     1,   199,     0,   125,     0,   123,
     130,     0,    81,     0,   203,     0,     0,   114,     0,   110,
       0,     0,     2,     3,     8,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     7,     5,
       6,     0,     0,    30,    26,    31,    28,    29,    27,   184,
       0,   176,    10,    20,    32,     0,    34,    38,    41,    44,
      49,    52,    54,    56,    58,    60,    62,    64,    77,     0,
     182,   166,   167,     0,     0,   168,   169,   170,   171,    89,
     181,   204,   145,   135,   144,     0,   138,   140,     0,     2,
     132,    32,    79,     0,     0,     0,     0,   121,    88,     0,
     161,    90,   202,     0,   113,   106,   111,     0,     0,   115,
     117,    82,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   195,   194,     0,   196,     0,     0,    24,     0,    21,
      22,     0,   147,     0,    16,    17,     0,     0,     0,     0,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,     0,    23,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   185,   178,     0,   177,   183,     0,     0,
     142,   149,   143,   150,   133,     0,     0,   134,   131,   120,
     126,   124,   164,     0,   105,   118,     0,   112,     0,   173,
       0,     0,     0,   172,     0,     0,     0,   175,   193,   197,
       0,     9,     0,   149,   148,     0,    12,     0,    18,     0,
      14,    15,    65,    35,    36,    37,    39,    40,    42,    43,
      47,    48,    45,    46,    50,    51,    53,    55,    57,    59,
      61,     0,    78,   179,   157,     0,     0,   153,     0,   151,
       0,     0,   139,   141,   146,     0,   162,   116,   119,     0,
       0,     0,     0,     0,   174,    25,    33,     0,    13,    11,
       0,   158,   152,   154,   159,     0,   155,     0,   163,   165,
     186,     0,     0,   189,     0,   188,    19,    63,   160,   156,
       0,   191,     0,     0,   187,   192,   190
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -217,  -217,  -217,  -217,   -51,  -217,   -91,    66,    67,   -17,
      65,    97,    98,    96,    99,   100,  -217,   -49,   -52,  -217,
     -83,   -56,     9,     0,  -217,   255,  -217,    24,  -217,  -217,
     251,   -48,   -55,  -217,    75,  -217,   263,   182,   -15,   -21,
     -11,   -46,  -217,    94,  -217,   155,  -124,  -216,  -130,  -217,
     -53,  -217,    11,    37,   207,  -151,  -217,  -217,  -217,  -217,
     303,  -217
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   102,   103,   267,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   201,
     119,   143,    47,    48,    39,    40,    22,    23,    24,    25,
      68,    69,    70,   158,   159,    26,    58,    59,    27,    28,
      29,   295,   136,   137,   138,   183,   296,   233,   151,   243,
     120,   121,   122,    50,   124,   125,   126,   127,   128,    30,
      31,    32
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      21,   141,   175,   142,    37,   135,    41,    36,    53,    20,
     232,   150,   154,   251,   202,   299,     2,   181,     2,   242,
     156,    34,    42,    43,   169,   167,    44,    18,   220,   141,
      21,   142,   262,   129,     2,   177,   229,     2,    49,    20,
     179,   180,   210,   211,    51,   182,   129,   299,    52,   222,
      18,   134,    64,   221,   141,   160,   222,    57,   264,   130,
     320,   131,   146,   319,   212,   213,    33,   147,   146,    67,
     305,   227,    60,   239,   130,   306,   152,   300,    65,   145,
     250,   301,   252,   123,     2,   255,     2,    61,    62,   240,
      67,    67,    67,   181,   141,   181,   142,   150,   262,    56,
     310,   245,   229,    66,   269,   156,   141,   236,   142,   249,
     237,   161,   273,   274,   275,    18,   162,   257,   228,   230,
      19,   182,   229,   231,    67,    35,   203,   204,   205,   157,
      45,    18,   130,   163,   268,   164,   228,   165,   291,    19,
     229,   206,   207,   168,   139,    73,    74,   222,   222,   272,
     261,   309,   141,   141,   141,   141,   141,   141,   141,   141,
     141,   141,   141,   141,   141,   141,   141,   141,   141,   141,
     292,   263,   227,   298,   316,   329,   222,    67,   141,   311,
     142,    18,   170,    18,   171,    38,    19,    86,    19,   208,
     209,   172,   308,   280,   281,   282,   283,   141,   222,   142,
      67,   313,   173,   314,   217,    87,    88,    89,    90,   216,
      53,    91,    92,    37,   141,   317,   222,   231,   318,   342,
     218,   222,   184,   185,   343,   214,   215,   332,   134,   334,
      63,   160,    93,    94,   219,   134,    95,   222,   223,    96,
      97,    98,   246,   247,   234,   327,   100,   235,   149,   328,
     141,   263,   142,   150,   325,   253,   330,   186,   333,   238,
     335,   187,   134,   188,   189,   336,   222,   259,   254,   141,
     248,   337,   276,   277,   256,   278,   279,   258,   341,   284,
     285,   265,    71,   270,    72,    73,    74,   344,    75,   345,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
     134,   271,   304,   312,   323,   339,   315,   321,   322,   338,
     340,     3,   346,   286,   288,   287,   148,   153,   289,   144,
     290,   307,     4,     5,     6,     7,     8,    86,   241,   303,
     225,   260,     0,    55,     0,     0,     9,    10,    11,    12,
      13,    14,    15,    16,    17,    87,    88,    89,    90,     0,
       0,    91,    92,    71,     0,    72,    73,    74,     0,    75,
       0,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,     0,    93,    94,     0,     0,    95,     0,     0,    96,
      97,    98,     3,     0,     0,    99,   100,     0,    46,   101,
       0,     0,     0,     4,     5,     6,     7,     8,    86,     0,
       0,     0,     0,     0,     0,     0,     0,     9,    10,    11,
      12,    13,    14,    15,    16,    17,    87,    88,    89,    90,
       0,     0,    91,    92,   166,     0,    72,    73,    74,     0,
      75,     0,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,     0,    93,    94,     0,     0,    95,     0,     0,
      96,    97,    98,     0,     0,     0,    99,   100,     0,    46,
     224,     0,     0,     0,     0,     0,     0,     0,     0,    86,
       0,     0,     0,     0,   139,    73,    74,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    87,    88,    89,
      90,     0,     0,    91,    92,   166,     0,    72,    73,    74,
       0,    75,     0,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,     0,    93,    94,     0,    86,    95,     0,
       0,    96,    97,    98,     0,     0,     0,    99,   100,     0,
      46,   226,     0,     0,     0,    87,    88,    89,    90,     0,
      86,    91,    92,     0,   139,    73,    74,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    87,    88,
      89,    90,    93,    94,    91,    92,    95,     0,     0,    96,
      97,    98,     0,     0,     0,     0,   100,     0,     0,     0,
       0,   140,     0,     0,     0,    93,    94,    86,     0,    95,
       3,     0,    96,    97,    98,   139,    73,    74,    99,   100,
       0,    46,   293,     6,     7,    87,    88,    89,    90,     0,
       0,    91,    92,     0,     0,     9,    10,    11,    12,    13,
      14,    15,    16,    17,     0,     0,     0,     0,     0,     0,
       0,     0,    93,    94,     0,     0,    95,     0,    86,    96,
      97,    98,     0,     0,     0,     0,   100,     0,     0,     0,
       0,   297,     0,     0,     0,     0,    87,    88,    89,    90,
       0,     0,    91,    92,   166,     0,    72,    73,    74,     0,
      75,     0,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,     1,    93,    94,     0,     0,    95,     0,     0,
      96,    97,    98,     0,     0,     0,     0,   100,     0,     0,
       0,     0,   326,     0,     0,     0,     0,     0,     0,    86,
       0,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     5,     6,     7,     8,    87,    88,    89,
      90,     0,     0,    91,    92,     0,     9,    10,    11,    12,
      13,    14,    15,    16,    17,     0,     0,     0,     0,     0,
       0,     2,     0,     0,    93,    94,     0,    63,    95,     0,
       0,    96,    97,    98,     0,     0,     0,    99,   100,     0,
      46,     0,     1,     0,     0,     0,     0,     0,     3,     0,
       0,     0,     0,     0,   -89,   -89,     0,     0,    46,     4,
       5,     6,     7,     8,     0,     0,     0,     0,     0,     0,
       0,     3,     0,     9,    10,    11,    12,    13,    14,    15,
      16,    17,     4,     5,     6,     7,     8,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     9,    10,    11,    12,
      13,    14,    15,    16,    17,     0,     0,     0,    54,     1,
       0,     2,     0,     0,     0,     0,     0,     0,    18,     0,
       0,     0,     0,   228,   294,     0,     0,   229,     0,     0,
       0,     0,     1,     0,     2,     0,     0,     0,     3,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    46,     4,
       5,     6,     7,     8,   139,    73,    74,     0,     0,     0,
       0,     3,     0,     9,    10,    11,    12,    13,    14,    15,
      16,    17,     4,     5,     6,     7,     8,   139,    73,    74,
       0,     0,     0,     0,     0,     0,     9,    10,    11,    12,
      13,    14,    15,    16,    17,     0,     0,    86,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    18,     0,
       0,     0,     0,    19,     0,    87,    88,    89,    90,     0,
      86,    91,    92,     0,   139,    73,    74,     0,     0,     0,
       0,    18,     0,     0,     0,     0,    19,     0,    87,    88,
      89,    90,    93,    94,    91,    92,    95,     0,     0,    96,
      97,    98,     0,     0,     0,     0,   100,     0,   149,     0,
       0,     0,     0,     0,     0,    93,    94,    86,     0,    95,
       0,     0,    96,    97,    98,     0,     0,     0,     0,   100,
     266,     0,     0,     0,     0,    87,    88,    89,    90,     0,
     132,    91,    92,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,     0,     0,     0,     0,     0,     0,
       0,     0,    93,    94,     0,     0,    95,     3,     0,    96,
      97,    98,     0,     0,     0,     0,   100,   331,     4,     5,
       6,     7,     8,   302,   139,    73,    74,     0,     0,     0,
       0,     0,     9,    10,    11,    12,    13,    14,    15,    16,
      17,   139,    73,    74,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     4,     5,
       6,     7,     8,     0,     0,     0,     0,    86,     3,     0,
       0,     0,     9,    10,    11,    12,    13,    14,    15,    16,
      17,     6,     7,   133,    86,    87,    88,    89,    90,     0,
       0,    91,    92,     9,    10,    11,    12,    13,    14,    15,
      16,    17,    87,    88,    89,    90,     0,     0,    91,    92,
       0,     0,    93,    94,     0,     0,    95,     0,     0,    96,
      97,    98,   139,    73,    74,   174,   100,     0,     0,    93,
      94,     0,     0,    95,     0,     0,    96,    97,    98,   139,
      73,    74,     0,   100,     0,     0,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     5,     6,
       7,     8,     0,     0,     0,    86,     0,     0,     0,     0,
       0,     9,    10,    11,    12,    13,    14,    15,    16,    17,
       0,     0,    86,    87,    88,    89,    90,     0,     0,    91,
      92,     0,     0,     0,   139,    73,    74,     0,     0,     0,
      87,    88,    89,    90,     0,     0,    91,    92,     0,     0,
      93,    94,     0,     0,    95,     0,    18,    96,    97,    98,
       0,   262,   294,    99,   100,   229,     0,    93,    94,     0,
       0,    95,     0,     0,    96,    97,    98,    86,   139,    73,
      74,   100,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,     0,     0,    87,    88,    89,    90,     6,
       7,    91,    92,     0,     0,     0,     0,     0,     0,     0,
       0,     9,    10,    11,    12,    13,    14,    15,    16,    17,
       0,    86,    93,    94,     3,     0,    95,     0,     0,    96,
      97,    98,     0,     0,     0,     0,   176,     6,     7,    87,
      88,    89,    90,     0,     0,    91,    92,     0,     0,     9,
      10,    11,    12,    13,    14,    15,    16,    17,     0,     0,
       0,     0,     0,     0,   155,     0,    93,    94,     0,     0,
      95,     0,     0,    96,    97,    98,     0,     0,     3,     0,
     178,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       5,     6,     7,     8,     0,     0,     0,     0,     0,     0,
       0,     3,   244,     9,    10,    11,    12,    13,    14,    15,
      16,    17,     4,     5,     6,     7,     8,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     9,    10,    11,    12,
      13,    14,    15,    16,    17,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   324
};

static const yytype_int16 yycheck[] =
{
       0,    52,    85,    52,    19,    51,    21,    18,    29,     0,
     134,    63,    67,   164,   105,   231,     3,   100,     3,   149,
      68,     3,    22,    23,    80,    78,     3,   100,    90,    80,
      30,    80,   105,    48,     3,    86,   109,     3,    27,    30,
      91,    92,    74,    75,   105,   100,    61,   263,   109,   103,
     100,    51,    41,   115,   105,    70,   103,     3,   182,    50,
     114,    50,   103,   110,    96,    97,   104,   108,   103,    45,
     103,   124,   106,   108,    65,   108,    65,   105,    41,    76,
     163,   109,   165,    46,     3,   168,     3,   103,   104,   145,
      66,    67,    68,   176,   145,   178,   145,   149,   105,   107,
     251,   157,   109,   107,   187,   153,   157,   103,   157,   162,
     106,   104,   203,   204,   205,   100,   114,   170,   105,   134,
     105,   176,   109,   134,   100,   107,   100,   101,   102,   114,
     107,   100,   123,   105,   186,   105,   105,   105,   221,   105,
     109,    98,    99,   105,     3,     4,     5,   103,   103,   201,
     106,   106,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     222,   182,   225,   229,   265,   305,   103,   153,   229,   106,
     229,   100,   114,   100,   104,   104,   105,    46,   105,    87,
      88,   104,   248,   210,   211,   212,   213,   248,   103,   248,
     176,   106,     3,   256,    94,    64,    65,    66,    67,    92,
     231,    70,    71,   228,   265,   103,   103,   228,   106,   106,
      93,   103,    70,    71,   106,    72,    73,   310,   228,   312,
      76,   246,    91,    92,    89,   235,    95,   103,   104,    98,
      99,   100,   103,   104,   106,   301,   105,   103,   107,   108,
     301,   262,   301,   305,   300,   104,   309,   105,   311,   110,
     313,   109,   262,   111,   112,   317,   103,   104,    10,   320,
     114,   320,   206,   207,   114,   208,   209,   104,   331,   214,
     215,   106,     1,     3,     3,     4,     5,   340,     7,   342,
       9,    10,    11,    12,    13,    14,    15,    16,    17,    18,
     300,     3,     3,   105,   110,   110,   106,   106,   106,   106,
       8,    30,   104,   216,   218,   217,    61,    66,   219,    56,
     220,   246,    41,    42,    43,    44,    45,    46,   146,   235,
     123,   176,    -1,    30,    -1,    -1,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    -1,
      -1,    70,    71,     1,    -1,     3,     4,     5,    -1,     7,
      -1,     9,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    -1,    91,    92,    -1,    -1,    95,    -1,    -1,    98,
      99,   100,    30,    -1,    -1,   104,   105,    -1,   107,   108,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      -1,    -1,    70,    71,     1,    -1,     3,     4,     5,    -1,
       7,    -1,     9,    10,    11,    12,    13,    14,    15,    16,
      17,    18,    -1,    91,    92,    -1,    -1,    95,    -1,    -1,
      98,    99,   100,    -1,    -1,    -1,   104,   105,    -1,   107,
     108,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    46,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    64,    65,    66,
      67,    -1,    -1,    70,    71,     1,    -1,     3,     4,     5,
      -1,     7,    -1,     9,    10,    11,    12,    13,    14,    15,
      16,    17,    18,    -1,    91,    92,    -1,    46,    95,    -1,
      -1,    98,    99,   100,    -1,    -1,    -1,   104,   105,    -1,
     107,   108,    -1,    -1,    -1,    64,    65,    66,    67,    -1,
      46,    70,    71,    -1,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    64,    65,
      66,    67,    91,    92,    70,    71,    95,    -1,    -1,    98,
      99,   100,    -1,    -1,    -1,    -1,   105,    -1,    -1,    -1,
      -1,   110,    -1,    -1,    -1,    91,    92,    46,    -1,    95,
      30,    -1,    98,    99,   100,     3,     4,     5,   104,   105,
      -1,   107,   108,    43,    44,    64,    65,    66,    67,    -1,
      -1,    70,    71,    -1,    -1,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    91,    92,    -1,    -1,    95,    -1,    46,    98,
      99,   100,    -1,    -1,    -1,    -1,   105,    -1,    -1,    -1,
      -1,   110,    -1,    -1,    -1,    -1,    64,    65,    66,    67,
      -1,    -1,    70,    71,     1,    -1,     3,     4,     5,    -1,
       7,    -1,     9,    10,    11,    12,    13,    14,    15,    16,
      17,    18,     1,    91,    92,    -1,    -1,    95,    -1,    -1,
      98,    99,   100,    -1,    -1,    -1,    -1,   105,    -1,    -1,
      -1,    -1,   110,    -1,    -1,    -1,    -1,    -1,    -1,    46,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    41,    42,    43,    44,    45,    64,    65,    66,
      67,    -1,    -1,    70,    71,    -1,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    -1,    -1,    -1,    -1,    -1,
      -1,     3,    -1,    -1,    91,    92,    -1,    76,    95,    -1,
      -1,    98,    99,   100,    -1,    -1,    -1,   104,   105,    -1,
     107,    -1,     1,    -1,    -1,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    -1,    -1,   103,   104,    -1,    -1,   107,    41,
      42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    -1,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    41,    42,    43,    44,    45,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    -1,    -1,    -1,     0,     1,
      -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,   100,    -1,
      -1,    -1,    -1,   105,   106,    -1,    -1,   109,    -1,    -1,
      -1,    -1,     1,    -1,     3,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   107,    41,
      42,    43,    44,    45,     3,     4,     5,    -1,    -1,    -1,
      -1,    30,    -1,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    41,    42,    43,    44,    45,     3,     4,     5,
      -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    -1,    -1,    46,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   100,    -1,
      -1,    -1,    -1,   105,    -1,    64,    65,    66,    67,    -1,
      46,    70,    71,    -1,     3,     4,     5,    -1,    -1,    -1,
      -1,   100,    -1,    -1,    -1,    -1,   105,    -1,    64,    65,
      66,    67,    91,    92,    70,    71,    95,    -1,    -1,    98,
      99,   100,    -1,    -1,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    -1,    -1,    -1,    91,    92,    46,    -1,    95,
      -1,    -1,    98,    99,   100,    -1,    -1,    -1,    -1,   105,
     106,    -1,    -1,    -1,    -1,    64,    65,    66,    67,    -1,
       3,    70,    71,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    91,    92,    -1,    -1,    95,    30,    -1,    98,
      99,   100,    -1,    -1,    -1,    -1,   105,   106,    41,    42,
      43,    44,    45,     6,     3,     4,     5,    -1,    -1,    -1,
      -1,    -1,    55,    56,    57,    58,    59,    60,    61,    62,
      63,     3,     4,     5,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    46,    30,    -1,
      -1,    -1,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    43,    44,   106,    46,    64,    65,    66,    67,    -1,
      -1,    70,    71,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    -1,    -1,    70,    71,
      -1,    -1,    91,    92,    -1,    -1,    95,    -1,    -1,    98,
      99,   100,     3,     4,     5,   104,   105,    -1,    -1,    91,
      92,    -1,    -1,    95,    -1,    -1,    98,    99,   100,     3,
       4,     5,    -1,   105,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,    43,
      44,    45,    -1,    -1,    -1,    46,    -1,    -1,    -1,    -1,
      -1,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      -1,    -1,    46,    64,    65,    66,    67,    -1,    -1,    70,
      71,    -1,    -1,    -1,     3,     4,     5,    -1,    -1,    -1,
      64,    65,    66,    67,    -1,    -1,    70,    71,    -1,    -1,
      91,    92,    -1,    -1,    95,    -1,   100,    98,    99,   100,
      -1,   105,   106,   104,   105,   109,    -1,    91,    92,    -1,
      -1,    95,    -1,    -1,    98,    99,   100,    46,     3,     4,
       5,   105,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    64,    65,    66,    67,    43,
      44,    70,    71,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      -1,    46,    91,    92,    30,    -1,    95,    -1,    -1,    98,
      99,   100,    -1,    -1,    -1,    -1,   105,    43,    44,    64,
      65,    66,    67,    -1,    -1,    70,    71,    -1,    -1,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    -1,    -1,
      -1,    -1,    -1,    -1,   108,    -1,    91,    92,    -1,    -1,
      95,    -1,    -1,    98,    99,   100,    -1,    -1,    30,    -1,
     105,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,
      42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,   108,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    41,    42,    43,    44,    45,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   106
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    30,    41,    42,    43,    44,    45,    55,
      56,    57,    58,    59,    60,    61,    62,    63,   100,   105,
     140,   141,   144,   145,   146,   147,   153,   156,   157,   158,
     177,   178,   179,   104,     3,   107,   158,   156,   104,   142,
     143,   156,   141,   141,     3,   107,   107,   140,   141,   170,
     171,   105,   109,   157,     0,   178,   107,     3,   154,   155,
     106,   103,   104,    76,   170,   171,   107,   145,   148,   149,
     150,     1,     3,     4,     5,     7,     9,    10,    11,    12,
      13,    14,    15,    16,    17,    18,    46,    64,    65,    66,
      67,    70,    71,    91,    92,    95,    98,    99,   100,   104,
     105,   108,   119,   120,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   138,
     168,   169,   170,   171,   172,   173,   174,   175,   176,   156,
     140,   170,     3,   106,   141,   159,   160,   161,   162,     3,
     110,   122,   135,   139,   154,    76,   103,   108,   143,   107,
     136,   166,   170,   148,   150,   108,   149,   114,   151,   152,
     156,   104,   114,   105,   105,   105,     1,   168,   105,   139,
     114,   104,   104,     3,   104,   138,   105,   122,   105,   122,
     122,   138,   150,   163,    70,    71,   105,   109,   111,   112,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,   137,   124,   100,   101,   102,    98,    99,    87,    88,
      74,    75,    96,    97,    72,    73,    92,    94,    93,    89,
      90,   115,   103,   104,   108,   172,   108,   168,   105,   109,
     156,   158,   164,   165,   106,   103,   103,   106,   110,   108,
     139,   155,   166,   167,   108,   139,   103,   104,   114,   168,
     138,   173,   138,   104,    10,   138,   114,   168,   104,   104,
     163,   106,   105,   158,   164,   106,   106,   121,   136,   138,
       3,     3,   136,   124,   124,   124,   125,   125,   126,   126,
     127,   127,   127,   127,   128,   128,   129,   130,   131,   132,
     133,   138,   136,   108,   106,   159,   164,   110,   139,   165,
     105,   109,     6,   161,     3,   103,   108,   152,   139,   106,
     173,   106,   105,   106,   168,   106,   124,   103,   106,   110,
     114,   106,   106,   110,   106,   159,   110,   139,   108,   166,
     168,   106,   138,   168,   138,   168,   136,   135,   106,   110,
       8,   168,   106,   106,   168,   168,   104
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   118,   119,   119,   119,   119,   119,   119,   119,   119,
     120,   120,   120,   120,   120,   120,   120,   120,   121,   121,
     122,   122,   122,   122,   122,   122,   123,   123,   123,   123,
     123,   123,   124,   124,   125,   125,   125,   125,   126,   126,
     126,   127,   127,   127,   128,   128,   128,   128,   128,   129,
     129,   129,   130,   130,   131,   131,   132,   132,   133,   133,
     134,   134,   135,   135,   136,   136,   137,   137,   137,   137,
     137,   137,   137,   137,   137,   137,   137,   138,   138,   139,
     140,   140,   140,   141,   141,   141,   141,   142,   142,   143,
     143,   144,   144,   144,   145,   145,   145,   145,   145,   145,
     145,   145,   145,   145,   145,   146,   146,   146,   147,   147,
     148,   148,   149,   150,   150,   151,   151,   152,   152,   152,
     153,   153,   153,   154,   154,   155,   155,   156,   156,   157,
     157,   157,   157,   157,   157,   157,   158,   158,   159,   159,
     160,   160,   161,   161,   161,   162,   162,   163,   163,   164,
     164,   164,   165,   165,   165,   165,   165,   165,   165,   165,
     165,   166,   166,   166,   167,   167,   168,   168,   168,   168,
     168,   168,   168,   169,   169,   169,   170,   170,   170,   170,
     171,   171,   172,   172,   173,   173,   174,   174,   174,   175,
     175,   175,   175,   176,   176,   176,   176,   176,   177,   177,
     178,   178,   179,   179,   179,   179
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     1,     1,     1,     3,
       1,     4,     3,     4,     3,     3,     2,     2,     1,     3,
       1,     2,     2,     2,     2,     4,     1,     1,     1,     1,
       1,     1,     1,     4,     1,     3,     3,     3,     1,     3,
       3,     1,     3,     3,     1,     3,     3,     3,     3,     1,
       3,     3,     1,     3,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     5,     1,     3,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     3,     1,
       2,     3,     2,     1,     2,     1,     2,     1,     3,     1,
       3,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     5,     4,     2,     1,     1,
       1,     2,     3,     2,     1,     1,     3,     1,     2,     3,
       5,     4,     2,     1,     3,     1,     3,     2,     1,     1,
       3,     4,     3,     4,     4,     3,     1,     2,     1,     3,
       1,     3,     2,     2,     1,     1,     3,     1,     2,     1,
       1,     2,     3,     2,     3,     3,     4,     2,     3,     3,
       4,     1,     3,     4,     1,     3,     1,     1,     1,     1,
       1,     1,     2,     3,     4,     3,     2,     3,     3,     4,
       1,     2,     1,     2,     1,     2,     5,     7,     5,     5,
       7,     6,     7,     3,     2,     2,     2,     3,     1,     2,
       1,     1,     4,     3,     3,     2
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 80: /* declaration: declaration_specifiers SEMICOLON  */
#line 488 "src/parser.y"
                                       { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", (yyvsp[-1].string_value));
    }
#line 2302 "src/parser.tab.c"
    break;

  case 81: /* declaration: declaration_specifiers init_declarator_list SEMICOLON  */
#line 491 "src/parser.y"
                                                            {
        // Semantic analysis: check each declarator in the list
        char* base_type = (yyvsp[-2].string_value);
        char* declarator_list = (yyvsp[-1].string_value);
        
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
#line 2358 "src/parser.tab.c"
    break;

  case 83: /* declaration_specifiers: storage_class_specifier  */
#line 546 "src/parser.y"
                                  {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2364 "src/parser.tab.c"
    break;

  case 84: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 547 "src/parser.y"
                                                         { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2370 "src/parser.tab.c"
    break;

  case 85: /* declaration_specifiers: type_specifier  */
#line 548 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2376 "src/parser.tab.c"
    break;

  case 86: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 549 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2382 "src/parser.tab.c"
    break;

  case 87: /* init_declarator_list: init_declarator  */
#line 553 "src/parser.y"
                      { 
        (yyval.string_value) = strdup((yyvsp[0].string_value)); 
        // Reset the flag after processing each declarator
    }
#line 2391 "src/parser.tab.c"
    break;

  case 88: /* init_declarator_list: init_declarator_list COMMA init_declarator  */
#line 557 "src/parser.y"
                                                 {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s, %s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
        // Don't carry over function declarator flag between comma-separated declarators
    }
#line 2401 "src/parser.tab.c"
    break;

  case 89: /* init_declarator: declarator  */
#line 565 "src/parser.y"
                 { 
        (yyval.string_value) = (yyvsp[0].string_value); 
    }
#line 2409 "src/parser.tab.c"
    break;

  case 90: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 568 "src/parser.y"
                                           { 
        (yyval.string_value) = (yyvsp[-2].string_value); 
        // If there's an initializer, it's definitely not a function declaration
    }
#line 2418 "src/parser.tab.c"
    break;

  case 105: /* struct_or_union_specifier: struct_or_union IDENTIFIER LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 595 "src/parser.y"
                                                                                {
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value)); 
    }
#line 2426 "src/parser.tab.c"
    break;

  case 107: /* struct_or_union_specifier: struct_or_union IDENTIFIER  */
#line 599 "src/parser.y"
                                 {
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value)); 
    }
#line 2434 "src/parser.tab.c"
    break;

  case 108: /* struct_or_union: KEYWORD_STRUCT  */
#line 605 "src/parser.y"
                     { (yyval.string_value) = strdup("struct"); }
#line 2440 "src/parser.tab.c"
    break;

  case 109: /* struct_or_union: KEYWORD_UNION  */
#line 606 "src/parser.y"
                    { (yyval.string_value) = strdup("union"); }
#line 2446 "src/parser.tab.c"
    break;

  case 120: /* enum_specifier: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 635 "src/parser.y"
                                                                         {
        add_symbol((yyvsp[-3].string_value), "enum");  
    }
#line 2454 "src/parser.tab.c"
    break;

  case 122: /* enum_specifier: KEYWORD_ENUM IDENTIFIER  */
#line 639 "src/parser.y"
                                  {
        add_symbol((yyvsp[0].string_value), "enum");  
    }
#line 2462 "src/parser.tab.c"
    break;

  case 127: /* declarator: pointer direct_declarator  */
#line 655 "src/parser.y"
                                     {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value))+strlen((yyvsp[0].string_value)) + 1 );sprintf((yyval.string_value), "%s%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));}
#line 2468 "src/parser.tab.c"
    break;

  case 128: /* declarator: direct_declarator  */
#line 656 "src/parser.y"
                            { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2474 "src/parser.tab.c"
    break;

  case 129: /* direct_declarator: IDENTIFIER  */
#line 660 "src/parser.y"
                 { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 2480 "src/parser.tab.c"
    break;

  case 130: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 661 "src/parser.y"
                                        { 
        (yyval.string_value) = (yyvsp[-1].string_value); 
    }
#line 2488 "src/parser.tab.c"
    break;

  case 131: /* direct_declarator: direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 664 "src/parser.y"
                                                                       { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 4);
        sprintf(result, "%s[]", (yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 2498 "src/parser.tab.c"
    break;

  case 132: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 669 "src/parser.y"
                                                   { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 4);
        sprintf(result, "%s[]", (yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 2508 "src/parser.tab.c"
    break;

  case 133: /* direct_declarator: direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 674 "src/parser.y"
                                                                   { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + strlen((yyvsp[-1].string_value)) + 10);
        sprintf(result, "%s(%s)", (yyvsp[-3].string_value), (yyvsp[-1].string_value));
        (yyval.string_value) = result; 
    }
#line 2518 "src/parser.tab.c"
    break;

  case 134: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 679 "src/parser.y"
                                                               { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + strlen((yyvsp[-1].string_value)) + 10);
        sprintf(result, "%s(%s)", (yyvsp[-3].string_value), (yyvsp[-1].string_value));
        (yyval.string_value) = result; 
    }
#line 2528 "src/parser.tab.c"
    break;

  case 135: /* direct_declarator: direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 684 "src/parser.y"
                                               { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 10);
        sprintf(result, "%s()", (yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 2538 "src/parser.tab.c"
    break;

  case 136: /* pointer: MULTIPLY_OP  */
#line 692 "src/parser.y"
                      { (yyval.string_value)="*";}
#line 2544 "src/parser.tab.c"
    break;

  case 137: /* pointer: MULTIPLY_OP pointer  */
#line 693 "src/parser.y"
                              { (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2); sprintf((yyval.string_value), "*%s", (yyvsp[0].string_value));  }
#line 2550 "src/parser.tab.c"
    break;

  case 138: /* parameter_type_list: parameter_list  */
#line 697 "src/parser.y"
                     { 
        (yyval.string_value) = strdup((yyvsp[0].string_value)); 
    }
#line 2558 "src/parser.tab.c"
    break;

  case 139: /* parameter_type_list: parameter_list COMMA ELLIPSIS  */
#line 700 "src/parser.y"
                                    { 
        (yyval.string_value) = (char*)malloc(strlen((yyvsp[-2].string_value)) + 10);
        sprintf((yyval.string_value), "%s, ...", (yyvsp[-2].string_value));
    }
#line 2567 "src/parser.tab.c"
    break;

  case 140: /* parameter_list: parameter_declaration  */
#line 707 "src/parser.y"
                            { 
        (yyval.string_value) = strdup((yyvsp[0].string_value)); 
    }
#line 2575 "src/parser.tab.c"
    break;

  case 141: /* parameter_list: parameter_list COMMA parameter_declaration  */
#line 710 "src/parser.y"
                                                 {
        (yyval.string_value) = (char*)malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 10);
        sprintf((yyval.string_value), "%s x %s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 2584 "src/parser.tab.c"
    break;

  case 142: /* parameter_declaration: declaration_specifiers declarator  */
#line 717 "src/parser.y"
                                        { 
        // Build the full type including pointers and arrays from the declarator
        char* full_type = (char*)malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 20);
        
        // Count asterisks in declarator for pointer levels
        int pointer_count = 0;
        char* ptr = (yyvsp[0].string_value);
        while (*ptr == '*') {
            pointer_count++;
            ptr++;
        }
        
        // Count array brackets
        int array_count = 0;
        char* array_ptr = (yyvsp[0].string_value);
        while ((array_ptr = strstr(array_ptr, "[]")) != NULL) {
            array_count++;
            array_ptr += 2;
        }
        
        strcpy(full_type, (yyvsp[-1].string_value));
        for (int i = 0; i < pointer_count; i++) {
            strcat(full_type, "*");
        }
        for (int i = 0; i < array_count; i++) {
            strcat(full_type, "[]");
        }
        
        (yyval.string_value) = full_type;
    }
#line 2619 "src/parser.tab.c"
    break;

  case 143: /* parameter_declaration: declaration_specifiers abstract_declarator  */
#line 747 "src/parser.y"
                                                 { 
        // Handle abstract declarators (like int*, int***, int[], etc.)
        char* full_type = (char*)malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 20);
        
        // Count asterisks in abstract declarator
        int pointer_count = 0;
        char* ptr = (yyvsp[0].string_value);
        while (*ptr == '*') {
            pointer_count++;
            ptr++;
        }
        
        // Count array brackets in abstract declarator
        int array_count = 0;
        char* array_ptr = (yyvsp[0].string_value);
        while ((array_ptr = strstr(array_ptr, "[]")) != NULL) {
            array_count++;
            array_ptr += 2;
        }
        
        strcpy(full_type, (yyvsp[-1].string_value));
        for (int i = 0; i < pointer_count; i++) {
            strcat(full_type, "*");
        }
        for (int i = 0; i < array_count; i++) {
            strcat(full_type, "[]");
        }
        
        (yyval.string_value) = full_type;
    }
#line 2654 "src/parser.tab.c"
    break;

  case 144: /* parameter_declaration: declaration_specifiers  */
#line 777 "src/parser.y"
                             { 
        (yyval.string_value) = strdup((yyvsp[0].string_value)); 
    }
#line 2662 "src/parser.tab.c"
    break;

  case 202: /* function_definition: declaration_specifiers declarator declaration_list compound_statement  */
#line 891 "src/parser.y"
                                                                            {
        // This is definitely a function definition
        char* func_name = extract_function_name((yyvsp[-2].string_value));
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types((yyvsp[-2].string_value));
            char* return_type = extract_return_type_with_pointers((yyvsp[-3].string_value), (yyvsp[-2].string_value));
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    }
#line 2680 "src/parser.tab.c"
    break;

  case 203: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 904 "src/parser.y"
                                                           {
        // This is definitely a function definition
        char* func_name = extract_function_name((yyvsp[-1].string_value));
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types((yyvsp[-1].string_value));
            char* return_type = extract_return_type_with_pointers((yyvsp[-2].string_value), (yyvsp[-1].string_value));
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    }
#line 2698 "src/parser.tab.c"
    break;

  case 204: /* function_definition: declarator declaration_list compound_statement  */
#line 917 "src/parser.y"
                                                     {
        // K&R style function definition (default return type is int)
        char* func_name = extract_function_name((yyvsp[-2].string_value));
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types((yyvsp[-2].string_value));
            char* return_type = extract_return_type_with_pointers("int", (yyvsp[-2].string_value));
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    }
#line 2716 "src/parser.tab.c"
    break;

  case 205: /* function_definition: declarator compound_statement  */
#line 930 "src/parser.y"
                                    {
        // K&R style function definition (default return type is int)
        char* func_name = extract_function_name((yyvsp[-1].string_value));
        if (func_name && strlen(func_name) > 0) {
            char* param_types = extract_parameter_types((yyvsp[-1].string_value));
            char* return_type = extract_return_type_with_pointers("int", (yyvsp[-1].string_value));
            char* signature = build_function_signature(return_type, param_types);
            add_symbol(strdup(func_name), signature);
            free(func_name);
            free(param_types);
            free(return_type);
        }
    }
#line 2734 "src/parser.tab.c"
    break;


#line 2738 "src/parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 945 "src/parser.y"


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

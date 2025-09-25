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
#include <iostream>

extern FILE *yyin, *output_file, *error_file;

void yyerror(const char* message);
int parse_errors = 0;

extern int yylex(void);
extern int yyparse(void);
extern int yylineno;
extern int yydebug;
extern void add_typedef(const char *name, const char *type);
extern const char* get_typedef_underlying_type(const char *typedef_name);
extern void add_class_name(const char *name);

#define MAX_SYMBOLS 10000

typedef struct {
    char *name;
    char *type;
} Symbol;

Symbol symbol_table[MAX_SYMBOLS];
int symbol_count = 0;
char *current_declaration_type = NULL;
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

char* extract_variable_name(char* declarator_str) {
    if (!declarator_str) return NULL;
    
    char *result = strdup(declarator_str);
    char *original = result;
    
    // Skip leading modifiers
    while (*result == '*' || *result == '&' || *result == '[') {
        result++;
    }
    
    // Handle comma-separated names like "*,var" -> "var"
    char *comma_pos = strchr(result, ',');
    if (comma_pos) {
        result = comma_pos + 1;
        // Skip any leading whitespace or modifiers after comma
        while (*result == ' ' || *result == '*' || *result == '&' || *result == '[') {
            result++;
        }
    }
    
    // Handle function calls like "var(args)" -> "var"
    char *paren_pos = strchr(result, '(');
    if (paren_pos) {
        *paren_pos = '\0';
    }
    
    // Create clean result
    char *clean_result = strdup(result);
    free(original);
    return clean_result;
}


// Helper function to process declarator and add to symbol table
void process_declarator(char *declarator_str, char *base_type) {
    if (!declarator_str || !base_type) return;
    
    char *var_name = extract_variable_name(declarator_str);
    if (var_name && strlen(var_name) > 0) {
        // Handle array types
        if (declarator_str[0] == '[') {
            int cnt = 0;
            char *temp = declarator_str;
            while (temp && temp[0] == '[') {
                temp = strchr(temp + 1, '[');
                cnt++;
            }
            char *array_type = (char *)malloc(strlen(base_type) + 20);
            sprintf(array_type, "array %d-D %s", cnt, base_type);
            add_symbol(var_name, array_type);
        }
        // Handle pointer types  
        else if (strchr(declarator_str, '*')) {
            char *ptr_type = (char *)malloc(strlen(base_type) + 10);
            strcpy(ptr_type, base_type);
            strcat(ptr_type, "*");
            add_symbol(var_name, ptr_type);
        }
        // Handle regular types
        else {
            add_symbol(var_name, base_type);
        }
    }
}


#line 190 "src/parser.tab.c"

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
  YYSYMBOL_KEYWORD_CONST = 43,             /* KEYWORD_CONST  */
  YYSYMBOL_KEYWORD_VOLATILE = 44,          /* KEYWORD_VOLATILE  */
  YYSYMBOL_KEYWORD_STRUCT = 45,            /* KEYWORD_STRUCT  */
  YYSYMBOL_KEYWORD_UNION = 46,             /* KEYWORD_UNION  */
  YYSYMBOL_KEYWORD_TYPEDEF = 47,           /* KEYWORD_TYPEDEF  */
  YYSYMBOL_KEYWORD_SIZEOF = 48,            /* KEYWORD_SIZEOF  */
  YYSYMBOL_TYPEDEF_NAME = 49,              /* TYPEDEF_NAME  */
  YYSYMBOL_CLASS_NAME = 50,                /* CLASS_NAME  */
  YYSYMBOL_TYPE_NAME = 51,                 /* TYPE_NAME  */
  YYSYMBOL_IO_PRINTF = 52,                 /* IO_PRINTF  */
  YYSYMBOL_IO_SCANF = 53,                  /* IO_SCANF  */
  YYSYMBOL_IO_FOPEN = 54,                  /* IO_FOPEN  */
  YYSYMBOL_IO_FCLOSE = 55,                 /* IO_FCLOSE  */
  YYSYMBOL_IO_FREAD = 56,                  /* IO_FREAD  */
  YYSYMBOL_IO_FWRITE = 57,                 /* IO_FWRITE  */
  YYSYMBOL_IO_FPRINTF = 58,                /* IO_FPRINTF  */
  YYSYMBOL_IO_FSCANF = 59,                 /* IO_FSCANF  */
  YYSYMBOL_TYPE_INT = 60,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 61,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 62,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 63,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 64,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 65,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 66,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 67,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 68,             /* TYPE_UNSIGNED  */
  YYSYMBOL_TYPE_AUTO = 69,                 /* TYPE_AUTO  */
  YYSYMBOL_NUMBER_HEX = 70,                /* NUMBER_HEX  */
  YYSYMBOL_NUMBER_OCT = 71,                /* NUMBER_OCT  */
  YYSYMBOL_NUMBER_FLOAT = 72,              /* NUMBER_FLOAT  */
  YYSYMBOL_NUMBER_INT = 73,                /* NUMBER_INT  */
  YYSYMBOL_UNMATCHED_CHAR = 74,            /* UNMATCHED_CHAR  */
  YYSYMBOL_UNMATCHED_STRING = 75,          /* UNMATCHED_STRING  */
  YYSYMBOL_INCREMENT_OP = 76,              /* INCREMENT_OP  */
  YYSYMBOL_DECREMENT_OP = 77,              /* DECREMENT_OP  */
  YYSYMBOL_EQUALITY_OP = 78,               /* EQUALITY_OP  */
  YYSYMBOL_INEQUALITY_OP = 79,             /* INEQUALITY_OP  */
  YYSYMBOL_LESS_EQUAL_OP = 80,             /* LESS_EQUAL_OP  */
  YYSYMBOL_GREATER_EQUAL_OP = 81,          /* GREATER_EQUAL_OP  */
  YYSYMBOL_ASSIGNMENT_OP = 82,             /* ASSIGNMENT_OP  */
  YYSYMBOL_PLUS_ASSIGN_OP = 83,            /* PLUS_ASSIGN_OP  */
  YYSYMBOL_MINUS_ASSIGN_OP = 84,           /* MINUS_ASSIGN_OP  */
  YYSYMBOL_MUL_ASSIGN_OP = 85,             /* MUL_ASSIGN_OP  */
  YYSYMBOL_DIV_ASSIGN_OP = 86,             /* DIV_ASSIGN_OP  */
  YYSYMBOL_MOD_ASSIGN_OP = 87,             /* MOD_ASSIGN_OP  */
  YYSYMBOL_AND_ASSIGN_OP = 88,             /* AND_ASSIGN_OP  */
  YYSYMBOL_OR_ASSIGN_OP = 89,              /* OR_ASSIGN_OP  */
  YYSYMBOL_XOR_ASSIGN_OP = 90,             /* XOR_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_ASSIGN_OP = 91,      /* LEFT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_RIGHT_SHIFT_ASSIGN_OP = 92,     /* RIGHT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_OP = 93,             /* LEFT_SHIFT_OP  */
  YYSYMBOL_RIGHT_SHIFT_OP = 94,            /* RIGHT_SHIFT_OP  */
  YYSYMBOL_LOGICAL_AND_OP = 95,            /* LOGICAL_AND_OP  */
  YYSYMBOL_LOGICAL_OR_OP = 96,             /* LOGICAL_OR_OP  */
  YYSYMBOL_LOGICAL_NOT_OP = 97,            /* LOGICAL_NOT_OP  */
  YYSYMBOL_BITWISE_AND_OP = 98,            /* BITWISE_AND_OP  */
  YYSYMBOL_BITWISE_OR_OP = 99,             /* BITWISE_OR_OP  */
  YYSYMBOL_BITWISE_XOR_OP = 100,           /* BITWISE_XOR_OP  */
  YYSYMBOL_BITWISE_COMPLEMENT = 101,       /* BITWISE_COMPLEMENT  */
  YYSYMBOL_LESS_THAN = 102,                /* LESS_THAN  */
  YYSYMBOL_GREATER_THAN = 103,             /* GREATER_THAN  */
  YYSYMBOL_PLUS_OP = 104,                  /* PLUS_OP  */
  YYSYMBOL_MINUS_OP = 105,                 /* MINUS_OP  */
  YYSYMBOL_MULTIPLY_OP = 106,              /* MULTIPLY_OP  */
  YYSYMBOL_DIVIDE_OP = 107,                /* DIVIDE_OP  */
  YYSYMBOL_MODULO_OP = 108,                /* MODULO_OP  */
  YYSYMBOL_COMMA = 109,                    /* COMMA  */
  YYSYMBOL_SEMICOLON = 110,                /* SEMICOLON  */
  YYSYMBOL_LEFT_PAREN = 111,               /* LEFT_PAREN  */
  YYSYMBOL_RIGHT_PAREN = 112,              /* RIGHT_PAREN  */
  YYSYMBOL_LEFT_BRACE = 113,               /* LEFT_BRACE  */
  YYSYMBOL_RIGHT_BRACE = 114,              /* RIGHT_BRACE  */
  YYSYMBOL_LEFT_BRACKET = 115,             /* LEFT_BRACKET  */
  YYSYMBOL_RIGHT_BRACKET = 116,            /* RIGHT_BRACKET  */
  YYSYMBOL_DOT = 117,                      /* DOT  */
  YYSYMBOL_ARROW_OP = 118,                 /* ARROW_OP  */
  YYSYMBOL_SCOPE = 119,                    /* SCOPE  */
  YYSYMBOL_COLON = 120,                    /* COLON  */
  YYSYMBOL_QUESTION_MARK = 121,            /* QUESTION_MARK  */
  YYSYMBOL_WHITESPACE = 122,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 123,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_YYACCEPT = 124,                 /* $accept  */
  YYSYMBOL_primary_expression = 125,       /* primary_expression  */
  YYSYMBOL_postfix_expression = 126,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list = 127, /* argument_expression_list  */
  YYSYMBOL_unary_expression = 128,         /* unary_expression  */
  YYSYMBOL_unary_operator = 129,           /* unary_operator  */
  YYSYMBOL_cast_expression = 130,          /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 131, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 132,      /* additive_expression  */
  YYSYMBOL_shift_expression = 133,         /* shift_expression  */
  YYSYMBOL_relational_expression = 134,    /* relational_expression  */
  YYSYMBOL_equality_expression = 135,      /* equality_expression  */
  YYSYMBOL_and_expression = 136,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 137,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 138,  /* inclusive_or_expression  */
  YYSYMBOL_logical_and_expression = 139,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 140,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 141,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 142,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 143,      /* assignment_operator  */
  YYSYMBOL_expression = 144,               /* expression  */
  YYSYMBOL_constant_expression = 145,      /* constant_expression  */
  YYSYMBOL_declaration = 146,              /* declaration  */
  YYSYMBOL_constructor_style_declaration = 147, /* constructor_style_declaration  */
  YYSYMBOL_declaration_specifiers = 148,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 149,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 150,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 151,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 152,           /* type_specifier  */
  YYSYMBOL_lambda_expression = 153,        /* lambda_expression  */
  YYSYMBOL_lambda_introducer = 154,        /* lambda_introducer  */
  YYSYMBOL_capture_list = 155,             /* capture_list  */
  YYSYMBOL_capture = 156,                  /* capture  */
  YYSYMBOL_parameter_declaration_clause = 157, /* parameter_declaration_clause  */
  YYSYMBOL_struct_or_union_specifier = 158, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 159,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 160,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 161,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 162, /* specifier_qualifier_list  */
  YYSYMBOL_struct_declarator_list = 163,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 164,        /* struct_declarator  */
  YYSYMBOL_enum_specifier = 165,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 166,          /* enumerator_list  */
  YYSYMBOL_enumerator = 167,               /* enumerator  */
  YYSYMBOL_type_qualifier = 168,           /* type_qualifier  */
  YYSYMBOL_declarator = 169,               /* declarator  */
  YYSYMBOL_direct_declarator = 170,        /* direct_declarator  */
  YYSYMBOL_pointer = 171,                  /* pointer  */
  YYSYMBOL_type_qualifier_list = 172,      /* type_qualifier_list  */
  YYSYMBOL_parameter_type_list = 173,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 174,           /* parameter_list  */
  YYSYMBOL_parameter_declarator = 175,     /* parameter_declarator  */
  YYSYMBOL_parameter_direct_declarator = 176, /* parameter_direct_declarator  */
  YYSYMBOL_parameter_declaration = 177,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 178,          /* identifier_list  */
  YYSYMBOL_type_name = 179,                /* type_name  */
  YYSYMBOL_abstract_declarator = 180,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 181, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 182,              /* initializer  */
  YYSYMBOL_initializer_list = 183,         /* initializer_list  */
  YYSYMBOL_statement = 184,                /* statement  */
  YYSYMBOL_labeled_statement = 185,        /* labeled_statement  */
  YYSYMBOL_block_item_list = 186,          /* block_item_list  */
  YYSYMBOL_block_item = 187,               /* block_item  */
  YYSYMBOL_compound_statement = 188,       /* compound_statement  */
  YYSYMBOL_declaration_list = 189,         /* declaration_list  */
  YYSYMBOL_expression_statement = 190,     /* expression_statement  */
  YYSYMBOL_selection_statement = 191,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 192,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 193,           /* jump_statement  */
  YYSYMBOL_translation_unit = 194,         /* translation_unit  */
  YYSYMBOL_external_declaration = 195,     /* external_declaration  */
  YYSYMBOL_using_declaration = 196,        /* using_declaration  */
  YYSYMBOL_using_directive = 197,          /* using_directive  */
  YYSYMBOL_type_alias_declaration = 198,   /* type_alias_declaration  */
  YYSYMBOL_qualified_name = 199,           /* qualified_name  */
  YYSYMBOL_namespace_definition = 200,     /* namespace_definition  */
  YYSYMBOL_namespace_body = 201,           /* namespace_body  */
  YYSYMBOL_namespace_body_list = 202,      /* namespace_body_list  */
  YYSYMBOL_function_definition = 203,      /* function_definition  */
  YYSYMBOL_class_specifier = 204,          /* class_specifier  */
  YYSYMBOL_class_member_list = 205,        /* class_member_list  */
  YYSYMBOL_class_member = 206,             /* class_member  */
  YYSYMBOL_access_specifier = 207,         /* access_specifier  */
  YYSYMBOL_member_declaration = 208,       /* member_declaration  */
  YYSYMBOL_constructor_declaration = 209,  /* constructor_declaration  */
  YYSYMBOL_constructor_initializer_list_opt = 210, /* constructor_initializer_list_opt  */
  YYSYMBOL_constructor_initializer_list = 211, /* constructor_initializer_list  */
  YYSYMBOL_constructor_initializer = 212,  /* constructor_initializer  */
  YYSYMBOL_base_class_list = 213,          /* base_class_list  */
  YYSYMBOL_any_identifier = 214,           /* any_identifier  */
  YYSYMBOL_base_class = 215                /* base_class  */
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
#define YYFINAL  88
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   4842

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  124
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  92
/* YYNRULES -- Number of rules.  */
#define YYNRULES  339
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  617

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   378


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
     115,   116,   117,   118,   119,   120,   121,   122,   123
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   193,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   221,   224,   227,   230,   233,
     236,   239,   242,   245,   248,   251,   254,   257,   263,   264,
     268,   269,   270,   271,   272,   273,   274,   277,   280,   283,
     289,   290,   291,   292,   293,   294,   298,   299,   303,   304,
     305,   306,   310,   311,   312,   316,   317,   318,   322,   323,
     324,   325,   326,   330,   331,   332,   336,   337,   341,   342,
     346,   347,   351,   352,   356,   357,   361,   362,   366,   367,
     371,   372,   373,   374,   375,   376,   377,   378,   379,   380,
     381,   385,   386,   390,   394,   398,   461,   462,   468,   472,
     476,   483,   484,   485,   486,   487,   488,   492,   493,   500,
     506,   512,   518,   527,   528,   529,   533,   534,   535,   536,
     537,   538,   539,   540,   541,   542,   543,   544,   545,   546,
     560,   563,   566,   572,   575,   581,   584,   590,   593,   596,
     599,   605,   608,   614,   622,   626,   636,   637,   641,   642,
     646,   647,   651,   652,   653,   654,   658,   659,   660,   664,
     665,   666,   670,   675,   678,   686,   687,   691,   692,   696,
     697,   701,   702,   703,   710,   711,   712,   719,   726,   727,
     728,   732,   733,   734,   735,   739,   740,   744,   745,   749,
     750,   754,   758,   761,   768,   771,   776,   781,   784,   787,
     790,   794,   798,   805,   809,   813,   818,   819,   823,   824,
     828,   829,   830,   834,   835,   836,   837,   838,   839,   840,
     841,   842,   846,   847,   848,   852,   853,   854,   855,   856,
     857,   861,   862,   863,   864,   865,   866,   867,   868,   869,
     870,   874,   875,   876,   880,   881,   885,   886,   887,   888,
     889,   893,   894,   898,   899,   908,   909,   913,   914,   915,
     919,   920,   921,   922,   923,   924,   928,   929,   930,   931,
     932,   936,   937,   941,   942,   943,   944,   945,   946,   947,
     950,   959,   968,   978,   981,   988,   992,   998,  1001,  1007,
    1010,  1016,  1017,  1018,  1019,  1023,  1028,  1033,  1038,  1043,
    1051,  1054,  1060,  1063,  1066,  1072,  1075,  1078,  1084,  1087,
    1090,  1096,  1102,  1111,  1114,  1120,  1123,  1129,  1132,  1135,
    1141,  1142,  1146,  1147,  1151,  1152,  1166,  1169,  1173,  1176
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
  "KEYWORD_EXTERN", "KEYWORD_CONST", "KEYWORD_VOLATILE", "KEYWORD_STRUCT",
  "KEYWORD_UNION", "KEYWORD_TYPEDEF", "KEYWORD_SIZEOF", "TYPEDEF_NAME",
  "CLASS_NAME", "TYPE_NAME", "IO_PRINTF", "IO_SCANF", "IO_FOPEN",
  "IO_FCLOSE", "IO_FREAD", "IO_FWRITE", "IO_FPRINTF", "IO_FSCANF",
  "TYPE_INT", "TYPE_CHAR", "TYPE_BOOL", "TYPE_SHORT", "TYPE_LONG",
  "TYPE_FLOAT", "TYPE_DOUBLE", "TYPE_VOID", "TYPE_UNSIGNED", "TYPE_AUTO",
  "NUMBER_HEX", "NUMBER_OCT", "NUMBER_FLOAT", "NUMBER_INT",
  "UNMATCHED_CHAR", "UNMATCHED_STRING", "INCREMENT_OP", "DECREMENT_OP",
  "EQUALITY_OP", "INEQUALITY_OP", "LESS_EQUAL_OP", "GREATER_EQUAL_OP",
  "ASSIGNMENT_OP", "PLUS_ASSIGN_OP", "MINUS_ASSIGN_OP", "MUL_ASSIGN_OP",
  "DIV_ASSIGN_OP", "MOD_ASSIGN_OP", "AND_ASSIGN_OP", "OR_ASSIGN_OP",
  "XOR_ASSIGN_OP", "LEFT_SHIFT_ASSIGN_OP", "RIGHT_SHIFT_ASSIGN_OP",
  "LEFT_SHIFT_OP", "RIGHT_SHIFT_OP", "LOGICAL_AND_OP", "LOGICAL_OR_OP",
  "LOGICAL_NOT_OP", "BITWISE_AND_OP", "BITWISE_OR_OP", "BITWISE_XOR_OP",
  "BITWISE_COMPLEMENT", "LESS_THAN", "GREATER_THAN", "PLUS_OP", "MINUS_OP",
  "MULTIPLY_OP", "DIVIDE_OP", "MODULO_OP", "COMMA", "SEMICOLON",
  "LEFT_PAREN", "RIGHT_PAREN", "LEFT_BRACE", "RIGHT_BRACE", "LEFT_BRACKET",
  "RIGHT_BRACKET", "DOT", "ARROW_OP", "SCOPE", "COLON", "QUESTION_MARK",
  "WHITESPACE", "TOKEN_UNKNOWN", "$accept", "primary_expression",
  "postfix_expression", "argument_expression_list", "unary_expression",
  "unary_operator", "cast_expression", "multiplicative_expression",
  "additive_expression", "shift_expression", "relational_expression",
  "equality_expression", "and_expression", "exclusive_or_expression",
  "inclusive_or_expression", "logical_and_expression",
  "logical_or_expression", "conditional_expression",
  "assignment_expression", "assignment_operator", "expression",
  "constant_expression", "declaration", "constructor_style_declaration",
  "declaration_specifiers", "init_declarator_list", "init_declarator",
  "storage_class_specifier", "type_specifier", "lambda_expression",
  "lambda_introducer", "capture_list", "capture",
  "parameter_declaration_clause", "struct_or_union_specifier",
  "struct_or_union", "struct_declaration_list", "struct_declaration",
  "specifier_qualifier_list", "struct_declarator_list",
  "struct_declarator", "enum_specifier", "enumerator_list", "enumerator",
  "type_qualifier", "declarator", "direct_declarator", "pointer",
  "type_qualifier_list", "parameter_type_list", "parameter_list",
  "parameter_declarator", "parameter_direct_declarator",
  "parameter_declaration", "identifier_list", "type_name",
  "abstract_declarator", "direct_abstract_declarator", "initializer",
  "initializer_list", "statement", "labeled_statement", "block_item_list",
  "block_item", "compound_statement", "declaration_list",
  "expression_statement", "selection_statement", "iteration_statement",
  "jump_statement", "translation_unit", "external_declaration",
  "using_declaration", "using_directive", "type_alias_declaration",
  "qualified_name", "namespace_definition", "namespace_body",
  "namespace_body_list", "function_definition", "class_specifier",
  "class_member_list", "class_member", "access_specifier",
  "member_declaration", "constructor_declaration",
  "constructor_initializer_list_opt", "constructor_initializer_list",
  "constructor_initializer", "base_class_list", "any_identifier",
  "base_class", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-358)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-333)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    4206,   -72,  -358,    92,    33,    66,    17,  -358,  -358,  -358,
    -358,  -358,  -358,  -358,  3933,  -358,  -358,  -358,  -358,  -358,
    -358,  -358,  -358,  -358,  -358,    20,     1,   187,  -358,    79,
     177,  4718,  4718,  -358,    30,  -358,  4718,  4062,   165,    20,
    4135,  -358,  -358,  -358,  -358,  -358,  -358,   124,   257,  -358,
      96,   195,   259,   -10,    27,  -358,    68,  -358,   202,  2075,
     216,  -358,   165,  -358,  -358,     1,   172,  -358,  -358,   -33,
    -358,  4008,  -358,  -358,  -358,  -358,  -358,  4746,   225,  -358,
     616,  -358,   177,  -358,  4062,  4277,  1377,   165,  -358,  -358,
    -358,   241,  1776,   221,   259,   263,   154,  -358,  4746,  -358,
     251,   100,  -358,    50,  4206,  2152,  -358,   245,  2229,  2075,
    -358,  -358,  -358,   187,  -358,  2502,  2606,  -358,  4062,  4746,
    4392,  -358,    29,  4746,  4746,   277,    38,  -358,  -358,   287,
     295,   318,   961,   340,  3542,   253,   290,   294,   366,  2710,
    4689,  3646,   342,   346,   351,   360,  -358,  -358,  -358,  -358,
    3750,   383,   388,   400,   405,   424,   434,   436,   440,  -358,
    -358,  -358,  -358,  3854,  3854,  -358,  -358,  -358,  -358,  -358,
    -358,  -358,  2398,  -358,    28,  -358,   229,   612,  3542,  -358,
     106,   289,   334,    10,   428,   386,   377,   460,   466,   -61,
    -358,  -358,   420,  -358,  -358,   217,  -358,  -358,   733,  -358,
    -358,  -358,  -358,  -358,  -358,  -358,  -358,  -358,    80,   257,
      39,  -358,  -358,  -358,  -358,   171,   443,   462,  -358,   113,
      22,  -358,  -358,  -358,   453,  2814,   463,  -358,  -358,  -358,
    -358,  -358,  -358,  1850,  -358,   472,  -358,  -358,    50,   198,
    -358,  -358,   182,  3542,   259,  -358,   120,   485,  -358,  -358,
    -358,  2306,  -358,  -358,  -358,  -358,   468,  -358,  1169,  -358,
    -358,  -358,   227,  -358,  -358,  -358,  -358,  -358,  -358,  3542,
     469,  -358,   478,  -358,  4447,  -358,   961,  3542,   848,  3542,
     502,   566,  -358,  -358,  -358,  3542,   493,   961,  -358,  -358,
     504,  -358,   471,  4746,  -358,    72,  -358,  3542,  3542,  3542,
    3542,  2398,  -358,  3542,  3542,  3542,  3542,  3542,  3542,  3542,
    3542,  3542,  -358,  -358,   258,   503,  -358,  -358,   613,  -358,
     131,  -358,  -358,  -358,  2918,  3542,    50,    50,  -358,  -358,
    -358,  -358,  -358,  -358,  -358,  -358,  -358,  -358,  -358,  3542,
    -358,  3542,  3542,  3542,  3542,  3542,  3542,  3542,  3542,  3542,
    3542,  3542,  3542,  3542,  3542,  3542,  3542,  3542,  3542,  3542,
    3542,  -358,  4502,    19,  -358,  -358,  -358,  3022,  -358,    45,
    4335,  1481,    23,  -358,   239,  -358,   242,  -358,   542,   615,
    -358,  -358,  -358,   262,  4555,  -358,  -358,  -358,  -358,   221,
    1924,  -358,  -358,  -358,  4364,   249,  -358,  -358,  -358,  -358,
    1273,   621,  -358,   228,  3542,  -358,  -358,   139,  -358,  3542,
    -358,  -358,   276,  3126,  3126,   293,  -358,   524,   305,   961,
    -358,  -358,  -358,   525,  3542,   310,   314,   343,   352,   526,
     358,   369,   373,   374,   379,   381,   391,   403,  -358,  3542,
    -358,    84,  -358,  -358,   408,   149,  -358,  -358,  -358,  -358,
    -358,  -358,   106,   106,   289,   289,   334,   334,   334,   334,
      10,    10,   428,   386,   377,   460,   466,   -35,  -358,  -358,
     413,  4773,  -358,  -358,   414,   533,   239,   278,  -358,   537,
     538,  -358,   535,   239,   242,  4306,  1585,  4608,  1689,  -358,
    -358,  -358,  -358,   532,   554,  -358,  -358,  1998,    74,    44,
     574,   609,  1065,  -358,  -358,  -358,  -358,   961,  3230,  3334,
     961,  3542,   961,  -358,  -358,  -358,  -358,  -358,  -358,  -358,
    -358,  -358,  -358,  -358,  -358,  -358,  -358,  -358,  -358,  -358,
    -358,  -358,  -358,  3542,  4718,  -358,   592,  -358,   703,   595,
    -358,  -358,  -358,  -358,   596,   415,  -358,   593,  -358,   598,
    -358,   599,    50,   592,   532,  -358,   629,  2502,  -358,  1273,
     709,  -358,   708,   961,   437,   961,   444,  -358,   448,  -358,
    -358,  -358,   607,  -358,  -358,  -358,  -358,  -358,   610,  -358,
     614,  -358,   592,  2502,  -358,   608,   641,   961,  -358,   961,
    -358,   961,   618,  4661,    50,  3438,  -358,  -358,   650,  2502,
    -358,  -358,  -358,  -358,  -358,   623,  -358,  -358,   454,  -358,
     456,  2502,  -358,  -358,  -358,  -358,  -358
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,     0,   184,     0,     0,     0,     0,   125,   124,   179,
     180,   156,   157,   123,   333,   132,   129,   128,   134,   133,
     131,   130,   126,   135,   127,     0,   191,     0,   284,     0,
       0,   111,   113,   136,     0,   138,   115,     0,   182,     0,
       0,   281,   287,   288,   289,   286,   283,   137,     0,   107,
     309,   174,     0,   332,     0,   333,     0,   293,     0,     0,
       0,   184,   183,   195,   193,   192,     0,   106,   104,     0,
     117,     0,   139,   112,   137,   114,   332,     0,   155,   116,
       0,   263,     0,   304,     0,     0,     0,   181,     1,   282,
     285,   108,     0,     0,     0,   177,     0,   175,     0,   338,
     332,     0,   290,     0,     0,     0,   281,     0,     0,     0,
     196,   194,   185,     0,   105,     0,     0,   302,     0,   163,
       0,   158,   168,   165,     0,     0,     2,     3,     9,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    13,    12,    10,    11,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     5,
       8,     6,     7,     0,     0,    54,    50,    55,    52,    53,
      51,   265,     0,   261,     0,    16,    40,    56,     0,    58,
      62,    65,    68,    73,    76,    78,    80,    82,    84,    86,
      88,   101,     0,   256,    14,     0,   257,   241,     0,   254,
     242,   243,   244,   245,   246,   248,   249,   250,     4,   293,
     119,   264,   303,   216,   190,   215,     0,   197,   199,     0,
       2,   187,    56,   103,     0,     0,   184,   315,   316,   317,
     306,   314,   319,     0,   310,     0,   313,   320,     0,     0,
     335,   330,     0,     0,     0,   173,   218,     0,   339,   291,
     294,     0,   337,   296,   300,   299,     0,   118,     0,   232,
     120,   122,     0,    38,   301,   162,   154,   159,   161,     0,
       0,   166,   169,   164,     0,   107,     0,     0,     0,     0,
       0,     0,   248,   249,   250,     0,     0,     0,   278,   277,
       0,   279,     0,     0,    46,     0,    48,     0,     0,     0,
       0,     0,    44,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    41,    42,     0,     0,   147,   149,   150,   143,
       0,   145,    22,    23,     0,     0,     0,     0,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,     0,
      43,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   266,     0,     0,   140,   262,   255,     0,   204,     0,
       0,     0,   220,   213,   202,   214,   221,   188,     0,     0,
     189,   186,   109,     0,     0,   305,   311,   312,   334,     0,
       0,   172,   178,   176,     0,   220,   219,   292,   336,   295,
       0,     0,   235,     0,     0,   121,   170,     0,   160,     0,
     153,   251,     0,     0,     0,     0,   247,     0,     0,     0,
     253,   276,   280,     0,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    15,     0,
     148,     0,   144,    18,     0,     0,    20,    21,    89,    59,
      60,    61,    63,    64,    66,    67,    71,    72,    69,    70,
      74,    75,    77,    79,    81,    83,    85,     0,   102,   151,
       0,     0,   141,    25,     0,     0,   203,   191,   228,     0,
       0,   224,     0,   201,   222,     0,     0,     0,     0,   198,
     200,   217,   110,   323,     0,   331,   308,     0,     2,    50,
       0,     0,     0,   233,    39,   167,   171,     0,     0,     0,
       0,     0,     0,   252,    47,    49,    26,    27,    28,    29,
      45,    30,    31,    34,    35,    36,    37,    32,    33,    57,
     146,    19,    17,     0,     0,   152,     0,    24,     0,     0,
     229,   223,   225,   209,     0,     0,   206,     0,   230,     0,
     226,     0,     0,     0,   323,   307,     0,     0,   234,     0,
       0,   236,   267,     0,     0,     0,     0,   270,     0,   269,
      87,   142,   210,   207,   208,   205,   231,   227,   324,   325,
       0,   322,     0,     0,   237,     0,     0,     0,   274,     0,
     272,     0,     0,     0,     0,     0,   321,   239,     0,     0,
     268,   275,   273,   271,   212,     0,   326,   329,     0,    38,
       0,     0,   238,   211,   328,   327,   240
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -358,  -358,  -358,   234,    89,  -358,  -114,   246,   250,    31,
     247,   385,   378,   396,   384,   397,  -358,   -23,  -103,  -358,
     -93,  -110,   -22,  -358,   -29,  -358,   643,  -358,   194,  -358,
    -358,  -358,   313,  -358,  -358,  -358,   642,  -101,     5,  -358,
     361,  -358,   671,   523,    -4,   -16,   142,     2,  -358,   -84,
     407,  -358,   201,  -357,   297,  -122,  -158,  -210,  -248,  -358,
    -115,  -358,  -358,   585,   -32,   736,  -249,  -358,  -358,  -358,
      -5,   410,    43,   215,   303,    60,  -358,   699,  -358,   -88,
     316,   421,  -224,   -77,  -358,  -358,   260,  -358,   218,  -358,
       0,   426
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   175,   176,   262,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   339,
     192,   224,    28,    29,    30,    69,    70,    31,    32,   194,
     195,   320,   321,   363,    33,    34,   120,   121,   246,   270,
     271,    35,    96,    97,    36,    37,    38,    39,    65,   479,
     217,   373,   374,   218,   219,   247,   480,   376,   260,   403,
     196,   197,   198,   199,   200,    84,   201,   202,   203,   204,
      40,    89,   282,   283,   284,   208,    45,   107,   108,    46,
      74,   233,   234,   235,   236,   237,   553,   578,   579,   239,
      57,   241
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      48,   216,    73,    75,   232,    83,    60,    79,    82,   386,
     402,    66,   259,   263,    71,    81,   238,   281,   294,   267,
      58,   490,    63,    61,   286,  -332,   368,   296,    64,   414,
     100,   316,    61,    76,    78,   358,    51,    48,    49,   117,
      48,  -332,    82,    42,     9,    10,   292,   440,   368,    81,
     315,    82,   212,    76,   105,    82,   215,   375,   193,    48,
     359,   110,   211,   223,   340,    56,   210,   111,    55,    53,
     231,    48,    98,   123,   360,   316,   113,   114,    55,   314,
     209,    55,   122,    42,    48,   533,   264,   316,   396,    82,
     348,   349,    48,   240,   123,    50,   211,   210,    54,   251,
      99,    55,    42,   250,    48,    48,   272,    26,    48,    48,
     317,   223,   350,   351,   101,   123,   123,    55,    48,   123,
     123,   115,   263,   205,   265,   122,   318,    25,   273,   122,
      59,    27,    80,   392,   370,    26,   123,   471,   371,   268,
      27,  -332,    61,    77,   319,   232,    52,    42,    42,   269,
     116,    42,    42,  -150,   317,   259,   475,  -332,   276,   406,
    -150,   411,   484,   364,   508,   509,   317,    62,   123,    82,
     318,   423,   420,   267,   368,   222,   193,   490,   102,   429,
      61,    87,   318,  -147,   412,   484,   415,   103,   424,    67,
      61,   367,   418,  -332,   263,   263,   263,   263,   209,   103,
     263,   263,   263,   263,   263,   263,   263,   263,   314,    92,
     249,   231,   341,   342,   343,    43,    93,   372,   314,   103,
     223,   263,   379,   222,    76,   380,    26,   449,   450,   451,
     222,   394,   445,    48,    90,   371,   448,    25,   388,   302,
     441,   205,   227,   228,   229,    26,   223,   442,   395,    82,
      27,    48,   312,   313,   561,    43,   413,   468,   360,   269,
      91,   482,    95,   244,   263,   532,   467,   222,   245,   369,
     123,   119,    55,   386,    43,    25,    85,    26,   209,   122,
      86,   539,   370,    26,   112,    25,   371,    68,    27,   123,
     500,   244,   119,    26,    42,   206,   391,   123,    27,   506,
     494,   504,   232,    44,   513,   322,   323,   389,    94,   584,
     515,   390,   238,   119,   119,   104,    47,   119,   119,    43,
      43,     9,    10,    43,    43,   529,   446,   447,   362,   109,
      80,   472,   222,   215,   119,   597,   404,   502,   124,   405,
     324,   215,   503,    44,   325,   243,   326,   327,   223,   215,
     485,   612,   225,   487,   486,   215,    47,   488,   222,   253,
     394,   248,    44,   616,   371,   215,   119,   360,   231,   290,
     438,   404,   395,   287,   492,    47,   547,   223,   551,   456,
     457,   458,   459,   207,    26,   360,   223,   275,   507,   240,
      48,   272,   562,   344,   345,   567,   395,   569,   277,   259,
     288,   544,   360,   549,   289,   510,   278,    44,    44,   232,
      41,    44,    44,   206,   360,   564,   566,   512,   568,   404,
      47,    47,   516,   404,    47,    47,   517,   346,   347,   279,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   588,   585,
     590,   285,   404,   297,   259,   518,   215,   298,   215,   383,
     222,   404,   299,   223,   519,   223,    43,   404,   119,   106,
     521,   300,   600,    63,   601,   231,   602,   355,   404,    64,
     259,   522,   404,   404,   354,   523,   524,   119,   404,   222,
     404,   525,   609,   526,   303,   119,   259,    48,   222,   304,
     404,   207,   610,   527,   571,   215,   352,   353,   259,   605,
     570,   305,   404,   222,    41,   528,   306,   404,   254,   255,
     531,   581,   534,   404,   379,   535,   537,   574,   222,   360,
     361,   425,   426,   427,   428,   307,   223,   430,   431,   432,
     433,   434,   435,   436,   437,   308,   360,   309,   489,   589,
     596,   310,   580,   360,    44,   377,   591,   360,   444,   356,
     592,   357,     3,   404,   215,   360,   614,    47,   615,   381,
     476,   378,     4,   483,   384,   222,   417,   222,   407,   408,
     360,   422,   399,     7,     8,     9,    10,    11,    12,    13,
     452,   453,   387,    72,   580,   397,   454,   455,   409,   460,
     461,   474,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,   416,   419,   421,   439,   440,   125,   491,   126,
     127,   128,   222,   129,   501,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   511,     3,   514,   520,   538,
     140,   141,   142,   143,   144,   145,     4,     5,   222,   540,
     541,   542,   552,   146,   147,   148,   149,     7,     8,     9,
      10,    11,    12,    13,   150,   536,   554,    14,   151,   152,
     153,   154,   155,   156,   157,   158,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,   159,   160,   161,   162,
     556,   557,   163,   164,   328,   329,   330,   331,   332,   333,
     334,   335,   336,   337,   338,    80,   539,   572,   573,   575,
     576,   583,   586,   165,   166,   577,   587,   167,   593,   594,
     168,   169,   170,   599,   598,   595,   171,   172,   603,    80,
     173,   174,   611,   463,   125,   613,   126,   127,   128,   462,
     129,   465,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,   464,     3,   530,   466,   257,   140,   141,   142,
     143,   144,   145,     4,     5,   242,   274,   393,   505,   470,
     146,   147,   148,   149,     7,     8,     9,    10,    11,    12,
      13,   150,   545,   366,    14,   151,   152,   153,   154,   155,
     156,   157,   158,    15,    16,    17,    18,    19,    20,    21,
      22,    23,    24,   159,   160,   161,   162,   118,   256,   163,
     164,   497,   606,     0,   582,   495,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   608,
     165,   166,     0,     0,   167,     0,     0,   168,   169,   170,
       0,     0,     0,   171,   172,     0,    80,   365,   174,     1,
       0,   220,   127,   128,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     3,     0,
       0,     0,   140,   141,   142,   143,   144,   145,     4,     0,
       0,     0,     0,     0,     0,   146,   147,   148,   149,     7,
       8,     9,    10,    11,    12,    13,   150,     0,     0,    14,
     151,   152,   153,   154,   155,   156,   157,   158,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,   159,   160,
     161,   162,     0,     0,   163,   164,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   165,   166,     0,     0,   167,
       0,     0,   168,   169,   170,     0,     0,     0,   171,   172,
       0,     0,   280,   174,   126,   127,   128,     0,   129,     0,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
       0,     0,     0,     0,     0,   140,   141,   142,   143,   144,
     145,     0,     5,     0,     0,     0,     0,     0,   146,   147,
     148,   149,     0,     0,     0,     0,     0,     0,     0,   150,
       0,     0,    55,   151,   152,   153,   154,   155,   156,   157,
     158,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   159,   160,   161,   162,     0,     0,   163,   164,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   165,   166,
       0,     0,   167,     0,     0,   168,   169,   170,   220,   127,
     128,   171,   172,     0,    80,     0,   174,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   140,
     141,   142,   143,   144,   145,     0,     0,     0,     0,     0,
       0,     0,   146,   147,   148,   149,     0,     0,     0,     0,
       0,     0,     0,   150,     0,     0,    55,   151,   152,   153,
     154,   155,   156,   157,   158,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   159,   160,   161,   162,     0,
       0,   163,   164,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   165,   166,     0,     0,   167,     0,     0,   168,
     169,   170,   220,   127,   128,     0,   172,     0,   258,   558,
     559,     0,   560,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   140,   141,   142,   143,   144,   145,     0,
       0,     0,     0,     0,     0,     0,   146,   147,   148,   149,
       0,     0,     0,     0,     0,     0,     0,   150,     0,     0,
      55,   151,   152,   153,   154,   155,   156,   157,   158,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   159,
     160,   161,   162,     0,     0,   163,   164,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   165,   166,     0,     0,
     167,     0,     0,   168,   169,   170,   498,   127,   128,     0,
     172,     0,   258,     0,   400,     0,   401,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   140,   141,   142,
     143,   144,   145,     0,     0,     0,     0,     0,     0,     0,
     146,   147,   148,   149,     0,     0,     0,     0,     0,     0,
       0,   150,     0,     0,    55,   151,   152,   153,   154,   155,
     156,   157,   158,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   159,   160,   161,   162,     0,     0,   163,
     164,     0,     0,     0,     0,   317,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     165,   499,     0,     0,   167,     0,     0,   168,   169,   170,
     220,   127,   128,     0,   172,     0,     0,     0,   174,   319,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   140,   141,   142,   143,   144,   145,     0,     0,     0,
       0,     0,     0,     0,   146,   147,   148,   149,     0,     0,
       0,     0,     0,     0,     0,   150,     0,     0,    55,   151,
     152,   153,   154,   155,   156,   157,   158,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   159,   160,   161,
     162,     0,     0,   163,   164,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   165,   166,     0,     0,   167,     0,
       0,   168,   169,   170,   220,   127,   128,     0,   172,     0,
       0,     0,   174,   221,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   140,   141,   142,   143,   144,
     145,     0,     0,     0,     0,     0,     0,     0,   146,   147,
     148,   149,     0,     0,     0,     0,     0,     0,     0,   150,
       0,     0,    55,   151,   152,   153,   154,   155,   156,   157,
     158,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   159,   160,   161,   162,     0,     0,   163,   164,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   165,   166,
       0,     0,   167,     0,     0,   168,   169,   170,   220,   127,
     128,     0,   172,     0,     0,     0,   174,   481,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   140,
     141,   142,   143,   144,   145,     0,     0,     0,     0,     0,
       0,     0,   146,   147,   148,   149,     0,     0,     0,     0,
       0,     0,     0,   150,     0,     0,    55,   151,   152,   153,
     154,   155,   156,   157,   158,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   159,   160,   161,   162,     0,
       0,   163,   164,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   165,   166,     0,     0,   167,     0,     0,   168,
     169,   170,   220,   127,   128,     0,   172,     0,     0,     0,
     174,   546,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   140,   141,   142,   143,   144,   145,     0,
       0,     0,     0,     0,     0,     0,   146,   147,   148,   149,
       0,     0,     0,     0,     0,     0,     0,   150,     0,     0,
      55,   151,   152,   153,   154,   155,   156,   157,   158,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   159,
     160,   161,   162,     0,     0,   163,   164,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     1,     0,   226,
       0,     0,     0,     0,     0,     0,   165,   166,     0,     0,
     167,     0,     0,   168,   169,   170,     3,   227,   228,   229,
     172,     0,     0,     0,   174,   550,     4,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     7,     8,     9,
      10,    11,    12,    13,     0,     0,     0,    14,     0,     0,
       0,     0,     0,     0,     0,     0,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,     0,     0,     0,     0,
       0,     1,     0,   226,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,   227,   228,   229,    25,     0,     0,     0,     0,     0,
       4,     0,    26,     0,     0,     0,     0,    27,     0,     0,
     230,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,    14,     0,     0,     0,     0,     0,     0,     0,     0,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
       0,     0,     0,     0,     0,     1,     0,   226,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     3,   227,   228,   229,    25,     0,
       0,     0,     0,     0,     4,     0,    26,     0,     0,     0,
       0,    27,     0,     0,   385,     7,     8,     9,    10,    11,
      12,    13,     0,     0,     0,    14,     0,     0,     0,     0,
       0,     0,     0,     0,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,     0,     0,     0,     0,     0,     1,
       0,   226,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     3,   227,
     228,   229,    25,     0,     0,     0,     0,     0,     4,     0,
      26,     0,     0,     0,     0,    27,     0,     0,   496,     7,
       8,     9,    10,    11,    12,    13,     0,     0,     0,    14,
       0,     0,     0,     0,     0,     0,     0,     0,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,     0,     0,
       0,     0,     0,     0,     0,     0,     1,     0,     2,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,    25,     0,     0,     0,
       0,     0,     0,     0,    26,     4,     5,     6,     0,    27,
       0,     0,   555,     0,     0,     0,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,    14,     0,     0,     0,
       0,     0,     0,     0,     0,    15,    16,    17,    18,    19,
      20,    21,    22,    23,    24,     0,     0,     0,     0,     0,
       0,     0,     0,     1,     0,     2,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     3,    25,     0,     0,     0,     0,     0,     0,
       0,    26,     4,     5,     6,     0,    27,     0,     0,  -297,
       0,     0,     0,     7,     8,     9,    10,    11,    12,    13,
       0,     0,     0,    14,     0,     0,     0,     0,     0,     0,
       0,     0,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,     0,     0,     0,     0,     0,     0,     0,
       1,     0,     2,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
      25,     0,     0,     0,     0,     0,     0,     0,    26,     4,
       5,     6,     0,    27,     0,     0,   252,     0,     0,     0,
       7,     8,     9,    10,    11,    12,    13,     0,     0,     0,
      14,     0,     0,     0,     0,     0,     0,     0,     0,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,     0,
       0,     0,     0,     0,     0,     0,     0,     1,     0,     2,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,    25,     0,     0,
       0,     0,     0,     0,     0,    26,     4,     5,     6,     0,
      27,     0,     0,  -298,     0,     0,     0,     7,     8,     9,
      10,    11,    12,    13,     0,     0,     0,    14,     0,     0,
       0,     0,     0,     0,     0,     0,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   220,   127,   128,    25,     0,     0,     0,     0,     0,
       0,     0,    26,     0,     0,     0,     0,    27,     3,     0,
     398,     0,   140,   141,   142,   143,   144,   145,     4,     0,
       0,     0,     0,     0,     0,   146,   147,   148,   149,     0,
       0,     9,    10,    11,    12,     0,   150,     0,     0,    14,
     151,   152,   153,   154,   155,   156,   157,   158,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,   159,   160,
     161,   162,     0,     0,   163,   164,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   165,   166,     0,     0,   167,
       0,     0,   168,   169,   170,   220,   127,   128,     0,   172,
       0,     0,     0,   174,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   140,   141,   142,   143,
     144,   145,     0,     0,     0,     0,     0,     0,     0,   146,
     147,   148,   149,     0,     0,     0,     0,     0,     0,     0,
     150,     0,     0,    55,   151,   152,   153,   154,   155,   156,
     157,   158,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   159,   160,   161,   162,     0,     0,   163,   164,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   165,
     166,     0,     0,   167,     0,     0,   168,   169,   170,   220,
     127,   128,     0,   172,     0,   258,     0,   174,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     140,   141,   142,   143,   144,   145,     0,     0,     0,     0,
       0,     0,     0,   146,   147,   148,   149,     0,     0,     0,
       0,     0,     0,     0,   150,     0,     0,    55,   151,   152,
     153,   154,   155,   156,   157,   158,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   159,   160,   161,   162,
       0,     0,   163,   164,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   165,   166,     0,     0,   167,     0,     0,
     168,   169,   170,   220,   127,   128,     0,   172,   261,     0,
       0,   174,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   140,   141,   142,   143,   144,   145,
       0,     0,     0,     0,     0,     0,     0,   146,   147,   148,
     149,     0,     0,     0,     0,     0,     0,     0,   150,     0,
       0,    55,   151,   152,   153,   154,   155,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     159,   160,   161,   162,     0,     0,   163,   164,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   165,   166,     0,
       0,   167,     0,     0,   168,   169,   170,   220,   127,   128,
     291,   172,     0,     0,     0,   174,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   140,   141,
     142,   143,   144,   145,     0,     0,     0,     0,     0,     0,
       0,   146,   147,   148,   149,     0,     0,     0,     0,     0,
       0,     0,   150,     0,     0,    55,   151,   152,   153,   154,
     155,   156,   157,   158,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   159,   160,   161,   162,     0,     0,
     163,   164,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   165,   166,     0,     0,   167,     0,     0,   168,   169,
     170,   220,   127,   128,     0,   172,   382,     0,     0,   174,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   140,   141,   142,   143,   144,   145,     0,     0,
       0,     0,     0,     0,     0,   146,   147,   148,   149,     0,
       0,     0,     0,     0,     0,     0,   150,     0,     0,    55,
     151,   152,   153,   154,   155,   156,   157,   158,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   159,   160,
     161,   162,     0,     0,   163,   164,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   165,   166,     0,     0,   167,
       0,     0,   168,   169,   170,   220,   127,   128,     0,   172,
     443,     0,     0,   174,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   140,   141,   142,   143,
     144,   145,     0,     0,     0,     0,     0,     0,     0,   146,
     147,   148,   149,     0,     0,     0,     0,     0,     0,     0,
     150,     0,     0,    55,   151,   152,   153,   154,   155,   156,
     157,   158,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   159,   160,   161,   162,     0,     0,   163,   164,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   165,
     166,     0,     0,   167,     0,     0,   168,   169,   170,   220,
     127,   128,     0,   172,   473,     0,     0,   174,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     140,   141,   142,   143,   144,   145,     0,     0,     0,     0,
       0,     0,     0,   146,   147,   148,   149,     0,     0,     0,
       0,     0,     0,     0,   150,     0,     0,    55,   151,   152,
     153,   154,   155,   156,   157,   158,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   159,   160,   161,   162,
       0,     0,   163,   164,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   165,   166,     0,     0,   167,     0,     0,
     168,   169,   170,   220,   127,   128,   171,   172,     0,     0,
       0,   174,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   140,   141,   142,   143,   144,   145,
       0,     0,     0,     0,     0,     0,     0,   146,   147,   148,
     149,     0,     0,     0,     0,     0,     0,     0,   150,     0,
       0,    55,   151,   152,   153,   154,   155,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     159,   160,   161,   162,     0,     0,   163,   164,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   165,   166,     0,
       0,   167,     0,     0,   168,   169,   170,   220,   127,   128,
       0,   172,   563,     0,     0,   174,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   140,   141,
     142,   143,   144,   145,     0,     0,     0,     0,     0,     0,
       0,   146,   147,   148,   149,     0,     0,     0,     0,     0,
       0,     0,   150,     0,     0,    55,   151,   152,   153,   154,
     155,   156,   157,   158,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   159,   160,   161,   162,     0,     0,
     163,   164,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   165,   166,     0,     0,   167,     0,     0,   168,   169,
     170,   220,   127,   128,     0,   172,   565,     0,     0,   174,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   140,   141,   142,   143,   144,   145,     0,     0,
       0,     0,     0,     0,     0,   146,   147,   148,   149,     0,
       0,     0,     0,     0,     0,     0,   150,     0,     0,    55,
     151,   152,   153,   154,   155,   156,   157,   158,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   159,   160,
     161,   162,     0,     0,   163,   164,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   165,   166,     0,     0,   167,
       0,     0,   168,   169,   170,   220,   127,   128,     0,   172,
     607,     0,     0,   174,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   140,   141,   142,   143,
     144,   145,     0,     0,     0,     0,     0,     0,     0,   146,
     147,   148,   149,     0,     0,     0,     0,     0,     0,     0,
     150,     0,     0,    55,   151,   152,   153,   154,   155,   156,
     157,   158,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   159,   160,   161,   162,     0,     0,   163,   164,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   165,
     166,     0,     0,   167,     0,     0,   168,   169,   170,   220,
     127,   128,     0,   172,     0,     0,     0,   174,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     140,   141,   142,   143,   144,   145,     0,     0,     0,     0,
       0,     0,     0,   146,   147,   148,   149,     0,     0,     0,
       0,     0,     0,     0,   150,     0,     0,    55,   151,   152,
     153,   154,   155,   156,   157,   158,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   159,   160,   161,   162,
       0,     0,   163,   164,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   165,   166,     0,     0,   167,     0,     0,
     168,   169,   170,   220,   127,   128,     0,   172,     0,     0,
       0,   295,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   140,   141,   142,   143,   144,   145,
       0,     0,     0,     0,     0,     0,     0,   146,   147,   148,
     149,     0,     0,     0,     0,     0,     0,     0,   150,     0,
       0,    55,   151,   152,   153,   154,   155,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     159,   160,   161,   162,     0,     0,   163,   164,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   165,   166,     0,
       0,   167,     0,     0,   168,   169,   170,   220,   127,   128,
       0,   301,     0,     0,     0,   174,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   140,   141,
     142,   143,   144,   145,     0,     0,     0,     0,     0,     0,
       0,   146,   147,   148,   149,     0,     0,     0,     0,     0,
       0,     0,   150,     0,     0,    55,   151,   152,   153,   154,
     155,   156,   157,   158,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   159,   160,   161,   162,     0,     0,
     163,   164,     0,     0,     0,     0,  -139,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   165,   166,  -139,     0,   167,     0,     0,   168,   169,
     170,     0,     0,  -139,     0,   311,     0,     0,     0,   174,
       0,     0,     0,     0,  -139,  -139,  -139,  -139,  -139,  -139,
    -139,     0,     0,     0,  -139,     0,     0,     0,     0,     0,
       0,     0,     0,  -139,  -139,  -139,  -139,  -139,  -139,  -139,
    -139,  -139,  -139,     0,     0,     0,     0,     0,     0,     1,
       0,    76,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     3,     0,
       0,  -139,     0,     0,     0,     0,     0,     0,     4,  -139,
       0,     0,     0,  -139,  -139,  -139,     0,     0,  -139,     7,
       8,     9,    10,    11,    12,    13,     0,     0,     0,    14,
       0,     0,     0,     1,     0,    76,     0,     0,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,     0,     0,
       0,     0,     3,     0,     0,     0,     0,     0,     0,     0,
     115,     0,     4,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     7,     8,     9,    10,    11,    12,    13,
       0,     0,     0,    14,     0,     0,     0,  -119,  -119,   116,
       0,    80,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,     0,     0,    88,     1,     0,     2,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     4,     5,     6,     0,     0,
       0,     0,     0,     0,     0,    80,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,    14,     0,     0,     0,
       0,     0,     0,     0,     0,    15,    16,    17,    18,    19,
      20,    21,    22,    23,    24,     0,     0,     1,     0,     2,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,    25,     0,     0,     4,     5,     6,     0,
       0,    26,     0,     0,     0,     0,    27,     7,     8,     9,
      10,    11,    12,    13,     0,     0,     0,    14,     0,     0,
       0,     0,     0,     0,     0,     0,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,     0,     0,     0,     0,
     213,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,    25,     0,     0,     4,     0,   213,
       0,     0,    26,     0,     0,     0,     0,    27,     7,     8,
       9,    10,    11,    12,    13,     0,     3,     0,    72,     0,
       0,     0,     0,     0,     0,     0,     4,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,     7,     8,     9,
      10,    11,    12,    13,     0,     3,     0,    72,     0,     0,
       0,     0,     0,     0,     0,     4,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,     7,     8,     9,    10,
      11,    12,    13,     0,     3,     0,    72,     0,     0,   214,
       0,     0,     0,     0,     4,    15,    16,    17,    18,    19,
      20,    21,    22,    23,    24,     7,     8,     9,    10,    11,
      12,    13,     3,     0,     0,    72,     0,     0,   543,     0,
       0,     0,     4,     0,    15,    16,    17,    18,    19,    20,
      21,    22,    23,    24,     0,     9,    10,    11,    12,     0,
       0,   477,     0,    72,     0,     0,   394,   478,     0,     0,
     371,     0,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,     0,     0,     0,     0,     3,     0,     0,
      26,     0,     0,     0,     0,   394,   478,     4,     0,   371,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       9,    10,    11,    12,     0,     0,     0,     0,    72,     0,
       0,     0,     0,     0,     0,     0,   266,    15,    16,    17,
      18,    19,    20,    21,    22,    23,    24,     0,     0,     0,
       0,     0,     3,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     7,     8,     9,    10,    11,    12,    13,
       0,     0,     0,    72,     0,     0,     0,     0,     0,     0,
       0,   410,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,     0,     0,     0,     3,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     4,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,    72,     0,     0,     0,
       0,     0,     0,     0,   469,    15,    16,    17,    18,    19,
      20,    21,    22,    23,    24,     0,     0,     0,     3,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     4,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     7,
       8,     9,    10,    11,    12,    13,     0,     0,     0,    72,
       0,     0,     0,     0,     0,     0,     0,   493,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,     0,     0,
       0,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     7,     8,     9,    10,    11,    12,    13,     3,
       0,     0,    72,     0,     0,     0,     0,     0,     0,     4,
     548,    15,    16,    17,    18,    19,    20,    21,    22,    23,
      24,     0,     9,    10,    11,    12,     0,     0,     3,     0,
      72,     0,     0,     0,     0,     0,     0,     0,     4,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,     7,
       8,     9,    10,    11,    12,    13,     3,     0,     0,    72,
       0,     0,     0,   604,     0,     0,     4,     0,    15,    16,
      17,    18,    19,    20,    21,    22,    23,    24,     0,     9,
      10,    11,    12,     3,     0,     0,     0,    72,     0,     0,
     293,     0,     0,     4,     0,     0,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,     0,     0,    11,    12,
       0,     0,     0,     0,    72,     0,     0,     0,     0,     0,
       0,     0,     0,    15,    16,    17,    18,    19,    20,    21,
      22,    23,    24
};

static const yytype_int16 yycheck[] =
{
       0,    85,    31,    32,    92,    37,     6,    36,    37,   233,
     258,    27,   115,   116,    30,    37,    93,   132,   140,   120,
       3,   378,    26,     3,   134,     3,     3,   141,    26,   278,
       3,     3,     3,     3,    34,    96,     3,    37,   110,    71,
      40,     3,    71,     0,    43,    44,   139,     3,     3,    71,
     172,    80,    84,     3,    59,    84,    85,   215,    80,    59,
     121,    65,    84,    86,   178,     5,    82,    65,    51,     3,
      92,    71,    82,    77,   109,     3,   109,   110,    51,   172,
      80,    51,    77,    40,    84,   120,   118,     3,   246,   118,
      80,    81,    92,    93,    98,     3,   118,   113,    32,   104,
     110,    51,    59,   103,   104,   105,   122,   106,   108,   109,
      82,   134,   102,   103,    54,   119,   120,    51,   118,   123,
     124,    82,   225,    80,   119,   120,    98,    98,   123,   124,
     113,   111,   113,   243,   111,   106,   140,   118,   115,   110,
     111,   119,     3,   113,   116,   233,   113,   104,   105,   120,
     111,   108,   109,   109,    82,   258,   111,   119,   120,   269,
     116,   276,   372,   195,   413,   414,    82,    25,   172,   198,
      98,   293,   287,   274,     3,    86,   198,   534,   110,   301,
       3,    39,    98,   109,   277,   395,   279,   119,   116,   110,
       3,   111,   285,   119,   297,   298,   299,   300,   198,   119,
     303,   304,   305,   306,   307,   308,   309,   310,   301,   113,
     110,   233,   106,   107,   108,     0,   120,   215,   311,   119,
     243,   324,   109,   134,     3,   112,   106,   341,   342,   343,
     141,   111,   325,   233,   110,   115,   339,    98,   238,   150,
     109,   198,    21,    22,    23,   106,   269,   116,   246,   278,
     111,   251,   163,   164,   502,    40,   278,   360,   109,   120,
       3,   371,     3,   109,   367,   116,   359,   178,   114,    98,
     274,    77,    51,   497,    59,    98,   111,   106,   278,   274,
     115,     3,   111,   106,   112,    98,   115,   110,   111,   293,
     400,   109,    98,   106,   251,    80,   114,   301,   111,   409,
     384,   404,   390,     0,   419,    76,    77,   109,   113,   557,
     424,   113,   389,   119,   120,   113,     0,   123,   124,   104,
     105,    43,    44,   108,   109,   439,   326,   327,   111,   113,
     113,   363,   243,   362,   140,   583,   109,   109,   113,   112,
     111,   370,   114,    40,   115,    82,   117,   118,   371,   378,
     111,   599,   111,   111,   115,   384,    40,   115,   269,   114,
     111,   110,    59,   611,   115,   394,   172,   109,   390,     3,
     112,   109,   370,   120,   112,    59,   486,   400,   488,   348,
     349,   350,   351,    80,   106,   109,   409,   110,   112,   389,
     390,   407,   507,   104,   105,   510,   394,   512,   111,   502,
     110,   485,   109,   487,   110,   112,   111,   104,   105,   497,
       0,   108,   109,   198,   109,   508,   509,   112,   511,   109,
     104,   105,   112,   109,   108,   109,   112,    93,    94,   111,
     341,   342,   343,   344,   345,   346,   347,   348,   349,   350,
     351,   352,   353,   354,   355,   356,   357,   358,   563,   559,
     565,   111,   109,   111,   557,   112,   485,   111,   487,   225,
     371,   109,   111,   486,   112,   488,   251,   109,   274,    59,
     112,   111,   587,   477,   589,   497,   591,   100,   109,   477,
     583,   112,   109,   109,    98,   112,   112,   293,   109,   400,
     109,   112,   595,   112,   111,   301,   599,   497,   409,   111,
     109,   198,   595,   112,   536,   534,    78,    79,   611,   593,
     533,   111,   109,   424,   104,   112,   111,   109,   108,   109,
     112,   553,   109,   109,   109,   112,   112,   112,   439,   109,
     110,   297,   298,   299,   300,   111,   559,   303,   304,   305,
     306,   307,   308,   309,   310,   111,   109,   111,     6,   112,
     582,   111,   552,   109,   251,   112,   112,   109,   324,    99,
     112,    95,    20,   109,   593,   109,   112,   251,   112,   116,
     369,   109,    30,   372,   111,   486,    10,   488,   109,   110,
     109,   110,   114,    41,    42,    43,    44,    45,    46,    47,
     344,   345,   120,    51,   594,   110,   346,   347,   120,   352,
     353,   367,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,   110,   120,   110,   112,     3,     1,     3,     3,
       4,     5,   533,     7,     3,     9,    10,    11,    12,    13,
      14,    15,    16,    17,    18,   111,    20,   112,   112,   106,
      24,    25,    26,    27,    28,    29,    30,    31,   559,   112,
     112,   116,   120,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,   471,   112,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
     116,    82,    76,    77,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,   113,     3,   112,   112,   116,
     112,    82,     3,    97,    98,   116,     8,   101,   111,   109,
     104,   105,   106,    82,   116,   111,   110,   111,   110,   113,
     114,   115,    82,   355,     1,   112,     3,     4,     5,   354,
       7,   357,     9,    10,    11,    12,    13,    14,    15,    16,
      17,    18,   356,    20,   441,   358,   113,    24,    25,    26,
      27,    28,    29,    30,    31,    94,   124,   244,   407,   362,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    48,   485,   198,    51,    52,    53,    54,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    71,   109,    76,
      77,   390,   594,    -1,   554,   389,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   595,
      97,    98,    -1,    -1,   101,    -1,    -1,   104,   105,   106,
      -1,    -1,    -1,   110,   111,    -1,   113,   114,   115,     1,
      -1,     3,     4,     5,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    -1,    -1,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    -1,    -1,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    97,    98,    -1,    -1,   101,
      -1,    -1,   104,   105,   106,    -1,    -1,    -1,   110,   111,
      -1,    -1,     1,   115,     3,     4,     5,    -1,     7,    -1,
       9,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    -1,    31,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      -1,    -1,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    -1,    -1,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    98,
      -1,    -1,   101,    -1,    -1,   104,   105,   106,     3,     4,
       5,   110,   111,    -1,   113,    -1,   115,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    -1,
      -1,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    97,    98,    -1,    -1,   101,    -1,    -1,   104,
     105,   106,     3,     4,     5,    -1,   111,    -1,   113,   114,
     115,    -1,   117,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    -1,    -1,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    97,    98,    -1,    -1,
     101,    -1,    -1,   104,   105,   106,     3,     4,     5,    -1,
     111,    -1,   113,    -1,   115,    -1,   117,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,
      27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    -1,    -1,    51,    52,    53,    54,    55,    56,
      57,    58,    59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    -1,    -1,    76,
      77,    -1,    -1,    -1,    -1,    82,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      97,    98,    -1,    -1,   101,    -1,    -1,   104,   105,   106,
       3,     4,     5,    -1,   111,    -1,    -1,    -1,   115,   116,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    -1,    -1,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    97,    98,    -1,    -1,   101,    -1,
      -1,   104,   105,   106,     3,     4,     5,    -1,   111,    -1,
      -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      -1,    -1,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    -1,    -1,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    98,
      -1,    -1,   101,    -1,    -1,   104,   105,   106,     3,     4,
       5,    -1,   111,    -1,    -1,    -1,   115,   116,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    -1,
      -1,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    97,    98,    -1,    -1,   101,    -1,    -1,   104,
     105,   106,     3,     4,     5,    -1,   111,    -1,    -1,    -1,
     115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    -1,    -1,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    97,    98,    -1,    -1,
     101,    -1,    -1,   104,   105,   106,    20,    21,    22,    23,
     111,    -1,    -1,    -1,   115,   116,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    51,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,     1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    21,    22,    23,    98,    -1,    -1,    -1,    -1,    -1,
      30,    -1,   106,    -1,    -1,    -1,    -1,   111,    -1,    -1,
     114,    41,    42,    43,    44,    45,    46,    47,    -1,    -1,
      -1,    51,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    21,    22,    23,    98,    -1,
      -1,    -1,    -1,    -1,    30,    -1,   106,    -1,    -1,    -1,
      -1,   111,    -1,    -1,   114,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    51,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,     1,
      -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    21,
      22,    23,    98,    -1,    -1,    -1,    -1,    -1,    30,    -1,
     106,    -1,    -1,    -1,    -1,   111,    -1,    -1,   114,    41,
      42,    43,    44,    45,    46,    47,    -1,    -1,    -1,    51,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    98,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   106,    30,    31,    32,    -1,   111,
      -1,    -1,   114,    -1,    -1,    -1,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    51,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    98,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   106,    30,    31,    32,    -1,   111,    -1,    -1,   114,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    51,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      98,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   106,    30,
      31,    32,    -1,   111,    -1,    -1,   114,    -1,    -1,    -1,
      41,    42,    43,    44,    45,    46,    47,    -1,    -1,    -1,
      51,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    98,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   106,    30,    31,    32,    -1,
     111,    -1,    -1,   114,    -1,    -1,    -1,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    51,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     3,     4,     5,    98,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   106,    -1,    -1,    -1,    -1,   111,    20,    -1,
     114,    -1,    24,    25,    26,    27,    28,    29,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    43,    44,    45,    46,    -1,    48,    -1,    -1,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    -1,    -1,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    97,    98,    -1,    -1,   101,
      -1,    -1,   104,   105,   106,     3,     4,     5,    -1,   111,
      -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      48,    -1,    -1,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    -1,    -1,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,
      98,    -1,    -1,   101,    -1,    -1,   104,   105,   106,     3,
       4,     5,    -1,   111,    -1,   113,    -1,   115,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      -1,    -1,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    97,    98,    -1,    -1,   101,    -1,    -1,
     104,   105,   106,     3,     4,     5,    -1,   111,   112,    -1,
      -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,
      -1,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    -1,    -1,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    98,    -1,
      -1,   101,    -1,    -1,   104,   105,   106,     3,     4,     5,
     110,   111,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    -1,    -1,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    97,    98,    -1,    -1,   101,    -1,    -1,   104,   105,
     106,     3,     4,     5,    -1,   111,   112,    -1,    -1,   115,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    -1,    -1,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    97,    98,    -1,    -1,   101,
      -1,    -1,   104,   105,   106,     3,     4,     5,    -1,   111,
     112,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      48,    -1,    -1,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    -1,    -1,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,
      98,    -1,    -1,   101,    -1,    -1,   104,   105,   106,     3,
       4,     5,    -1,   111,   112,    -1,    -1,   115,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      -1,    -1,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    97,    98,    -1,    -1,   101,    -1,    -1,
     104,   105,   106,     3,     4,     5,   110,   111,    -1,    -1,
      -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,
      -1,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    -1,    -1,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    98,    -1,
      -1,   101,    -1,    -1,   104,   105,   106,     3,     4,     5,
      -1,   111,   112,    -1,    -1,   115,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    -1,    -1,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    97,    98,    -1,    -1,   101,    -1,    -1,   104,   105,
     106,     3,     4,     5,    -1,   111,   112,    -1,    -1,   115,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    -1,    -1,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    97,    98,    -1,    -1,   101,
      -1,    -1,   104,   105,   106,     3,     4,     5,    -1,   111,
     112,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      48,    -1,    -1,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    -1,    -1,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,
      98,    -1,    -1,   101,    -1,    -1,   104,   105,   106,     3,
       4,     5,    -1,   111,    -1,    -1,    -1,   115,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      -1,    -1,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    97,    98,    -1,    -1,   101,    -1,    -1,
     104,   105,   106,     3,     4,     5,    -1,   111,    -1,    -1,
      -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,
      -1,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    -1,    -1,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    98,    -1,
      -1,   101,    -1,    -1,   104,   105,   106,     3,     4,     5,
      -1,   111,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    -1,    -1,
      76,    77,    -1,    -1,    -1,    -1,     3,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    97,    98,    20,    -1,   101,    -1,    -1,   104,   105,
     106,    -1,    -1,    30,    -1,   111,    -1,    -1,    -1,   115,
      -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,    46,
      47,    -1,    -1,    -1,    51,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,     1,
      -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,
      -1,    98,    -1,    -1,    -1,    -1,    -1,    -1,    30,   106,
      -1,    -1,    -1,   110,   111,   112,    -1,    -1,   115,    41,
      42,    43,    44,    45,    46,    47,    -1,    -1,    -1,    51,
      -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      82,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    51,    -1,    -1,    -1,   109,   110,   111,
      -1,   113,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,     0,     1,    -1,     3,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    32,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   113,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    51,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,     1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    98,    -1,    -1,    30,    31,    32,    -1,
      -1,   106,    -1,    -1,    -1,    -1,   111,    41,    42,    43,
      44,    45,    46,    47,    -1,    -1,    -1,    51,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
       3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    98,    -1,    -1,    30,    -1,     3,
      -1,    -1,   106,    -1,    -1,    -1,    -1,   111,    41,    42,
      43,    44,    45,    46,    47,    -1,    20,    -1,    51,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    41,    42,    43,
      44,    45,    46,    47,    -1,    20,    -1,    51,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    41,    42,    43,    44,
      45,    46,    47,    -1,    20,    -1,    51,    -1,    -1,   112,
      -1,    -1,    -1,    -1,    30,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    41,    42,    43,    44,    45,
      46,    47,    20,    -1,    -1,    51,    -1,    -1,   112,    -1,
      -1,    -1,    30,    -1,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    -1,    43,    44,    45,    46,    -1,
      -1,   106,    -1,    51,    -1,    -1,   111,   112,    -1,    -1,
     115,    -1,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,
     106,    -1,    -1,    -1,    -1,   111,   112,    30,    -1,   115,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      43,    44,    45,    46,    -1,    -1,    -1,    -1,    51,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   114,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    51,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   114,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    41,    42,    43,    44,
      45,    46,    47,    -1,    -1,    -1,    51,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   112,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    20,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,
      42,    43,    44,    45,    46,    47,    -1,    -1,    -1,    51,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   112,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    41,    42,    43,    44,    45,    46,    47,    20,
      -1,    -1,    51,    -1,    -1,    -1,    -1,    -1,    -1,    30,
     112,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    -1,    43,    44,    45,    46,    -1,    -1,    20,    -1,
      51,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    41,
      42,    43,    44,    45,    46,    47,    20,    -1,    -1,    51,
      -1,    -1,    -1,   112,    -1,    -1,    30,    -1,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    -1,    43,
      44,    45,    46,    20,    -1,    -1,    -1,    51,    -1,    -1,
     111,    -1,    -1,    30,    -1,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    45,    46,
      -1,    -1,    -1,    -1,    51,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    20,    30,    31,    32,    41,    42,    43,
      44,    45,    46,    47,    51,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    98,   106,   111,   146,   147,
     148,   151,   152,   158,   159,   165,   168,   169,   170,   171,
     194,   195,   196,   197,   198,   200,   203,   204,   214,   110,
       3,     3,   113,     3,    32,    51,   199,   214,     3,   113,
     214,     3,   170,   168,   171,   172,   169,   110,   110,   149,
     150,   169,    51,   148,   204,   148,     3,   113,   214,   148,
     113,   146,   148,   188,   189,   111,   115,   170,     0,   195,
     110,     3,   113,   120,   113,     3,   166,   167,    82,   110,
       3,   199,   110,   119,   113,   194,   195,   201,   202,   113,
     168,   171,   112,   109,   110,    82,   111,   188,   189,   152,
     160,   161,   162,   168,   113,     1,     3,     4,     5,     7,
       9,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      24,    25,    26,    27,    28,    29,    37,    38,    39,    40,
      48,    52,    53,    54,    55,    56,    57,    58,    59,    70,
      71,    72,    73,    76,    77,    97,    98,   101,   104,   105,
     106,   110,   111,   114,   115,   125,   126,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   144,   146,   153,   154,   184,   185,   186,   187,
     188,   190,   191,   192,   193,   196,   197,   198,   199,   214,
     169,   146,   188,     3,   112,   148,   173,   174,   177,   178,
       3,   116,   128,   141,   145,   111,     3,    21,    22,    23,
     114,   146,   203,   205,   206,   207,   208,   209,   207,   213,
     214,   215,   166,    82,   109,   114,   162,   179,   110,   110,
     214,   194,   114,   114,   195,   195,   201,   150,   113,   142,
     182,   112,   127,   142,   188,   162,   114,   161,   110,   120,
     163,   164,   169,   162,   160,   110,   120,   111,   111,   111,
       1,   184,   196,   197,   198,   111,   145,   120,   110,   110,
       3,   110,   144,   111,   179,   115,   130,   111,   111,   111,
     111,   111,   128,   111,   111,   111,   111,   111,   111,   111,
     111,   111,   128,   128,   144,   179,     3,    82,    98,   116,
     155,   156,    76,    77,   111,   115,   117,   118,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,   143,
     130,   106,   107,   108,   104,   105,    93,    94,    80,    81,
     102,   103,    78,    79,    98,   100,    99,    95,    96,   121,
     109,   110,   111,   157,   188,   114,   187,   111,     3,    98,
     111,   115,   171,   175,   176,   180,   181,   112,   109,   109,
     112,   116,   112,   127,   111,   114,   206,   120,   214,   109,
     113,   114,   145,   167,   111,   171,   180,   110,   114,   114,
     115,   117,   182,   183,   109,   112,   145,   109,   110,   120,
     114,   184,   144,   146,   190,   144,   110,    10,   144,   120,
     184,   110,   110,   179,   116,   127,   127,   127,   127,   179,
     127,   127,   127,   127,   127,   127,   127,   127,   112,   112,
       3,   109,   116,   112,   127,   144,   214,   214,   142,   130,
     130,   130,   131,   131,   132,   132,   133,   133,   133,   133,
     134,   134,   135,   136,   137,   138,   139,   144,   142,   112,
     174,   118,   188,   112,   127,   111,   176,   106,   112,   173,
     180,   116,   145,   176,   181,   111,   115,   111,   115,     6,
     177,     3,   112,   112,   173,   215,   114,   205,     3,    98,
     145,     3,   109,   114,   142,   164,   145,   112,   190,   190,
     112,   111,   112,   184,   112,   130,   112,   112,   112,   112,
     112,   112,   112,   112,   112,   112,   112,   112,   112,   130,
     156,   112,   116,   120,   109,   112,   152,   112,   106,     3,
     112,   112,   116,   112,   173,   178,   116,   145,   112,   173,
     116,   145,   120,   210,   112,   114,   116,    82,   114,   115,
     117,   182,   184,   112,   144,   112,   144,   184,   144,   184,
     141,   188,   112,   112,   112,   116,   112,   116,   211,   212,
     214,   188,   210,    82,   182,   145,     3,     8,   184,   112,
     184,   112,   112,   111,   109,   111,   188,   182,   116,    82,
     184,   184,   184,   110,   112,   173,   212,   112,   127,   142,
     144,    82,   182,   112,   112,   112,   182
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   124,   125,   125,   125,   125,   125,   125,   125,   125,
     125,   125,   125,   125,   125,   125,   126,   126,   126,   126,
     126,   126,   126,   126,   126,   126,   126,   126,   126,   126,
     126,   126,   126,   126,   126,   126,   126,   126,   127,   127,
     128,   128,   128,   128,   128,   128,   128,   128,   128,   128,
     129,   129,   129,   129,   129,   129,   130,   130,   131,   131,
     131,   131,   132,   132,   132,   133,   133,   133,   134,   134,
     134,   134,   134,   135,   135,   135,   136,   136,   137,   137,
     138,   138,   139,   139,   140,   140,   141,   141,   142,   142,
     143,   143,   143,   143,   143,   143,   143,   143,   143,   143,
     143,   144,   144,   145,   146,   146,   146,   146,   147,   147,
     147,   148,   148,   148,   148,   148,   148,   149,   149,   150,
     150,   150,   150,   151,   151,   151,   152,   152,   152,   152,
     152,   152,   152,   152,   152,   152,   152,   152,   152,   152,
     153,   153,   153,   154,   154,   155,   155,   156,   156,   156,
     156,   157,   157,   158,   158,   158,   159,   159,   160,   160,
     161,   161,   162,   162,   162,   162,   163,   163,   163,   164,
     164,   164,   165,   165,   165,   166,   166,   167,   167,   168,
     168,   169,   169,   169,   170,   170,   170,   170,   170,   170,
     170,   171,   171,   171,   171,   172,   172,   173,   173,   174,
     174,   175,   175,   175,   176,   176,   176,   176,   176,   176,
     176,   176,   176,   177,   177,   177,   178,   178,   179,   179,
     180,   180,   180,   181,   181,   181,   181,   181,   181,   181,
     181,   181,   182,   182,   182,   183,   183,   183,   183,   183,
     183,   184,   184,   184,   184,   184,   184,   184,   184,   184,
     184,   185,   185,   185,   186,   186,   187,   187,   187,   187,
     187,   188,   188,   189,   189,   190,   190,   191,   191,   191,
     192,   192,   192,   192,   192,   192,   193,   193,   193,   193,
     193,   194,   194,   195,   195,   195,   195,   195,   195,   195,
     196,   197,   198,   199,   199,   200,   200,   201,   201,   202,
     202,   203,   203,   203,   203,   204,   204,   204,   204,   204,
     205,   205,   206,   206,   206,   207,   207,   207,   208,   208,
     208,   209,   209,   210,   210,   211,   211,   212,   212,   212,
     213,   213,   214,   214,   215,   215,   200,   200,   196,   196
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     3,     1,     4,     3,     4,
       3,     3,     2,     2,     4,     3,     4,     4,     4,     4,
       4,     4,     4,     4,     4,     4,     4,     4,     1,     3,
       1,     2,     2,     2,     2,     4,     2,     4,     2,     4,
       1,     1,     1,     1,     1,     1,     1,     4,     1,     3,
       3,     3,     1,     3,     3,     1,     3,     3,     1,     3,
       3,     3,     3,     1,     3,     3,     1,     3,     1,     3,
       1,     3,     1,     3,     1,     3,     1,     5,     1,     3,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     3,     1,     2,     3,     2,     2,     2,     4,
       5,     1,     2,     1,     2,     1,     2,     1,     3,     1,
       3,     4,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       2,     3,     5,     2,     3,     1,     3,     1,     2,     1,
       1,     2,     3,     5,     4,     2,     1,     1,     1,     2,
       3,     2,     2,     1,     2,     1,     1,     3,     0,     1,
       2,     3,     5,     4,     2,     1,     3,     1,     3,     1,
       1,     2,     1,     2,     1,     3,     4,     3,     4,     4,
       3,     1,     2,     2,     3,     1,     2,     1,     3,     1,
       3,     2,     1,     2,     1,     4,     3,     4,     4,     3,
       4,     7,     6,     2,     2,     1,     1,     3,     1,     2,
       1,     1,     2,     3,     2,     3,     3,     4,     2,     3,
       3,     4,     1,     3,     4,     1,     3,     4,     6,     5,
       7,     1,     1,     1,     1,     1,     1,     2,     1,     1,
       1,     3,     4,     3,     1,     2,     1,     1,     1,     1,
       1,     2,     3,     1,     2,     1,     2,     5,     7,     5,
       5,     7,     6,     7,     6,     7,     3,     2,     2,     2,
       3,     1,     2,     1,     1,     2,     1,     1,     1,     1,
       3,     4,     5,     1,     3,     5,     4,     0,     1,     1,
       2,     4,     3,     3,     2,     5,     4,     7,     6,     2,
       1,     2,     2,     1,     1,     1,     1,     1,     1,     1,
       1,     6,     5,     0,     2,     1,     3,     4,     4,     3,
       1,     3,     1,     1,     2,     1,     5,     4,     3,     4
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
  case 24: /* postfix_expression: qualified_name LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 218 "src/parser.y"
                                                                     { 
        (yyval.string_value) = strdup("qualified_function_call");
    }
#line 2990 "src/parser.tab.c"
    break;

  case 25: /* postfix_expression: qualified_name LEFT_PAREN RIGHT_PAREN  */
#line 221 "src/parser.y"
                                            {                            
        (yyval.string_value) = strdup("qualified_function_call");
    }
#line 2998 "src/parser.tab.c"
    break;

  case 26: /* postfix_expression: KEYWORD_MALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 224 "src/parser.y"
                                                                     {   
        (yyval.string_value) = strdup("malloc_call");
    }
#line 3006 "src/parser.tab.c"
    break;

  case 27: /* postfix_expression: KEYWORD_CALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 227 "src/parser.y"
                                                                     {   
        (yyval.string_value) = strdup("calloc_call");
    }
#line 3014 "src/parser.tab.c"
    break;

  case 28: /* postfix_expression: KEYWORD_REALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 230 "src/parser.y"
                                                                      {  
        (yyval.string_value) = strdup("realloc_call");
    }
#line 3022 "src/parser.tab.c"
    break;

  case 29: /* postfix_expression: KEYWORD_FREE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 233 "src/parser.y"
                                                                   {     
        (yyval.string_value) = strdup("free_call");
    }
#line 3030 "src/parser.tab.c"
    break;

  case 30: /* postfix_expression: IO_PRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 236 "src/parser.y"
                                                                {     
        (yyval.string_value) = strdup("printf_call");
    }
#line 3038 "src/parser.tab.c"
    break;

  case 31: /* postfix_expression: IO_SCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 239 "src/parser.y"
                                                               {       
        (yyval.string_value) = strdup("scanf_call");
    }
#line 3046 "src/parser.tab.c"
    break;

  case 32: /* postfix_expression: IO_FPRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 242 "src/parser.y"
                                                                 {       
        (yyval.string_value) = strdup("fprintf_call");
    }
#line 3054 "src/parser.tab.c"
    break;

  case 33: /* postfix_expression: IO_FSCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 245 "src/parser.y"
                                                                {        
        (yyval.string_value) = strdup("fscanf_call");
    }
#line 3062 "src/parser.tab.c"
    break;

  case 34: /* postfix_expression: IO_FOPEN LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 248 "src/parser.y"
                                                               {        
        (yyval.string_value) = strdup("fopen_call");
    }
#line 3070 "src/parser.tab.c"
    break;

  case 35: /* postfix_expression: IO_FCLOSE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 251 "src/parser.y"
                                                                {       
        (yyval.string_value) = strdup("fclose_call");
    }
#line 3078 "src/parser.tab.c"
    break;

  case 36: /* postfix_expression: IO_FREAD LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 254 "src/parser.y"
                                                               {          
        (yyval.string_value) = strdup("fread_call");
    }
#line 3086 "src/parser.tab.c"
    break;

  case 37: /* postfix_expression: IO_FWRITE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 257 "src/parser.y"
                                                                {     
        (yyval.string_value) = strdup("fwrite_call");
    }
#line 3094 "src/parser.tab.c"
    break;

  case 46: /* unary_expression: KEYWORD_NEW type_name  */
#line 274 "src/parser.y"
                            {
        (yyval.string_value) = strdup("new expression");
    }
#line 3102 "src/parser.tab.c"
    break;

  case 47: /* unary_expression: KEYWORD_NEW LEFT_PAREN type_name RIGHT_PAREN  */
#line 277 "src/parser.y"
                                                   {
        (yyval.string_value) = strdup("new expression");
    }
#line 3110 "src/parser.tab.c"
    break;

  case 48: /* unary_expression: KEYWORD_DELETE cast_expression  */
#line 280 "src/parser.y"
                                     {
        (yyval.string_value) = strdup("delete expression");
    }
#line 3118 "src/parser.tab.c"
    break;

  case 49: /* unary_expression: KEYWORD_DELETE LEFT_BRACKET RIGHT_BRACKET cast_expression  */
#line 283 "src/parser.y"
                                                                {
        (yyval.string_value) = strdup("delete[] expression");
    }
#line 3126 "src/parser.tab.c"
    break;

  case 104: /* declaration: declaration_specifiers SEMICOLON  */
#line 395 "src/parser.y"
      { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", (yyvsp[-1].string_value)); 
      }
#line 3134 "src/parser.tab.c"
    break;

  case 105: /* declaration: declaration_specifiers init_declarator_list SEMICOLON  */
#line 399 "src/parser.y"
      { 
        current_declaration_type = (yyvsp[-2].string_value);  // Set the current type
        
        if (strstr((yyvsp[-2].string_value), "typedef") != NULL) {
            // Handle typedef declarations
            char *base_type = strdup((yyvsp[-2].string_value));
            char *typedef_pos = strstr(base_type, "typedef");
            if (typedef_pos == base_type) {
                memmove(base_type, base_type + 8, strlen(base_type) - 7);
            }
            char *var = strtok((yyvsp[-1].string_value), ", ");
            while (var) {
                char *clean_name = extract_variable_name(var);
                if (clean_name) {
                    add_typedef(clean_name, base_type);
                    fprintf(output_file, "Typedef: %s -> %s\n", clean_name, base_type);
                }
                var = strtok(NULL, ", ");
            }
        } else {
            // Handle regular variable declarations
            char *var_list = strdup((yyvsp[-1].string_value));
            char *var = strtok(var_list, ", ");
            while (var) {
                char *clean_name = extract_variable_name(var);
                if (clean_name && strlen(clean_name) > 0) {
                    char *var_type = strdup((yyvsp[-2].string_value));
                    
                    // Handle array declarations
                    if (strchr(var, '[')) {
                        int cnt = 0;
                        char *temp = var;
                        while ((temp = strchr(temp, '['))) {
                            cnt++;
                            temp++;
                        }
                        char *array_type = (char*)malloc(strlen((yyvsp[-2].string_value)) + 20);
                        sprintf(array_type, "array %d-D %s", cnt, (yyvsp[-2].string_value));
                        var_type = array_type;
                    }
                    // Handle pointer declarations  
                    else if (strchr(var, '*')) {
                        int ptr_count = 0;
                        for (int i = 0; var[i]; i++) {
                            if (var[i] == '*') ptr_count++;
                        }
                        char *ptr_type = (char*)malloc(strlen((yyvsp[-2].string_value)) + ptr_count + 2);
                        strcpy(ptr_type, (yyvsp[-2].string_value));
                        for (int i = 0; i < ptr_count; i++) {
                            strcat(ptr_type, "*");
                        }
                        var_type = ptr_type;
                    }
                    
                    add_symbol(clean_name, var_type);
                }
                var = strtok(NULL, ", ");
            }
        }
        
        current_declaration_type = NULL;  // Reset after processing
      }
#line 3201 "src/parser.tab.c"
    break;

  case 108: /* constructor_style_declaration: any_identifier IDENTIFIER  */
#line 468 "src/parser.y"
                                {
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value));
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3210 "src/parser.tab.c"
    break;

  case 109: /* constructor_style_declaration: any_identifier IDENTIFIER LEFT_PAREN RIGHT_PAREN  */
#line 472 "src/parser.y"
                                                       {
        add_symbol((yyvsp[-2].string_value), (yyvsp[-3].string_value));
        (yyval.string_value) = (yyvsp[-2].string_value);
    }
#line 3219 "src/parser.tab.c"
    break;

  case 110: /* constructor_style_declaration: any_identifier IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 476 "src/parser.y"
                                                                                {
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));
        (yyval.string_value) = (yyvsp[-3].string_value);
    }
#line 3228 "src/parser.tab.c"
    break;

  case 111: /* declaration_specifiers: storage_class_specifier  */
#line 483 "src/parser.y"
                                  {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3234 "src/parser.tab.c"
    break;

  case 112: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 484 "src/parser.y"
                                                         { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3240 "src/parser.tab.c"
    break;

  case 113: /* declaration_specifiers: type_specifier  */
#line 485 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3246 "src/parser.tab.c"
    break;

  case 114: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 486 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3252 "src/parser.tab.c"
    break;

  case 115: /* declaration_specifiers: type_qualifier  */
#line 487 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3258 "src/parser.tab.c"
    break;

  case 116: /* declaration_specifiers: type_qualifier declaration_specifiers  */
#line 488 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3264 "src/parser.tab.c"
    break;

  case 117: /* init_declarator_list: init_declarator  */
#line 492 "src/parser.y"
                          { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3270 "src/parser.tab.c"
    break;

  case 118: /* init_declarator_list: init_declarator_list COMMA init_declarator  */
#line 493 "src/parser.y"
                                                     {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s, %s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 3279 "src/parser.tab.c"
    break;

  case 119: /* init_declarator: declarator  */
#line 500 "src/parser.y"
                 { 
        if (current_declaration_type) {
            process_declarator((yyvsp[0].string_value), current_declaration_type);
        }
        (yyval.string_value) = (yyvsp[0].string_value); 
    }
#line 3290 "src/parser.tab.c"
    break;

  case 120: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 506 "src/parser.y"
                                           { 
        if (current_declaration_type) {
            process_declarator((yyvsp[-2].string_value), current_declaration_type);
        }
        (yyval.string_value) = (yyvsp[-2].string_value); 
    }
#line 3301 "src/parser.tab.c"
    break;

  case 121: /* init_declarator: declarator LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 512 "src/parser.y"
                                                                 { 
        if (current_declaration_type) {
            process_declarator((yyvsp[-3].string_value), current_declaration_type);
        }
        (yyval.string_value) = (yyvsp[-3].string_value); 
    }
#line 3312 "src/parser.tab.c"
    break;

  case 122: /* init_declarator: declarator LEFT_PAREN RIGHT_PAREN  */
#line 518 "src/parser.y"
                                        { 
        if (current_declaration_type) {
            process_declarator((yyvsp[-2].string_value), current_declaration_type);
        }
        (yyval.string_value) = (yyvsp[-2].string_value); 
    }
#line 3323 "src/parser.tab.c"
    break;

  case 123: /* storage_class_specifier: KEYWORD_TYPEDEF  */
#line 527 "src/parser.y"
                        { (yyval.string_value) = strdup("typedef"); }
#line 3329 "src/parser.tab.c"
    break;

  case 124: /* storage_class_specifier: KEYWORD_EXTERN  */
#line 528 "src/parser.y"
                        { (yyval.string_value) = strdup("extern"); }
#line 3335 "src/parser.tab.c"
    break;

  case 125: /* storage_class_specifier: KEYWORD_STATIC  */
#line 529 "src/parser.y"
                        { (yyval.string_value) = strdup("static"); }
#line 3341 "src/parser.tab.c"
    break;

  case 126: /* type_specifier: TYPE_VOID  */
#line 533 "src/parser.y"
                { (yyval.string_value) = strdup("void"); }
#line 3347 "src/parser.tab.c"
    break;

  case 127: /* type_specifier: TYPE_AUTO  */
#line 534 "src/parser.y"
                { (yyval.string_value) = strdup("auto"); }
#line 3353 "src/parser.tab.c"
    break;

  case 128: /* type_specifier: TYPE_BOOL  */
#line 535 "src/parser.y"
                { (yyval.string_value) = strdup("bool"); }
#line 3359 "src/parser.tab.c"
    break;

  case 129: /* type_specifier: TYPE_CHAR  */
#line 536 "src/parser.y"
                { (yyval.string_value) = strdup("char"); }
#line 3365 "src/parser.tab.c"
    break;

  case 130: /* type_specifier: TYPE_DOUBLE  */
#line 537 "src/parser.y"
                  { (yyval.string_value) = strdup("double"); }
#line 3371 "src/parser.tab.c"
    break;

  case 131: /* type_specifier: TYPE_FLOAT  */
#line 538 "src/parser.y"
                 { (yyval.string_value) = strdup("float"); }
#line 3377 "src/parser.tab.c"
    break;

  case 132: /* type_specifier: TYPE_INT  */
#line 539 "src/parser.y"
               { (yyval.string_value) = strdup("int"); }
#line 3383 "src/parser.tab.c"
    break;

  case 133: /* type_specifier: TYPE_LONG  */
#line 540 "src/parser.y"
                { (yyval.string_value) = strdup("long"); }
#line 3389 "src/parser.tab.c"
    break;

  case 134: /* type_specifier: TYPE_SHORT  */
#line 541 "src/parser.y"
                 { (yyval.string_value) = strdup("short"); }
#line 3395 "src/parser.tab.c"
    break;

  case 135: /* type_specifier: TYPE_UNSIGNED  */
#line 542 "src/parser.y"
                    { (yyval.string_value) = strdup("unsigned"); }
#line 3401 "src/parser.tab.c"
    break;

  case 136: /* type_specifier: struct_or_union_specifier  */
#line 543 "src/parser.y"
                                { (yyval.string_value) = (yyvsp[0].string_value); }
#line 3407 "src/parser.tab.c"
    break;

  case 139: /* type_specifier: TYPE_NAME  */
#line 546 "src/parser.y"
                { 
        const char *underlying = get_typedef_underlying_type((yyvsp[0].string_value));
        if (underlying) {
            (yyval.string_value) = strdup(underlying);
        } else {
            // Check if it's a struct/class type
            char* full_type = (char*)malloc(strlen((yyvsp[0].string_value)) + 20);
            sprintf(full_type, "struct %s", (yyvsp[0].string_value));  // Assume struct if not typedef
            (yyval.string_value) = full_type;
        }
      }
#line 3423 "src/parser.tab.c"
    break;

  case 140: /* lambda_expression: lambda_introducer compound_statement  */
#line 560 "src/parser.y"
                                           {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3431 "src/parser.tab.c"
    break;

  case 141: /* lambda_expression: lambda_introducer parameter_declaration_clause compound_statement  */
#line 563 "src/parser.y"
                                                                        {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3439 "src/parser.tab.c"
    break;

  case 142: /* lambda_expression: lambda_introducer parameter_declaration_clause ARROW_OP type_specifier compound_statement  */
#line 566 "src/parser.y"
                                                                                                {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3447 "src/parser.tab.c"
    break;

  case 143: /* lambda_introducer: LEFT_BRACKET RIGHT_BRACKET  */
#line 572 "src/parser.y"
                                 {
        (yyval.string_value) = strdup("lambda_capture");
    }
#line 3455 "src/parser.tab.c"
    break;

  case 144: /* lambda_introducer: LEFT_BRACKET capture_list RIGHT_BRACKET  */
#line 575 "src/parser.y"
                                              {
        (yyval.string_value) = strdup("lambda_capture");
    }
#line 3463 "src/parser.tab.c"
    break;

  case 145: /* capture_list: capture  */
#line 581 "src/parser.y"
              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3471 "src/parser.tab.c"
    break;

  case 146: /* capture_list: capture_list COMMA capture  */
#line 584 "src/parser.y"
                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);
    }
#line 3479 "src/parser.tab.c"
    break;

  case 147: /* capture: IDENTIFIER  */
#line 590 "src/parser.y"
                 {
        (yyval.string_value) = strdup("capture_by_copy");
    }
#line 3487 "src/parser.tab.c"
    break;

  case 148: /* capture: BITWISE_AND_OP IDENTIFIER  */
#line 593 "src/parser.y"
                                {
        (yyval.string_value) = strdup("capture_by_reference");
    }
#line 3495 "src/parser.tab.c"
    break;

  case 149: /* capture: ASSIGNMENT_OP  */
#line 596 "src/parser.y"
                    {
        (yyval.string_value) = strdup("capture_by_copy_default");
    }
#line 3503 "src/parser.tab.c"
    break;

  case 150: /* capture: BITWISE_AND_OP  */
#line 599 "src/parser.y"
                     {
        (yyval.string_value) = strdup("capture_by_reference_default");
    }
#line 3511 "src/parser.tab.c"
    break;

  case 151: /* parameter_declaration_clause: LEFT_PAREN RIGHT_PAREN  */
#line 605 "src/parser.y"
                             {
        (yyval.string_value) = strdup("empty_params");
    }
#line 3519 "src/parser.tab.c"
    break;

  case 152: /* parameter_declaration_clause: LEFT_PAREN parameter_list RIGHT_PAREN  */
#line 608 "src/parser.y"
                                            {
        (yyval.string_value) = (yyvsp[-1].string_value);
    }
#line 3527 "src/parser.tab.c"
    break;

  case 153: /* struct_or_union_specifier: struct_or_union any_identifier LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 615 "src/parser.y"
      { 
        char* struct_type = (char*)malloc(strlen((yyvsp[-4].string_value)) + strlen((yyvsp[-3].string_value)) + 2);
        sprintf(struct_type, "%s %s", (yyvsp[-4].string_value), (yyvsp[-3].string_value));
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));  // Only add once here
        add_class_name((yyvsp[-3].string_value));
        (yyval.string_value) = struct_type;    // Return "struct Point" not just "struct"
      }
#line 3539 "src/parser.tab.c"
    break;

  case 154: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 623 "src/parser.y"
      { 
        (yyval.string_value) = (yyvsp[-3].string_value); 
      }
#line 3547 "src/parser.tab.c"
    break;

  case 155: /* struct_or_union_specifier: struct_or_union any_identifier  */
#line 627 "src/parser.y"
      { 
        char* struct_type = (char*)malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);
        sprintf(struct_type, "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value));
        (yyval.string_value) = struct_type;    // Return full type name
      }
#line 3557 "src/parser.tab.c"
    break;

  case 156: /* struct_or_union: KEYWORD_STRUCT  */
#line 636 "src/parser.y"
                     { (yyval.string_value) = strdup("struct"); }
#line 3563 "src/parser.tab.c"
    break;

  case 157: /* struct_or_union: KEYWORD_UNION  */
#line 637 "src/parser.y"
                    { (yyval.string_value) = strdup("union"); }
#line 3569 "src/parser.tab.c"
    break;

  case 172: /* enum_specifier: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 670 "src/parser.y"
                                                                     {
        add_symbol((yyvsp[-3].string_value), "enum");  
        add_class_name((yyvsp[-3].string_value));  // Ensure enum names are recognized as types
        (yyval.string_value) = strdup("enum");
    }
#line 3579 "src/parser.tab.c"
    break;

  case 173: /* enum_specifier: KEYWORD_ENUM LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 675 "src/parser.y"
                                                          {
        (yyval.string_value) = strdup("enum");
    }
#line 3587 "src/parser.tab.c"
    break;

  case 174: /* enum_specifier: KEYWORD_ENUM IDENTIFIER  */
#line 678 "src/parser.y"
                              {
        add_symbol((yyvsp[0].string_value), "enum");  
        add_class_name((yyvsp[0].string_value));  
        (yyval.string_value) = strdup("enum");
    }
#line 3597 "src/parser.tab.c"
    break;

  case 179: /* type_qualifier: KEYWORD_CONST  */
#line 696 "src/parser.y"
                         { (yyval.string_value) = strdup("const"); }
#line 3603 "src/parser.tab.c"
    break;

  case 180: /* type_qualifier: KEYWORD_VOLATILE  */
#line 697 "src/parser.y"
                           { (yyval.string_value) = strdup("volatile"); }
#line 3609 "src/parser.tab.c"
    break;

  case 181: /* declarator: pointer direct_declarator  */
#line 701 "src/parser.y"
                                     {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value))+strlen((yyvsp[0].string_value)) + 2 );sprintf((yyval.string_value), "%s,%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));}
#line 3615 "src/parser.tab.c"
    break;

  case 182: /* declarator: direct_declarator  */
#line 702 "src/parser.y"
                            { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3621 "src/parser.tab.c"
    break;

  case 183: /* declarator: BITWISE_AND_OP direct_declarator  */
#line 703 "src/parser.y"
                                       { 
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2);
        sprintf((yyval.string_value), "&%s", (yyvsp[0].string_value));
    }
#line 3630 "src/parser.tab.c"
    break;

  case 184: /* direct_declarator: IDENTIFIER  */
#line 710 "src/parser.y"
                     { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3636 "src/parser.tab.c"
    break;

  case 185: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 711 "src/parser.y"
                                            { (yyval.string_value) = (yyvsp[-1].string_value); }
#line 3642 "src/parser.tab.c"
    break;

  case 186: /* direct_declarator: direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 712 "src/parser.y"
                                                                           { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 3654 "src/parser.tab.c"
    break;

  case 187: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 719 "src/parser.y"
                                                       { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 3666 "src/parser.tab.c"
    break;

  case 188: /* direct_declarator: direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 726 "src/parser.y"
                                                                       { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3672 "src/parser.tab.c"
    break;

  case 189: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 727 "src/parser.y"
                                                                   { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3678 "src/parser.tab.c"
    break;

  case 190: /* direct_declarator: direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 728 "src/parser.y"
                                                   { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 3684 "src/parser.tab.c"
    break;

  case 191: /* pointer: MULTIPLY_OP  */
#line 732 "src/parser.y"
                      { (yyval.string_value)="*";}
#line 3690 "src/parser.tab.c"
    break;

  case 192: /* pointer: MULTIPLY_OP type_qualifier_list  */
#line 733 "src/parser.y"
                                          { (yyval.string_value) = "*";}
#line 3696 "src/parser.tab.c"
    break;

  case 193: /* pointer: MULTIPLY_OP pointer  */
#line 734 "src/parser.y"
                              { (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2); sprintf((yyval.string_value), "*%s", (yyvsp[0].string_value));  }
#line 3702 "src/parser.tab.c"
    break;

  case 194: /* pointer: MULTIPLY_OP type_qualifier_list pointer  */
#line 735 "src/parser.y"
                                                  {(yyval.string_value) = "*";}
#line 3708 "src/parser.tab.c"
    break;

  case 201: /* parameter_declarator: pointer parameter_direct_declarator  */
#line 754 "src/parser.y"
                                          {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);
        sprintf((yyval.string_value), "%s%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));
    }
#line 3717 "src/parser.tab.c"
    break;

  case 202: /* parameter_declarator: parameter_direct_declarator  */
#line 758 "src/parser.y"
                                  { 
        (yyval.string_value) = strdup((yyvsp[0].string_value)); 
    }
#line 3725 "src/parser.tab.c"
    break;

  case 203: /* parameter_declarator: BITWISE_AND_OP parameter_direct_declarator  */
#line 761 "src/parser.y"
                                                 { 
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2);
        sprintf((yyval.string_value), "&%s", (yyvsp[0].string_value));
    }
#line 3734 "src/parser.tab.c"
    break;

  case 204: /* parameter_direct_declarator: IDENTIFIER  */
#line 768 "src/parser.y"
                 { 
        (yyval.string_value) = strdup((yyvsp[0].string_value)); 
    }
#line 3742 "src/parser.tab.c"
    break;

  case 205: /* parameter_direct_declarator: parameter_direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 771 "src/parser.y"
                                                                                 { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 10);
        sprintf(result, "%s[]", (yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 3752 "src/parser.tab.c"
    break;

  case 206: /* parameter_direct_declarator: parameter_direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 776 "src/parser.y"
                                                             { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 10);
        sprintf(result, "%s[]", (yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 3762 "src/parser.tab.c"
    break;

  case 207: /* parameter_direct_declarator: parameter_direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 781 "src/parser.y"
                                                                             { 
        (yyval.string_value) = (yyvsp[-3].string_value); 
    }
#line 3770 "src/parser.tab.c"
    break;

  case 208: /* parameter_direct_declarator: parameter_direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 784 "src/parser.y"
                                                                         { 
        (yyval.string_value) = (yyvsp[-3].string_value); 
    }
#line 3778 "src/parser.tab.c"
    break;

  case 209: /* parameter_direct_declarator: parameter_direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 787 "src/parser.y"
                                                         { 
        (yyval.string_value) = (yyvsp[-2].string_value); 
    }
#line 3786 "src/parser.tab.c"
    break;

  case 210: /* parameter_direct_declarator: LEFT_PAREN MULTIPLY_OP IDENTIFIER RIGHT_PAREN  */
#line 790 "src/parser.y"
                                                    { 
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + 5);
        sprintf((yyval.string_value), "(*%s)", (yyvsp[-1].string_value));
    }
#line 3795 "src/parser.tab.c"
    break;

  case 211: /* parameter_direct_declarator: LEFT_PAREN MULTIPLY_OP IDENTIFIER RIGHT_PAREN LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 794 "src/parser.y"
                                                                                               {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-4].string_value)) + 10);
        sprintf((yyval.string_value), "(*%s)", (yyvsp[-4].string_value));
    }
#line 3804 "src/parser.tab.c"
    break;

  case 212: /* parameter_direct_declarator: LEFT_PAREN MULTIPLY_OP IDENTIFIER RIGHT_PAREN LEFT_PAREN RIGHT_PAREN  */
#line 798 "src/parser.y"
                                                                           {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-3].string_value)) + 10);
        sprintf((yyval.string_value), "(*%s)", (yyvsp[-3].string_value));
    }
#line 3813 "src/parser.tab.c"
    break;

  case 213: /* parameter_declaration: declaration_specifiers parameter_declarator  */
#line 805 "src/parser.y"
                                                  {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);
        sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value));
    }
#line 3822 "src/parser.tab.c"
    break;

  case 214: /* parameter_declaration: declaration_specifiers abstract_declarator  */
#line 809 "src/parser.y"
                                                 {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);
        sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value));
    }
#line 3831 "src/parser.tab.c"
    break;

  case 215: /* parameter_declaration: declaration_specifiers  */
#line 813 "src/parser.y"
                             {
        (yyval.string_value) = strdup((yyvsp[0].string_value));
    }
#line 3839 "src/parser.tab.c"
    break;

  case 290: /* using_declaration: KEYWORD_USING qualified_name SEMICOLON  */
#line 950 "src/parser.y"
                                             {
        char *using_type = (char*)malloc(strlen((yyvsp[-1].string_value)) + 20);
        sprintf(using_type, "using %s", (yyvsp[-1].string_value));
        add_symbol((yyvsp[-1].string_value), using_type);
        (yyval.string_value) = using_type;
    }
#line 3850 "src/parser.tab.c"
    break;

  case 291: /* using_directive: KEYWORD_USING KEYWORD_NAMESPACE qualified_name SEMICOLON  */
#line 959 "src/parser.y"
                                                               {
        char *using_ns = (char*)malloc(strlen((yyvsp[-1].string_value)) + 30);
        sprintf(using_ns, "using namespace %s", (yyvsp[-1].string_value));
        add_symbol((yyvsp[-1].string_value), using_ns);
        (yyval.string_value) = using_ns;
    }
#line 3861 "src/parser.tab.c"
    break;

  case 292: /* type_alias_declaration: KEYWORD_USING IDENTIFIER ASSIGNMENT_OP type_name SEMICOLON  */
#line 968 "src/parser.y"
                                                                 {
        add_typedef((yyvsp[-3].string_value), (yyvsp[-1].string_value));
        char *alias_type = (char*)malloc(strlen((yyvsp[-3].string_value)) + strlen((yyvsp[-1].string_value)) + 20);
        sprintf(alias_type, "type alias %s = %s", (yyvsp[-3].string_value), (yyvsp[-1].string_value));
        fprintf(output_file, "Type alias: %s -> %s\n", (yyvsp[-3].string_value), (yyvsp[-1].string_value));
        (yyval.string_value) = alias_type;
    }
#line 3873 "src/parser.tab.c"
    break;

  case 293: /* qualified_name: any_identifier  */
#line 978 "src/parser.y"
                     {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3881 "src/parser.tab.c"
    break;

  case 294: /* qualified_name: qualified_name SCOPE any_identifier  */
#line 981 "src/parser.y"
                                          {
        (yyval.string_value) = (char*)malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s::%s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 3890 "src/parser.tab.c"
    break;

  case 295: /* namespace_definition: KEYWORD_NAMESPACE any_identifier LEFT_BRACE namespace_body RIGHT_BRACE  */
#line 988 "src/parser.y"
                                                                             {
        add_symbol((yyvsp[-3].string_value), "namespace");
        (yyval.string_value) = strdup("namespace");
    }
#line 3899 "src/parser.tab.c"
    break;

  case 296: /* namespace_definition: KEYWORD_NAMESPACE LEFT_BRACE namespace_body RIGHT_BRACE  */
#line 992 "src/parser.y"
                                                              {
        (yyval.string_value) = strdup("anonymous_namespace");
    }
#line 3907 "src/parser.tab.c"
    break;

  case 297: /* namespace_body: %empty  */
#line 998 "src/parser.y"
                  {
        (yyval.string_value) = strdup("");
    }
#line 3915 "src/parser.tab.c"
    break;

  case 298: /* namespace_body: namespace_body_list  */
#line 1001 "src/parser.y"
                          {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3923 "src/parser.tab.c"
    break;

  case 299: /* namespace_body_list: external_declaration  */
#line 1007 "src/parser.y"
                           {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3931 "src/parser.tab.c"
    break;

  case 300: /* namespace_body_list: namespace_body_list external_declaration  */
#line 1010 "src/parser.y"
                                               {
        (yyval.string_value) = (yyvsp[-1].string_value); 
    }
#line 3939 "src/parser.tab.c"
    break;

  case 301: /* function_definition: declaration_specifiers declarator declaration_list compound_statement  */
#line 1016 "src/parser.y"
                                                                                {add_symbol((yyvsp[-2].string_value),"function");}
#line 3945 "src/parser.tab.c"
    break;

  case 302: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 1017 "src/parser.y"
                                                               {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen("function") + 1);sprintf((yyval.string_value), "%s function", (yyvsp[-2].string_value)); add_symbol((yyvsp[-1].string_value),(yyval.string_value) );}
#line 3951 "src/parser.tab.c"
    break;

  case 303: /* function_definition: declarator declaration_list compound_statement  */
#line 1018 "src/parser.y"
                                                         {add_symbol((yyvsp[-2].string_value),"function");}
#line 3957 "src/parser.tab.c"
    break;

  case 304: /* function_definition: declarator compound_statement  */
#line 1019 "src/parser.y"
                                        {add_symbol((yyvsp[-1].string_value),"function");}
#line 3963 "src/parser.tab.c"
    break;

  case 305: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 1023 "src/parser.y"
                                                                        {
        add_symbol((yyvsp[-3].string_value), "class");
        add_class_name((yyvsp[-3].string_value));    
        (yyval.string_value) = strdup("class");
    }
#line 3973 "src/parser.tab.c"
    break;

  case 306: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE RIGHT_BRACE  */
#line 1028 "src/parser.y"
                                                      {
        add_symbol((yyvsp[-2].string_value), "class");
        add_class_name((yyvsp[-2].string_value));    
        (yyval.string_value) = strdup("class");
    }
#line 3983 "src/parser.tab.c"
    break;

  case 307: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 1033 "src/parser.y"
                                                                                              {
        add_symbol((yyvsp[-5].string_value), "class");
        add_class_name((yyvsp[-5].string_value));    
        (yyval.string_value) = strdup("class");
    }
#line 3993 "src/parser.tab.c"
    break;

  case 308: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE RIGHT_BRACE  */
#line 1038 "src/parser.y"
                                                                            {
        add_symbol((yyvsp[-4].string_value), "class");
        add_class_name((yyvsp[-4].string_value));   
        (yyval.string_value) = strdup("class");
    }
#line 4003 "src/parser.tab.c"
    break;

  case 309: /* class_specifier: KEYWORD_CLASS IDENTIFIER  */
#line 1043 "src/parser.y"
                               {
        add_symbol((yyvsp[0].string_value), "class");
        add_class_name((yyvsp[0].string_value));   
        (yyval.string_value) = strdup("class");
    }
#line 4013 "src/parser.tab.c"
    break;

  case 310: /* class_member_list: class_member  */
#line 1051 "src/parser.y"
                   {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 4021 "src/parser.tab.c"
    break;

  case 311: /* class_member_list: class_member_list class_member  */
#line 1054 "src/parser.y"
                                     {
        (yyval.string_value) = (yyvsp[-1].string_value);  
    }
#line 4029 "src/parser.tab.c"
    break;

  case 312: /* class_member: access_specifier COLON  */
#line 1060 "src/parser.y"
                             {
        (yyval.string_value) = strdup("access_specifier");
    }
#line 4037 "src/parser.tab.c"
    break;

  case 313: /* class_member: member_declaration  */
#line 1063 "src/parser.y"
                         {
        (yyval.string_value) = (yyvsp[0].string_value); 
    }
#line 4045 "src/parser.tab.c"
    break;

  case 314: /* class_member: declaration  */
#line 1066 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);  
    }
#line 4053 "src/parser.tab.c"
    break;

  case 315: /* access_specifier: KEYWORD_PUBLIC  */
#line 1072 "src/parser.y"
                     {
        (yyval.string_value) = strdup("public");
    }
#line 4061 "src/parser.tab.c"
    break;

  case 316: /* access_specifier: KEYWORD_PRIVATE  */
#line 1075 "src/parser.y"
                      {
        (yyval.string_value) = strdup("private");
    }
#line 4069 "src/parser.tab.c"
    break;

  case 317: /* access_specifier: KEYWORD_PROTECTED  */
#line 1078 "src/parser.y"
                        {
        (yyval.string_value) = strdup("protected");
    }
#line 4077 "src/parser.tab.c"
    break;

  case 318: /* member_declaration: declaration  */
#line 1084 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 4085 "src/parser.tab.c"
    break;

  case 319: /* member_declaration: function_definition  */
#line 1087 "src/parser.y"
                          {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 4093 "src/parser.tab.c"
    break;

  case 320: /* member_declaration: constructor_declaration  */
#line 1090 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 4101 "src/parser.tab.c"
    break;

  case 321: /* constructor_declaration: IDENTIFIER LEFT_PAREN parameter_type_list RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 1096 "src/parser.y"
                                                                                                                {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-5].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-5].string_value));
        add_symbol((yyvsp[-5].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 4112 "src/parser.tab.c"
    break;

  case 322: /* constructor_declaration: IDENTIFIER LEFT_PAREN RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 1102 "src/parser.y"
                                                                                            {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-4].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-4].string_value));
        add_symbol((yyvsp[-4].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 4123 "src/parser.tab.c"
    break;

  case 323: /* constructor_initializer_list_opt: %empty  */
#line 1111 "src/parser.y"
                  {
        (yyval.string_value) = strdup("");
    }
#line 4131 "src/parser.tab.c"
    break;

  case 324: /* constructor_initializer_list_opt: COLON constructor_initializer_list  */
#line 1114 "src/parser.y"
                                         {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 4139 "src/parser.tab.c"
    break;

  case 325: /* constructor_initializer_list: constructor_initializer  */
#line 1120 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 4147 "src/parser.tab.c"
    break;

  case 326: /* constructor_initializer_list: constructor_initializer_list COMMA constructor_initializer  */
#line 1123 "src/parser.y"
                                                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);  
    }
#line 4155 "src/parser.tab.c"
    break;

  case 327: /* constructor_initializer: any_identifier LEFT_PAREN expression RIGHT_PAREN  */
#line 1129 "src/parser.y"
                                                       {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 4163 "src/parser.tab.c"
    break;

  case 328: /* constructor_initializer: any_identifier LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 1132 "src/parser.y"
                                                                     {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 4171 "src/parser.tab.c"
    break;

  case 329: /* constructor_initializer: any_identifier LEFT_PAREN RIGHT_PAREN  */
#line 1135 "src/parser.y"
                                            {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 4179 "src/parser.tab.c"
    break;

  case 336: /* namespace_definition: KEYWORD_NAMESPACE IDENTIFIER LEFT_BRACE translation_unit RIGHT_BRACE  */
#line 1166 "src/parser.y"
                                                                           {
        add_symbol((yyvsp[-3].string_value), "namespace");
    }
#line 4187 "src/parser.tab.c"
    break;

  case 338: /* using_declaration: KEYWORD_USING IDENTIFIER SEMICOLON  */
#line 1173 "src/parser.y"
                                         {
        add_symbol((yyvsp[-1].string_value), "using declaration");
    }
#line 4195 "src/parser.tab.c"
    break;

  case 339: /* using_declaration: KEYWORD_USING KEYWORD_NAMESPACE IDENTIFIER SEMICOLON  */
#line 1176 "src/parser.y"
                                                           {
        add_symbol((yyvsp[-1].string_value), "using namespace");
    }
#line 4203 "src/parser.tab.c"
    break;


#line 4207 "src/parser.tab.c"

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

#line 1184 "src/parser.y"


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

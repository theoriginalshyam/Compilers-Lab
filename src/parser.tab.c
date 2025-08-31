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


#line 125 "src/parser.tab.c"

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
  YYSYMBOL_IO_PRINTF = 51,                 /* IO_PRINTF  */
  YYSYMBOL_IO_SCANF = 52,                  /* IO_SCANF  */
  YYSYMBOL_IO_FOPEN = 53,                  /* IO_FOPEN  */
  YYSYMBOL_IO_FCLOSE = 54,                 /* IO_FCLOSE  */
  YYSYMBOL_IO_FREAD = 55,                  /* IO_FREAD  */
  YYSYMBOL_IO_FWRITE = 56,                 /* IO_FWRITE  */
  YYSYMBOL_IO_FPRINTF = 57,                /* IO_FPRINTF  */
  YYSYMBOL_IO_FSCANF = 58,                 /* IO_FSCANF  */
  YYSYMBOL_TYPE_INT = 59,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 60,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 61,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 62,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 63,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 64,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 65,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 66,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 67,             /* TYPE_UNSIGNED  */
  YYSYMBOL_TYPE_AUTO = 68,                 /* TYPE_AUTO  */
  YYSYMBOL_NUMBER_HEX = 69,                /* NUMBER_HEX  */
  YYSYMBOL_NUMBER_OCT = 70,                /* NUMBER_OCT  */
  YYSYMBOL_NUMBER_FLOAT = 71,              /* NUMBER_FLOAT  */
  YYSYMBOL_NUMBER_INT = 72,                /* NUMBER_INT  */
  YYSYMBOL_UNMATCHED_CHAR = 73,            /* UNMATCHED_CHAR  */
  YYSYMBOL_UNMATCHED_STRING = 74,          /* UNMATCHED_STRING  */
  YYSYMBOL_INCREMENT_OP = 75,              /* INCREMENT_OP  */
  YYSYMBOL_DECREMENT_OP = 76,              /* DECREMENT_OP  */
  YYSYMBOL_EQUALITY_OP = 77,               /* EQUALITY_OP  */
  YYSYMBOL_INEQUALITY_OP = 78,             /* INEQUALITY_OP  */
  YYSYMBOL_LESS_EQUAL_OP = 79,             /* LESS_EQUAL_OP  */
  YYSYMBOL_GREATER_EQUAL_OP = 80,          /* GREATER_EQUAL_OP  */
  YYSYMBOL_ASSIGNMENT_OP = 81,             /* ASSIGNMENT_OP  */
  YYSYMBOL_PLUS_ASSIGN_OP = 82,            /* PLUS_ASSIGN_OP  */
  YYSYMBOL_MINUS_ASSIGN_OP = 83,           /* MINUS_ASSIGN_OP  */
  YYSYMBOL_MUL_ASSIGN_OP = 84,             /* MUL_ASSIGN_OP  */
  YYSYMBOL_DIV_ASSIGN_OP = 85,             /* DIV_ASSIGN_OP  */
  YYSYMBOL_MOD_ASSIGN_OP = 86,             /* MOD_ASSIGN_OP  */
  YYSYMBOL_AND_ASSIGN_OP = 87,             /* AND_ASSIGN_OP  */
  YYSYMBOL_OR_ASSIGN_OP = 88,              /* OR_ASSIGN_OP  */
  YYSYMBOL_XOR_ASSIGN_OP = 89,             /* XOR_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_ASSIGN_OP = 90,      /* LEFT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_RIGHT_SHIFT_ASSIGN_OP = 91,     /* RIGHT_SHIFT_ASSIGN_OP  */
  YYSYMBOL_LEFT_SHIFT_OP = 92,             /* LEFT_SHIFT_OP  */
  YYSYMBOL_RIGHT_SHIFT_OP = 93,            /* RIGHT_SHIFT_OP  */
  YYSYMBOL_LOGICAL_AND_OP = 94,            /* LOGICAL_AND_OP  */
  YYSYMBOL_LOGICAL_OR_OP = 95,             /* LOGICAL_OR_OP  */
  YYSYMBOL_LOGICAL_NOT_OP = 96,            /* LOGICAL_NOT_OP  */
  YYSYMBOL_BITWISE_AND_OP = 97,            /* BITWISE_AND_OP  */
  YYSYMBOL_BITWISE_OR_OP = 98,             /* BITWISE_OR_OP  */
  YYSYMBOL_BITWISE_XOR_OP = 99,            /* BITWISE_XOR_OP  */
  YYSYMBOL_BITWISE_COMPLEMENT = 100,       /* BITWISE_COMPLEMENT  */
  YYSYMBOL_LESS_THAN = 101,                /* LESS_THAN  */
  YYSYMBOL_GREATER_THAN = 102,             /* GREATER_THAN  */
  YYSYMBOL_PLUS_OP = 103,                  /* PLUS_OP  */
  YYSYMBOL_MINUS_OP = 104,                 /* MINUS_OP  */
  YYSYMBOL_MULTIPLY_OP = 105,              /* MULTIPLY_OP  */
  YYSYMBOL_DIVIDE_OP = 106,                /* DIVIDE_OP  */
  YYSYMBOL_MODULO_OP = 107,                /* MODULO_OP  */
  YYSYMBOL_COMMA = 108,                    /* COMMA  */
  YYSYMBOL_SEMICOLON = 109,                /* SEMICOLON  */
  YYSYMBOL_LEFT_PAREN = 110,               /* LEFT_PAREN  */
  YYSYMBOL_RIGHT_PAREN = 111,              /* RIGHT_PAREN  */
  YYSYMBOL_LEFT_BRACE = 112,               /* LEFT_BRACE  */
  YYSYMBOL_RIGHT_BRACE = 113,              /* RIGHT_BRACE  */
  YYSYMBOL_LEFT_BRACKET = 114,             /* LEFT_BRACKET  */
  YYSYMBOL_RIGHT_BRACKET = 115,            /* RIGHT_BRACKET  */
  YYSYMBOL_DOT = 116,                      /* DOT  */
  YYSYMBOL_ARROW_OP = 117,                 /* ARROW_OP  */
  YYSYMBOL_SCOPE = 118,                    /* SCOPE  */
  YYSYMBOL_COLON = 119,                    /* COLON  */
  YYSYMBOL_QUESTION_MARK = 120,            /* QUESTION_MARK  */
  YYSYMBOL_WHITESPACE = 121,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 122,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_YYACCEPT = 123,                 /* $accept  */
  YYSYMBOL_primary_expression = 124,       /* primary_expression  */
  YYSYMBOL_postfix_expression = 125,       /* postfix_expression  */
  YYSYMBOL_argument_expression_list = 126, /* argument_expression_list  */
  YYSYMBOL_unary_expression = 127,         /* unary_expression  */
  YYSYMBOL_unary_operator = 128,           /* unary_operator  */
  YYSYMBOL_cast_expression = 129,          /* cast_expression  */
  YYSYMBOL_multiplicative_expression = 130, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 131,      /* additive_expression  */
  YYSYMBOL_shift_expression = 132,         /* shift_expression  */
  YYSYMBOL_relational_expression = 133,    /* relational_expression  */
  YYSYMBOL_equality_expression = 134,      /* equality_expression  */
  YYSYMBOL_and_expression = 135,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 136,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 137,  /* inclusive_or_expression  */
  YYSYMBOL_logical_and_expression = 138,   /* logical_and_expression  */
  YYSYMBOL_logical_or_expression = 139,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 140,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 141,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 142,      /* assignment_operator  */
  YYSYMBOL_expression = 143,               /* expression  */
  YYSYMBOL_constant_expression = 144,      /* constant_expression  */
  YYSYMBOL_declaration = 145,              /* declaration  */
  YYSYMBOL_constructor_style_declaration = 146, /* constructor_style_declaration  */
  YYSYMBOL_declaration_specifiers = 147,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 148,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 149,          /* init_declarator  */
  YYSYMBOL_storage_class_specifier = 150,  /* storage_class_specifier  */
  YYSYMBOL_type_specifier = 151,           /* type_specifier  */
  YYSYMBOL_lambda_expression = 152,        /* lambda_expression  */
  YYSYMBOL_lambda_introducer = 153,        /* lambda_introducer  */
  YYSYMBOL_capture_list = 154,             /* capture_list  */
  YYSYMBOL_capture = 155,                  /* capture  */
  YYSYMBOL_parameter_declaration_clause = 156, /* parameter_declaration_clause  */
  YYSYMBOL_struct_or_union_specifier = 157, /* struct_or_union_specifier  */
  YYSYMBOL_struct_or_union = 158,          /* struct_or_union  */
  YYSYMBOL_struct_declaration_list = 159,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 160,       /* struct_declaration  */
  YYSYMBOL_specifier_qualifier_list = 161, /* specifier_qualifier_list  */
  YYSYMBOL_struct_declarator_list = 162,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 163,        /* struct_declarator  */
  YYSYMBOL_enum_specifier = 164,           /* enum_specifier  */
  YYSYMBOL_enumerator_list = 165,          /* enumerator_list  */
  YYSYMBOL_enumerator = 166,               /* enumerator  */
  YYSYMBOL_type_qualifier = 167,           /* type_qualifier  */
  YYSYMBOL_declarator = 168,               /* declarator  */
  YYSYMBOL_direct_declarator = 169,        /* direct_declarator  */
  YYSYMBOL_pointer = 170,                  /* pointer  */
  YYSYMBOL_type_qualifier_list = 171,      /* type_qualifier_list  */
  YYSYMBOL_parameter_type_list = 172,      /* parameter_type_list  */
  YYSYMBOL_parameter_list = 173,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 174,    /* parameter_declaration  */
  YYSYMBOL_identifier_list = 175,          /* identifier_list  */
  YYSYMBOL_type_name = 176,                /* type_name  */
  YYSYMBOL_abstract_declarator = 177,      /* abstract_declarator  */
  YYSYMBOL_direct_abstract_declarator = 178, /* direct_abstract_declarator  */
  YYSYMBOL_initializer = 179,              /* initializer  */
  YYSYMBOL_initializer_list = 180,         /* initializer_list  */
  YYSYMBOL_statement = 181,                /* statement  */
  YYSYMBOL_labeled_statement = 182,        /* labeled_statement  */
  YYSYMBOL_block_item_list = 183,          /* block_item_list  */
  YYSYMBOL_block_item = 184,               /* block_item  */
  YYSYMBOL_compound_statement = 185,       /* compound_statement  */
  YYSYMBOL_declaration_list = 186,         /* declaration_list  */
  YYSYMBOL_expression_statement = 187,     /* expression_statement  */
  YYSYMBOL_selection_statement = 188,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 189,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 190,           /* jump_statement  */
  YYSYMBOL_translation_unit = 191,         /* translation_unit  */
  YYSYMBOL_external_declaration = 192,     /* external_declaration  */
  YYSYMBOL_using_declaration = 193,        /* using_declaration  */
  YYSYMBOL_using_directive = 194,          /* using_directive  */
  YYSYMBOL_type_alias_declaration = 195,   /* type_alias_declaration  */
  YYSYMBOL_qualified_name = 196,           /* qualified_name  */
  YYSYMBOL_namespace_definition = 197,     /* namespace_definition  */
  YYSYMBOL_namespace_body = 198,           /* namespace_body  */
  YYSYMBOL_namespace_body_list = 199,      /* namespace_body_list  */
  YYSYMBOL_function_definition = 200,      /* function_definition  */
  YYSYMBOL_class_specifier = 201,          /* class_specifier  */
  YYSYMBOL_class_member_list = 202,        /* class_member_list  */
  YYSYMBOL_class_member = 203,             /* class_member  */
  YYSYMBOL_access_specifier = 204,         /* access_specifier  */
  YYSYMBOL_member_declaration = 205,       /* member_declaration  */
  YYSYMBOL_constructor_declaration = 206,  /* constructor_declaration  */
  YYSYMBOL_constructor_initializer_list_opt = 207, /* constructor_initializer_list_opt  */
  YYSYMBOL_constructor_initializer_list = 208, /* constructor_initializer_list  */
  YYSYMBOL_constructor_initializer = 209,  /* constructor_initializer  */
  YYSYMBOL_base_class_list = 210,          /* base_class_list  */
  YYSYMBOL_any_identifier = 211,           /* any_identifier  */
  YYSYMBOL_base_class = 212                /* base_class  */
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
#define YYFINAL  90
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   4759

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  123
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  90
/* YYNRULES -- Number of rules.  */
#define YYNRULES  325
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  597

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   377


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
     115,   116,   117,   118,   119,   120,   121,   122
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   144,   144,   145,   146,   147,   148,   149,   150,   151,
     152,   153,   154,   155,   156,   157,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   172,   175,   178,   181,   184,
     187,   190,   193,   196,   199,   202,   205,   208,   214,   215,
     219,   220,   221,   222,   223,   224,   225,   228,   231,   234,
     240,   241,   242,   243,   244,   245,   249,   250,   254,   255,
     256,   257,   261,   262,   263,   267,   268,   269,   273,   274,
     275,   276,   277,   281,   282,   283,   287,   288,   292,   293,
     297,   298,   302,   303,   307,   308,   312,   313,   317,   318,
     322,   323,   324,   325,   326,   327,   328,   329,   330,   331,
     332,   336,   337,   341,   345,   348,   398,   399,   402,   405,
     408,   412,   417,   422,   430,   431,   432,   433,   434,   435,
     439,   440,   447,   448,   449,   450,   454,   455,   456,   460,
     461,   462,   463,   464,   465,   466,   467,   468,   469,   470,
     471,   472,   473,   482,   486,   489,   492,   498,   501,   507,
     510,   516,   519,   522,   525,   531,   534,   540,   547,   550,
     560,   561,   565,   566,   570,   571,   575,   576,   577,   578,
     582,   583,   584,   588,   589,   590,   594,   597,   598,   605,
     606,   610,   611,   615,   616,   620,   621,   622,   629,   630,
     631,   638,   645,   646,   647,   651,   652,   653,   654,   658,
     659,   663,   664,   668,   669,   673,   674,   675,   679,   680,
     684,   685,   689,   690,   691,   695,   696,   697,   698,   699,
     700,   701,   702,   703,   707,   708,   709,   713,   714,   715,
     716,   717,   718,   722,   723,   724,   725,   726,   727,   728,
     732,   733,   734,   738,   739,   743,   744,   748,   749,   753,
     754,   763,   764,   768,   769,   770,   774,   775,   776,   777,
     778,   779,   783,   784,   785,   786,   787,   791,   792,   796,
     797,   798,   799,   800,   801,   802,   805,   814,   823,   834,
     837,   844,   848,   854,   857,   863,   866,   872,   873,   874,
     875,   879,   884,   889,   894,   899,   907,   910,   916,   919,
     922,   928,   931,   934,   940,   943,   946,   952,   958,   967,
     970,   976,   979,   985,   988,   991,   997,   998,  1002,  1003,
    1007,  1008,  1022,  1025,  1029,  1032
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
  "CLASS_NAME", "IO_PRINTF", "IO_SCANF", "IO_FOPEN", "IO_FCLOSE",
  "IO_FREAD", "IO_FWRITE", "IO_FPRINTF", "IO_FSCANF", "TYPE_INT",
  "TYPE_CHAR", "TYPE_BOOL", "TYPE_SHORT", "TYPE_LONG", "TYPE_FLOAT",
  "TYPE_DOUBLE", "TYPE_VOID", "TYPE_UNSIGNED", "TYPE_AUTO", "NUMBER_HEX",
  "NUMBER_OCT", "NUMBER_FLOAT", "NUMBER_INT", "UNMATCHED_CHAR",
  "UNMATCHED_STRING", "INCREMENT_OP", "DECREMENT_OP", "EQUALITY_OP",
  "INEQUALITY_OP", "LESS_EQUAL_OP", "GREATER_EQUAL_OP", "ASSIGNMENT_OP",
  "PLUS_ASSIGN_OP", "MINUS_ASSIGN_OP", "MUL_ASSIGN_OP", "DIV_ASSIGN_OP",
  "MOD_ASSIGN_OP", "AND_ASSIGN_OP", "OR_ASSIGN_OP", "XOR_ASSIGN_OP",
  "LEFT_SHIFT_ASSIGN_OP", "RIGHT_SHIFT_ASSIGN_OP", "LEFT_SHIFT_OP",
  "RIGHT_SHIFT_OP", "LOGICAL_AND_OP", "LOGICAL_OR_OP", "LOGICAL_NOT_OP",
  "BITWISE_AND_OP", "BITWISE_OR_OP", "BITWISE_XOR_OP",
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

#define YYPACT_NINF (-361)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-319)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    4096,   -46,  -361,    82,     7,    97,    26,  -361,  -361,  -361,
    -361,  -361,  -361,  -361,  -361,  4194,  -361,  -361,  -361,  -361,
    -361,  -361,  -361,  -361,  -361,  -361,    25,    10,   288,  -361,
      -8,   287,  4636,  4636,  -361,    30,  -361,  4636,  3972,   109,
      25,  4026,  -361,  -361,  -361,  -361,  -361,  -361,    43,   131,
    -361,   -54,    58,   179,    80,    42,  -361,    66,  -361,   100,
    1928,   110,     8,  -361,   109,  -361,  -361,    10,   134,  -361,
    -361,   233,  -361,  3870,  -361,  -361,  -361,  -361,  -361,  4664,
     177,  -361,   692,  -361,   287,  -361,  3972,  4166,  1341,   109,
    -361,  -361,  -361,   183,  1633,    46,   179,   176,   117,  -361,
    4664,  -361,   187,    72,  -361,    63,  4096,  2004,  -361,   190,
    2080,  1928,  -361,  2350,  -361,  -361,  -361,   288,  -361,  2453,
    2556,  -361,  3972,  4664,  4308,  -361,    69,  4664,  4664,   214,
      22,  -361,  -361,   221,   246,   276,  1032,   280,  3483,   241,
     294,   300,   378,  2659,  4390,  3586,   305,   311,   327,   333,
    -361,  -361,  -361,  -361,  3689,   370,   382,   385,   386,   388,
     389,   392,   395,  -361,  -361,  -361,  -361,  3792,  3792,  -361,
    -361,  -361,  -361,  -361,  -361,  -361,  2247,  -361,    31,  -361,
     185,   470,  3483,  -361,   212,   243,    67,   148,   330,   356,
     348,   390,   363,   -17,  -361,  -361,   256,  -361,  -361,   263,
    -361,  -361,   806,  -361,  -361,  -361,  -361,  -361,  -361,   111,
     131,   -31,  -361,  -361,  -361,  -361,   211,   354,   398,  -361,
      86,    37,  -361,  -361,  -361,   412,  2762,   418,  -361,  -361,
    -361,  -361,  -361,  -361,  1706,  -361,   352,  -361,  -361,    63,
     123,  -361,  -361,   138,  3483,   179,  -361,    -6,   420,  -361,
    -361,  -361,  2156,  -361,  -361,  -361,  -361,   417,   422,   199,
    -361,  -361,  1135,  -361,  -361,  -361,   201,  -361,  -361,  -361,
    -361,  -361,  3483,   293,  -361,   414,  -361,  4363,  -361,  1032,
    3483,   920,  3483,   425,   525,  3483,   419,  1032,  -361,  -361,
     428,  -361,   367,  4664,  -361,    39,  -361,  3483,  3483,  3483,
    3483,  2247,  -361,  3483,  3483,  3483,  3483,  3483,  3483,  3483,
    3483,  3483,  -361,  -361,  4280,   228,   430,  -361,  -361,   536,
    -361,    68,  -361,  -361,  -361,  2865,  3483,    63,    63,  -361,
    -361,  -361,  -361,  -361,  -361,  -361,  -361,  -361,  -361,  -361,
    3483,  -361,  3483,  3483,  3483,  3483,  3483,  3483,  3483,  3483,
    3483,  3483,  3483,  3483,  3483,  3483,  3483,  3483,  3483,  3483,
    3483,  3483,  -361,  4418,   146,  -361,  -361,  -361,  2968,  3898,
    1444,  -361,    81,  -361,   145,  -361,  4587,   540,  -361,  -361,
    -361,   232,  4471,  -361,  -361,  -361,  -361,    46,  1779,  -361,
    -361,  -361,  4222,   170,  -361,  -361,  -361,  -361,  -361,  3483,
     435,  1238,   543,  -361,   174,  -361,  -361,    34,  -361,  3483,
    -361,  -361,   250,  3071,  3071,   261,  -361,   439,   271,  1032,
    -361,  -361,  -361,   454,  3483,   272,   283,   308,   315,   455,
     317,   319,   323,   324,   325,   337,   341,   343,  -361,  3483,
    -361,    33,  -361,  -361,   347,    88,  -361,  -361,  -361,  -361,
    -361,  -361,   212,   212,   243,   243,    67,    67,    67,    67,
     148,   148,   330,   356,   348,   390,   363,   -10,  -361,  -361,
     351,  4691,  -361,  -361,   353,  -361,   457,   458,  -361,   456,
     145,  4524,  1547,  -361,  -361,  -361,  -361,   451,   461,  -361,
    -361,  1852,  -361,  -361,    50,    56,   459,   492,   559,  -361,
    -361,  -361,  1032,  3174,  3277,  1032,  3483,  1032,  -361,  -361,
    -361,  -361,  -361,  -361,  -361,  -361,  -361,  -361,  -361,  -361,
    -361,  -361,  -361,  -361,  -361,  -361,  -361,  -361,  3483,  4636,
    -361,   464,  -361,  -361,  -361,  -361,  -361,   467,  -361,   465,
      63,   464,   451,  -361,   498,  2453,  -361,  1238,   578,  -361,
     574,  1032,   355,  1032,   359,  -361,   361,  -361,  -361,  -361,
    -361,  -361,   481,  -361,   482,  -361,   464,  2453,  -361,   476,
     512,  1032,  -361,  1032,  -361,  1032,   485,    63,  3380,  -361,
    -361,   514,  2453,  -361,  -361,  -361,  -361,  -361,  -361,   373,
    -361,   374,  2453,  -361,  -361,  -361,  -361
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,     0,   188,     0,     0,     0,     0,   128,   127,   183,
     184,   160,   161,   126,   142,   319,   135,   132,   131,   137,
     136,   134,   133,   129,   138,   130,     0,   195,     0,   270,
       0,     0,   114,   116,   139,     0,   141,   118,     0,   186,
       0,     0,   267,   273,   274,   275,   272,   269,   140,     0,
     110,   295,   178,     0,   318,     0,   319,     0,   279,     0,
       0,     0,     0,   188,   187,   199,   197,   196,     0,   106,
     104,     0,   120,     0,   143,   115,   140,   117,   318,     0,
     159,   119,     0,   249,     0,   290,     0,     0,     0,   185,
       1,   268,   271,   111,     0,     0,     0,   181,     0,   179,
       0,   324,   318,     0,   276,     0,     0,     0,   267,     0,
       0,     0,   107,     0,   200,   198,   189,     0,   105,     0,
       0,   288,     0,   167,     0,   162,   172,   169,     0,     0,
       2,     3,     9,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      13,    12,    10,    11,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     5,     8,     6,     7,     0,     0,    54,
      50,    55,    52,    53,    51,   251,     0,   247,     0,    16,
      40,    56,     0,    58,    62,    65,    68,    73,    76,    78,
      80,    82,    84,    86,    88,   101,     0,   245,    14,     0,
     246,   233,     0,   243,   234,   235,   236,   237,   238,     4,
     279,   122,   250,   289,   208,   194,   207,     0,   201,   203,
       0,     2,   191,    56,   103,     0,     0,   188,   301,   302,
     303,   292,   300,   305,     0,   296,     0,   299,   306,     0,
       0,   321,   316,     0,     0,     0,   177,   210,     0,   325,
     277,   280,     0,   323,   282,   286,   285,     0,     0,     0,
      38,   121,     0,   224,   123,   125,     0,   287,   166,   158,
     163,   165,     0,     0,   170,   173,   168,     0,   110,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   264,   263,
       0,   265,     0,     0,    46,     0,    48,     0,     0,     0,
       0,     0,    44,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    41,    42,   319,     0,     0,   151,   153,   154,
     147,     0,   149,    22,    23,     0,     0,     0,     0,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
       0,    43,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   252,     0,     0,   144,   248,   244,     0,     0,
       0,   205,   212,   206,   213,   192,     0,     0,   193,   190,
     112,     0,     0,   291,   297,   298,   320,     0,     0,   176,
     182,   180,     0,   212,   211,   278,   322,   281,   108,     0,
       0,     0,     0,   227,     0,   124,   174,     0,   164,     0,
     157,   240,     0,     0,     0,     0,   239,     0,     0,     0,
     242,   262,   266,     0,   147,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    15,     0,
     152,     0,   148,    18,     0,     0,    20,    21,    89,    59,
      60,    61,    63,    64,    66,    67,    71,    72,    69,    70,
      74,    75,    77,    79,    81,    83,    85,     0,   102,   155,
       0,     0,   145,    25,     0,   220,     0,     0,   216,     0,
     214,     0,     0,   202,   204,   209,   113,   309,     0,   317,
     294,     0,    39,   109,     2,    50,     0,     0,     0,   225,
     171,   175,     0,     0,     0,     0,     0,     0,   241,    47,
      49,    26,    27,    28,    29,    45,    30,    31,    34,    35,
      36,    37,    32,    33,    57,   150,    19,    17,     0,     0,
     156,     0,    24,   221,   215,   217,   222,     0,   218,     0,
       0,     0,   309,   293,     0,     0,   226,     0,     0,   228,
     253,     0,     0,     0,     0,   256,     0,   255,    87,   146,
     223,   219,   310,   311,     0,   308,     0,     0,   229,     0,
       0,     0,   260,     0,   258,     0,     0,     0,     0,   307,
     231,     0,     0,   254,   261,   259,   257,   312,   315,     0,
      38,     0,     0,   230,   314,   313,   232
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -361,  -361,  -361,   -33,   166,  -361,  -126,   141,   142,    62,
     147,   245,   247,   244,   248,   249,  -361,   -87,   -99,  -361,
      44,  -123,    51,  -361,   -25,  -361,   487,  -361,   -53,  -361,
    -361,  -361,   161,  -361,  -361,  -361,   490,  -115,   226,  -361,
     213,  -361,   523,   376,   350,    -1,    -9,    -3,  -361,   -76,
     260,  -360,  -361,  -121,  -170,  -291,  -230,  -361,  -131,  -361,
    -361,   423,   -34,   551,  -263,  -361,  -361,  -361,   -16,   132,
    -361,  -361,  -361,    38,  -361,   515,  -361,   -91,   126,   251,
    -212,   -93,  -361,  -361,    90,  -361,    59,  -361,     0,   253
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   179,   180,   259,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   340,
     196,   225,    29,    30,    31,    71,    72,    32,    33,   198,
     199,   321,   322,   364,    34,    35,   124,   125,   247,   273,
     274,    36,    98,    99,    37,    38,    39,    40,    67,   476,
     218,   219,   220,   248,   477,   374,   264,   404,   200,   201,
     202,   203,   204,    86,   205,   206,   207,   208,    41,    91,
      43,    44,    45,   209,    46,   109,   110,    47,    76,   234,
     235,   236,   237,   238,   541,   562,   563,   240,    58,   242
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      49,   224,   239,   233,    85,   284,    61,    75,    77,   270,
      52,   217,    81,    84,   260,   286,   484,    64,   414,   296,
     263,   260,   384,   294,    66,  -318,   123,    68,    63,    59,
      73,    89,   403,    78,   317,    80,   317,    63,    49,   121,
    -318,    49,   317,    57,   107,   102,   373,   123,    84,    78,
     119,   224,   213,     9,    10,   316,   341,    84,    94,   440,
      49,    84,   216,    50,   115,    95,    78,   228,   229,   230,
     123,   123,    63,    49,   123,   123,    56,   394,   359,   120,
      56,   480,   210,   211,    63,    51,    49,   266,   267,    83,
     252,   123,    56,   103,    49,   241,    56,    84,   361,    27,
      54,    69,   480,   360,   392,   251,    49,    49,   370,   528,
      49,    49,   318,    56,   318,    27,   211,   112,   113,    53,
     318,   390,    49,   123,    83,   275,    48,   260,   319,    55,
     319,    26,    42,   197,    93,    28,   319,   212,    60,    27,
    -318,   279,    79,   233,    28,   232,   320,    56,   411,   406,
     503,   504,    92,   272,   424,  -318,   420,   224,  -151,   347,
     348,   100,   270,   263,  -154,   365,    26,    48,  -318,   484,
      96,  -154,   423,   212,    27,   104,   441,    84,   271,    28,
     429,   250,    97,   442,   105,   224,    48,   292,   272,   101,
     105,   369,   108,   381,   377,   370,   361,   378,   260,   260,
     260,   260,   210,   527,   260,   260,   260,   260,   260,   260,
     260,   260,   106,   372,    63,   371,   449,   450,   451,    87,
     315,   368,   111,    88,   123,   245,   260,   349,   350,   105,
     246,   387,    48,    48,    49,   388,    48,    48,    42,   386,
     123,   448,   255,   256,   393,   116,   245,   479,   123,   351,
     352,   389,    49,   197,   223,   481,    84,   244,    82,   482,
     323,   324,   468,   471,   425,   426,   427,   428,   549,   260,
     430,   431,   432,   433,   434,   435,   436,   437,   496,   384,
     392,   210,   498,   224,   370,   232,   501,   499,   508,   128,
      63,    63,   444,   226,   239,   325,   249,   233,   510,   326,
     492,   327,   328,   254,   223,   126,   488,   399,    26,   399,
     400,   223,   405,   524,   224,   568,    27,   342,   343,   344,
     302,   369,   224,   278,   412,   370,   415,   446,   447,   418,
     472,   280,   413,   312,   313,   474,   361,   580,   216,   438,
     399,   117,   118,   486,   216,   315,   345,   346,   223,   268,
     126,   216,   593,   276,   126,   315,   281,   216,   361,   539,
     287,   502,   596,    89,   361,   362,   372,   216,    68,   361,
     445,   550,   505,   363,   555,    82,   557,    65,    48,   361,
     399,   290,   507,   511,    26,    26,   282,   241,    49,   393,
     285,   399,    27,    27,   512,   224,    70,    28,    28,   263,
     233,   407,   408,   288,   467,   537,   275,   353,   354,   289,
     223,   456,   457,   458,   459,   297,   399,   114,   531,   513,
     572,   298,   574,   399,   569,   399,   514,   399,   516,   127,
     517,   399,   399,   399,   518,   519,   520,   299,   223,   232,
     583,   558,   584,   300,   585,   399,   263,   356,   521,   399,
     127,   399,   522,   355,   523,   399,   216,   358,   526,   529,
     224,   399,   530,   361,   532,   375,   573,   361,   263,   361,
     575,   385,   576,   127,   127,   361,   422,   127,   127,   590,
     303,   399,   361,   263,   594,   595,   452,   453,   357,   454,
     455,    49,   304,   263,   127,   305,   306,   559,   307,   308,
     460,   461,   309,   126,   216,   310,   376,   565,   223,   223,
     223,   223,   223,   223,   223,   223,   223,   223,   223,   223,
     223,   223,   223,   223,   223,   223,   127,   379,   382,   395,
     397,   398,   579,   409,   416,   417,   223,   421,   419,   440,
     564,   439,   232,   485,   493,   589,   497,   552,   554,   506,
     556,   329,   330,   331,   332,   333,   334,   335,   336,   337,
     338,   339,   221,   131,   132,   509,   515,   223,   533,   534,
     540,   535,   542,   545,   544,   223,    82,   564,   560,   567,
     561,   570,   571,   144,   145,   146,   147,   148,   149,   577,
     223,   581,   578,   582,   586,   592,   150,   151,   152,   153,
     462,   464,   525,   463,   261,   223,   465,   154,   466,    56,
     155,   156,   157,   158,   159,   160,   161,   162,   277,   243,
     500,   391,   591,   470,   122,   367,   257,   127,   163,   164,
     165,   166,   566,     0,   167,   168,   587,     0,     0,   491,
     489,     0,     0,   127,     0,     0,     0,     0,   223,     0,
       0,   127,     0,     0,     0,   169,   170,     0,     0,   171,
       0,     0,   172,   173,   174,     0,     0,     0,     0,   176,
       0,   262,   546,   547,     0,   548,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   129,   223,   130,   131,   132,     0,   133,
       0,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,     0,     3,   223,     0,     0,   144,   145,   146,   147,
     148,   149,     4,     0,     0,     0,     0,     0,     0,   150,
     151,   152,   153,     7,     8,     9,    10,    11,    12,    13,
     154,    14,    15,   155,   156,   157,   158,   159,   160,   161,
     162,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,   163,   164,   165,   166,     0,     0,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   169,   170,
       0,     0,   171,     0,     0,   172,   173,   174,     0,     0,
       0,   175,   176,     0,    82,   177,   178,   129,     0,   130,
     131,   132,     0,   133,     0,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,     0,     3,     0,     0,     0,
     144,   145,   146,   147,   148,   149,     4,     0,     0,     0,
       0,     0,     0,   150,   151,   152,   153,     7,     8,     9,
      10,    11,    12,    13,   154,    14,    15,   155,   156,   157,
     158,   159,   160,   161,   162,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,   163,   164,   165,   166,     0,
       0,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   169,   170,     0,     0,   171,     0,     0,   172,
     173,   174,     0,     0,     0,   175,   176,     0,    82,   366,
     178,     1,     0,   221,   131,   132,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,     0,     0,     0,   144,   145,   146,   147,   148,   149,
       4,     0,     0,     0,     0,     0,     0,   150,   151,   152,
     153,     7,     8,     9,    10,    11,    12,    13,   154,    14,
      15,   155,   156,   157,   158,   159,   160,   161,   162,    16,
      17,    18,    19,    20,    21,    22,    23,    24,    25,   163,
     164,   165,   166,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   169,   170,     0,     0,
     171,     0,     0,   172,   173,   174,     0,     0,     0,   175,
     176,     0,     0,   283,   178,   130,   131,   132,     0,   133,
       0,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,     0,     0,     0,     0,     0,   144,   145,   146,   147,
     148,   149,     0,     0,     0,     0,     0,     0,     0,   150,
     151,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,    56,   155,   156,   157,   158,   159,   160,   161,
     162,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   163,   164,   165,   166,     0,     0,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   169,   170,
       0,     0,   171,     0,     0,   172,   173,   174,   221,   131,
     132,   175,   176,     0,    82,     0,   178,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
     145,   146,   147,   148,   149,     0,     0,     0,     0,     0,
       0,     0,   150,   151,   152,   153,     0,     0,     0,     0,
       0,     0,     0,   154,     0,    56,   155,   156,   157,   158,
     159,   160,   161,   162,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   163,   164,   165,   166,     0,     0,
     167,   168,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   169,   170,     0,     0,   171,     0,     0,   172,   173,
     174,   494,   131,   132,     0,   176,     0,   262,     0,   401,
       0,   402,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,   145,   146,   147,   148,   149,     0,     0,
       0,     0,     0,     0,     0,   150,   151,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,    56,   155,
     156,   157,   158,   159,   160,   161,   162,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   163,   164,   165,
     166,     0,     0,   167,   168,     0,     0,     0,     0,   318,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   169,   495,     0,     0,   171,     0,
       0,   172,   173,   174,   221,   131,   132,     0,   176,     0,
       0,     0,   178,   320,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,   145,   146,   147,   148,
     149,     0,     0,     0,     0,     0,     0,     0,   150,   151,
     152,   153,     0,     0,     0,     0,     0,     0,     0,   154,
       0,    56,   155,   156,   157,   158,   159,   160,   161,   162,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     163,   164,   165,   166,     0,     0,   167,   168,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   169,   170,     0,
       0,   171,     0,     0,   172,   173,   174,   221,   131,   132,
       0,   176,     0,     0,     0,   178,   222,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   144,   145,
     146,   147,   148,   149,     0,     0,     0,     0,     0,     0,
       0,   150,   151,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,    56,   155,   156,   157,   158,   159,
     160,   161,   162,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   163,   164,   165,   166,     0,     0,   167,
     168,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     169,   170,     0,     0,   171,     0,     0,   172,   173,   174,
     221,   131,   132,     0,   176,     0,     0,     0,   178,   478,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,   145,   146,   147,   148,   149,     0,     0,     0,
       0,     0,     0,     0,   150,   151,   152,   153,     0,     0,
       0,     0,     0,     0,     0,   154,     0,    56,   155,   156,
     157,   158,   159,   160,   161,   162,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   163,   164,   165,   166,
       0,     0,   167,   168,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     1,     0,   227,     0,     0,     0,
       0,     0,     0,   169,   170,     0,     0,   171,     0,     0,
     172,   173,   174,     3,   228,   229,   230,   176,     0,     0,
       0,   178,   538,     4,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     7,     8,     9,    10,    11,    12,
      13,     0,    14,    15,     0,     0,     0,     0,     0,     0,
       0,     0,    16,    17,    18,    19,    20,    21,    22,    23,
      24,    25,     0,     0,     0,     0,     0,     1,     0,   227,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,   228,   229,   230,
      26,     0,     0,     0,     0,     0,     4,     0,    27,     0,
       0,     0,     0,    28,     0,     0,   231,     7,     8,     9,
      10,    11,    12,    13,     0,    14,    15,     0,     0,     0,
       0,     0,     0,     0,     0,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,     0,     0,     0,     0,
       1,     0,   227,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
     228,   229,   230,    26,     0,     0,     0,     0,     0,     4,
       0,    27,     0,     0,     0,     0,    28,     0,     0,   383,
       7,     8,     9,    10,    11,    12,    13,     0,    14,    15,
       0,     0,     0,     0,     0,     0,     0,     0,    16,    17,
      18,    19,    20,    21,    22,    23,    24,    25,     0,     0,
       0,     0,     0,     1,     0,   227,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     3,   228,   229,   230,    26,     0,     0,     0,
       0,     0,     4,     0,    27,     0,     0,     0,     0,    28,
       0,     0,   490,     7,     8,     9,    10,    11,    12,    13,
       0,    14,    15,     0,     0,     0,     0,     0,     0,     0,
       0,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,     0,     0,     0,     0,     0,     0,     0,     1,
       0,     2,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     3,    26,
       0,     0,     0,     0,     0,     0,     0,    27,     4,     5,
       6,     0,    28,     0,     0,   543,     0,     0,     0,     7,
       8,     9,    10,    11,    12,    13,     0,    14,    15,     0,
       0,     0,     0,     0,     0,     0,     0,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,     0,     0,     0,
       0,     0,     0,     0,     0,     1,     0,     2,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     3,    26,     0,     0,     0,     0,
       0,     0,     0,    27,     4,     5,     6,     0,    28,     0,
       0,  -283,     0,     0,     0,     7,     8,     9,    10,    11,
      12,    13,     0,    14,    15,     0,     0,     0,     0,     0,
       0,     0,     0,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,     0,     0,     0,     0,     0,     0,     0,
       0,     1,     0,     2,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,    26,     0,     0,     0,     0,     0,     0,     0,    27,
       4,     5,     6,     0,    28,     0,     0,   253,     0,     0,
       0,     7,     8,     9,    10,    11,    12,    13,     0,    14,
      15,     0,     0,     0,     0,     0,     0,     0,     0,    16,
      17,    18,    19,    20,    21,    22,    23,    24,    25,     0,
       0,     0,     0,     0,     0,     0,     0,     1,     0,     2,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,    26,     0,     0,
       0,     0,     0,     0,     0,    27,     4,     5,     6,     0,
      28,     0,     0,  -284,     0,     0,     0,     7,     8,     9,
      10,    11,    12,    13,     0,    14,    15,     0,     0,     0,
       0,     0,     0,     0,     0,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     221,   131,   132,    26,     0,     0,     0,     0,     0,     0,
       0,    27,     0,     0,     0,     0,    28,     3,     0,   396,
       0,   144,   145,   146,   147,   148,   149,     4,     0,     0,
       0,     0,     0,     0,   150,   151,   152,   153,     0,     0,
       9,    10,    11,    12,     0,   154,    14,   314,   155,   156,
     157,   158,   159,   160,   161,   162,    16,    17,    18,    19,
      20,    21,    22,    23,    24,    25,   163,   164,   165,   166,
       0,     0,   167,   168,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   169,   170,     0,     0,   171,     0,     0,
     172,   173,   174,   221,   131,   132,     0,   176,     0,     0,
       0,   178,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,   145,   146,   147,   148,   149,
       0,     0,     0,     0,     0,     0,     0,   150,   151,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
      56,   155,   156,   157,   158,   159,   160,   161,   162,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   163,
     164,   165,   166,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   169,   170,     0,     0,
     171,     0,     0,   172,   173,   174,   221,   131,   132,     0,
     176,   258,     0,     0,   178,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,   145,   146,
     147,   148,   149,     0,     0,     0,     0,     0,     0,     0,
     150,   151,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,    56,   155,   156,   157,   158,   159,   160,
     161,   162,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   163,   164,   165,   166,     0,     0,   167,   168,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   169,
     170,     0,     0,   171,     0,     0,   172,   173,   174,   221,
     131,   132,     0,   176,     0,   262,     0,   178,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,   145,   146,   147,   148,   149,     0,     0,     0,     0,
       0,     0,     0,   150,   151,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,    56,   155,   156,   157,
     158,   159,   160,   161,   162,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   163,   164,   165,   166,     0,
       0,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   169,   170,     0,     0,   171,     0,     0,   172,
     173,   174,   221,   131,   132,     0,   176,   265,     0,     0,
     178,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,   145,   146,   147,   148,   149,     0,
       0,     0,     0,     0,     0,     0,   150,   151,   152,   153,
       0,     0,     0,     0,     0,     0,     0,   154,     0,    56,
     155,   156,   157,   158,   159,   160,   161,   162,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   163,   164,
     165,   166,     0,     0,   167,   168,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   169,   170,     0,     0,   171,
       0,     0,   172,   173,   174,   221,   131,   132,   291,   176,
       0,     0,     0,   178,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,   145,   146,   147,
     148,   149,     0,     0,     0,     0,     0,     0,     0,   150,
     151,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,    56,   155,   156,   157,   158,   159,   160,   161,
     162,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   163,   164,   165,   166,     0,     0,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   169,   170,
       0,     0,   171,     0,     0,   172,   173,   174,   221,   131,
     132,     0,   176,   380,     0,     0,   178,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
     145,   146,   147,   148,   149,     0,     0,     0,     0,     0,
       0,     0,   150,   151,   152,   153,     0,     0,     0,     0,
       0,     0,     0,   154,     0,    56,   155,   156,   157,   158,
     159,   160,   161,   162,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   163,   164,   165,   166,     0,     0,
     167,   168,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   169,   170,     0,     0,   171,     0,     0,   172,   173,
     174,   221,   131,   132,     0,   176,   443,     0,     0,   178,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,   145,   146,   147,   148,   149,     0,     0,
       0,     0,     0,     0,     0,   150,   151,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,    56,   155,
     156,   157,   158,   159,   160,   161,   162,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   163,   164,   165,
     166,     0,     0,   167,   168,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   169,   170,     0,     0,   171,     0,
       0,   172,   173,   174,   221,   131,   132,     0,   176,   473,
       0,     0,   178,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,   145,   146,   147,   148,
     149,     0,     0,     0,     0,     0,     0,     0,   150,   151,
     152,   153,     0,     0,     0,     0,     0,     0,     0,   154,
       0,    56,   155,   156,   157,   158,   159,   160,   161,   162,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     163,   164,   165,   166,     0,     0,   167,   168,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   169,   170,     0,
       0,   171,     0,     0,   172,   173,   174,   221,   131,   132,
     175,   176,     0,     0,     0,   178,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   144,   145,
     146,   147,   148,   149,     0,     0,     0,     0,     0,     0,
       0,   150,   151,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,    56,   155,   156,   157,   158,   159,
     160,   161,   162,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   163,   164,   165,   166,     0,     0,   167,
     168,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     169,   170,     0,     0,   171,     0,     0,   172,   173,   174,
     221,   131,   132,     0,   176,   551,     0,     0,   178,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,   145,   146,   147,   148,   149,     0,     0,     0,
       0,     0,     0,     0,   150,   151,   152,   153,     0,     0,
       0,     0,     0,     0,     0,   154,     0,    56,   155,   156,
     157,   158,   159,   160,   161,   162,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   163,   164,   165,   166,
       0,     0,   167,   168,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   169,   170,     0,     0,   171,     0,     0,
     172,   173,   174,   221,   131,   132,     0,   176,   553,     0,
       0,   178,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,   145,   146,   147,   148,   149,
       0,     0,     0,     0,     0,     0,     0,   150,   151,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
      56,   155,   156,   157,   158,   159,   160,   161,   162,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   163,
     164,   165,   166,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   169,   170,     0,     0,
     171,     0,     0,   172,   173,   174,   221,   131,   132,     0,
     176,   588,     0,     0,   178,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,   145,   146,
     147,   148,   149,     0,     0,     0,     0,     0,     0,     0,
     150,   151,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,    56,   155,   156,   157,   158,   159,   160,
     161,   162,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   163,   164,   165,   166,     0,     0,   167,   168,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   169,
     170,     0,     0,   171,     0,     0,   172,   173,   174,   221,
     131,   132,     0,   176,     0,     0,     0,   178,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,   145,   146,   147,   148,   149,     0,     0,     0,     0,
       0,     0,     0,   150,   151,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,    56,   155,   156,   157,
     158,   159,   160,   161,   162,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   163,   164,   165,   166,     0,
       0,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   169,   170,     0,     0,   171,     0,     0,   172,
     173,   174,   221,   131,   132,     0,   176,     0,     0,     0,
     295,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,   145,   146,   147,   148,   149,     0,
       0,     0,     0,     0,     0,     0,   150,   151,   152,   153,
       0,     0,     0,     0,     0,     0,     0,   154,     0,    56,
     155,   156,   157,   158,   159,   160,   161,   162,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   163,   164,
     165,   166,     0,     0,   167,   168,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   169,   170,     0,     0,   171,
       0,     0,   172,   173,   174,   221,   131,   132,     0,   301,
       0,     0,     0,   178,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,   145,   146,   147,
     148,   149,     0,     0,     0,     0,     0,     0,     0,   150,
     151,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,    56,   155,   156,   157,   158,   159,   160,   161,
     162,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   163,   164,   165,   166,     0,     0,   167,   168,     0,
       0,     1,     0,    78,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   169,   170,
       3,     0,   171,     0,     0,   172,   173,   174,     0,     0,
       4,    63,   311,     0,     0,     0,   178,     0,     0,     0,
       0,     7,     8,     9,    10,    11,    12,    13,     3,    14,
      15,     0,     0,     0,     0,     0,     0,     0,     4,    16,
      17,    18,    19,    20,    21,    22,    23,    24,    25,     7,
       8,     9,    10,    11,    12,    13,     0,    14,    74,     0,
       0,   119,     0,     0,     0,     0,     0,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,     0,     0,     0,
       0,     0,     0,     1,     0,    78,     0,     0,  -122,  -122,
     120,     0,    82,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     3,     0,     0,    26,     0,     0,     0,     0,
       0,     0,     4,    27,     0,     0,     0,     0,   369,   475,
       0,     0,   370,     7,     8,     9,    10,    11,    12,    13,
       0,    14,    15,     0,     0,     0,    90,     1,     0,     2,
       0,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,     0,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     4,     5,     6,     0,
       0,     0,     0,     0,     0,     0,     0,     7,     8,     9,
      10,    11,    12,    13,     0,    14,    15,     0,     0,     0,
       0,     0,     0,     0,    82,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,     0,     1,     0,     2,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,    26,     0,     0,     4,     5,     6,     0,
       0,    27,     0,     0,     0,     0,    28,     7,     8,     9,
      10,    11,    12,    13,     0,    14,    15,     0,     0,     0,
       0,     0,     0,     0,     0,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,     0,     0,     0,   214,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,    26,     0,     0,     4,    62,     0,     0,
       0,    27,     0,     0,     0,     0,    28,     7,     8,     9,
      10,    11,    12,    13,  -143,    14,    74,     0,     0,     0,
       0,     0,     0,     0,  -143,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,  -143,  -143,  -143,  -143,  -143,
    -143,  -143,     3,  -143,  -143,     0,     0,     0,     0,     0,
       0,     0,     4,  -143,  -143,  -143,  -143,  -143,  -143,  -143,
    -143,  -143,  -143,     7,     8,     9,    10,    11,    12,    13,
       0,    14,    74,     0,     0,     0,     0,   215,     0,     0,
       0,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,  -143,     0,     0,     0,     0,     0,     0,     0,  -143,
    -143,     0,     0,  -143,  -143,     0,     0,     0,     0,     0,
    -143,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  -143,  -143,  -143,  -143,    27,     3,  -143,
    -143,     0,   392,   475,     0,     0,   370,     0,     4,  -143,
    -143,  -143,  -143,  -143,  -143,  -143,  -143,  -143,  -143,     0,
       0,     9,    10,    11,    12,     0,     0,    14,    74,     0,
       0,     0,     0,     0,     0,     0,     0,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,     0,     0,     0,
       0,     0,     0,     3,     0,  -143,     0,     0,     0,     0,
    -143,  -143,     0,     4,  -143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     9,    10,    11,    12,
       3,     0,    14,    74,     0,     0,     0,     0,     0,     0,
       4,   269,    16,    17,    18,    19,    20,    21,    22,    23,
      24,    25,     0,     9,    10,    11,    12,     0,     3,    14,
      74,     0,     0,     0,     0,     0,     0,     0,     4,    16,
      17,    18,    19,    20,    21,    22,    23,    24,    25,     7,
       8,     9,    10,    11,    12,    13,     0,    14,    74,     0,
       0,     0,     0,     0,     0,     0,   410,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,     0,     0,     0,
       0,     3,     0,     0,     0,     0,     0,     0,     0,     0,
     293,     4,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     7,     8,     9,    10,    11,    12,    13,     0,
      14,    74,     0,     0,     0,     0,     0,     0,     0,   469,
      16,    17,    18,    19,    20,    21,    22,    23,    24,    25,
       0,     0,     0,     0,     3,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     4,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     7,     8,     9,    10,    11,
      12,    13,     0,    14,    74,     0,     0,     0,     0,     0,
       0,     0,   487,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,   483,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     7,     8,
       9,    10,    11,    12,    13,   536,    14,    74,     0,     0,
       0,     0,     0,     0,     0,     0,    16,    17,    18,    19,
      20,    21,    22,    23,    24,    25,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     4,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     7,     8,     9,
      10,    11,    12,    13,     3,    14,    74,     0,     0,     0,
       0,     0,     0,     0,     4,    16,    17,    18,    19,    20,
      21,    22,    23,    24,    25,     0,     0,     9,    10,    11,
      12,     3,     0,    14,    74,     0,     0,     0,     0,     0,
       0,     4,     0,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,     0,     0,     0,    11,    12,     0,     0,
      14,    74,     0,     0,     0,     0,     0,     0,     0,     0,
      16,    17,    18,    19,    20,    21,    22,    23,    24,    25
};

static const yytype_int16 yycheck[] =
{
       0,    88,    95,    94,    38,   136,     6,    32,    33,   124,
       3,    87,    37,    38,   113,   138,   376,    26,   281,   145,
     119,   120,   234,   144,    27,     3,    79,    28,     3,     3,
      31,    40,   262,     3,     3,    35,     3,     3,    38,    73,
       3,    41,     3,     5,    60,     3,   216,   100,    73,     3,
      81,   138,    86,    43,    44,   176,   182,    82,   112,     3,
      60,    86,    87,   109,    67,   119,     3,    21,    22,    23,
     123,   124,     3,    73,   127,   128,    50,   247,    95,   110,
      50,   372,    82,    84,     3,     3,    86,   120,   122,    38,
     106,   144,    50,    55,    94,    95,    50,   122,   108,   105,
       3,   109,   393,   120,   110,   105,   106,   107,   114,   119,
     110,   111,    81,    50,    81,   105,   117,   109,   110,   112,
      81,   244,   122,   176,    73,   126,     0,   226,    97,    32,
      97,    97,     0,    82,     3,   110,    97,    86,   112,   105,
     118,   119,   112,   234,   110,    94,   115,    50,   279,   272,
     413,   414,   109,   119,   115,   118,   287,   244,   108,    92,
      93,    81,   277,   262,   108,   199,    97,    41,   118,   529,
     112,   115,   293,   122,   105,   109,   108,   202,   109,   110,
     301,   109,     3,   115,   118,   272,    60,   143,   119,   109,
     118,   110,    60,   226,   108,   114,   108,   111,   297,   298,
     299,   300,   202,   115,   303,   304,   305,   306,   307,   308,
     309,   310,   112,   216,     3,   216,   342,   343,   344,   110,
     176,   110,   112,   114,   277,   108,   325,    79,    80,   118,
     113,   108,   106,   107,   234,   112,   110,   111,   106,   239,
     293,   340,   110,   111,   247,   111,   108,   370,   301,   101,
     102,   113,   252,   202,    88,   110,   281,    81,   112,   114,
      75,    76,   361,   117,   297,   298,   299,   300,   498,   368,
     303,   304,   305,   306,   307,   308,   309,   310,   401,   491,
     110,   281,   108,   370,   114,   234,   409,   113,   419,   112,
       3,     3,   325,   110,   387,   110,   109,   388,   424,   114,
     399,   116,   117,   113,   138,    79,   382,   108,    97,   108,
     111,   145,   111,   439,   401,   545,   105,   105,   106,   107,
     154,   110,   409,   109,   280,   114,   282,   327,   328,   285,
     364,   110,   281,   167,   168,   368,   108,   567,   363,   111,
     108,   108,   109,   111,   369,   301,   103,   104,   182,   123,
     124,   376,   582,   127,   128,   311,   110,   382,   108,   482,
     119,   111,   592,   372,   108,   109,   369,   392,   369,   108,
     326,   502,   111,   110,   505,   112,   507,    27,   252,   108,
     108,     3,   111,   111,    97,    97,   110,   387,   388,   392,
     110,   108,   105,   105,   111,   482,   109,   110,   110,   498,
     491,   108,   109,   109,   360,   481,   407,    77,    78,   109,
     244,   349,   350,   351,   352,   110,   108,    67,   471,   111,
     551,   110,   553,   108,   547,   108,   111,   108,   111,    79,
     111,   108,   108,   108,   111,   111,   111,   110,   272,   388,
     571,   528,   573,   110,   575,   108,   545,    99,   111,   108,
     100,   108,   111,    97,   111,   108,   481,    94,   111,   108,
     547,   108,   111,   108,   111,   111,   111,   108,   567,   108,
     111,   119,   111,   123,   124,   108,   109,   127,   128,   578,
     110,   108,   108,   582,   111,   111,   345,   346,    98,   347,
     348,   491,   110,   592,   144,   110,   110,   531,   110,   110,
     353,   354,   110,   277,   529,   110,   108,   541,   342,   343,
     344,   345,   346,   347,   348,   349,   350,   351,   352,   353,
     354,   355,   356,   357,   358,   359,   176,   115,   110,   109,
     113,   109,   566,   119,   109,    10,   370,   109,   119,     3,
     540,   111,   491,     3,   109,   578,     3,   503,   504,   110,
     506,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,     3,     4,     5,   111,   111,   401,   111,   111,
     119,   115,   111,    81,   115,   409,   112,   577,   111,    81,
     115,     3,     8,    24,    25,    26,    27,    28,    29,   108,
     424,   115,   110,    81,   109,    81,    37,    38,    39,    40,
     355,   357,   441,   356,   117,   439,   358,    48,   359,    50,
      51,    52,    53,    54,    55,    56,    57,    58,   128,    96,
     407,   245,   578,   363,    73,   202,   111,   277,    69,    70,
      71,    72,   542,    -1,    75,    76,   577,    -1,    -1,   388,
     387,    -1,    -1,   293,    -1,    -1,    -1,    -1,   482,    -1,
      -1,   301,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,    -1,    -1,    -1,    -1,   110,
      -1,   112,   113,   114,    -1,   116,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     1,   528,     3,     4,     5,    -1,     7,
      -1,     9,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    -1,    20,   547,    -1,    -1,    24,    25,    26,    27,
      28,    29,    30,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    -1,    -1,    75,    76,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,
      -1,    -1,   100,    -1,    -1,   103,   104,   105,    -1,    -1,
      -1,   109,   110,    -1,   112,   113,   114,     1,    -1,     3,
       4,     5,    -1,     7,    -1,     9,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    -1,    20,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    -1,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,    -1,    -1,    -1,   109,   110,    -1,   112,   113,
     114,     1,    -1,     3,     4,     5,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,
     100,    -1,    -1,   103,   104,   105,    -1,    -1,    -1,   109,
     110,    -1,    -1,     1,   114,     3,     4,     5,    -1,     7,
      -1,     9,    10,    11,    12,    13,    14,    15,    16,    17,
      18,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      48,    -1,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    69,    70,    71,    72,    -1,    -1,    75,    76,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,
      -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,     4,
       5,   109,   110,    -1,   112,    -1,   114,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    -1,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,    -1,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,
     105,     3,     4,     5,    -1,   110,    -1,   112,    -1,   114,
      -1,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,
      72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,
      -1,   103,   104,   105,     3,     4,     5,    -1,   110,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      -1,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      69,    70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,     3,     4,     5,
      -1,   110,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    -1,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
       3,     4,     5,    -1,   110,    -1,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    -1,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,
      -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,
      -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,
     103,   104,   105,    20,    21,    22,    23,   110,    -1,    -1,
      -1,   114,   115,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,    46,
      47,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    21,    22,    23,
      97,    -1,    -1,    -1,    -1,    -1,    30,    -1,   105,    -1,
      -1,    -1,    -1,   110,    -1,    -1,   113,    41,    42,    43,
      44,    45,    46,    47,    -1,    49,    50,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    -1,    -1,    -1,    -1,    -1,
       1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      21,    22,    23,    97,    -1,    -1,    -1,    -1,    -1,    30,
      -1,   105,    -1,    -1,    -1,    -1,   110,    -1,    -1,   113,
      41,    42,    43,    44,    45,    46,    47,    -1,    49,    50,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    -1,    -1,
      -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    21,    22,    23,    97,    -1,    -1,    -1,
      -1,    -1,    30,    -1,   105,    -1,    -1,    -1,    -1,   110,
      -1,    -1,   113,    41,    42,    43,    44,    45,    46,    47,
      -1,    49,    50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,
      -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    97,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,    30,    31,
      32,    -1,   110,    -1,    -1,   113,    -1,    -1,    -1,    41,
      42,    43,    44,    45,    46,    47,    -1,    49,    50,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    97,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   105,    30,    31,    32,    -1,   110,    -1,
      -1,   113,    -1,    -1,    -1,    41,    42,    43,    44,    45,
      46,    47,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,
      30,    31,    32,    -1,   110,    -1,    -1,   113,    -1,    -1,
      -1,    41,    42,    43,    44,    45,    46,    47,    -1,    49,
      50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    97,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   105,    30,    31,    32,    -1,
     110,    -1,    -1,   113,    -1,    -1,    -1,    41,    42,    43,
      44,    45,    46,    47,    -1,    49,    50,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       3,     4,     5,    97,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   105,    -1,    -1,    -1,    -1,   110,    20,    -1,   113,
      -1,    24,    25,    26,    27,    28,    29,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      43,    44,    45,    46,    -1,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,
     103,   104,   105,     3,     4,     5,    -1,   110,    -1,    -1,
      -1,   114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,
      70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,
     100,    -1,    -1,   103,   104,   105,     3,     4,     5,    -1,
     110,   111,    -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,
      27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    -1,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,
       4,     5,    -1,   110,    -1,   112,    -1,   114,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,     3,     4,     5,    -1,   110,   111,    -1,    -1,
     114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,
      71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,     3,     4,     5,   109,   110,
      -1,    -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      48,    -1,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    69,    70,    71,    72,    -1,    -1,    75,    76,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,
      -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,     4,
       5,    -1,   110,   111,    -1,    -1,   114,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    -1,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,    -1,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,
     105,     3,     4,     5,    -1,   110,   111,    -1,    -1,   114,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,
      72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,
      -1,   103,   104,   105,     3,     4,     5,    -1,   110,   111,
      -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      -1,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      69,    70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,     3,     4,     5,
     109,   110,    -1,    -1,    -1,   114,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    -1,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
       3,     4,     5,    -1,   110,   111,    -1,    -1,   114,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    -1,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,
      -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,
     103,   104,   105,     3,     4,     5,    -1,   110,   111,    -1,
      -1,   114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,
      70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,
     100,    -1,    -1,   103,   104,   105,     3,     4,     5,    -1,
     110,   111,    -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,
      27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    -1,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,
       4,     5,    -1,   110,    -1,    -1,    -1,   114,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,     3,     4,     5,    -1,   110,    -1,    -1,    -1,
     114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,
      71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,     3,     4,     5,    -1,   110,
      -1,    -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      48,    -1,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    69,    70,    71,    72,    -1,    -1,    75,    76,    -1,
      -1,     1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,
      20,    -1,   100,    -1,    -1,   103,   104,   105,    -1,    -1,
      30,     3,   110,    -1,    -1,    -1,   114,    -1,    -1,    -1,
      -1,    41,    42,    43,    44,    45,    46,    47,    20,    49,
      50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    41,
      42,    43,    44,    45,    46,    47,    -1,    49,    50,    -1,
      -1,    81,    -1,    -1,    -1,    -1,    -1,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    -1,    -1,    -1,
      -1,    -1,    -1,     1,    -1,     3,    -1,    -1,   108,   109,
     110,    -1,   112,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    97,    -1,    -1,    -1,    -1,
      -1,    -1,    30,   105,    -1,    -1,    -1,    -1,   110,   111,
      -1,    -1,   114,    41,    42,    43,    44,    45,    46,    47,
      -1,    49,    50,    -1,    -1,    -1,     0,     1,    -1,     3,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    32,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,    43,
      44,    45,    46,    47,    -1,    49,    50,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   112,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    -1,    -1,     1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    97,    -1,    -1,    30,    31,    32,    -1,
      -1,   105,    -1,    -1,    -1,    -1,   110,    41,    42,    43,
      44,    45,    46,    47,    -1,    49,    50,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    -1,    -1,    -1,    -1,     3,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    97,    -1,    -1,    30,     3,    -1,    -1,
      -1,   105,    -1,    -1,    -1,    -1,   110,    41,    42,    43,
      44,    45,    46,    47,    20,    49,    50,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    41,    42,    43,    44,    45,
      46,    47,    20,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    41,    42,    43,    44,    45,    46,    47,
      -1,    49,    50,    -1,    -1,    -1,    -1,   111,    -1,    -1,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    97,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   105,
      20,    -1,    -1,   109,   110,    -1,    -1,    -1,    -1,    -1,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    44,    45,    46,   105,    20,    49,
      50,    -1,   110,   111,    -1,    -1,   114,    -1,    30,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    -1,
      -1,    43,    44,    45,    46,    -1,    -1,    49,    50,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    -1,   105,    -1,    -1,    -1,    -1,
     110,   111,    -1,    30,   114,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    43,    44,    45,    46,
      20,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,    -1,
      30,   113,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    -1,    43,    44,    45,    46,    -1,    20,    49,
      50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    41,
      42,    43,    44,    45,    46,    47,    -1,    49,    50,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   113,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    -1,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     110,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    41,    42,    43,    44,    45,    46,    47,    -1,
      49,    50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   111,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,
      46,    47,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   111,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,     6,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,
      43,    44,    45,    46,    47,   111,    49,    50,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,    43,
      44,    45,    46,    47,    20,    49,    50,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    -1,    -1,    43,    44,    45,
      46,    20,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    -1,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    -1,    -1,    -1,    45,    46,    -1,    -1,
      49,    50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    20,    30,    31,    32,    41,    42,    43,
      44,    45,    46,    47,    49,    50,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    97,   105,   110,   145,
     146,   147,   150,   151,   157,   158,   164,   167,   168,   169,
     170,   191,   192,   193,   194,   195,   197,   200,   201,   211,
     109,     3,     3,   112,     3,    32,    50,   196,   211,     3,
     112,   211,     3,     3,   169,   167,   170,   171,   168,   109,
     109,   148,   149,   168,    50,   147,   201,   147,     3,   112,
     211,   147,   112,   145,   147,   185,   186,   110,   114,   169,
       0,   192,   109,     3,   112,   119,   112,     3,   165,   166,
      81,   109,     3,   196,   109,   118,   112,   191,   192,   198,
     199,   112,   109,   110,   167,   170,   111,   108,   109,    81,
     110,   185,   186,   151,   159,   160,   161,   167,   112,     1,
       3,     4,     5,     7,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    24,    25,    26,    27,    28,    29,
      37,    38,    39,    40,    48,    51,    52,    53,    54,    55,
      56,    57,    58,    69,    70,    71,    72,    75,    76,    96,
      97,   100,   103,   104,   105,   109,   110,   113,   114,   124,
     125,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,   143,   145,   152,   153,
     181,   182,   183,   184,   185,   187,   188,   189,   190,   196,
     211,   168,   145,   185,     3,   111,   147,   172,   173,   174,
     175,     3,   115,   127,   140,   144,   110,     3,    21,    22,
      23,   113,   145,   200,   202,   203,   204,   205,   206,   204,
     210,   211,   212,   165,    81,   108,   113,   161,   176,   109,
     109,   211,   191,   113,   113,   192,   192,   198,   111,   126,
     141,   149,   112,   141,   179,   111,   126,   185,   161,   113,
     160,   109,   119,   162,   163,   168,   161,   159,   109,   119,
     110,   110,   110,     1,   181,   110,   144,   119,   109,   109,
       3,   109,   143,   110,   176,   114,   129,   110,   110,   110,
     110,   110,   127,   110,   110,   110,   110,   110,   110,   110,
     110,   110,   127,   127,    50,   143,   176,     3,    81,    97,
     115,   154,   155,    75,    76,   110,   114,   116,   117,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
     142,   129,   105,   106,   107,   103,   104,    92,    93,    79,
      80,   101,   102,    77,    78,    97,    99,    98,    94,    95,
     120,   108,   109,   110,   156,   185,   113,   184,   110,   110,
     114,   168,   170,   177,   178,   111,   108,   108,   111,   115,
     111,   126,   110,   113,   203,   119,   211,   108,   112,   113,
     144,   166,   110,   170,   177,   109,   113,   113,   109,   108,
     111,   114,   116,   179,   180,   111,   144,   108,   109,   119,
     113,   181,   143,   145,   187,   143,   109,    10,   143,   119,
     181,   109,   109,   176,   115,   126,   126,   126,   126,   176,
     126,   126,   126,   126,   126,   126,   126,   126,   111,   111,
       3,   108,   115,   111,   126,   143,   211,   211,   141,   129,
     129,   129,   130,   130,   131,   131,   132,   132,   132,   132,
     133,   133,   134,   135,   136,   137,   138,   143,   141,   111,
     173,   117,   185,   111,   126,   111,   172,   177,   115,   144,
     178,   110,   114,     6,   174,     3,   111,   111,   172,   212,
     113,   202,   141,   109,     3,    97,   144,     3,   108,   113,
     163,   144,   111,   187,   187,   111,   110,   111,   181,   111,
     129,   111,   111,   111,   111,   111,   111,   111,   111,   111,
     111,   111,   111,   111,   129,   155,   111,   115,   119,   108,
     111,   151,   111,   111,   111,   115,   111,   172,   115,   144,
     119,   207,   111,   113,   115,    81,   113,   114,   116,   179,
     181,   111,   143,   111,   143,   181,   143,   181,   140,   185,
     111,   115,   208,   209,   211,   185,   207,    81,   179,   144,
       3,     8,   181,   111,   181,   111,   111,   108,   110,   185,
     179,   115,    81,   181,   181,   181,   109,   209,   111,   126,
     141,   143,    81,   179,   111,   111,   179
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   123,   124,   124,   124,   124,   124,   124,   124,   124,
     124,   124,   124,   124,   124,   124,   125,   125,   125,   125,
     125,   125,   125,   125,   125,   125,   125,   125,   125,   125,
     125,   125,   125,   125,   125,   125,   125,   125,   126,   126,
     127,   127,   127,   127,   127,   127,   127,   127,   127,   127,
     128,   128,   128,   128,   128,   128,   129,   129,   130,   130,
     130,   130,   131,   131,   131,   132,   132,   132,   133,   133,
     133,   133,   133,   134,   134,   134,   135,   135,   136,   136,
     137,   137,   138,   138,   139,   139,   140,   140,   141,   141,
     142,   142,   142,   142,   142,   142,   142,   142,   142,   142,
     142,   143,   143,   144,   145,   145,   145,   145,   145,   145,
     145,   146,   146,   146,   147,   147,   147,   147,   147,   147,
     148,   148,   149,   149,   149,   149,   150,   150,   150,   151,
     151,   151,   151,   151,   151,   151,   151,   151,   151,   151,
     151,   151,   151,   151,   152,   152,   152,   153,   153,   154,
     154,   155,   155,   155,   155,   156,   156,   157,   157,   157,
     158,   158,   159,   159,   160,   160,   161,   161,   161,   161,
     162,   162,   162,   163,   163,   163,   164,   164,   164,   165,
     165,   166,   166,   167,   167,   168,   168,   168,   169,   169,
     169,   169,   169,   169,   169,   170,   170,   170,   170,   171,
     171,   172,   172,   173,   173,   174,   174,   174,   175,   175,
     176,   176,   177,   177,   177,   178,   178,   178,   178,   178,
     178,   178,   178,   178,   179,   179,   179,   180,   180,   180,
     180,   180,   180,   181,   181,   181,   181,   181,   181,   181,
     182,   182,   182,   183,   183,   184,   184,   185,   185,   186,
     186,   187,   187,   188,   188,   188,   189,   189,   189,   189,
     189,   189,   190,   190,   190,   190,   190,   191,   191,   192,
     192,   192,   192,   192,   192,   192,   193,   194,   195,   196,
     196,   197,   197,   198,   198,   199,   199,   200,   200,   200,
     200,   201,   201,   201,   201,   201,   202,   202,   203,   203,
     203,   204,   204,   204,   205,   205,   205,   206,   206,   207,
     207,   208,   208,   209,   209,   209,   210,   210,   211,   211,
     212,   212,   197,   197,   193,   193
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
       1,     1,     3,     1,     2,     3,     2,     3,     5,     6,
       2,     2,     4,     5,     1,     2,     1,     2,     1,     2,
       1,     3,     1,     3,     4,     3,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     2,     3,     5,     2,     3,     1,
       3,     1,     2,     1,     1,     2,     3,     5,     4,     2,
       1,     1,     1,     2,     3,     2,     2,     1,     2,     1,
       1,     3,     0,     1,     2,     3,     5,     4,     2,     1,
       3,     1,     3,     1,     1,     2,     1,     2,     1,     3,
       4,     3,     4,     4,     3,     1,     2,     2,     3,     1,
       2,     1,     3,     1,     3,     2,     2,     1,     1,     3,
       1,     2,     1,     1,     2,     3,     2,     3,     3,     4,
       2,     3,     3,     4,     1,     3,     4,     1,     3,     4,
       6,     5,     7,     1,     1,     1,     1,     1,     1,     2,
       3,     4,     3,     1,     2,     1,     1,     2,     3,     1,
       2,     1,     2,     5,     7,     5,     5,     7,     6,     7,
       6,     7,     3,     2,     2,     2,     3,     1,     2,     1,
       1,     2,     1,     1,     1,     1,     3,     4,     5,     1,
       3,     5,     4,     0,     1,     1,     2,     4,     3,     3,
       2,     5,     4,     7,     6,     2,     1,     2,     2,     1,
       1,     1,     1,     1,     1,     1,     1,     6,     5,     0,
       2,     1,     3,     4,     4,     3,     1,     3,     1,     1,
       2,     1,     5,     4,     3,     4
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
#line 169 "src/parser.y"
                                                                     {    /* ADD - for std::cout << etc */
        (yyval.string_value) = strdup("qualified_function_call");
    }
#line 2892 "src/parser.tab.c"
    break;

  case 25: /* postfix_expression: qualified_name LEFT_PAREN RIGHT_PAREN  */
#line 172 "src/parser.y"
                                            {                             /* ADD */
        (yyval.string_value) = strdup("qualified_function_call");
    }
#line 2900 "src/parser.tab.c"
    break;

  case 26: /* postfix_expression: KEYWORD_MALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 175 "src/parser.y"
                                                                     {    /* ADD */
        (yyval.string_value) = strdup("malloc_call");
    }
#line 2908 "src/parser.tab.c"
    break;

  case 27: /* postfix_expression: KEYWORD_CALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 178 "src/parser.y"
                                                                     {    /* ADD */
        (yyval.string_value) = strdup("calloc_call");
    }
#line 2916 "src/parser.tab.c"
    break;

  case 28: /* postfix_expression: KEYWORD_REALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 181 "src/parser.y"
                                                                      {   /* ADD */
        (yyval.string_value) = strdup("realloc_call");
    }
#line 2924 "src/parser.tab.c"
    break;

  case 29: /* postfix_expression: KEYWORD_FREE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 184 "src/parser.y"
                                                                   {      /* ADD */
        (yyval.string_value) = strdup("free_call");
    }
#line 2932 "src/parser.tab.c"
    break;

  case 30: /* postfix_expression: IO_PRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 187 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("printf_call");
    }
#line 2940 "src/parser.tab.c"
    break;

  case 31: /* postfix_expression: IO_SCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 190 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("scanf_call");
    }
#line 2948 "src/parser.tab.c"
    break;

  case 32: /* postfix_expression: IO_FPRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 193 "src/parser.y"
                                                                 {        /* ADD */
        (yyval.string_value) = strdup("fprintf_call");
    }
#line 2956 "src/parser.tab.c"
    break;

  case 33: /* postfix_expression: IO_FSCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 196 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fscanf_call");
    }
#line 2964 "src/parser.tab.c"
    break;

  case 34: /* postfix_expression: IO_FOPEN LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 199 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("fopen_call");
    }
#line 2972 "src/parser.tab.c"
    break;

  case 35: /* postfix_expression: IO_FCLOSE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 202 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fclose_call");
    }
#line 2980 "src/parser.tab.c"
    break;

  case 36: /* postfix_expression: IO_FREAD LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 205 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("fread_call");
    }
#line 2988 "src/parser.tab.c"
    break;

  case 37: /* postfix_expression: IO_FWRITE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 208 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fwrite_call");
    }
#line 2996 "src/parser.tab.c"
    break;

  case 46: /* unary_expression: KEYWORD_NEW type_name  */
#line 225 "src/parser.y"
                            {
        (yyval.string_value) = strdup("new expression");
    }
#line 3004 "src/parser.tab.c"
    break;

  case 47: /* unary_expression: KEYWORD_NEW LEFT_PAREN type_name RIGHT_PAREN  */
#line 228 "src/parser.y"
                                                   {
        (yyval.string_value) = strdup("new expression");
    }
#line 3012 "src/parser.tab.c"
    break;

  case 48: /* unary_expression: KEYWORD_DELETE cast_expression  */
#line 231 "src/parser.y"
                                     {
        (yyval.string_value) = strdup("delete expression");
    }
#line 3020 "src/parser.tab.c"
    break;

  case 49: /* unary_expression: KEYWORD_DELETE LEFT_BRACKET RIGHT_BRACKET cast_expression  */
#line 234 "src/parser.y"
                                                                {
        (yyval.string_value) = strdup("delete[] expression");
    }
#line 3028 "src/parser.tab.c"
    break;

  case 104: /* declaration: declaration_specifiers SEMICOLON  */
#line 345 "src/parser.y"
                                       { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", (yyvsp[-1].string_value));
    }
#line 3036 "src/parser.tab.c"
    break;

  case 105: /* declaration: declaration_specifiers init_declarator_list SEMICOLON  */
#line 348 "src/parser.y"
                                                            {
        /* Check if this is a typedef declaration */
        if (strstr((yyvsp[-2].string_value), "typedef") != NULL) {
            /* Handle typedef declarations */
            char *base_type = strdup((yyvsp[-2].string_value));
            char *typedef_pos = strstr(base_type, "typedef");
            if (typedef_pos == base_type) {
                memmove(base_type, base_type + 8, strlen(base_type) - 7);
            }
            
            char *var = strtok((yyvsp[-1].string_value), ", "); 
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
            char *var = strtok((yyvsp[-1].string_value), ", "); 
            while (var) {
                int cnt=0;
                while(var[0]=='['){
                    var+=1;
                    ++cnt;
                }
                if(cnt>0){
                    char temp[16]="array";
                    sprintf(temp + strlen(temp), " %d-D ", cnt);
                    char *st=(char *)malloc(strlen(temp)+strlen((yyvsp[-2].string_value))+1);
                    strcpy(st,temp);
                    strcat(st,(yyvsp[-2].string_value));
                    (yyvsp[-2].string_value)=st;
                }
                int count = 0;
                while (var[0] == '*') {
                    count++;
                    var += 1;
                    strcat((yyvsp[-2].string_value), "*");
                }
                if (count == 0) {
                    add_symbol(var, (yyvsp[-2].string_value));  
                }
                var = strtok(NULL, ", ");
            }
        }
    }
#line 3091 "src/parser.tab.c"
    break;

  case 107: /* declaration: CLASS_NAME IDENTIFIER SEMICOLON  */
#line 399 "src/parser.y"
                                      {  /* Add this rule */
        add_symbol((yyvsp[-1].string_value), (yyvsp[-2].string_value));
    }
#line 3099 "src/parser.tab.c"
    break;

  case 108: /* declaration: CLASS_NAME IDENTIFIER LEFT_PAREN RIGHT_PAREN SEMICOLON  */
#line 402 "src/parser.y"
                                                             {  /* Add this rule */
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));
    }
#line 3107 "src/parser.tab.c"
    break;

  case 109: /* declaration: CLASS_NAME IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN SEMICOLON  */
#line 405 "src/parser.y"
                                                                                      {  /* Add this rule */
        add_symbol((yyvsp[-4].string_value), (yyvsp[-5].string_value));
    }
#line 3115 "src/parser.tab.c"
    break;

  case 111: /* constructor_style_declaration: any_identifier IDENTIFIER  */
#line 412 "src/parser.y"
                                {
        /* Handles: MyClass obj; */
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value));
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3125 "src/parser.tab.c"
    break;

  case 112: /* constructor_style_declaration: any_identifier IDENTIFIER LEFT_PAREN RIGHT_PAREN  */
#line 417 "src/parser.y"
                                                       {
        /* Handles: MyClass obj(); */
        add_symbol((yyvsp[-2].string_value), (yyvsp[-3].string_value));
        (yyval.string_value) = (yyvsp[-2].string_value);
    }
#line 3135 "src/parser.tab.c"
    break;

  case 113: /* constructor_style_declaration: any_identifier IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 422 "src/parser.y"
                                                                                {
        /* Handles: MyClass obj(args); */
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));
        (yyval.string_value) = (yyvsp[-3].string_value);
    }
#line 3145 "src/parser.tab.c"
    break;

  case 114: /* declaration_specifiers: storage_class_specifier  */
#line 430 "src/parser.y"
                                  {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3151 "src/parser.tab.c"
    break;

  case 115: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 431 "src/parser.y"
                                                         { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3157 "src/parser.tab.c"
    break;

  case 116: /* declaration_specifiers: type_specifier  */
#line 432 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3163 "src/parser.tab.c"
    break;

  case 117: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 433 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3169 "src/parser.tab.c"
    break;

  case 118: /* declaration_specifiers: type_qualifier  */
#line 434 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3175 "src/parser.tab.c"
    break;

  case 119: /* declaration_specifiers: type_qualifier declaration_specifiers  */
#line 435 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3181 "src/parser.tab.c"
    break;

  case 120: /* init_declarator_list: init_declarator  */
#line 439 "src/parser.y"
                          { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3187 "src/parser.tab.c"
    break;

  case 121: /* init_declarator_list: init_declarator_list COMMA init_declarator  */
#line 440 "src/parser.y"
                                                     {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s, %s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 3196 "src/parser.tab.c"
    break;

  case 122: /* init_declarator: declarator  */
#line 447 "src/parser.y"
                 { (yyval.string_value) = (yyvsp[0].string_value); }
#line 3202 "src/parser.tab.c"
    break;

  case 123: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 448 "src/parser.y"
                                           { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 3208 "src/parser.tab.c"
    break;

  case 124: /* init_declarator: declarator LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 449 "src/parser.y"
                                                                 { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3214 "src/parser.tab.c"
    break;

  case 125: /* init_declarator: declarator LEFT_PAREN RIGHT_PAREN  */
#line 450 "src/parser.y"
                                        { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 3220 "src/parser.tab.c"
    break;

  case 126: /* storage_class_specifier: KEYWORD_TYPEDEF  */
#line 454 "src/parser.y"
                        { (yyval.string_value) = strdup("typedef"); }
#line 3226 "src/parser.tab.c"
    break;

  case 127: /* storage_class_specifier: KEYWORD_EXTERN  */
#line 455 "src/parser.y"
                        { (yyval.string_value) = strdup("extern"); }
#line 3232 "src/parser.tab.c"
    break;

  case 128: /* storage_class_specifier: KEYWORD_STATIC  */
#line 456 "src/parser.y"
                        { (yyval.string_value) = strdup("static"); }
#line 3238 "src/parser.tab.c"
    break;

  case 129: /* type_specifier: TYPE_VOID  */
#line 460 "src/parser.y"
                      { (yyval.string_value) = strdup("void"); }
#line 3244 "src/parser.tab.c"
    break;

  case 130: /* type_specifier: TYPE_AUTO  */
#line 461 "src/parser.y"
                      { (yyval.string_value) = strdup("auto"); }
#line 3250 "src/parser.tab.c"
    break;

  case 131: /* type_specifier: TYPE_BOOL  */
#line 462 "src/parser.y"
                      { (yyval.string_value) = strdup("bool"); }
#line 3256 "src/parser.tab.c"
    break;

  case 132: /* type_specifier: TYPE_CHAR  */
#line 463 "src/parser.y"
                      { (yyval.string_value) = strdup("char"); }
#line 3262 "src/parser.tab.c"
    break;

  case 133: /* type_specifier: TYPE_DOUBLE  */
#line 464 "src/parser.y"
                      { (yyval.string_value) = strdup("double"); }
#line 3268 "src/parser.tab.c"
    break;

  case 134: /* type_specifier: TYPE_FLOAT  */
#line 465 "src/parser.y"
                      { (yyval.string_value) = strdup("float"); }
#line 3274 "src/parser.tab.c"
    break;

  case 135: /* type_specifier: TYPE_INT  */
#line 466 "src/parser.y"
                      { (yyval.string_value) = strdup("int"); }
#line 3280 "src/parser.tab.c"
    break;

  case 136: /* type_specifier: TYPE_LONG  */
#line 467 "src/parser.y"
                      { (yyval.string_value) = strdup("long"); }
#line 3286 "src/parser.tab.c"
    break;

  case 137: /* type_specifier: TYPE_SHORT  */
#line 468 "src/parser.y"
                      { (yyval.string_value) = strdup("short"); }
#line 3292 "src/parser.tab.c"
    break;

  case 138: /* type_specifier: TYPE_UNSIGNED  */
#line 469 "src/parser.y"
                      { (yyval.string_value) = strdup("unsigned"); }
#line 3298 "src/parser.tab.c"
    break;

  case 142: /* type_specifier: TYPEDEF_NAME  */
#line 473 "src/parser.y"
                    {
        /* Resolve typedef to its underlying type */
        const char *underlying = get_typedef_underlying_type((yyvsp[0].string_value));
        if (underlying) {
            (yyval.string_value) = strdup(underlying);
        } else {
            (yyval.string_value) = strdup((yyvsp[0].string_value));  /* Fallback */
        }
    }
#line 3312 "src/parser.tab.c"
    break;

  case 143: /* type_specifier: CLASS_NAME  */
#line 482 "src/parser.y"
                    { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3318 "src/parser.tab.c"
    break;

  case 144: /* lambda_expression: lambda_introducer compound_statement  */
#line 486 "src/parser.y"
                                           {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3326 "src/parser.tab.c"
    break;

  case 145: /* lambda_expression: lambda_introducer parameter_declaration_clause compound_statement  */
#line 489 "src/parser.y"
                                                                        {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3334 "src/parser.tab.c"
    break;

  case 146: /* lambda_expression: lambda_introducer parameter_declaration_clause ARROW_OP type_specifier compound_statement  */
#line 492 "src/parser.y"
                                                                                                {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3342 "src/parser.tab.c"
    break;

  case 147: /* lambda_introducer: LEFT_BRACKET RIGHT_BRACKET  */
#line 498 "src/parser.y"
                                 {
        (yyval.string_value) = strdup("lambda_capture");
    }
#line 3350 "src/parser.tab.c"
    break;

  case 148: /* lambda_introducer: LEFT_BRACKET capture_list RIGHT_BRACKET  */
#line 501 "src/parser.y"
                                              {
        (yyval.string_value) = strdup("lambda_capture");
    }
#line 3358 "src/parser.tab.c"
    break;

  case 149: /* capture_list: capture  */
#line 507 "src/parser.y"
              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3366 "src/parser.tab.c"
    break;

  case 150: /* capture_list: capture_list COMMA capture  */
#line 510 "src/parser.y"
                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);
    }
#line 3374 "src/parser.tab.c"
    break;

  case 151: /* capture: IDENTIFIER  */
#line 516 "src/parser.y"
                 {
        (yyval.string_value) = strdup("capture_by_copy");
    }
#line 3382 "src/parser.tab.c"
    break;

  case 152: /* capture: BITWISE_AND_OP IDENTIFIER  */
#line 519 "src/parser.y"
                                {
        (yyval.string_value) = strdup("capture_by_reference");
    }
#line 3390 "src/parser.tab.c"
    break;

  case 153: /* capture: ASSIGNMENT_OP  */
#line 522 "src/parser.y"
                    {
        (yyval.string_value) = strdup("capture_by_copy_default");
    }
#line 3398 "src/parser.tab.c"
    break;

  case 154: /* capture: BITWISE_AND_OP  */
#line 525 "src/parser.y"
                     {
        (yyval.string_value) = strdup("capture_by_reference_default");
    }
#line 3406 "src/parser.tab.c"
    break;

  case 155: /* parameter_declaration_clause: LEFT_PAREN RIGHT_PAREN  */
#line 531 "src/parser.y"
                             {
        (yyval.string_value) = strdup("empty_params");
    }
#line 3414 "src/parser.tab.c"
    break;

  case 156: /* parameter_declaration_clause: LEFT_PAREN parameter_list RIGHT_PAREN  */
#line 534 "src/parser.y"
                                            {
        (yyval.string_value) = (yyvsp[-1].string_value);
    }
#line 3422 "src/parser.tab.c"
    break;

  case 157: /* struct_or_union_specifier: struct_or_union any_identifier LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 540 "src/parser.y"
                                                                                    {
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));
        if (strcmp((yyvsp[-4].string_value), "struct") == 0) {
            add_class_name((yyvsp[-3].string_value));    /* ADD THIS LINE - structs are also classes in C++ */
        }
        (yyval.string_value) = (yyvsp[-4].string_value);  /* Return the struct/union type */
    }
#line 3434 "src/parser.tab.c"
    break;

  case 158: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 547 "src/parser.y"
                                                                     {
        (yyval.string_value) = (yyvsp[-3].string_value);  /* Anonymous struct/union */
    }
#line 3442 "src/parser.tab.c"
    break;

  case 159: /* struct_or_union_specifier: struct_or_union any_identifier  */
#line 550 "src/parser.y"
                                     {
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value));
        if (strcmp((yyvsp[-1].string_value), "struct") == 0) {
            add_class_name((yyvsp[0].string_value));    /* ADD THIS LINE */
        }
        (yyval.string_value) = (yyvsp[-1].string_value);  /* Return the struct/union type */
    }
#line 3454 "src/parser.tab.c"
    break;

  case 160: /* struct_or_union: KEYWORD_STRUCT  */
#line 560 "src/parser.y"
                     { (yyval.string_value) = strdup("struct"); }
#line 3460 "src/parser.tab.c"
    break;

  case 161: /* struct_or_union: KEYWORD_UNION  */
#line 561 "src/parser.y"
                    { (yyval.string_value) = strdup("union"); }
#line 3466 "src/parser.tab.c"
    break;

  case 176: /* enum_specifier: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 594 "src/parser.y"
                                                                         {
        add_symbol((yyvsp[-3].string_value), "enum");  
    }
#line 3474 "src/parser.tab.c"
    break;

  case 178: /* enum_specifier: KEYWORD_ENUM IDENTIFIER  */
#line 598 "src/parser.y"
                                  {
        add_symbol((yyvsp[0].string_value), "enum");  
        add_class_name((yyvsp[0].string_value));  
    }
#line 3483 "src/parser.tab.c"
    break;

  case 183: /* type_qualifier: KEYWORD_CONST  */
#line 615 "src/parser.y"
                         { (yyval.string_value) = strdup("const"); }
#line 3489 "src/parser.tab.c"
    break;

  case 184: /* type_qualifier: KEYWORD_VOLATILE  */
#line 616 "src/parser.y"
                           { (yyval.string_value) = strdup("volatile"); }
#line 3495 "src/parser.tab.c"
    break;

  case 185: /* declarator: pointer direct_declarator  */
#line 620 "src/parser.y"
                                     {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value))+strlen((yyvsp[0].string_value)) + 2 );sprintf((yyval.string_value), "%s,%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));}
#line 3501 "src/parser.tab.c"
    break;

  case 186: /* declarator: direct_declarator  */
#line 621 "src/parser.y"
                            { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3507 "src/parser.tab.c"
    break;

  case 187: /* declarator: BITWISE_AND_OP direct_declarator  */
#line 622 "src/parser.y"
                                       { /* reference declarator */
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2);
        sprintf((yyval.string_value), "&%s", (yyvsp[0].string_value));
    }
#line 3516 "src/parser.tab.c"
    break;

  case 188: /* direct_declarator: IDENTIFIER  */
#line 629 "src/parser.y"
                     { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3522 "src/parser.tab.c"
    break;

  case 189: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 630 "src/parser.y"
                                            { (yyval.string_value) = (yyvsp[-1].string_value); }
#line 3528 "src/parser.tab.c"
    break;

  case 190: /* direct_declarator: direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 631 "src/parser.y"
                                                                           { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 3540 "src/parser.tab.c"
    break;

  case 191: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 638 "src/parser.y"
                                                       { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 3552 "src/parser.tab.c"
    break;

  case 192: /* direct_declarator: direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 645 "src/parser.y"
                                                                       { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3558 "src/parser.tab.c"
    break;

  case 193: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 646 "src/parser.y"
                                                                   { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3564 "src/parser.tab.c"
    break;

  case 194: /* direct_declarator: direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 647 "src/parser.y"
                                                   { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 3570 "src/parser.tab.c"
    break;

  case 195: /* pointer: MULTIPLY_OP  */
#line 651 "src/parser.y"
                      { (yyval.string_value)="*";}
#line 3576 "src/parser.tab.c"
    break;

  case 196: /* pointer: MULTIPLY_OP type_qualifier_list  */
#line 652 "src/parser.y"
                                          { (yyval.string_value) = "*";}
#line 3582 "src/parser.tab.c"
    break;

  case 197: /* pointer: MULTIPLY_OP pointer  */
#line 653 "src/parser.y"
                              { (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2); sprintf((yyval.string_value), "*%s", (yyvsp[0].string_value));  }
#line 3588 "src/parser.tab.c"
    break;

  case 198: /* pointer: MULTIPLY_OP type_qualifier_list pointer  */
#line 654 "src/parser.y"
                                                  {(yyval.string_value) = "*";}
#line 3594 "src/parser.tab.c"
    break;

  case 276: /* using_declaration: KEYWORD_USING qualified_name SEMICOLON  */
#line 805 "src/parser.y"
                                             {
        char *using_type = (char*)malloc(strlen((yyvsp[-1].string_value)) + 20);
        sprintf(using_type, "using %s", (yyvsp[-1].string_value));
        add_symbol((yyvsp[-1].string_value), using_type);
        (yyval.string_value) = using_type;
    }
#line 3605 "src/parser.tab.c"
    break;

  case 277: /* using_directive: KEYWORD_USING KEYWORD_NAMESPACE qualified_name SEMICOLON  */
#line 814 "src/parser.y"
                                                               {
        char *using_ns = (char*)malloc(strlen((yyvsp[-1].string_value)) + 30);
        sprintf(using_ns, "using namespace %s", (yyvsp[-1].string_value));
        add_symbol((yyvsp[-1].string_value), using_ns);
        (yyval.string_value) = using_ns;
    }
#line 3616 "src/parser.tab.c"
    break;

  case 278: /* type_alias_declaration: KEYWORD_USING IDENTIFIER ASSIGNMENT_OP type_name SEMICOLON  */
#line 823 "src/parser.y"
                                                                 {
        /* Handle: using ll = long long; */
        add_typedef((yyvsp[-3].string_value), (yyvsp[-1].string_value));
        char *alias_type = (char*)malloc(strlen((yyvsp[-3].string_value)) + strlen((yyvsp[-1].string_value)) + 20);
        sprintf(alias_type, "type alias %s = %s", (yyvsp[-3].string_value), (yyvsp[-1].string_value));
        fprintf(output_file, "Type alias: %s -> %s\n", (yyvsp[-3].string_value), (yyvsp[-1].string_value));
        (yyval.string_value) = alias_type;
    }
#line 3629 "src/parser.tab.c"
    break;

  case 279: /* qualified_name: any_identifier  */
#line 834 "src/parser.y"
                     {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3637 "src/parser.tab.c"
    break;

  case 280: /* qualified_name: qualified_name SCOPE any_identifier  */
#line 837 "src/parser.y"
                                          {
        (yyval.string_value) = (char*)malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s::%s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 3646 "src/parser.tab.c"
    break;

  case 281: /* namespace_definition: KEYWORD_NAMESPACE any_identifier LEFT_BRACE namespace_body RIGHT_BRACE  */
#line 844 "src/parser.y"
                                                                             {
        add_symbol((yyvsp[-3].string_value), "namespace");
        (yyval.string_value) = strdup("namespace");
    }
#line 3655 "src/parser.tab.c"
    break;

  case 282: /* namespace_definition: KEYWORD_NAMESPACE LEFT_BRACE namespace_body RIGHT_BRACE  */
#line 848 "src/parser.y"
                                                              {
        (yyval.string_value) = strdup("anonymous_namespace");
    }
#line 3663 "src/parser.tab.c"
    break;

  case 283: /* namespace_body: %empty  */
#line 854 "src/parser.y"
                  {
        (yyval.string_value) = strdup("");
    }
#line 3671 "src/parser.tab.c"
    break;

  case 284: /* namespace_body: namespace_body_list  */
#line 857 "src/parser.y"
                          {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3679 "src/parser.tab.c"
    break;

  case 285: /* namespace_body_list: external_declaration  */
#line 863 "src/parser.y"
                           {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3687 "src/parser.tab.c"
    break;

  case 286: /* namespace_body_list: namespace_body_list external_declaration  */
#line 866 "src/parser.y"
                                               {
        (yyval.string_value) = (yyvsp[-1].string_value);  /* Just pass through for now */
    }
#line 3695 "src/parser.tab.c"
    break;

  case 287: /* function_definition: declaration_specifiers declarator declaration_list compound_statement  */
#line 872 "src/parser.y"
                                                                                {add_symbol((yyvsp[-2].string_value),"function");}
#line 3701 "src/parser.tab.c"
    break;

  case 288: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 873 "src/parser.y"
                                                               {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen("function") + 1);sprintf((yyval.string_value), "%s function", (yyvsp[-2].string_value)); add_symbol((yyvsp[-1].string_value),(yyval.string_value) );}
#line 3707 "src/parser.tab.c"
    break;

  case 289: /* function_definition: declarator declaration_list compound_statement  */
#line 874 "src/parser.y"
                                                         {add_symbol((yyvsp[-2].string_value),"function");}
#line 3713 "src/parser.tab.c"
    break;

  case 290: /* function_definition: declarator compound_statement  */
#line 875 "src/parser.y"
                                        {add_symbol((yyvsp[-1].string_value),"function");}
#line 3719 "src/parser.tab.c"
    break;

  case 291: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 879 "src/parser.y"
                                                                        {
        add_symbol((yyvsp[-3].string_value), "class");
        add_class_name((yyvsp[-3].string_value));    
        (yyval.string_value) = strdup("class");
    }
#line 3729 "src/parser.tab.c"
    break;

  case 292: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE RIGHT_BRACE  */
#line 884 "src/parser.y"
                                                      {
        add_symbol((yyvsp[-2].string_value), "class");
        add_class_name((yyvsp[-2].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3739 "src/parser.tab.c"
    break;

  case 293: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 889 "src/parser.y"
                                                                                              {
        add_symbol((yyvsp[-5].string_value), "class");
        add_class_name((yyvsp[-5].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3749 "src/parser.tab.c"
    break;

  case 294: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE RIGHT_BRACE  */
#line 894 "src/parser.y"
                                                                            {
        add_symbol((yyvsp[-4].string_value), "class");
        add_class_name((yyvsp[-4].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3759 "src/parser.tab.c"
    break;

  case 295: /* class_specifier: KEYWORD_CLASS IDENTIFIER  */
#line 899 "src/parser.y"
                               {
        add_symbol((yyvsp[0].string_value), "class");
        add_class_name((yyvsp[0].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3769 "src/parser.tab.c"
    break;

  case 296: /* class_member_list: class_member  */
#line 907 "src/parser.y"
                   {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3777 "src/parser.tab.c"
    break;

  case 297: /* class_member_list: class_member_list class_member  */
#line 910 "src/parser.y"
                                     {
        (yyval.string_value) = (yyvsp[-1].string_value);  // Just pass through for now
    }
#line 3785 "src/parser.tab.c"
    break;

  case 298: /* class_member: access_specifier COLON  */
#line 916 "src/parser.y"
                             {
        (yyval.string_value) = strdup("access_specifier");
    }
#line 3793 "src/parser.tab.c"
    break;

  case 299: /* class_member: member_declaration  */
#line 919 "src/parser.y"
                         {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level
    }
#line 3801 "src/parser.tab.c"
    break;

  case 300: /* class_member: declaration  */
#line 922 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level  
    }
#line 3809 "src/parser.tab.c"
    break;

  case 301: /* access_specifier: KEYWORD_PUBLIC  */
#line 928 "src/parser.y"
                     {
        (yyval.string_value) = strdup("public");
    }
#line 3817 "src/parser.tab.c"
    break;

  case 302: /* access_specifier: KEYWORD_PRIVATE  */
#line 931 "src/parser.y"
                      {
        (yyval.string_value) = strdup("private");
    }
#line 3825 "src/parser.tab.c"
    break;

  case 303: /* access_specifier: KEYWORD_PROTECTED  */
#line 934 "src/parser.y"
                        {
        (yyval.string_value) = strdup("protected");
    }
#line 3833 "src/parser.tab.c"
    break;

  case 304: /* member_declaration: declaration  */
#line 940 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3841 "src/parser.tab.c"
    break;

  case 305: /* member_declaration: function_definition  */
#line 943 "src/parser.y"
                          {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3849 "src/parser.tab.c"
    break;

  case 306: /* member_declaration: constructor_declaration  */
#line 946 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3857 "src/parser.tab.c"
    break;

  case 307: /* constructor_declaration: IDENTIFIER LEFT_PAREN parameter_type_list RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 952 "src/parser.y"
                                                                                                                {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-5].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-5].string_value));
        add_symbol((yyvsp[-5].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3868 "src/parser.tab.c"
    break;

  case 308: /* constructor_declaration: IDENTIFIER LEFT_PAREN RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 958 "src/parser.y"
                                                                                            {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-4].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-4].string_value));
        add_symbol((yyvsp[-4].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3879 "src/parser.tab.c"
    break;

  case 309: /* constructor_initializer_list_opt: %empty  */
#line 967 "src/parser.y"
                  {
        (yyval.string_value) = strdup("");
    }
#line 3887 "src/parser.tab.c"
    break;

  case 310: /* constructor_initializer_list_opt: COLON constructor_initializer_list  */
#line 970 "src/parser.y"
                                         {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3895 "src/parser.tab.c"
    break;

  case 311: /* constructor_initializer_list: constructor_initializer  */
#line 976 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3903 "src/parser.tab.c"
    break;

  case 312: /* constructor_initializer_list: constructor_initializer_list COMMA constructor_initializer  */
#line 979 "src/parser.y"
                                                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);  // Just pass through for now
    }
#line 3911 "src/parser.tab.c"
    break;

  case 313: /* constructor_initializer: any_identifier LEFT_PAREN expression RIGHT_PAREN  */
#line 985 "src/parser.y"
                                                       {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3919 "src/parser.tab.c"
    break;

  case 314: /* constructor_initializer: any_identifier LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 988 "src/parser.y"
                                                                     {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3927 "src/parser.tab.c"
    break;

  case 315: /* constructor_initializer: any_identifier LEFT_PAREN RIGHT_PAREN  */
#line 991 "src/parser.y"
                                            {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3935 "src/parser.tab.c"
    break;

  case 322: /* namespace_definition: KEYWORD_NAMESPACE IDENTIFIER LEFT_BRACE translation_unit RIGHT_BRACE  */
#line 1022 "src/parser.y"
                                                                           {
        add_symbol((yyvsp[-3].string_value), "namespace");
    }
#line 3943 "src/parser.tab.c"
    break;

  case 324: /* using_declaration: KEYWORD_USING IDENTIFIER SEMICOLON  */
#line 1029 "src/parser.y"
                                         {
        add_symbol((yyvsp[-1].string_value), "using declaration");
    }
#line 3951 "src/parser.tab.c"
    break;

  case 325: /* using_declaration: KEYWORD_USING KEYWORD_NAMESPACE IDENTIFIER SEMICOLON  */
#line 1032 "src/parser.y"
                                                           {
        add_symbol((yyvsp[-1].string_value), "using namespace");
    }
#line 3959 "src/parser.tab.c"
    break;


#line 3963 "src/parser.tab.c"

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

#line 1040 "src/parser.y"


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

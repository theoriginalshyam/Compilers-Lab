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
  YYSYMBOL_function_definition = 193,      /* function_definition  */
  YYSYMBOL_class_specifier = 194,          /* class_specifier  */
  YYSYMBOL_class_member_list = 195,        /* class_member_list  */
  YYSYMBOL_class_member = 196,             /* class_member  */
  YYSYMBOL_access_specifier = 197,         /* access_specifier  */
  YYSYMBOL_member_declaration = 198,       /* member_declaration  */
  YYSYMBOL_constructor_declaration = 199,  /* constructor_declaration  */
  YYSYMBOL_constructor_initializer_list_opt = 200, /* constructor_initializer_list_opt  */
  YYSYMBOL_constructor_initializer_list = 201, /* constructor_initializer_list  */
  YYSYMBOL_constructor_initializer = 202,  /* constructor_initializer  */
  YYSYMBOL_base_class_list = 203,          /* base_class_list  */
  YYSYMBOL_any_identifier = 204,           /* any_identifier  */
  YYSYMBOL_base_class = 205                /* base_class  */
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
#define YYFINAL  77
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   4182

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  123
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  83
/* YYNRULES -- Number of rules.  */
#define YYNRULES  303
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  554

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
       0,   142,   142,   143,   144,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   158,   159,   160,   161,   162,
     163,   164,   165,   166,   169,   172,   175,   178,   181,   184,
     187,   190,   193,   196,   199,   205,   206,   210,   211,   212,
     213,   214,   215,   216,   219,   222,   225,   231,   232,   233,
     234,   235,   236,   240,   241,   245,   246,   247,   248,   252,
     253,   254,   258,   259,   260,   264,   265,   266,   267,   268,
     272,   273,   274,   278,   279,   283,   284,   288,   289,   293,
     294,   298,   299,   303,   304,   308,   309,   313,   314,   315,
     316,   317,   318,   319,   320,   321,   322,   323,   327,   328,
     332,   336,   339,   389,   390,   393,   396,   399,   403,   408,
     413,   421,   422,   423,   424,   425,   426,   430,   431,   438,
     439,   440,   441,   445,   446,   447,   451,   452,   453,   454,
     455,   456,   457,   458,   459,   460,   461,   462,   463,   464,
     473,   477,   480,   483,   489,   492,   498,   501,   507,   510,
     513,   516,   522,   525,   531,   538,   541,   551,   552,   556,
     557,   561,   562,   566,   567,   568,   569,   573,   574,   575,
     579,   580,   581,   585,   588,   589,   596,   597,   601,   602,
     606,   607,   611,   612,   613,   620,   621,   622,   629,   636,
     637,   638,   642,   643,   644,   645,   649,   650,   654,   655,
     659,   660,   664,   665,   666,   670,   671,   675,   676,   680,
     681,   682,   686,   687,   688,   689,   690,   691,   692,   693,
     694,   698,   699,   700,   704,   705,   706,   707,   708,   709,
     713,   714,   715,   716,   717,   718,   719,   723,   724,   725,
     729,   730,   734,   735,   739,   740,   744,   745,   754,   755,
     759,   760,   761,   765,   766,   767,   768,   769,   770,   774,
     775,   776,   777,   778,   782,   783,   787,   788,   789,   793,
     794,   795,   796,   800,   805,   810,   815,   820,   828,   831,
     837,   840,   843,   849,   852,   855,   861,   864,   867,   873,
     879,   888,   891,   897,   900,   906,   909,   912,   918,   919,
     923,   924,   928,   929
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
  "function_definition", "class_specifier", "class_member_list",
  "class_member", "access_specifier", "member_declaration",
  "constructor_declaration", "constructor_initializer_list_opt",
  "constructor_initializer_list", "constructor_initializer",
  "base_class_list", "any_identifier", "base_class", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-333)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-301)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    3593,   -36,  -333,   100,    25,  -333,  -333,  -333,  -333,  -333,
    -333,  -333,  -333,   113,  -333,  -333,  -333,  -333,  -333,  -333,
    -333,  -333,  -333,  -333,    30,    -9,   101,  -333,     1,    15,
    4059,  4059,  -333,    26,  -333,  4059,  3469,   -45,    30,  3523,
    -333,  -333,    17,   140,  -333,   -66,    65,   211,    62,  -333,
     -45,  -333,  -333,    -9,    74,  -333,  -333,   256,  -333,  3367,
    -333,  -333,  -333,  -333,  -333,  -333,  4087,   110,  -333,   596,
    -333,    15,  -333,  3469,  3621,  1245,   -45,  -333,  -333,  -333,
     137,  1537,    78,   211,   158,   -88,  -333,  -333,  1950,  -333,
    -333,  -333,   101,  -333,  2053,  2156,  -333,  3469,  4087,  3731,
    -333,    56,  4087,  4087,   146,    23,  -333,  -333,   168,   174,
     176,   936,   193,  2980,   151,   204,   210,   346,  2259,  3813,
    3083,   259,   317,   320,   321,  -333,  -333,  -333,  -333,  3186,
     325,   326,   327,   329,   331,   332,   333,   335,  -333,  -333,
    -333,  -333,  3289,  3289,  -333,  -333,  -333,  -333,  -333,  -333,
    -333,  1847,  -333,    54,  -333,   166,   592,  2980,  -333,   288,
     294,   310,   -16,   328,   341,   292,   342,   352,   -65,  -333,
    -333,   299,  -333,  -333,    87,  -333,  -333,   710,  -333,  -333,
    -333,  -333,  -333,  -333,   -44,  -333,  -333,  -333,  -333,   192,
     336,   340,  -333,    49,  -333,  -333,  -333,  -333,   337,  2362,
     343,  -333,  -333,  -333,  -333,  -333,  -333,  1610,  -333,   338,
    -333,  -333,    24,   -29,  -333,  -333,   -57,  2980,   211,  -333,
     351,   129,  -333,  -333,  1039,  -333,  -333,  -333,   138,  -333,
    -333,  -333,  -333,  -333,  2980,   301,  -333,   347,  -333,  3786,
    -333,   936,  2980,   824,  2980,   353,   348,   440,  2980,   349,
     936,  -333,  -333,   356,  -333,   303,  4087,    -3,  -333,   120,
    -333,  2980,  2980,  2980,  2980,  1847,  -333,  2980,  2980,  2980,
    2980,  2980,  2980,  2980,  2980,  2980,  -333,  -333,   148,   350,
    -333,  -333,   448,  -333,     0,  -333,  -333,  -333,  2465,  2980,
     467,   468,  -333,  -333,  -333,  -333,  -333,  -333,  -333,  -333,
    -333,  -333,  -333,  2980,  -333,  2980,  2980,  2980,  2980,  2980,
    2980,  2980,  2980,  2980,  2980,  2980,  2980,  2980,  2980,  2980,
    2980,  2980,  2980,  2980,  2980,  -333,  3841,   -28,  -333,  -333,
    -333,  3395,  1348,  -333,    64,  -333,    95,  -333,  4010,   469,
    -333,  -333,  -333,   153,  3894,  -333,  -333,  -333,  -333,    78,
    1683,  -333,  -333,  -333,  -333,  2980,   364,  1142,   474,  -333,
     130,  -333,  -333,    57,  -333,  2980,  -333,  -333,   155,   475,
    2568,  2568,   160,  -333,   369,   161,   936,  -333,  -333,  -333,
     371,  3674,   144,  -333,  2980,   180,   182,   196,   197,   372,
     201,   203,   207,   235,   236,   242,   250,   255,  -333,  2980,
    -333,   115,  -333,  -333,   263,    92,  -333,  -333,  -333,  -333,
    -333,  -333,   288,   288,   294,   294,   310,   310,   310,   310,
     -16,   -16,   328,   341,   292,   342,   352,   -31,  -333,  -333,
     267,  4114,  -333,  -333,   373,   374,  -333,   365,    95,  3947,
    1451,  -333,  -333,  -333,  -333,   367,   376,  -333,  -333,  1756,
    -333,  -333,   381,    55,   375,   410,   471,  -333,  -333,  -333,
     936,  2671,  2774,   936,  2980,   936,  -333,  -333,  -333,  -333,
    -333,  -333,  -333,  -333,  -333,  -333,  -333,  -333,  -333,  -333,
    -333,  -333,  -333,  -333,  -333,  -333,  2980,  4059,  -333,   382,
    -333,  -333,  -333,  -333,   392,  -333,   378,    24,   382,   367,
    -333,   423,  2053,  -333,  1142,   502,  -333,   498,   936,   269,
     936,   271,  -333,   277,  -333,  -333,  -333,  -333,  -333,   399,
    -333,   402,  -333,   382,  2053,  -333,   398,   433,   936,  -333,
     936,  -333,   936,   406,    24,  2877,  -333,  -333,   435,  2053,
    -333,  -333,  -333,  -333,  -333,  -333,   279,  -333,   281,  2053,
    -333,  -333,  -333,  -333
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,     0,   185,     0,     0,   125,   124,   180,   181,   157,
     158,   123,   139,   140,   132,   129,   128,   134,   133,   131,
     130,   126,   135,   127,     0,   192,     0,   267,     0,     0,
     111,   113,   136,     0,   138,   115,     0,   183,     0,     0,
     264,   266,   137,     0,   107,   277,   175,     0,     0,   185,
     184,   196,   194,   193,     0,   103,   101,     0,   117,     0,
     140,   112,   137,   114,   300,   301,     0,   156,   116,     0,
     246,     0,   272,     0,     0,     0,   182,     1,   265,   268,
     108,     0,     0,     0,   178,     0,   176,   104,     0,   197,
     195,   186,     0,   102,     0,     0,   270,     0,   164,     0,
     159,   169,   166,     0,     0,     2,     3,     8,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    12,    11,     9,    10,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     4,     7,
       5,     6,     0,     0,    51,    47,    52,    49,    50,    48,
     248,     0,   244,     0,    15,    37,    53,     0,    55,    59,
      62,    65,    70,    73,    75,    77,    79,    81,    83,    85,
      98,     0,   242,    13,     0,   243,   230,     0,   240,   231,
     232,   233,   234,   235,   119,   247,   271,   205,   191,   204,
       0,   198,   200,     0,     2,   188,    53,   100,     0,     0,
     185,   283,   284,   285,   274,   282,   287,     0,   278,     0,
     281,   288,     0,     0,   303,   298,     0,     0,     0,   174,
       0,     0,    35,   118,     0,   221,   120,   122,     0,   269,
     163,   155,   160,   162,     0,     0,   167,   170,   165,     0,
     107,     0,     0,     0,     0,     0,     2,     0,     0,     0,
       0,   261,   260,     0,   262,     0,     0,   207,    43,     0,
      45,     0,     0,     0,     0,     0,    41,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    38,    39,     0,     0,
     148,   150,   151,   144,     0,   146,    21,    22,     0,     0,
       0,     0,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,     0,    40,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   249,     0,     0,   141,   245,
     241,     0,     0,   202,   209,   203,   210,   189,     0,     0,
     190,   187,   109,     0,     0,   273,   279,   280,   302,     0,
       0,   173,   179,   177,   105,     0,     0,     0,     0,   224,
       0,   121,   171,     0,   161,     0,   154,   237,     0,     2,
       0,     0,     0,   236,     0,     0,     0,   239,   259,   263,
       0,     0,   209,   208,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    14,     0,
     149,     0,   145,    17,     0,     0,    19,    20,    86,    56,
      57,    58,    60,    61,    63,    64,    68,    69,    66,    67,
      71,    72,    74,    76,    78,    80,    82,     0,    99,   152,
       0,     0,   142,   217,     0,     0,   213,     0,   211,     0,
       0,   199,   201,   206,   110,   291,     0,   299,   276,     0,
      36,   106,     2,    47,     0,     0,     0,   222,   168,   172,
       0,     0,     0,     0,     0,     0,   238,    44,    46,    23,
      24,    25,    26,    42,    27,    28,    31,    32,    33,    34,
      29,    30,    54,   147,    18,    16,     0,     0,   153,     0,
     218,   212,   214,   219,     0,   215,     0,     0,     0,   291,
     275,     0,     0,   223,     0,     0,   225,   250,     0,     0,
       0,     0,   253,     0,   252,    84,   143,   220,   216,   292,
     293,     0,   290,     0,     0,   226,     0,     0,     0,   257,
       0,   255,     0,     0,     0,     0,   289,   228,     0,     0,
     251,   258,   256,   254,   294,   297,     0,    35,     0,     0,
     227,   296,   295,   229
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -333,  -333,  -333,   -43,    16,  -333,  -103,   105,   107,   -14,
     108,   199,   202,   198,   209,   212,  -333,   -70,   -80,  -333,
      97,  -100,    36,  -333,     9,  -333,   439,  -333,    -5,  -333,
    -333,  -333,   131,  -333,  -333,  -333,   430,   -87,    29,  -333,
     172,  -333,   453,   319,   330,    21,   -17,   -21,  -333,   -71,
     213,  -332,  -333,  -135,  -170,  -311,  -182,  -333,  -109,  -333,
    -333,   361,   -35,   485,  -221,  -333,  -333,  -333,  -333,   506,
      31,    41,   200,  -196,   -72,  -333,  -333,    50,  -333,    14,
    -333,   -33,   205
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   154,   155,   221,   156,   157,   158,   159,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   303,
     171,   198,   205,    28,   189,    57,    58,    30,    31,   173,
     174,   284,   285,   327,    32,    33,    99,   100,   101,   235,
     236,    34,    85,    86,    35,    36,    37,    38,    53,   434,
     191,   192,   193,   258,   435,   336,   226,   360,   175,   176,
     177,   178,   179,    73,   180,   181,   182,   183,    39,    40,
     206,    62,   207,   208,   209,   210,   211,   498,   519,   520,
     213,    43,   215
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      67,    72,   247,   190,    52,   197,   442,    50,   222,    29,
     212,   346,   232,   249,   225,   222,   279,   260,    49,   335,
     218,    76,   371,   438,    96,   219,  -300,    64,    46,    64,
     322,    41,    90,    49,     7,     8,    27,    94,   186,    61,
      63,    42,   359,   197,    68,    71,    81,    54,    29,   214,
      59,   218,   228,    82,   304,   323,   351,   280,   400,    49,
      49,    98,   229,   312,   313,    74,    95,    49,    71,    75,
      41,   438,    70,    44,    65,    27,    65,   324,    71,   349,
      42,    64,    71,   350,    69,   314,   315,   383,   486,   431,
      29,   196,   184,    98,    98,    70,    25,    98,    98,   201,
     202,   203,    25,    45,    49,   172,    71,   381,   401,   185,
      55,   332,    24,   184,    98,   402,    48,   352,   280,   222,
      25,   380,   237,   280,    56,    26,    79,   230,    65,   196,
     389,   238,   367,   185,   362,   281,   196,    47,    66,   328,
      26,   377,   241,    80,   225,   266,    98,   197,   257,   461,
     462,   282,   232,    24,    24,   442,   343,   339,   276,   277,
     340,    25,    25,  -151,   197,   233,    26,    26,   334,   283,
    -151,    87,    88,   196,   331,   234,   234,    83,   332,   348,
     257,   222,   222,   222,   222,    91,    71,   222,   222,   222,
     222,   222,   222,   222,   222,    49,   281,   326,    24,    69,
     324,   281,   409,   410,   411,   439,    25,   485,   222,   440,
     333,    26,   282,   172,    84,   255,    29,   282,   385,   386,
     387,   388,   103,   408,   390,   391,   392,   393,   394,   395,
     396,   397,   437,   196,    98,   384,   382,   355,   456,   217,
     356,   286,   287,   457,   428,   404,   355,   199,   278,   361,
     196,    98,    71,   346,   381,   240,   324,   454,   332,   398,
      98,   355,   197,   324,   444,   459,   460,   466,   324,   324,
     250,   463,   465,   446,   506,   450,   288,   212,   242,   370,
     289,   468,   290,   291,   243,   257,   244,   197,   355,    24,
     355,   469,   432,   470,   257,   197,   482,    25,   416,   417,
     418,   419,   331,   248,   355,   355,   332,   471,   472,   355,
     334,   355,   474,   251,   475,   355,   214,    76,   476,   252,
     525,   196,   196,   196,   196,   196,   196,   196,   196,   196,
     196,   196,   196,   196,   196,   196,   196,   196,   196,   368,
     496,   372,   537,   355,   355,   375,   477,   478,   196,   253,
     355,   507,    54,   479,   512,    51,   514,   550,   355,    29,
     382,   480,   278,   355,    92,    93,   481,   553,   494,   261,
     197,   355,   278,   196,   484,   487,   225,   324,   488,   324,
     530,   196,   532,    89,   237,   324,   405,   355,   533,   324,
     551,   319,   552,   305,   306,   307,   102,   308,   309,   529,
     196,   531,   310,   311,   526,   316,   317,   324,   325,   363,
     364,   324,   379,   412,   413,   196,   515,   414,   415,   540,
     427,   541,   225,   542,   420,   421,   489,   262,   102,   102,
     263,   264,   102,   102,   197,   267,   268,   269,   318,   270,
     320,   271,   272,   273,   225,   274,   321,   337,   338,   102,
     374,   400,   341,   344,   516,   547,   196,   347,    29,   225,
     354,   399,   373,   522,   521,   378,   365,   241,   376,   225,
     406,   407,   443,   451,   194,   106,   107,   455,  -300,   464,
     492,   102,   467,   473,   490,   491,   497,   499,   536,  -148,
     501,   502,   546,   518,    69,   119,   120,   121,   122,   123,
     124,   521,   196,   517,   524,   527,   528,   534,   125,   126,
     127,   128,   535,   538,   539,   543,   549,   422,   424,   129,
     196,   423,   130,   131,   132,   133,   134,   135,   136,   137,
     425,   223,   483,   239,   426,   458,   216,   353,   330,   430,
     138,   139,   140,   141,    97,    78,   142,   143,   544,   523,
     449,     0,     0,     0,   447,     0,     0,     0,   509,   511,
       0,   513,     0,     0,     0,     0,     0,   144,   145,   102,
       0,   146,     0,     0,   147,   148,   149,     0,     0,     0,
       0,   151,     0,   224,   503,   504,   102,   505,     0,     0,
       0,     0,     0,     0,     0,   102,     0,   104,     0,   105,
     106,   107,     0,   108,     0,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,     0,     3,     0,     0,     0,
     119,   120,   121,   122,   123,   124,     4,     0,     0,     0,
       0,     0,   548,   125,   126,   127,   128,     5,     6,     7,
       8,     9,    10,    11,   129,    12,    13,   130,   131,   132,
     133,   134,   135,   136,   137,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,   138,   139,   140,   141,     0,
       0,   142,   143,   292,   293,   294,   295,   296,   297,   298,
     299,   300,   301,   302,     0,     0,     0,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,     0,   147,
     148,   149,     0,     0,     0,   150,   151,     0,    69,   152,
     153,   104,     0,   105,   106,   107,     0,   108,     0,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,     0,
       3,     0,     0,     0,   119,   120,   121,   122,   123,   124,
       4,     0,     0,     0,     0,     0,     0,   125,   126,   127,
     128,     5,     6,     7,     8,     9,    10,    11,   129,    12,
      13,   130,   131,   132,   133,   134,   135,   136,   137,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,   138,
     139,   140,   141,     0,     0,   142,   143,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,   145,     0,     0,
     146,     0,     0,   147,   148,   149,     0,     0,     0,   150,
     151,     0,    69,   329,   153,     1,     0,   369,   106,   107,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     3,     0,     0,     0,   119,   120,
     121,   122,   123,   124,     4,     0,     0,     0,     0,     0,
       0,   125,   126,   127,   128,     5,     6,     7,     8,     9,
      10,    11,   129,    12,    13,   130,   131,   132,   133,   134,
     135,   136,   137,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,   138,   139,   140,   141,     0,     0,   142,
     143,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,   145,     0,     0,   146,     0,     0,   147,   148,   149,
       0,     0,     0,   150,   151,     0,     0,   245,   153,   246,
     106,   107,     0,   108,     0,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,     0,     0,     0,     0,     0,
     119,   120,   121,   122,   123,   124,     0,     0,     0,     0,
       0,     0,     0,   125,   126,   127,   128,     0,     0,     0,
       0,     0,     0,     0,   129,     0,     0,   130,   131,   132,
     133,   134,   135,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,     0,
       0,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,     0,   147,
     148,   149,   194,   106,   107,   150,   151,     0,    69,     0,
     153,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   119,   120,   121,   122,   123,   124,     0,
       0,     0,     0,     0,     0,     0,   125,   126,   127,   128,
       0,     0,     0,     0,     0,     0,     0,   129,     0,     0,
     130,   131,   132,   133,   134,   135,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,     0,     0,   142,   143,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,   145,     0,     0,   146,
       0,     0,   147,   148,   149,   452,   106,   107,     0,   151,
       0,   224,     0,   357,     0,   358,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   119,   120,   121,   122,
     123,   124,     0,     0,     0,     0,     0,     0,     0,   125,
     126,   127,   128,     0,     0,     0,     0,     0,     0,     0,
     129,     0,     0,   130,   131,   132,   133,   134,   135,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,     0,     0,   142,   143,     0,
       0,     0,     0,   281,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   144,   453,
       0,     0,   146,     0,     0,   147,   148,   149,   194,   106,
     107,     0,   151,     0,     0,     0,   153,   283,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   119,
     120,   121,   122,   123,   124,     0,     0,     0,     0,     0,
       0,     0,   125,   126,   127,   128,     0,     0,     0,     0,
       0,     0,     0,   129,     0,     0,   130,   131,   132,   133,
     134,   135,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,     0,     0,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,     0,   147,   148,
     149,   194,   106,   107,     0,   151,     0,     0,     0,   153,
     195,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   119,   120,   121,   122,   123,   124,     0,     0,
       0,     0,     0,     0,     0,   125,   126,   127,   128,     0,
       0,     0,     0,     0,     0,     0,   129,     0,     0,   130,
     131,   132,   133,   134,   135,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,     0,     0,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,   145,     0,     0,   146,     0,
       0,   147,   148,   149,   194,   106,   107,     0,   151,     0,
       0,     0,   153,   436,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   119,   120,   121,   122,   123,
     124,     0,     0,     0,     0,     0,     0,     0,   125,   126,
     127,   128,     0,     0,     0,     0,     0,     0,     0,   129,
       0,     0,   130,   131,   132,   133,   134,   135,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,     0,     0,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     1,     0,
     200,     0,     0,     0,     0,     0,     0,   144,   145,     0,
       0,   146,     0,     0,   147,   148,   149,     3,   201,   202,
     203,   151,     0,     0,     0,   153,   495,     4,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     5,     6,
       7,     8,     9,    10,    11,     0,    12,    13,     0,     0,
       0,     0,     0,     0,     0,     0,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,     0,     0,     0,     0,
       0,     1,     0,   200,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,   201,   202,   203,    24,     0,     0,     0,     0,     0,
       4,     0,    25,     0,     0,     0,     0,    26,     0,     0,
     204,     5,     6,     7,     8,     9,    10,    11,     0,    12,
      13,     0,     0,     0,     0,     0,     0,     0,     0,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,     0,
       0,     0,     0,     0,     1,     0,   200,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,   201,   202,   203,    24,     0,     0,
       0,     0,     0,     4,     0,    25,     0,     0,     0,     0,
      26,     0,     0,   345,     5,     6,     7,     8,     9,    10,
      11,     0,    12,    13,     0,     0,     0,     0,     0,     0,
       0,     0,    14,    15,    16,    17,    18,    19,    20,    21,
      22,    23,     0,     0,     0,     0,     0,     1,     0,   200,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,   201,   202,   203,
      24,     0,     0,     0,     0,     0,     4,     0,    25,     0,
       0,     0,     0,    26,     0,     0,   448,     5,     6,     7,
       8,     9,    10,    11,     0,    12,    13,     0,     0,     0,
       0,     0,     0,     0,     0,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     194,   106,   107,    24,     0,     0,     0,     0,     0,     0,
       0,    25,     0,     0,     0,     0,    26,     3,     0,   500,
       0,   119,   120,   121,   122,   123,   124,     4,     0,     0,
       0,     0,     0,     0,   125,   126,   127,   128,     0,     0,
       7,     8,     9,    10,     0,   129,    12,    60,   130,   131,
     132,   133,   134,   135,   136,   137,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,   138,   139,   140,   141,
       0,     0,   142,   143,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,   145,     0,     0,   146,     0,     0,
     147,   148,   149,   194,   106,   107,     0,   151,     0,     0,
       0,   153,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   119,   120,   121,   122,   123,   124,
       0,     0,     0,     0,     0,     0,     0,   125,   126,   127,
     128,     0,     0,     0,     0,     0,     0,     0,   129,     0,
       0,   130,   131,   132,   133,   134,   135,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,     0,     0,   142,   143,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,   145,     0,     0,
     146,     0,     0,   147,   148,   149,   194,   106,   107,     0,
     151,   220,     0,     0,   153,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   119,   120,   121,
     122,   123,   124,     0,     0,     0,     0,     0,     0,     0,
     125,   126,   127,   128,     0,     0,     0,     0,     0,     0,
       0,   129,     0,     0,   130,   131,   132,   133,   134,   135,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,     0,     0,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
     145,     0,     0,   146,     0,     0,   147,   148,   149,   194,
     106,   107,     0,   151,     0,   224,     0,   153,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     119,   120,   121,   122,   123,   124,     0,     0,     0,     0,
       0,     0,     0,   125,   126,   127,   128,     0,     0,     0,
       0,     0,     0,     0,   129,     0,     0,   130,   131,   132,
     133,   134,   135,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,     0,
       0,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,     0,   147,
     148,   149,   194,   106,   107,     0,   151,   227,     0,     0,
     153,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   119,   120,   121,   122,   123,   124,     0,
       0,     0,     0,     0,     0,     0,   125,   126,   127,   128,
       0,     0,     0,     0,     0,     0,     0,   129,     0,     0,
     130,   131,   132,   133,   134,   135,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,     0,     0,   142,   143,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,   145,     0,     0,   146,
       0,     0,   147,   148,   149,   194,   106,   107,   254,   151,
       0,     0,     0,   153,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   119,   120,   121,   122,
     123,   124,     0,     0,     0,     0,     0,     0,     0,   125,
     126,   127,   128,     0,     0,     0,     0,     0,     0,     0,
     129,     0,     0,   130,   131,   132,   133,   134,   135,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,     0,     0,   142,   143,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   144,   145,
       0,     0,   146,     0,     0,   147,   148,   149,   194,   106,
     107,     0,   151,   342,     0,     0,   153,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   119,
     120,   121,   122,   123,   124,     0,     0,     0,     0,     0,
       0,     0,   125,   126,   127,   128,     0,     0,     0,     0,
       0,     0,     0,   129,     0,     0,   130,   131,   132,   133,
     134,   135,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,     0,     0,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,     0,   147,   148,
     149,   194,   106,   107,     0,   151,   403,     0,     0,   153,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   119,   120,   121,   122,   123,   124,     0,     0,
       0,     0,     0,     0,     0,   125,   126,   127,   128,     0,
       0,     0,     0,     0,     0,     0,   129,     0,     0,   130,
     131,   132,   133,   134,   135,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,     0,     0,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,   145,     0,     0,   146,     0,
       0,   147,   148,   149,   194,   106,   107,   150,   151,     0,
       0,     0,   153,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   119,   120,   121,   122,   123,
     124,     0,     0,     0,     0,     0,     0,     0,   125,   126,
     127,   128,     0,     0,     0,     0,     0,     0,     0,   129,
       0,     0,   130,   131,   132,   133,   134,   135,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,     0,     0,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,   145,     0,
       0,   146,     0,     0,   147,   148,   149,   194,   106,   107,
       0,   151,   508,     0,     0,   153,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   119,   120,
     121,   122,   123,   124,     0,     0,     0,     0,     0,     0,
       0,   125,   126,   127,   128,     0,     0,     0,     0,     0,
       0,     0,   129,     0,     0,   130,   131,   132,   133,   134,
     135,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,     0,     0,   142,
     143,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,   145,     0,     0,   146,     0,     0,   147,   148,   149,
     194,   106,   107,     0,   151,   510,     0,     0,   153,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   119,   120,   121,   122,   123,   124,     0,     0,     0,
       0,     0,     0,     0,   125,   126,   127,   128,     0,     0,
       0,     0,     0,     0,     0,   129,     0,     0,   130,   131,
     132,   133,   134,   135,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
       0,     0,   142,   143,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,   145,     0,     0,   146,     0,     0,
     147,   148,   149,   194,   106,   107,     0,   151,   545,     0,
       0,   153,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   119,   120,   121,   122,   123,   124,
       0,     0,     0,     0,     0,     0,     0,   125,   126,   127,
     128,     0,     0,     0,     0,     0,     0,     0,   129,     0,
       0,   130,   131,   132,   133,   134,   135,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,     0,     0,   142,   143,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,   145,     0,     0,
     146,     0,     0,   147,   148,   149,   194,   106,   107,     0,
     151,     0,     0,     0,   153,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   119,   120,   121,
     122,   123,   124,     0,     0,     0,     0,     0,     0,     0,
     125,   126,   127,   128,     0,     0,     0,     0,     0,     0,
       0,   129,     0,     0,   130,   131,   132,   133,   134,   135,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,     0,     0,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
     145,     0,     0,   146,     0,     0,   147,   148,   149,   194,
     106,   107,     0,   151,     0,     0,     0,   259,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     119,   120,   121,   122,   123,   124,     0,     0,     0,     0,
       0,     0,     0,   125,   126,   127,   128,     0,     0,     0,
       0,     0,     0,     0,   129,     0,     0,   130,   131,   132,
     133,   134,   135,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,     0,
       0,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,     0,   147,
     148,   149,   194,   106,   107,     0,   265,     0,     0,     0,
     153,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   119,   120,   121,   122,   123,   124,     0,
       0,     0,     0,     0,     0,     0,   125,   126,   127,   128,
       0,     0,     0,     0,     0,     0,     0,   129,     0,     0,
     130,   131,   132,   133,   134,   135,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,     0,     0,   142,   143,     0,     0,     1,     0,
      64,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,   145,     3,     0,   146,
       0,     0,   147,   148,   149,     0,     0,     4,    49,   275,
       0,     0,     0,   153,     0,     0,     0,     0,     5,     6,
       7,     8,     9,    10,    11,     3,    12,    13,     0,     0,
       0,     0,     0,     0,     0,     4,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,     5,     6,     7,     8,
       9,    10,    11,     0,    12,    60,     0,     0,    94,     0,
       0,     0,     0,     0,    14,    15,    16,    17,    18,    19,
      20,    21,    22,    23,     0,     0,     0,     0,     0,     0,
       1,     0,    64,     0,     0,  -119,  -119,    95,     0,    69,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
       0,     0,    24,     0,     0,     0,     0,     0,     0,     4,
      25,     0,     0,     0,     0,   331,   433,     0,     0,   332,
       5,     6,     7,     8,     9,    10,    11,     0,    12,    13,
       0,     0,     0,    77,     1,     0,     2,     0,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,     0,     0,
       0,     0,     0,     3,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     4,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     5,     6,     7,     8,     9,    10,
      11,     0,    12,    13,     0,     0,     0,     0,     0,     0,
       0,    69,    14,    15,    16,    17,    18,    19,    20,    21,
      22,    23,     0,     0,     1,     0,     2,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,     0,     0,     0,     0,     0,     0,
      24,     0,     0,     4,   187,     0,     0,     0,    25,     0,
       0,     0,     0,    26,     5,     6,     7,     8,     9,    10,
      11,     3,    12,    13,     0,     0,     0,     0,     0,     0,
       0,     4,    14,    15,    16,    17,    18,    19,    20,    21,
      22,    23,     5,     6,     7,     8,     9,    10,    11,     0,
      12,    60,     0,     0,     0,     0,     0,     0,     0,     0,
      14,    15,    16,    17,    18,    19,    20,    21,    22,    23,
      24,     0,     0,     0,     3,     0,     0,     0,    25,     0,
       0,     0,     0,    26,     4,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     5,     6,     7,     8,     9,
      10,    11,     0,    12,    60,     0,     0,     0,     0,     0,
       0,     0,   188,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,     0,     0,     0,     0,     0,     0,     0,
       0,     3,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     7,     8,     9,    10,     0,    25,
      12,    60,     0,     0,   381,   433,     0,     0,   332,     0,
      14,    15,    16,    17,    18,    19,    20,    21,    22,    23,
       0,     0,     0,     0,     0,     0,     3,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     4,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     7,
       8,     9,    10,     3,     0,    12,    60,     0,     0,     0,
       0,     0,     0,     4,   231,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,     0,     7,     8,     9,    10,
       0,     3,    12,    60,     0,     0,     0,     0,     0,     0,
       0,     4,    14,    15,    16,    17,    18,    19,    20,    21,
      22,    23,     5,     6,     7,     8,     9,    10,    11,     0,
      12,    60,     0,     0,     0,     0,     0,     0,     0,   366,
      14,    15,    16,    17,    18,    19,    20,    21,    22,    23,
       0,     0,     0,     0,     3,     0,     0,     0,     0,     0,
       0,     0,     0,   256,     4,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     5,     6,     7,     8,     9,
      10,    11,     0,    12,    60,     0,     0,     0,     0,     0,
       0,     0,   429,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23,     0,     0,     0,     0,     3,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     4,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     5,     6,
       7,     8,     9,    10,    11,     0,    12,    60,     0,     0,
       0,     0,     0,     0,     0,   445,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,   441,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       4,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     5,     6,     7,     8,     9,    10,    11,   493,    12,
      60,     0,     0,     0,     0,     0,     0,     0,     0,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,     3,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       5,     6,     7,     8,     9,    10,    11,     3,    12,    60,
       0,     0,     0,     0,     0,     0,     0,     4,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,     0,     0,
       7,     8,     9,    10,     3,     0,    12,    60,     0,     0,
       0,     0,     0,     0,     4,     0,    14,    15,    16,    17,
      18,    19,    20,    21,    22,    23,     0,     0,     0,     9,
      10,     0,     0,    12,    60,     0,     0,     0,     0,     0,
       0,     0,     0,    14,    15,    16,    17,    18,    19,    20,
      21,    22,    23
};

static const yytype_int16 yycheck[] =
{
      33,    36,   111,    74,    25,    75,   338,    24,    88,     0,
      82,   207,    99,   113,    94,    95,   151,   120,     3,   189,
     108,    38,   243,   334,    59,   113,     3,     3,     3,     3,
      95,     0,    53,     3,    43,    44,     0,    81,    73,    30,
      31,     0,   224,   113,    35,    36,   112,    26,    39,    82,
      29,   108,    95,   119,   157,   120,   113,     3,     3,     3,
       3,    66,    97,    79,    80,   110,   110,     3,    59,   114,
      39,   382,    36,   109,    50,    39,    50,   108,    69,   108,
      39,     3,    73,   112,   112,   101,   102,   257,   119,   117,
      81,    75,    71,    98,    99,    59,   105,   102,   103,    21,
      22,    23,   105,     3,     3,    69,    97,   110,   108,    73,
     109,   114,    97,    92,   119,   115,     3,   217,     3,   199,
     105,   256,   101,     3,   109,   110,   109,    98,    50,   113,
     265,   102,   241,    97,   234,    81,   120,   112,   112,   174,
     110,   250,   119,     3,   224,   129,   151,   217,   119,   370,
     371,    97,   239,    97,    97,   487,   199,   108,   142,   143,
     111,   105,   105,   108,   234,   109,   110,   110,   189,   115,
     115,   109,   110,   157,   110,   119,   119,   112,   114,   212,
     151,   261,   262,   263,   264,   111,   177,   267,   268,   269,
     270,   271,   272,   273,   274,     3,    81,   110,    97,   112,
     108,    81,   305,   306,   307,   110,   105,   115,   288,   114,
     189,   110,    97,   177,     3,   118,   207,    97,   261,   262,
     263,   264,   112,   303,   267,   268,   269,   270,   271,   272,
     273,   274,   332,   217,   239,   115,   257,   108,   108,    81,
     111,    75,    76,   113,   324,   288,   108,   110,   151,   111,
     234,   256,   243,   449,   110,   109,   108,   357,   114,   111,
     265,   108,   332,   108,   111,   365,   111,   376,   108,   108,
     119,   111,   111,   344,   456,   355,   110,   349,   110,   243,
     114,   384,   116,   117,   110,   256,   110,   357,   108,    97,
     108,   111,   327,   111,   265,   365,   399,   105,   312,   313,
     314,   315,   110,   110,   108,   108,   114,   111,   111,   108,
     331,   108,   111,   109,   111,   108,   349,   334,   111,   109,
     502,   305,   306,   307,   308,   309,   310,   311,   312,   313,
     314,   315,   316,   317,   318,   319,   320,   321,   322,   242,
     440,   244,   524,   108,   108,   248,   111,   111,   332,     3,
     108,   460,   331,   111,   463,    25,   465,   539,   108,   350,
     381,   111,   265,   108,   108,   109,   111,   549,   439,   110,
     440,   108,   275,   357,   111,   108,   456,   108,   111,   108,
     111,   365,   111,    53,   363,   108,   289,   108,   111,   108,
     111,    99,   111,   105,   106,   107,    66,   103,   104,   508,
     384,   510,    92,    93,   504,    77,    78,   108,   109,   108,
     109,   108,   109,   308,   309,   399,   486,   310,   311,   528,
     323,   530,   502,   532,   316,   317,   431,   110,    98,    99,
     110,   110,   102,   103,   504,   110,   110,   110,    97,   110,
      98,   110,   110,   110,   524,   110,    94,   111,   108,   119,
      10,     3,   115,   110,   489,   535,   440,   119,   449,   539,
     109,   111,   109,   498,   497,   109,   119,   119,   119,   549,
       3,     3,     3,   109,     3,     4,     5,     3,     3,   110,
     115,   151,   111,   111,   111,   111,   119,   111,   523,   108,
     115,    81,   535,   115,   112,    24,    25,    26,    27,    28,
      29,   534,   486,   111,    81,     3,     8,   108,    37,    38,
      39,    40,   110,   115,    81,   109,    81,   318,   320,    48,
     504,   319,    51,    52,    53,    54,    55,    56,    57,    58,
     321,    92,   401,   103,   322,   363,    83,   218,   177,   326,
      69,    70,    71,    72,    59,    39,    75,    76,   534,   499,
     350,    -1,    -1,    -1,   349,    -1,    -1,    -1,   461,   462,
      -1,   464,    -1,    -1,    -1,    -1,    -1,    96,    97,   239,
      -1,   100,    -1,    -1,   103,   104,   105,    -1,    -1,    -1,
      -1,   110,    -1,   112,   113,   114,   256,   116,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   265,    -1,     1,    -1,     3,
       4,     5,    -1,     7,    -1,     9,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    -1,    20,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    30,    -1,    -1,    -1,
      -1,    -1,   535,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    -1,
      -1,    75,    76,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,    -1,    -1,    -1,   109,   110,    -1,   112,   113,
     114,     1,    -1,     3,     4,     5,    -1,     7,    -1,     9,
      10,    11,    12,    13,    14,    15,    16,    17,    18,    -1,
      20,    -1,    -1,    -1,    24,    25,    26,    27,    28,    29,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,
     100,    -1,    -1,   103,   104,   105,    -1,    -1,    -1,   109,
     110,    -1,   112,   113,   114,     1,    -1,     3,     4,     5,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
      -1,    -1,    -1,   109,   110,    -1,    -1,     1,   114,     3,
       4,     5,    -1,     7,    -1,     9,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,
      54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,     3,     4,     5,   109,   110,    -1,   112,    -1,
     114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,
      51,    52,    53,    54,    55,    56,    57,    58,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,
      71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,
      -1,    -1,   103,   104,   105,     3,     4,     5,    -1,   110,
      -1,   112,    -1,   114,    -1,   116,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,
      28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,
      38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      48,    -1,    -1,    51,    52,    53,    54,    55,    56,    57,
      58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    69,    70,    71,    72,    -1,    -1,    75,    76,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,
      -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,     4,
       5,    -1,   110,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,
      55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,    -1,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,
     105,     3,     4,     5,    -1,   110,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,    51,
      52,    53,    54,    55,    56,    57,    58,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,
      72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,
      -1,   103,   104,   105,     3,     4,     5,    -1,   110,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      -1,    -1,    51,    52,    53,    54,    55,    56,    57,    58,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      69,    70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     1,    -1,
       3,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,    20,    21,    22,
      23,   110,    -1,    -1,    -1,   114,   115,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,
      43,    44,    45,    46,    47,    -1,    49,    50,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    -1,    -1,    -1,    -1,
      -1,     1,    -1,     3,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    21,    22,    23,    97,    -1,    -1,    -1,    -1,    -1,
      30,    -1,   105,    -1,    -1,    -1,    -1,   110,    -1,    -1,
     113,    41,    42,    43,    44,    45,    46,    47,    -1,    49,
      50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    -1,
      -1,    -1,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    21,    22,    23,    97,    -1,    -1,
      -1,    -1,    -1,    30,    -1,   105,    -1,    -1,    -1,    -1,
     110,    -1,    -1,   113,    41,    42,    43,    44,    45,    46,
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
      -1,    51,    52,    53,    54,    55,    56,    57,    58,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,
      70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,
     100,    -1,    -1,   103,   104,   105,     3,     4,     5,    -1,
     110,   111,    -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,
      27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    -1,    -1,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,
       4,     5,    -1,   110,    -1,   112,    -1,   114,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,
      54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,     3,     4,     5,    -1,   110,   111,    -1,    -1,
     114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,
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
      48,    -1,    -1,    51,    52,    53,    54,    55,    56,    57,
      58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    69,    70,    71,    72,    -1,    -1,    75,    76,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,
      -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,     4,
       5,    -1,   110,   111,    -1,    -1,   114,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,
      55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,    -1,
      75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,
     105,     3,     4,     5,    -1,   110,   111,    -1,    -1,   114,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    24,    25,    26,    27,    28,    29,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,    51,
      52,    53,    54,    55,    56,    57,    58,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,    71,
      72,    -1,    -1,    75,    76,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    96,    97,    -1,    -1,   100,    -1,
      -1,   103,   104,   105,     3,     4,     5,   109,   110,    -1,
      -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    24,    25,    26,    27,    28,
      29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,
      -1,    -1,    51,    52,    53,    54,    55,    56,    57,    58,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      69,    70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,
      -1,   100,    -1,    -1,   103,   104,   105,     3,     4,     5,
      -1,   110,   111,    -1,    -1,   114,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    -1,    -1,    51,    52,    53,    54,    55,
      56,    57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      96,    97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,
       3,     4,     5,    -1,   110,   111,    -1,    -1,   114,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    24,    25,    26,    27,    28,    29,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,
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
      -1,    51,    52,    53,    54,    55,    56,    57,    58,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,
      70,    71,    72,    -1,    -1,    75,    76,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    96,    97,    -1,    -1,
     100,    -1,    -1,   103,   104,   105,     3,     4,     5,    -1,
     110,    -1,    -1,    -1,   114,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    24,    25,    26,
      27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    48,    -1,    -1,    51,    52,    53,    54,    55,    56,
      57,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    69,    70,    71,    72,    -1,    -1,    75,    76,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    96,
      97,    -1,    -1,   100,    -1,    -1,   103,   104,   105,     3,
       4,     5,    -1,   110,    -1,    -1,    -1,   114,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    48,    -1,    -1,    51,    52,    53,
      54,    55,    56,    57,    58,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    69,    70,    71,    72,    -1,
      -1,    75,    76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    96,    97,    -1,    -1,   100,    -1,    -1,   103,
     104,   105,     3,     4,     5,    -1,   110,    -1,    -1,    -1,
     114,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    37,    38,    39,    40,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    48,    -1,    -1,
      51,    52,    53,    54,    55,    56,    57,    58,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    69,    70,
      71,    72,    -1,    -1,    75,    76,    -1,    -1,     1,    -1,
       3,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    96,    97,    20,    -1,   100,
      -1,    -1,   103,   104,   105,    -1,    -1,    30,     3,   110,
      -1,    -1,    -1,   114,    -1,    -1,    -1,    -1,    41,    42,
      43,    44,    45,    46,    47,    20,    49,    50,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    41,    42,    43,    44,
      45,    46,    47,    -1,    49,    50,    -1,    -1,    81,    -1,
      -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    -1,    -1,    -1,    -1,    -1,    -1,
       1,    -1,     3,    -1,    -1,   108,   109,   110,    -1,   112,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    97,    -1,    -1,    -1,    -1,    -1,    -1,    30,
     105,    -1,    -1,    -1,    -1,   110,   111,    -1,    -1,   114,
      41,    42,    43,    44,    45,    46,    47,    -1,    49,    50,
      -1,    -1,    -1,     0,     1,    -1,     3,    -1,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    -1,    -1,
      -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,    46,
      47,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   112,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    -1,    -1,     1,    -1,     3,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,
      97,    -1,    -1,    30,     3,    -1,    -1,    -1,   105,    -1,
      -1,    -1,    -1,   110,    41,    42,    43,    44,    45,    46,
      47,    20,    49,    50,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    41,    42,    43,    44,    45,    46,    47,    -1,
      49,    50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      97,    -1,    -1,    -1,    20,    -1,    -1,    -1,   105,    -1,
      -1,    -1,    -1,   110,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,
      46,    47,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   111,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    43,    44,    45,    46,    -1,   105,
      49,    50,    -1,    -1,   110,   111,    -1,    -1,   114,    -1,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    43,
      44,    45,    46,    20,    -1,    49,    50,    -1,    -1,    -1,
      -1,    -1,    -1,    30,   113,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    -1,    43,    44,    45,    46,
      -1,    20,    49,    50,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    41,    42,    43,    44,    45,    46,    47,    -1,
      49,    50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   113,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   110,    30,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    41,    42,    43,    44,    45,
      46,    47,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   111,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    -1,    -1,    -1,    -1,    20,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    41,    42,
      43,    44,    45,    46,    47,    -1,    49,    50,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   111,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,     6,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    41,    42,    43,    44,    45,    46,    47,   111,    49,
      50,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    20,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      41,    42,    43,    44,    45,    46,    47,    20,    49,    50,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    -1,    -1,
      43,    44,    45,    46,    20,    -1,    49,    50,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    -1,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    -1,    -1,    -1,    45,
      46,    -1,    -1,    49,    50,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,     1,     3,    20,    30,    41,    42,    43,    44,    45,
      46,    47,    49,    50,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    97,   105,   110,   145,   146,   147,
     150,   151,   157,   158,   164,   167,   168,   169,   170,   191,
     192,   193,   194,   204,   109,     3,     3,   112,     3,     3,
     169,   167,   170,   171,   168,   109,   109,   148,   149,   168,
      50,   147,   194,   147,     3,    50,   112,   204,   147,   112,
     145,   147,   185,   186,   110,   114,   169,     0,   192,   109,
       3,   112,   119,   112,     3,   165,   166,   109,   110,   167,
     170,   111,   108,   109,    81,   110,   185,   186,   151,   159,
     160,   161,   167,   112,     1,     3,     4,     5,     7,     9,
      10,    11,    12,    13,    14,    15,    16,    17,    18,    24,
      25,    26,    27,    28,    29,    37,    38,    39,    40,    48,
      51,    52,    53,    54,    55,    56,    57,    58,    69,    70,
      71,    72,    75,    76,    96,    97,   100,   103,   104,   105,
     109,   110,   113,   114,   124,   125,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   143,   145,   152,   153,   181,   182,   183,   184,   185,
     187,   188,   189,   190,   168,   145,   185,     3,   111,   147,
     172,   173,   174,   175,     3,   115,   127,   140,   144,   110,
       3,    21,    22,    23,   113,   145,   193,   195,   196,   197,
     198,   199,   197,   203,   204,   205,   165,    81,   108,   113,
     111,   126,   141,   149,   112,   141,   179,   111,   126,   185,
     161,   113,   160,   109,   119,   162,   163,   168,   161,   159,
     109,   119,   110,   110,   110,     1,     3,   181,   110,   144,
     119,   109,   109,     3,   109,   143,   110,   161,   176,   114,
     129,   110,   110,   110,   110,   110,   127,   110,   110,   110,
     110,   110,   110,   110,   110,   110,   127,   127,   143,   176,
       3,    81,    97,   115,   154,   155,    75,    76,   110,   114,
     116,   117,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,   142,   129,   105,   106,   107,   103,   104,
      92,    93,    79,    80,   101,   102,    77,    78,    97,    99,
      98,    94,    95,   120,   108,   109,   110,   156,   185,   113,
     184,   110,   114,   168,   170,   177,   178,   111,   108,   108,
     111,   115,   111,   126,   110,   113,   196,   119,   204,   108,
     112,   113,   144,   166,   109,   108,   111,   114,   116,   179,
     180,   111,   144,   108,   109,   119,   113,   181,   143,     3,
     145,   187,   143,   109,    10,   143,   119,   181,   109,   109,
     176,   110,   170,   177,   115,   126,   126,   126,   126,   176,
     126,   126,   126,   126,   126,   126,   126,   126,   111,   111,
       3,   108,   115,   111,   126,   143,     3,     3,   141,   129,
     129,   129,   130,   130,   131,   131,   132,   132,   132,   132,
     133,   133,   134,   135,   136,   137,   138,   143,   141,   111,
     173,   117,   185,   111,   172,   177,   115,   144,   178,   110,
     114,     6,   174,     3,   111,   111,   172,   205,   113,   195,
     141,   109,     3,    97,   144,     3,   108,   113,   163,   144,
     111,   187,   187,   111,   110,   111,   181,   111,   129,   111,
     111,   111,   111,   111,   111,   111,   111,   111,   111,   111,
     111,   111,   129,   155,   111,   115,   119,   108,   111,   151,
     111,   111,   115,   111,   172,   115,   144,   119,   200,   111,
     113,   115,    81,   113,   114,   116,   179,   181,   111,   143,
     111,   143,   181,   143,   181,   140,   185,   111,   115,   201,
     202,   204,   185,   200,    81,   179,   144,     3,     8,   181,
     111,   181,   111,   111,   108,   110,   185,   179,   115,    81,
     181,   181,   181,   109,   202,   111,   126,   141,   143,    81,
     179,   111,   111,   179
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   123,   124,   124,   124,   124,   124,   124,   124,   124,
     124,   124,   124,   124,   124,   125,   125,   125,   125,   125,
     125,   125,   125,   125,   125,   125,   125,   125,   125,   125,
     125,   125,   125,   125,   125,   126,   126,   127,   127,   127,
     127,   127,   127,   127,   127,   127,   127,   128,   128,   128,
     128,   128,   128,   129,   129,   130,   130,   130,   130,   131,
     131,   131,   132,   132,   132,   133,   133,   133,   133,   133,
     134,   134,   134,   135,   135,   136,   136,   137,   137,   138,
     138,   139,   139,   140,   140,   141,   141,   142,   142,   142,
     142,   142,   142,   142,   142,   142,   142,   142,   143,   143,
     144,   145,   145,   145,   145,   145,   145,   145,   146,   146,
     146,   147,   147,   147,   147,   147,   147,   148,   148,   149,
     149,   149,   149,   150,   150,   150,   151,   151,   151,   151,
     151,   151,   151,   151,   151,   151,   151,   151,   151,   151,
     151,   152,   152,   152,   153,   153,   154,   154,   155,   155,
     155,   155,   156,   156,   157,   157,   157,   158,   158,   159,
     159,   160,   160,   161,   161,   161,   161,   162,   162,   162,
     163,   163,   163,   164,   164,   164,   165,   165,   166,   166,
     167,   167,   168,   168,   168,   169,   169,   169,   169,   169,
     169,   169,   170,   170,   170,   170,   171,   171,   172,   172,
     173,   173,   174,   174,   174,   175,   175,   176,   176,   177,
     177,   177,   178,   178,   178,   178,   178,   178,   178,   178,
     178,   179,   179,   179,   180,   180,   180,   180,   180,   180,
     181,   181,   181,   181,   181,   181,   181,   182,   182,   182,
     183,   183,   184,   184,   185,   185,   186,   186,   187,   187,
     188,   188,   188,   189,   189,   189,   189,   189,   189,   190,
     190,   190,   190,   190,   191,   191,   192,   192,   192,   193,
     193,   193,   193,   194,   194,   194,   194,   194,   195,   195,
     196,   196,   196,   197,   197,   197,   198,   198,   198,   199,
     199,   200,   200,   201,   201,   202,   202,   202,   203,   203,
     204,   204,   205,   205
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     3,     1,     4,     3,     4,     3,
       3,     2,     2,     4,     4,     4,     4,     4,     4,     4,
       4,     4,     4,     4,     4,     1,     3,     1,     2,     2,
       2,     2,     4,     2,     4,     2,     4,     1,     1,     1,
       1,     1,     1,     1,     4,     1,     3,     3,     3,     1,
       3,     3,     1,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     1,     3,     1,     3,     1,     3,     1,
       3,     1,     3,     1,     5,     1,     3,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     3,
       1,     2,     3,     2,     3,     5,     6,     2,     2,     4,
       5,     1,     2,     1,     2,     1,     2,     1,     3,     1,
       3,     4,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     2,     3,     5,     2,     3,     1,     3,     1,     2,
       1,     1,     2,     3,     5,     4,     2,     1,     1,     1,
       2,     3,     2,     2,     1,     2,     1,     1,     3,     0,
       1,     2,     3,     5,     4,     2,     1,     3,     1,     3,
       1,     1,     2,     1,     2,     1,     3,     4,     3,     4,
       4,     3,     1,     2,     2,     3,     1,     2,     1,     3,
       1,     3,     2,     2,     1,     1,     3,     1,     2,     1,
       1,     2,     3,     2,     3,     3,     4,     2,     3,     3,
       4,     1,     3,     4,     1,     3,     4,     6,     5,     7,
       1,     1,     1,     1,     1,     1,     2,     3,     4,     3,
       1,     2,     1,     1,     2,     3,     1,     2,     1,     2,
       5,     7,     5,     5,     7,     6,     7,     6,     7,     3,
       2,     2,     2,     3,     1,     2,     1,     1,     2,     4,
       3,     3,     2,     5,     4,     7,     6,     2,     1,     2,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     6,
       5,     0,     2,     1,     3,     4,     4,     3,     1,     3,
       1,     1,     2,     1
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
  case 23: /* postfix_expression: KEYWORD_MALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 166 "src/parser.y"
                                                                     {    /* ADD */
        (yyval.string_value) = strdup("malloc_call");
    }
#line 2750 "src/parser.tab.c"
    break;

  case 24: /* postfix_expression: KEYWORD_CALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 169 "src/parser.y"
                                                                     {    /* ADD */
        (yyval.string_value) = strdup("calloc_call");
    }
#line 2758 "src/parser.tab.c"
    break;

  case 25: /* postfix_expression: KEYWORD_REALLOC LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 172 "src/parser.y"
                                                                      {   /* ADD */
        (yyval.string_value) = strdup("realloc_call");
    }
#line 2766 "src/parser.tab.c"
    break;

  case 26: /* postfix_expression: KEYWORD_FREE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 175 "src/parser.y"
                                                                   {      /* ADD */
        (yyval.string_value) = strdup("free_call");
    }
#line 2774 "src/parser.tab.c"
    break;

  case 27: /* postfix_expression: IO_PRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 178 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("printf_call");
    }
#line 2782 "src/parser.tab.c"
    break;

  case 28: /* postfix_expression: IO_SCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 181 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("scanf_call");
    }
#line 2790 "src/parser.tab.c"
    break;

  case 29: /* postfix_expression: IO_FPRINTF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 184 "src/parser.y"
                                                                 {        /* ADD */
        (yyval.string_value) = strdup("fprintf_call");
    }
#line 2798 "src/parser.tab.c"
    break;

  case 30: /* postfix_expression: IO_FSCANF LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 187 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fscanf_call");
    }
#line 2806 "src/parser.tab.c"
    break;

  case 31: /* postfix_expression: IO_FOPEN LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 190 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("fopen_call");
    }
#line 2814 "src/parser.tab.c"
    break;

  case 32: /* postfix_expression: IO_FCLOSE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 193 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fclose_call");
    }
#line 2822 "src/parser.tab.c"
    break;

  case 33: /* postfix_expression: IO_FREAD LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 196 "src/parser.y"
                                                               {          /* ADD */
        (yyval.string_value) = strdup("fread_call");
    }
#line 2830 "src/parser.tab.c"
    break;

  case 34: /* postfix_expression: IO_FWRITE LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 199 "src/parser.y"
                                                                {         /* ADD */
        (yyval.string_value) = strdup("fwrite_call");
    }
#line 2838 "src/parser.tab.c"
    break;

  case 43: /* unary_expression: KEYWORD_NEW type_name  */
#line 216 "src/parser.y"
                            {
        (yyval.string_value) = strdup("new expression");
    }
#line 2846 "src/parser.tab.c"
    break;

  case 44: /* unary_expression: KEYWORD_NEW LEFT_PAREN type_name RIGHT_PAREN  */
#line 219 "src/parser.y"
                                                   {
        (yyval.string_value) = strdup("new expression");
    }
#line 2854 "src/parser.tab.c"
    break;

  case 45: /* unary_expression: KEYWORD_DELETE cast_expression  */
#line 222 "src/parser.y"
                                     {
        (yyval.string_value) = strdup("delete expression");
    }
#line 2862 "src/parser.tab.c"
    break;

  case 46: /* unary_expression: KEYWORD_DELETE LEFT_BRACKET RIGHT_BRACKET cast_expression  */
#line 225 "src/parser.y"
                                                                {
        (yyval.string_value) = strdup("delete[] expression");
    }
#line 2870 "src/parser.tab.c"
    break;

  case 101: /* declaration: declaration_specifiers SEMICOLON  */
#line 336 "src/parser.y"
                                       { 
        fprintf(output_file, "Warning: No variable declared for type %s\n", (yyvsp[-1].string_value));
    }
#line 2878 "src/parser.tab.c"
    break;

  case 102: /* declaration: declaration_specifiers init_declarator_list SEMICOLON  */
#line 339 "src/parser.y"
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
#line 2933 "src/parser.tab.c"
    break;

  case 104: /* declaration: CLASS_NAME IDENTIFIER SEMICOLON  */
#line 390 "src/parser.y"
                                      {  /* Add this rule */
        add_symbol((yyvsp[-1].string_value), (yyvsp[-2].string_value));
    }
#line 2941 "src/parser.tab.c"
    break;

  case 105: /* declaration: CLASS_NAME IDENTIFIER LEFT_PAREN RIGHT_PAREN SEMICOLON  */
#line 393 "src/parser.y"
                                                             {  /* Add this rule */
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));
    }
#line 2949 "src/parser.tab.c"
    break;

  case 106: /* declaration: CLASS_NAME IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN SEMICOLON  */
#line 396 "src/parser.y"
                                                                                      {  /* Add this rule */
        add_symbol((yyvsp[-4].string_value), (yyvsp[-5].string_value));
    }
#line 2957 "src/parser.tab.c"
    break;

  case 108: /* constructor_style_declaration: any_identifier IDENTIFIER  */
#line 403 "src/parser.y"
                                {
        /* Handles: MyClass obj; */
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value));
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 2967 "src/parser.tab.c"
    break;

  case 109: /* constructor_style_declaration: any_identifier IDENTIFIER LEFT_PAREN RIGHT_PAREN  */
#line 408 "src/parser.y"
                                                       {
        /* Handles: MyClass obj(); */
        add_symbol((yyvsp[-2].string_value), (yyvsp[-3].string_value));
        (yyval.string_value) = (yyvsp[-2].string_value);
    }
#line 2977 "src/parser.tab.c"
    break;

  case 110: /* constructor_style_declaration: any_identifier IDENTIFIER LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 413 "src/parser.y"
                                                                                {
        /* Handles: MyClass obj(args); */
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));
        (yyval.string_value) = (yyvsp[-3].string_value);
    }
#line 2987 "src/parser.tab.c"
    break;

  case 111: /* declaration_specifiers: storage_class_specifier  */
#line 421 "src/parser.y"
                                  {(yyval.string_value)=(yyvsp[0].string_value);}
#line 2993 "src/parser.tab.c"
    break;

  case 112: /* declaration_specifiers: storage_class_specifier declaration_specifiers  */
#line 422 "src/parser.y"
                                                         { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 2999 "src/parser.tab.c"
    break;

  case 113: /* declaration_specifiers: type_specifier  */
#line 423 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3005 "src/parser.tab.c"
    break;

  case 114: /* declaration_specifiers: type_specifier declaration_specifiers  */
#line 424 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3011 "src/parser.tab.c"
    break;

  case 115: /* declaration_specifiers: type_qualifier  */
#line 425 "src/parser.y"
                         {(yyval.string_value)=(yyvsp[0].string_value);}
#line 3017 "src/parser.tab.c"
    break;

  case 116: /* declaration_specifiers: type_qualifier declaration_specifiers  */
#line 426 "src/parser.y"
                                                { (yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value)) + strlen((yyvsp[0].string_value)) + 2);sprintf((yyval.string_value), "%s %s", (yyvsp[-1].string_value), (yyvsp[0].string_value)); }
#line 3023 "src/parser.tab.c"
    break;

  case 117: /* init_declarator_list: init_declarator  */
#line 430 "src/parser.y"
                          { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3029 "src/parser.tab.c"
    break;

  case 118: /* init_declarator_list: init_declarator_list COMMA init_declarator  */
#line 431 "src/parser.y"
                                                     {
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen((yyvsp[0].string_value)) + 3);
        sprintf((yyval.string_value), "%s, %s", (yyvsp[-2].string_value), (yyvsp[0].string_value));
    }
#line 3038 "src/parser.tab.c"
    break;

  case 119: /* init_declarator: declarator  */
#line 438 "src/parser.y"
                 { (yyval.string_value) = (yyvsp[0].string_value); }
#line 3044 "src/parser.tab.c"
    break;

  case 120: /* init_declarator: declarator ASSIGNMENT_OP initializer  */
#line 439 "src/parser.y"
                                           { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 3050 "src/parser.tab.c"
    break;

  case 121: /* init_declarator: declarator LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 440 "src/parser.y"
                                                                 { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3056 "src/parser.tab.c"
    break;

  case 122: /* init_declarator: declarator LEFT_PAREN RIGHT_PAREN  */
#line 441 "src/parser.y"
                                        { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 3062 "src/parser.tab.c"
    break;

  case 123: /* storage_class_specifier: KEYWORD_TYPEDEF  */
#line 445 "src/parser.y"
                        { (yyval.string_value) = strdup("typedef"); }
#line 3068 "src/parser.tab.c"
    break;

  case 124: /* storage_class_specifier: KEYWORD_EXTERN  */
#line 446 "src/parser.y"
                        { (yyval.string_value) = strdup("extern"); }
#line 3074 "src/parser.tab.c"
    break;

  case 125: /* storage_class_specifier: KEYWORD_STATIC  */
#line 447 "src/parser.y"
                        { (yyval.string_value) = strdup("static"); }
#line 3080 "src/parser.tab.c"
    break;

  case 126: /* type_specifier: TYPE_VOID  */
#line 451 "src/parser.y"
                      { (yyval.string_value) = strdup("void"); }
#line 3086 "src/parser.tab.c"
    break;

  case 127: /* type_specifier: TYPE_AUTO  */
#line 452 "src/parser.y"
                      { (yyval.string_value) = strdup("auto"); }
#line 3092 "src/parser.tab.c"
    break;

  case 128: /* type_specifier: TYPE_BOOL  */
#line 453 "src/parser.y"
                      { (yyval.string_value) = strdup("bool"); }
#line 3098 "src/parser.tab.c"
    break;

  case 129: /* type_specifier: TYPE_CHAR  */
#line 454 "src/parser.y"
                      { (yyval.string_value) = strdup("char"); }
#line 3104 "src/parser.tab.c"
    break;

  case 130: /* type_specifier: TYPE_DOUBLE  */
#line 455 "src/parser.y"
                      { (yyval.string_value) = strdup("double"); }
#line 3110 "src/parser.tab.c"
    break;

  case 131: /* type_specifier: TYPE_FLOAT  */
#line 456 "src/parser.y"
                      { (yyval.string_value) = strdup("float"); }
#line 3116 "src/parser.tab.c"
    break;

  case 132: /* type_specifier: TYPE_INT  */
#line 457 "src/parser.y"
                      { (yyval.string_value) = strdup("int"); }
#line 3122 "src/parser.tab.c"
    break;

  case 133: /* type_specifier: TYPE_LONG  */
#line 458 "src/parser.y"
                      { (yyval.string_value) = strdup("long"); }
#line 3128 "src/parser.tab.c"
    break;

  case 134: /* type_specifier: TYPE_SHORT  */
#line 459 "src/parser.y"
                      { (yyval.string_value) = strdup("short"); }
#line 3134 "src/parser.tab.c"
    break;

  case 135: /* type_specifier: TYPE_UNSIGNED  */
#line 460 "src/parser.y"
                      { (yyval.string_value) = strdup("unsigned"); }
#line 3140 "src/parser.tab.c"
    break;

  case 139: /* type_specifier: TYPEDEF_NAME  */
#line 464 "src/parser.y"
                    {
        /* Resolve typedef to its underlying type */
        const char *underlying = get_typedef_underlying_type((yyvsp[0].string_value));
        if (underlying) {
            (yyval.string_value) = strdup(underlying);
        } else {
            (yyval.string_value) = strdup((yyvsp[0].string_value));  /* Fallback */
        }
    }
#line 3154 "src/parser.tab.c"
    break;

  case 140: /* type_specifier: CLASS_NAME  */
#line 473 "src/parser.y"
                    { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3160 "src/parser.tab.c"
    break;

  case 141: /* lambda_expression: lambda_introducer compound_statement  */
#line 477 "src/parser.y"
                                           {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3168 "src/parser.tab.c"
    break;

  case 142: /* lambda_expression: lambda_introducer parameter_declaration_clause compound_statement  */
#line 480 "src/parser.y"
                                                                        {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3176 "src/parser.tab.c"
    break;

  case 143: /* lambda_expression: lambda_introducer parameter_declaration_clause ARROW_OP type_specifier compound_statement  */
#line 483 "src/parser.y"
                                                                                                {
        (yyval.string_value) = strdup("lambda_expression");
    }
#line 3184 "src/parser.tab.c"
    break;

  case 144: /* lambda_introducer: LEFT_BRACKET RIGHT_BRACKET  */
#line 489 "src/parser.y"
                                 {
        (yyval.string_value) = strdup("lambda_capture");
    }
#line 3192 "src/parser.tab.c"
    break;

  case 145: /* lambda_introducer: LEFT_BRACKET capture_list RIGHT_BRACKET  */
#line 492 "src/parser.y"
                                              {
        (yyval.string_value) = strdup("lambda_capture");
    }
#line 3200 "src/parser.tab.c"
    break;

  case 146: /* capture_list: capture  */
#line 498 "src/parser.y"
              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3208 "src/parser.tab.c"
    break;

  case 147: /* capture_list: capture_list COMMA capture  */
#line 501 "src/parser.y"
                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);
    }
#line 3216 "src/parser.tab.c"
    break;

  case 148: /* capture: IDENTIFIER  */
#line 507 "src/parser.y"
                 {
        (yyval.string_value) = strdup("capture_by_copy");
    }
#line 3224 "src/parser.tab.c"
    break;

  case 149: /* capture: BITWISE_AND_OP IDENTIFIER  */
#line 510 "src/parser.y"
                                {
        (yyval.string_value) = strdup("capture_by_reference");
    }
#line 3232 "src/parser.tab.c"
    break;

  case 150: /* capture: ASSIGNMENT_OP  */
#line 513 "src/parser.y"
                    {
        (yyval.string_value) = strdup("capture_by_copy_default");
    }
#line 3240 "src/parser.tab.c"
    break;

  case 151: /* capture: BITWISE_AND_OP  */
#line 516 "src/parser.y"
                     {
        (yyval.string_value) = strdup("capture_by_reference_default");
    }
#line 3248 "src/parser.tab.c"
    break;

  case 152: /* parameter_declaration_clause: LEFT_PAREN RIGHT_PAREN  */
#line 522 "src/parser.y"
                             {
        (yyval.string_value) = strdup("empty_params");
    }
#line 3256 "src/parser.tab.c"
    break;

  case 153: /* parameter_declaration_clause: LEFT_PAREN parameter_list RIGHT_PAREN  */
#line 525 "src/parser.y"
                                            {
        (yyval.string_value) = (yyvsp[-1].string_value);
    }
#line 3264 "src/parser.tab.c"
    break;

  case 154: /* struct_or_union_specifier: struct_or_union any_identifier LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 531 "src/parser.y"
                                                                                    {
        add_symbol((yyvsp[-3].string_value), (yyvsp[-4].string_value));
        if (strcmp((yyvsp[-4].string_value), "struct") == 0) {
            add_class_name((yyvsp[-3].string_value));    /* ADD THIS LINE - structs are also classes in C++ */
        }
        (yyval.string_value) = (yyvsp[-4].string_value);  /* Return the struct/union type */
    }
#line 3276 "src/parser.tab.c"
    break;

  case 155: /* struct_or_union_specifier: struct_or_union LEFT_BRACE struct_declaration_list RIGHT_BRACE  */
#line 538 "src/parser.y"
                                                                     {
        (yyval.string_value) = (yyvsp[-3].string_value);  /* Anonymous struct/union */
    }
#line 3284 "src/parser.tab.c"
    break;

  case 156: /* struct_or_union_specifier: struct_or_union any_identifier  */
#line 541 "src/parser.y"
                                     {
        add_symbol((yyvsp[0].string_value), (yyvsp[-1].string_value));
        if (strcmp((yyvsp[-1].string_value), "struct") == 0) {
            add_class_name((yyvsp[0].string_value));    /* ADD THIS LINE */
        }
        (yyval.string_value) = (yyvsp[-1].string_value);  /* Return the struct/union type */
    }
#line 3296 "src/parser.tab.c"
    break;

  case 157: /* struct_or_union: KEYWORD_STRUCT  */
#line 551 "src/parser.y"
                     { (yyval.string_value) = strdup("struct"); }
#line 3302 "src/parser.tab.c"
    break;

  case 158: /* struct_or_union: KEYWORD_UNION  */
#line 552 "src/parser.y"
                    { (yyval.string_value) = strdup("union"); }
#line 3308 "src/parser.tab.c"
    break;

  case 173: /* enum_specifier: KEYWORD_ENUM IDENTIFIER LEFT_BRACE enumerator_list RIGHT_BRACE  */
#line 585 "src/parser.y"
                                                                         {
        add_symbol((yyvsp[-3].string_value), "enum");  
    }
#line 3316 "src/parser.tab.c"
    break;

  case 175: /* enum_specifier: KEYWORD_ENUM IDENTIFIER  */
#line 589 "src/parser.y"
                                  {
        add_symbol((yyvsp[0].string_value), "enum");  
        add_class_name((yyvsp[0].string_value));  
    }
#line 3325 "src/parser.tab.c"
    break;

  case 180: /* type_qualifier: KEYWORD_CONST  */
#line 606 "src/parser.y"
                         { (yyval.string_value) = strdup("const"); }
#line 3331 "src/parser.tab.c"
    break;

  case 181: /* type_qualifier: KEYWORD_VOLATILE  */
#line 607 "src/parser.y"
                           { (yyval.string_value) = strdup("volatile"); }
#line 3337 "src/parser.tab.c"
    break;

  case 182: /* declarator: pointer direct_declarator  */
#line 611 "src/parser.y"
                                     {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-1].string_value))+strlen((yyvsp[0].string_value)) + 2 );sprintf((yyval.string_value), "%s,%s", (yyvsp[-1].string_value), (yyvsp[0].string_value));}
#line 3343 "src/parser.tab.c"
    break;

  case 183: /* declarator: direct_declarator  */
#line 612 "src/parser.y"
                            { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3349 "src/parser.tab.c"
    break;

  case 184: /* declarator: BITWISE_AND_OP direct_declarator  */
#line 613 "src/parser.y"
                                       { /* reference declarator */
        (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2);
        sprintf((yyval.string_value), "&%s", (yyvsp[0].string_value));
    }
#line 3358 "src/parser.tab.c"
    break;

  case 185: /* direct_declarator: IDENTIFIER  */
#line 620 "src/parser.y"
                     { (yyval.string_value) = strdup((yyvsp[0].string_value)); }
#line 3364 "src/parser.tab.c"
    break;

  case 186: /* direct_declarator: LEFT_PAREN declarator RIGHT_PAREN  */
#line 621 "src/parser.y"
                                            { (yyval.string_value) = (yyvsp[-1].string_value); }
#line 3370 "src/parser.tab.c"
    break;

  case 187: /* direct_declarator: direct_declarator LEFT_BRACKET constant_expression RIGHT_BRACKET  */
#line 622 "src/parser.y"
                                                                           { 
        char* result = (char*)malloc(strlen((yyvsp[-3].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-3].string_value));
        (yyval.string_value) = result; 
    }
#line 3382 "src/parser.tab.c"
    break;

  case 188: /* direct_declarator: direct_declarator LEFT_BRACKET RIGHT_BRACKET  */
#line 629 "src/parser.y"
                                                       { 
        char* result = (char*)malloc(strlen((yyvsp[-2].string_value)) + 2);
		char *p="[";
		strcpy(result,p);
		strcat(result,(yyvsp[-2].string_value));
        (yyval.string_value) = result; 
    }
#line 3394 "src/parser.tab.c"
    break;

  case 189: /* direct_declarator: direct_declarator LEFT_PAREN parameter_type_list RIGHT_PAREN  */
#line 636 "src/parser.y"
                                                                       { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3400 "src/parser.tab.c"
    break;

  case 190: /* direct_declarator: direct_declarator LEFT_PAREN identifier_list RIGHT_PAREN  */
#line 637 "src/parser.y"
                                                                   { (yyval.string_value) = (yyvsp[-3].string_value); }
#line 3406 "src/parser.tab.c"
    break;

  case 191: /* direct_declarator: direct_declarator LEFT_PAREN RIGHT_PAREN  */
#line 638 "src/parser.y"
                                                   { (yyval.string_value) = (yyvsp[-2].string_value); }
#line 3412 "src/parser.tab.c"
    break;

  case 192: /* pointer: MULTIPLY_OP  */
#line 642 "src/parser.y"
                      { (yyval.string_value)="*";}
#line 3418 "src/parser.tab.c"
    break;

  case 193: /* pointer: MULTIPLY_OP type_qualifier_list  */
#line 643 "src/parser.y"
                                          { (yyval.string_value) = "*";}
#line 3424 "src/parser.tab.c"
    break;

  case 194: /* pointer: MULTIPLY_OP pointer  */
#line 644 "src/parser.y"
                              { (yyval.string_value) = (char*) malloc(strlen((yyvsp[0].string_value)) + 2); sprintf((yyval.string_value), "*%s", (yyvsp[0].string_value));  }
#line 3430 "src/parser.tab.c"
    break;

  case 195: /* pointer: MULTIPLY_OP type_qualifier_list pointer  */
#line 645 "src/parser.y"
                                                  {(yyval.string_value) = "*";}
#line 3436 "src/parser.tab.c"
    break;

  case 269: /* function_definition: declaration_specifiers declarator declaration_list compound_statement  */
#line 793 "src/parser.y"
                                                                                {add_symbol((yyvsp[-2].string_value),"function");}
#line 3442 "src/parser.tab.c"
    break;

  case 270: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 794 "src/parser.y"
                                                               {(yyval.string_value) = (char*) malloc(strlen((yyvsp[-2].string_value)) + strlen("function") + 1);sprintf((yyval.string_value), "%s function", (yyvsp[-2].string_value)); add_symbol((yyvsp[-1].string_value),(yyval.string_value) );}
#line 3448 "src/parser.tab.c"
    break;

  case 271: /* function_definition: declarator declaration_list compound_statement  */
#line 795 "src/parser.y"
                                                         {add_symbol((yyvsp[-2].string_value),"function");}
#line 3454 "src/parser.tab.c"
    break;

  case 272: /* function_definition: declarator compound_statement  */
#line 796 "src/parser.y"
                                        {add_symbol((yyvsp[-1].string_value),"function");}
#line 3460 "src/parser.tab.c"
    break;

  case 273: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 800 "src/parser.y"
                                                                        {
        add_symbol((yyvsp[-3].string_value), "class");
        add_class_name((yyvsp[-3].string_value));    
        (yyval.string_value) = strdup("class");
    }
#line 3470 "src/parser.tab.c"
    break;

  case 274: /* class_specifier: KEYWORD_CLASS IDENTIFIER LEFT_BRACE RIGHT_BRACE  */
#line 805 "src/parser.y"
                                                      {
        add_symbol((yyvsp[-2].string_value), "class");
        add_class_name((yyvsp[-2].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3480 "src/parser.tab.c"
    break;

  case 275: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE class_member_list RIGHT_BRACE  */
#line 810 "src/parser.y"
                                                                                              {
        add_symbol((yyvsp[-5].string_value), "class");
        add_class_name((yyvsp[-5].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3490 "src/parser.tab.c"
    break;

  case 276: /* class_specifier: KEYWORD_CLASS IDENTIFIER COLON base_class_list LEFT_BRACE RIGHT_BRACE  */
#line 815 "src/parser.y"
                                                                            {
        add_symbol((yyvsp[-4].string_value), "class");
        add_class_name((yyvsp[-4].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3500 "src/parser.tab.c"
    break;

  case 277: /* class_specifier: KEYWORD_CLASS IDENTIFIER  */
#line 820 "src/parser.y"
                               {
        add_symbol((yyvsp[0].string_value), "class");
        add_class_name((yyvsp[0].string_value));    /* ADD THIS LINE */
        (yyval.string_value) = strdup("class");
    }
#line 3510 "src/parser.tab.c"
    break;

  case 278: /* class_member_list: class_member  */
#line 828 "src/parser.y"
                   {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3518 "src/parser.tab.c"
    break;

  case 279: /* class_member_list: class_member_list class_member  */
#line 831 "src/parser.y"
                                     {
        (yyval.string_value) = (yyvsp[-1].string_value);  // Just pass through for now
    }
#line 3526 "src/parser.tab.c"
    break;

  case 280: /* class_member: access_specifier COLON  */
#line 837 "src/parser.y"
                             {
        (yyval.string_value) = strdup("access_specifier");
    }
#line 3534 "src/parser.tab.c"
    break;

  case 281: /* class_member: member_declaration  */
#line 840 "src/parser.y"
                         {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level
    }
#line 3542 "src/parser.tab.c"
    break;

  case 282: /* class_member: declaration  */
#line 843 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);  // Just accepts the member, doesn't track access level  
    }
#line 3550 "src/parser.tab.c"
    break;

  case 283: /* access_specifier: KEYWORD_PUBLIC  */
#line 849 "src/parser.y"
                     {
        (yyval.string_value) = strdup("public");
    }
#line 3558 "src/parser.tab.c"
    break;

  case 284: /* access_specifier: KEYWORD_PRIVATE  */
#line 852 "src/parser.y"
                      {
        (yyval.string_value) = strdup("private");
    }
#line 3566 "src/parser.tab.c"
    break;

  case 285: /* access_specifier: KEYWORD_PROTECTED  */
#line 855 "src/parser.y"
                        {
        (yyval.string_value) = strdup("protected");
    }
#line 3574 "src/parser.tab.c"
    break;

  case 286: /* member_declaration: declaration  */
#line 861 "src/parser.y"
                  {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3582 "src/parser.tab.c"
    break;

  case 287: /* member_declaration: function_definition  */
#line 864 "src/parser.y"
                          {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3590 "src/parser.tab.c"
    break;

  case 288: /* member_declaration: constructor_declaration  */
#line 867 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3598 "src/parser.tab.c"
    break;

  case 289: /* constructor_declaration: IDENTIFIER LEFT_PAREN parameter_type_list RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 873 "src/parser.y"
                                                                                                                {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-5].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-5].string_value));
        add_symbol((yyvsp[-5].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3609 "src/parser.tab.c"
    break;

  case 290: /* constructor_declaration: IDENTIFIER LEFT_PAREN RIGHT_PAREN constructor_initializer_list_opt compound_statement  */
#line 879 "src/parser.y"
                                                                                            {
        char *constructor_type = (char*)malloc(strlen((yyvsp[-4].string_value)) + 20);
        sprintf(constructor_type, "%s constructor", (yyvsp[-4].string_value));
        add_symbol((yyvsp[-4].string_value), constructor_type);
        (yyval.string_value) = constructor_type;
    }
#line 3620 "src/parser.tab.c"
    break;

  case 291: /* constructor_initializer_list_opt: %empty  */
#line 888 "src/parser.y"
                  {
        (yyval.string_value) = strdup("");
    }
#line 3628 "src/parser.tab.c"
    break;

  case 292: /* constructor_initializer_list_opt: COLON constructor_initializer_list  */
#line 891 "src/parser.y"
                                         {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3636 "src/parser.tab.c"
    break;

  case 293: /* constructor_initializer_list: constructor_initializer  */
#line 897 "src/parser.y"
                              {
        (yyval.string_value) = (yyvsp[0].string_value);
    }
#line 3644 "src/parser.tab.c"
    break;

  case 294: /* constructor_initializer_list: constructor_initializer_list COMMA constructor_initializer  */
#line 900 "src/parser.y"
                                                                 {
        (yyval.string_value) = (yyvsp[-2].string_value);  // Just pass through for now
    }
#line 3652 "src/parser.tab.c"
    break;

  case 295: /* constructor_initializer: any_identifier LEFT_PAREN expression RIGHT_PAREN  */
#line 906 "src/parser.y"
                                                       {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3660 "src/parser.tab.c"
    break;

  case 296: /* constructor_initializer: any_identifier LEFT_PAREN argument_expression_list RIGHT_PAREN  */
#line 909 "src/parser.y"
                                                                     {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3668 "src/parser.tab.c"
    break;

  case 297: /* constructor_initializer: any_identifier LEFT_PAREN RIGHT_PAREN  */
#line 912 "src/parser.y"
                                            {
        (yyval.string_value) = strdup("member_initializer");
    }
#line 3676 "src/parser.tab.c"
    break;


#line 3680 "src/parser.tab.c"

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

#line 961 "src/parser.y"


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

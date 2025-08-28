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
#line 1 "parser.y"

/* Parser for your toy C-like language.
   This file's tokens match the lexer exactly (KEYWORD_IF, TYPE_INT, NUMBER_INT, IDENTIFIER, STRING, CHAR, etc.)
   Add your semantic actions (symbol table, type checks, codegen) where the TODO comments are.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylex(void);
extern FILE *yyin;
void yyerror(const char *s);

int parse_errors = 0;

#line 88 "y.tab.c"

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

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    ELLIPSIS = 258,                /* ELLIPSIS  */
    ARGC = 259,                    /* ARGC  */
    ARGV = 260,                    /* ARGV  */
    KEYWORD_IF = 261,              /* KEYWORD_IF  */
    KEYWORD_ELSE = 262,            /* KEYWORD_ELSE  */
    KEYWORD_FOR = 263,             /* KEYWORD_FOR  */
    KEYWORD_WHILE = 264,           /* KEYWORD_WHILE  */
    KEYWORD_DO = 265,              /* KEYWORD_DO  */
    KEYWORD_SWITCH = 266,          /* KEYWORD_SWITCH  */
    KEYWORD_CASE = 267,            /* KEYWORD_CASE  */
    KEYWORD_DEFAULT = 268,         /* KEYWORD_DEFAULT  */
    KEYWORD_BREAK = 269,           /* KEYWORD_BREAK  */
    KEYWORD_CONTINUE = 270,        /* KEYWORD_CONTINUE  */
    KEYWORD_GOTO = 271,            /* KEYWORD_GOTO  */
    KEYWORD_RETURN = 272,          /* KEYWORD_RETURN  */
    KEYWORD_UNTIL = 273,           /* KEYWORD_UNTIL  */
    KEYWORD_CLASS = 274,           /* KEYWORD_CLASS  */
    KEYWORD_PUBLIC = 275,          /* KEYWORD_PUBLIC  */
    KEYWORD_PRIVATE = 276,         /* KEYWORD_PRIVATE  */
    KEYWORD_PROTECTED = 277,       /* KEYWORD_PROTECTED  */
    KEYWORD_NEW = 278,             /* KEYWORD_NEW  */
    KEYWORD_DELETE = 279,          /* KEYWORD_DELETE  */
    KEYWORD_MALLOC = 280,          /* KEYWORD_MALLOC  */
    KEYWORD_CALLOC = 281,          /* KEYWORD_CALLOC  */
    KEYWORD_REALLOC = 282,         /* KEYWORD_REALLOC  */
    KEYWORD_FREE = 283,            /* KEYWORD_FREE  */
    KEYWORD_ENUM = 284,            /* KEYWORD_ENUM  */
    KEYWORD_USING = 285,           /* KEYWORD_USING  */
    KEYWORD_NAMESPACE = 286,       /* KEYWORD_NAMESPACE  */
    KEYWORD_VIRTUAL = 287,         /* KEYWORD_VIRTUAL  */
    KEYWORD_OVERRIDE = 288,        /* KEYWORD_OVERRIDE  */
    KEYWORD_FINAL = 289,           /* KEYWORD_FINAL  */
    KEYWORD_LAMBDA = 290,          /* KEYWORD_LAMBDA  */
    KEYWORD_NULLPTR = 291,         /* KEYWORD_NULLPTR  */
    KEYWORD_NULL = 292,            /* KEYWORD_NULL  */
    KEYWORD_TRUE = 293,            /* KEYWORD_TRUE  */
    KEYWORD_FALSE = 294,           /* KEYWORD_FALSE  */
    KEYWORD_STATIC = 295,          /* KEYWORD_STATIC  */
    KEYWORD_EXTERN = 296,          /* KEYWORD_EXTERN  */
    KEYWORD_CONST = 297,           /* KEYWORD_CONST  */
    KEYWORD_VOLATILE = 298,        /* KEYWORD_VOLATILE  */
    KEYWORD_STRUCT = 299,          /* KEYWORD_STRUCT  */
    KEYWORD_UNION = 300,           /* KEYWORD_UNION  */
    KEYWORD_TYPEDEF = 301,         /* KEYWORD_TYPEDEF  */
    KEYWORD_SIZEOF = 302,          /* KEYWORD_SIZEOF  */
    IO_PRINTF = 303,               /* IO_PRINTF  */
    IO_SCANF = 304,                /* IO_SCANF  */
    IO_FOPEN = 305,                /* IO_FOPEN  */
    IO_FCLOSE = 306,               /* IO_FCLOSE  */
    IO_FREAD = 307,                /* IO_FREAD  */
    IO_FWRITE = 308,               /* IO_FWRITE  */
    IO_FPRINTF = 309,              /* IO_FPRINTF  */
    IO_FSCANF = 310,               /* IO_FSCANF  */
    TYPE_INT = 311,                /* TYPE_INT  */
    TYPE_CHAR = 312,               /* TYPE_CHAR  */
    TYPE_BOOL = 313,               /* TYPE_BOOL  */
    TYPE_SHORT = 314,              /* TYPE_SHORT  */
    TYPE_LONG = 315,               /* TYPE_LONG  */
    TYPE_FLOAT = 316,              /* TYPE_FLOAT  */
    TYPE_DOUBLE = 317,             /* TYPE_DOUBLE  */
    TYPE_VOID = 318,               /* TYPE_VOID  */
    TYPE_UNSIGNED = 319,           /* TYPE_UNSIGNED  */
    TYPE_AUTO = 320,               /* TYPE_AUTO  */
    NUMBER_HEX = 321,              /* NUMBER_HEX  */
    NUMBER_OCT = 322,              /* NUMBER_OCT  */
    NUMBER_FLOAT = 323,            /* NUMBER_FLOAT  */
    NUMBER_INT = 324,              /* NUMBER_INT  */
    IDENTIFIER = 325,              /* IDENTIFIER  */
    CHAR = 326,                    /* CHAR  */
    STRING = 327,                  /* STRING  */
    UNMATCHED_CHAR = 328,          /* UNMATCHED_CHAR  */
    UNMATCHED_STRING = 329,        /* UNMATCHED_STRING  */
    INCREMENT_OP = 330,            /* INCREMENT_OP  */
    DECREMENT_OP = 331,            /* DECREMENT_OP  */
    EQUALITY_OP = 332,             /* EQUALITY_OP  */
    INEQUALITY_OP = 333,           /* INEQUALITY_OP  */
    LESS_EQUAL_OP = 334,           /* LESS_EQUAL_OP  */
    GREATER_EQUAL_OP = 335,        /* GREATER_EQUAL_OP  */
    ASSIGNMENT_OP = 336,           /* ASSIGNMENT_OP  */
    PLUS_ASSIGN_OP = 337,          /* PLUS_ASSIGN_OP  */
    MINUS_ASSIGN_OP = 338,         /* MINUS_ASSIGN_OP  */
    MUL_ASSIGN_OP = 339,           /* MUL_ASSIGN_OP  */
    DIV_ASSIGN_OP = 340,           /* DIV_ASSIGN_OP  */
    MOD_ASSIGN_OP = 341,           /* MOD_ASSIGN_OP  */
    AND_ASSIGN_OP = 342,           /* AND_ASSIGN_OP  */
    OR_ASSIGN_OP = 343,            /* OR_ASSIGN_OP  */
    XOR_ASSIGN_OP = 344,           /* XOR_ASSIGN_OP  */
    LEFT_SHIFT_ASSIGN_OP = 345,    /* LEFT_SHIFT_ASSIGN_OP  */
    RIGHT_SHIFT_ASSIGN_OP = 346,   /* RIGHT_SHIFT_ASSIGN_OP  */
    LEFT_SHIFT_OP = 347,           /* LEFT_SHIFT_OP  */
    RIGHT_SHIFT_OP = 348,          /* RIGHT_SHIFT_OP  */
    LOGICAL_AND_OP = 349,          /* LOGICAL_AND_OP  */
    LOGICAL_OR_OP = 350,           /* LOGICAL_OR_OP  */
    LOGICAL_NOT_OP = 351,          /* LOGICAL_NOT_OP  */
    BITWISE_AND_OP = 352,          /* BITWISE_AND_OP  */
    BITWISE_OR_OP = 353,           /* BITWISE_OR_OP  */
    BITWISE_XOR_OP = 354,          /* BITWISE_XOR_OP  */
    BITWISE_COMPLEMENT = 355,      /* BITWISE_COMPLEMENT  */
    LESS_THAN = 356,               /* LESS_THAN  */
    GREATER_THAN = 357,            /* GREATER_THAN  */
    PLUS_OP = 358,                 /* PLUS_OP  */
    MINUS_OP = 359,                /* MINUS_OP  */
    MULTIPLY_OP = 360,             /* MULTIPLY_OP  */
    DIVIDE_OP = 361,               /* DIVIDE_OP  */
    MODULO_OP = 362,               /* MODULO_OP  */
    COMMA = 363,                   /* COMMA  */
    SEMICOLON = 364,               /* SEMICOLON  */
    LEFT_PAREN = 365,              /* LEFT_PAREN  */
    RIGHT_PAREN = 366,             /* RIGHT_PAREN  */
    LEFT_BRACE = 367,              /* LEFT_BRACE  */
    RIGHT_BRACE = 368,             /* RIGHT_BRACE  */
    LEFT_BRACKET = 369,            /* LEFT_BRACKET  */
    RIGHT_BRACKET = 370,           /* RIGHT_BRACKET  */
    DOT = 371,                     /* DOT  */
    ARROW_OP = 372,                /* ARROW_OP  */
    SCOPE = 373,                   /* SCOPE  */
    COLON = 374,                   /* COLON  */
    QUESTION_MARK = 375,           /* QUESTION_MARK  */
    NEWLINE = 376,                 /* NEWLINE  */
    WHITESPACE = 377,              /* WHITESPACE  */
    TOKEN_UNKNOWN = 378            /* TOKEN_UNKNOWN  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 19 "parser.y"

    char *sval;
    int  ival;
    double dval;

#line 267 "y.tab.c"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ELLIPSIS = 3,                   /* ELLIPSIS  */
  YYSYMBOL_ARGC = 4,                       /* ARGC  */
  YYSYMBOL_ARGV = 5,                       /* ARGV  */
  YYSYMBOL_KEYWORD_IF = 6,                 /* KEYWORD_IF  */
  YYSYMBOL_KEYWORD_ELSE = 7,               /* KEYWORD_ELSE  */
  YYSYMBOL_KEYWORD_FOR = 8,                /* KEYWORD_FOR  */
  YYSYMBOL_KEYWORD_WHILE = 9,              /* KEYWORD_WHILE  */
  YYSYMBOL_KEYWORD_DO = 10,                /* KEYWORD_DO  */
  YYSYMBOL_KEYWORD_SWITCH = 11,            /* KEYWORD_SWITCH  */
  YYSYMBOL_KEYWORD_CASE = 12,              /* KEYWORD_CASE  */
  YYSYMBOL_KEYWORD_DEFAULT = 13,           /* KEYWORD_DEFAULT  */
  YYSYMBOL_KEYWORD_BREAK = 14,             /* KEYWORD_BREAK  */
  YYSYMBOL_KEYWORD_CONTINUE = 15,          /* KEYWORD_CONTINUE  */
  YYSYMBOL_KEYWORD_GOTO = 16,              /* KEYWORD_GOTO  */
  YYSYMBOL_KEYWORD_RETURN = 17,            /* KEYWORD_RETURN  */
  YYSYMBOL_KEYWORD_UNTIL = 18,             /* KEYWORD_UNTIL  */
  YYSYMBOL_KEYWORD_CLASS = 19,             /* KEYWORD_CLASS  */
  YYSYMBOL_KEYWORD_PUBLIC = 20,            /* KEYWORD_PUBLIC  */
  YYSYMBOL_KEYWORD_PRIVATE = 21,           /* KEYWORD_PRIVATE  */
  YYSYMBOL_KEYWORD_PROTECTED = 22,         /* KEYWORD_PROTECTED  */
  YYSYMBOL_KEYWORD_NEW = 23,               /* KEYWORD_NEW  */
  YYSYMBOL_KEYWORD_DELETE = 24,            /* KEYWORD_DELETE  */
  YYSYMBOL_KEYWORD_MALLOC = 25,            /* KEYWORD_MALLOC  */
  YYSYMBOL_KEYWORD_CALLOC = 26,            /* KEYWORD_CALLOC  */
  YYSYMBOL_KEYWORD_REALLOC = 27,           /* KEYWORD_REALLOC  */
  YYSYMBOL_KEYWORD_FREE = 28,              /* KEYWORD_FREE  */
  YYSYMBOL_KEYWORD_ENUM = 29,              /* KEYWORD_ENUM  */
  YYSYMBOL_KEYWORD_USING = 30,             /* KEYWORD_USING  */
  YYSYMBOL_KEYWORD_NAMESPACE = 31,         /* KEYWORD_NAMESPACE  */
  YYSYMBOL_KEYWORD_VIRTUAL = 32,           /* KEYWORD_VIRTUAL  */
  YYSYMBOL_KEYWORD_OVERRIDE = 33,          /* KEYWORD_OVERRIDE  */
  YYSYMBOL_KEYWORD_FINAL = 34,             /* KEYWORD_FINAL  */
  YYSYMBOL_KEYWORD_LAMBDA = 35,            /* KEYWORD_LAMBDA  */
  YYSYMBOL_KEYWORD_NULLPTR = 36,           /* KEYWORD_NULLPTR  */
  YYSYMBOL_KEYWORD_NULL = 37,              /* KEYWORD_NULL  */
  YYSYMBOL_KEYWORD_TRUE = 38,              /* KEYWORD_TRUE  */
  YYSYMBOL_KEYWORD_FALSE = 39,             /* KEYWORD_FALSE  */
  YYSYMBOL_KEYWORD_STATIC = 40,            /* KEYWORD_STATIC  */
  YYSYMBOL_KEYWORD_EXTERN = 41,            /* KEYWORD_EXTERN  */
  YYSYMBOL_KEYWORD_CONST = 42,             /* KEYWORD_CONST  */
  YYSYMBOL_KEYWORD_VOLATILE = 43,          /* KEYWORD_VOLATILE  */
  YYSYMBOL_KEYWORD_STRUCT = 44,            /* KEYWORD_STRUCT  */
  YYSYMBOL_KEYWORD_UNION = 45,             /* KEYWORD_UNION  */
  YYSYMBOL_KEYWORD_TYPEDEF = 46,           /* KEYWORD_TYPEDEF  */
  YYSYMBOL_KEYWORD_SIZEOF = 47,            /* KEYWORD_SIZEOF  */
  YYSYMBOL_IO_PRINTF = 48,                 /* IO_PRINTF  */
  YYSYMBOL_IO_SCANF = 49,                  /* IO_SCANF  */
  YYSYMBOL_IO_FOPEN = 50,                  /* IO_FOPEN  */
  YYSYMBOL_IO_FCLOSE = 51,                 /* IO_FCLOSE  */
  YYSYMBOL_IO_FREAD = 52,                  /* IO_FREAD  */
  YYSYMBOL_IO_FWRITE = 53,                 /* IO_FWRITE  */
  YYSYMBOL_IO_FPRINTF = 54,                /* IO_FPRINTF  */
  YYSYMBOL_IO_FSCANF = 55,                 /* IO_FSCANF  */
  YYSYMBOL_TYPE_INT = 56,                  /* TYPE_INT  */
  YYSYMBOL_TYPE_CHAR = 57,                 /* TYPE_CHAR  */
  YYSYMBOL_TYPE_BOOL = 58,                 /* TYPE_BOOL  */
  YYSYMBOL_TYPE_SHORT = 59,                /* TYPE_SHORT  */
  YYSYMBOL_TYPE_LONG = 60,                 /* TYPE_LONG  */
  YYSYMBOL_TYPE_FLOAT = 61,                /* TYPE_FLOAT  */
  YYSYMBOL_TYPE_DOUBLE = 62,               /* TYPE_DOUBLE  */
  YYSYMBOL_TYPE_VOID = 63,                 /* TYPE_VOID  */
  YYSYMBOL_TYPE_UNSIGNED = 64,             /* TYPE_UNSIGNED  */
  YYSYMBOL_TYPE_AUTO = 65,                 /* TYPE_AUTO  */
  YYSYMBOL_NUMBER_HEX = 66,                /* NUMBER_HEX  */
  YYSYMBOL_NUMBER_OCT = 67,                /* NUMBER_OCT  */
  YYSYMBOL_NUMBER_FLOAT = 68,              /* NUMBER_FLOAT  */
  YYSYMBOL_NUMBER_INT = 69,                /* NUMBER_INT  */
  YYSYMBOL_IDENTIFIER = 70,                /* IDENTIFIER  */
  YYSYMBOL_CHAR = 71,                      /* CHAR  */
  YYSYMBOL_STRING = 72,                    /* STRING  */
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
  YYSYMBOL_NEWLINE = 121,                  /* NEWLINE  */
  YYSYMBOL_WHITESPACE = 122,               /* WHITESPACE  */
  YYSYMBOL_TOKEN_UNKNOWN = 123,            /* TOKEN_UNKNOWN  */
  YYSYMBOL_124_ = 124,                     /* ';'  */
  YYSYMBOL_125_ = 125,                     /* ','  */
  YYSYMBOL_126_ = 126,                     /* '='  */
  YYSYMBOL_127_ = 127,                     /* '{'  */
  YYSYMBOL_128_ = 128,                     /* '}'  */
  YYSYMBOL_129_ = 129,                     /* '*'  */
  YYSYMBOL_130_ = 130,                     /* '['  */
  YYSYMBOL_131_ = 131,                     /* ']'  */
  YYSYMBOL_132_ = 132,                     /* '('  */
  YYSYMBOL_133_ = 133,                     /* ')'  */
  YYSYMBOL_134_ = 134,                     /* '&'  */
  YYSYMBOL_YYACCEPT = 135,                 /* $accept  */
  YYSYMBOL_translation_unit = 136,         /* translation_unit  */
  YYSYMBOL_external_declaration = 137,     /* external_declaration  */
  YYSYMBOL_function_definition = 138,      /* function_definition  */
  YYSYMBOL_declaration = 139,              /* declaration  */
  YYSYMBOL_declaration_specifiers = 140,   /* declaration_specifiers  */
  YYSYMBOL_init_declarator_list = 141,     /* init_declarator_list  */
  YYSYMBOL_init_declarator = 142,          /* init_declarator  */
  YYSYMBOL_initializer = 143,              /* initializer  */
  YYSYMBOL_initializer_list = 144,         /* initializer_list  */
  YYSYMBOL_type_specifier = 145,           /* type_specifier  */
  YYSYMBOL_declarator = 146,               /* declarator  */
  YYSYMBOL_parameter_list = 147,           /* parameter_list  */
  YYSYMBOL_parameter_declaration = 148,    /* parameter_declaration  */
  YYSYMBOL_statement = 149,                /* statement  */
  YYSYMBOL_compound_statement = 150,       /* compound_statement  */
  YYSYMBOL_statement_list = 151,           /* statement_list  */
  YYSYMBOL_expression_statement = 152,     /* expression_statement  */
  YYSYMBOL_selection_statement = 153,      /* selection_statement  */
  YYSYMBOL_iteration_statement = 154,      /* iteration_statement  */
  YYSYMBOL_jump_statement = 155,           /* jump_statement  */
  YYSYMBOL_expression = 156,               /* expression  */
  YYSYMBOL_assignment_expression = 157,    /* assignment_expression  */
  YYSYMBOL_conditional_expression = 158,   /* conditional_expression  */
  YYSYMBOL_logical_or_expression = 159,    /* logical_or_expression  */
  YYSYMBOL_logical_and_expression = 160,   /* logical_and_expression  */
  YYSYMBOL_equality_expression = 161,      /* equality_expression  */
  YYSYMBOL_relational_expression = 162,    /* relational_expression  */
  YYSYMBOL_shift_expression = 163,         /* shift_expression  */
  YYSYMBOL_additive_expression = 164,      /* additive_expression  */
  YYSYMBOL_multiplicative_expression = 165, /* multiplicative_expression  */
  YYSYMBOL_cast_expression = 166,          /* cast_expression  */
  YYSYMBOL_unary_expression = 167,         /* unary_expression  */
  YYSYMBOL_primary_expression = 168        /* primary_expression  */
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
typedef yytype_uint8 yy_state_t;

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

#if !defined yyoverflow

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
#endif /* !defined yyoverflow */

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
#define YYFINAL  2
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   453

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  135
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  34
/* YYNRULES -- Number of rules.  */
#define YYNRULES  102
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  184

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
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,   134,     2,
     132,   133,   129,     2,   125,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   124,
       2,   126,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,   130,     2,   131,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,   127,     2,   128,     2,     2,     2,     2,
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
       0,    79,    79,    80,    84,    85,    89,    94,    96,   101,
     102,   106,   107,   111,   112,   116,   117,   121,   122,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   140,
     141,   142,   143,   144,   148,   149,   153,   154,   158,   159,
     160,   161,   162,   166,   167,   171,   172,   176,   177,   181,
     182,   183,   187,   188,   189,   190,   194,   195,   196,   197,
     198,   202,   203,   207,   208,   212,   213,   217,   218,   222,
     223,   227,   228,   229,   233,   234,   235,   236,   237,   241,
     242,   243,   247,   248,   249,   253,   254,   255,   256,   260,
     261,   265,   266,   267,   268,   269,   270,   274,   275,   276,
     277,   278,   279
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ELLIPSIS", "ARGC",
  "ARGV", "KEYWORD_IF", "KEYWORD_ELSE", "KEYWORD_FOR", "KEYWORD_WHILE",
  "KEYWORD_DO", "KEYWORD_SWITCH", "KEYWORD_CASE", "KEYWORD_DEFAULT",
  "KEYWORD_BREAK", "KEYWORD_CONTINUE", "KEYWORD_GOTO", "KEYWORD_RETURN",
  "KEYWORD_UNTIL", "KEYWORD_CLASS", "KEYWORD_PUBLIC", "KEYWORD_PRIVATE",
  "KEYWORD_PROTECTED", "KEYWORD_NEW", "KEYWORD_DELETE", "KEYWORD_MALLOC",
  "KEYWORD_CALLOC", "KEYWORD_REALLOC", "KEYWORD_FREE", "KEYWORD_ENUM",
  "KEYWORD_USING", "KEYWORD_NAMESPACE", "KEYWORD_VIRTUAL",
  "KEYWORD_OVERRIDE", "KEYWORD_FINAL", "KEYWORD_LAMBDA", "KEYWORD_NULLPTR",
  "KEYWORD_NULL", "KEYWORD_TRUE", "KEYWORD_FALSE", "KEYWORD_STATIC",
  "KEYWORD_EXTERN", "KEYWORD_CONST", "KEYWORD_VOLATILE", "KEYWORD_STRUCT",
  "KEYWORD_UNION", "KEYWORD_TYPEDEF", "KEYWORD_SIZEOF", "IO_PRINTF",
  "IO_SCANF", "IO_FOPEN", "IO_FCLOSE", "IO_FREAD", "IO_FWRITE",
  "IO_FPRINTF", "IO_FSCANF", "TYPE_INT", "TYPE_CHAR", "TYPE_BOOL",
  "TYPE_SHORT", "TYPE_LONG", "TYPE_FLOAT", "TYPE_DOUBLE", "TYPE_VOID",
  "TYPE_UNSIGNED", "TYPE_AUTO", "NUMBER_HEX", "NUMBER_OCT", "NUMBER_FLOAT",
  "NUMBER_INT", "IDENTIFIER", "CHAR", "STRING", "UNMATCHED_CHAR",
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
  "NEWLINE", "WHITESPACE", "TOKEN_UNKNOWN", "';'", "','", "'='", "'{'",
  "'}'", "'*'", "'['", "']'", "'('", "')'", "'&'", "$accept",
  "translation_unit", "external_declaration", "function_definition",
  "declaration", "declaration_specifiers", "init_declarator_list",
  "init_declarator", "initializer", "initializer_list", "type_specifier",
  "declarator", "parameter_list", "parameter_declaration", "statement",
  "compound_statement", "statement_list", "expression_statement",
  "selection_statement", "iteration_statement", "jump_statement",
  "expression", "assignment_expression", "conditional_expression",
  "logical_or_expression", "logical_and_expression", "equality_expression",
  "relational_expression", "shift_expression", "additive_expression",
  "multiplicative_expression", "cast_expression", "unary_expression",
  "primary_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-106)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -106,   374,  -106,   -44,  -106,  -106,  -106,  -106,  -106,  -106,
    -106,  -106,  -106,  -106,  -106,  -106,   -27,  -106,  -106,  -106,
    -106,   -54,   -67,  -106,  -106,    -8,     3,  -106,   -54,    -3,
     166,   -59,   348,  -106,  -106,    21,   -62,   -58,   -36,    74,
     -18,   -15,    -6,    35,   238,  -106,  -106,  -106,  -106,  -106,
     290,   290,   290,  -106,   195,  -106,   290,   290,  -106,  -106,
      45,  -106,  -106,  -106,  -106,   -22,  -106,  -106,   -76,    18,
      86,   -56,     6,    64,   -66,  -106,    47,  -106,   166,  -106,
    -106,    19,  -106,   224,  -105,  -106,   319,   247,   319,   143,
     319,  -106,  -106,    53,  -106,    84,   319,  -106,  -106,  -106,
      58,   -86,  -106,  -106,  -106,  -106,   319,  -106,   319,   319,
     319,   319,   319,   319,   319,   319,   319,   319,   319,   319,
     319,   319,   319,   319,   319,  -106,   -78,  -106,     3,   348,
    -106,   -38,   247,   -32,    46,   -30,  -106,  -106,   319,  -106,
    -106,    18,  -106,   -81,    86,   -56,   -56,     6,     6,     6,
       6,    64,    64,   -66,   -66,  -106,  -106,  -106,  -106,   166,
    -106,  -106,    74,   267,    74,   319,    74,  -106,   319,  -106,
     165,    74,     0,  -106,    26,  -106,  -106,    74,  -106,    74,
      67,  -106,  -106,  -106
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     1,     0,    19,    22,    27,    25,    24,    20,
      21,    23,    26,     3,     5,     4,     0,     9,    28,    29,
       8,     0,     0,    11,    10,    13,    30,     7,     0,     0,
       0,     0,     0,     6,    12,    13,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    99,    98,    97,   101,   100,
       0,     0,     0,    47,     0,    43,     0,     0,    45,    38,
       0,    39,    40,    41,    42,     0,    61,    63,    65,    67,
      69,    71,    74,    79,    82,    85,    89,    91,     0,    14,
      15,     0,    31,    37,     0,    34,     0,     0,     0,     0,
       0,    58,    57,     0,    59,     0,     0,    92,    94,    93,
       0,     0,    96,    95,    44,    46,     0,    48,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    17,     0,    32,    36,     0,
      33,     0,     0,     0,     0,     0,    56,    60,     0,   102,
      62,    68,    89,     0,    70,    72,    73,    77,    78,    75,
      76,    80,    81,    83,    84,    86,    87,    88,    64,     0,
      16,    35,     0,     0,     0,     0,     0,    90,     0,    18,
      49,     0,     0,    52,     0,    51,    66,     0,    54,     0,
       0,    50,    55,    53
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -106,  -106,  -106,  -106,  -106,   179,  -106,   154,   -63,  -106,
     -12,   -19,  -106,    56,   -39,   162,  -106,   -69,  -106,  -106,
    -106,    85,   -29,    29,  -106,    94,    95,    87,    75,    78,
      81,    -2,   109,  -106
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     1,    13,    14,    15,    83,    22,    23,    79,   126,
      17,    25,    84,    85,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      89,    80,    26,    36,    24,    37,    38,    39,    40,    35,
      81,    41,    42,    43,    44,   125,    19,     3,   132,   108,
     129,   105,   106,   113,   114,   139,    18,   106,   130,     4,
       5,     6,     7,     8,     9,    10,    11,    12,   168,   121,
     122,   123,   100,    19,   109,   115,   116,   159,    86,    80,
     160,    36,    87,    37,    38,    39,    40,    27,    28,    41,
      42,    43,    44,   163,   128,    45,    46,    47,    48,    49,
     106,    24,    82,   162,    88,    21,   106,   140,   106,   164,
      36,   166,    37,    38,    39,    40,   106,   107,    41,    42,
      43,    44,    90,    50,    91,   158,   169,    20,   117,   118,
      51,    52,    21,    92,    29,    93,    53,    54,   106,    29,
      55,   179,   110,    45,    46,    47,    48,    49,    30,   155,
     156,   157,    31,   170,    32,   173,    56,   175,   124,    95,
      80,    57,   178,    31,   106,    32,   167,   180,   181,   101,
     182,    50,    45,    46,    47,    48,    49,    30,    51,    52,
     127,    31,   134,    32,    53,    54,   165,    29,   104,    97,
      98,    99,   136,   111,   112,   102,   103,   119,   120,   138,
      50,   131,   177,   133,    56,   135,   183,    51,    52,    57,
      16,   101,    34,    53,    54,   161,    29,    33,   147,   148,
     149,   150,   106,   137,   143,   151,   152,   176,   145,   146,
     153,   154,   141,    56,     0,   144,     0,     0,    57,     0,
       0,     0,     0,     0,     0,     0,     0,   142,     0,   142,
     142,   142,   142,   142,   142,   142,   142,   142,   142,   142,
     142,   142,   142,     0,    45,    46,    47,    48,    49,     3,
       0,     0,     0,     0,     0,     0,     0,   142,   172,     0,
     174,     4,     5,     6,     7,     8,     9,    10,    11,    12,
       0,     0,    50,    45,    46,    47,    48,    49,     3,    51,
      52,     0,     0,     0,     0,     0,    54,   142,     0,     0,
       4,     5,     6,     7,     8,     9,    10,    11,    12,     0,
       0,    50,     0,    78,    19,    56,     0,     0,    51,    52,
      57,     0,     0,     0,     0,    54,    45,    46,    47,    48,
      49,     0,     0,     0,     0,    45,    46,    47,    48,    49,
       0,     0,     0,     0,    56,     0,     0,     0,     0,    57,
       0,     0,     0,     0,    50,    45,    46,    47,    48,    49,
       0,    51,    52,    50,     0,     0,     0,    94,    54,     0,
      51,    52,     0,    21,     0,     0,    53,    54,    45,    46,
      47,    48,    49,    50,     0,     0,     0,    56,     0,     0,
      51,    52,    57,     0,     2,     0,    56,    54,   171,     0,
       0,    57,     0,     0,     0,     0,    50,    45,    46,    47,
      48,    49,     3,    51,    52,     0,    56,     0,     0,     0,
      96,    57,     0,     0,     4,     5,     6,     7,     8,     9,
      10,    11,    12,     0,     0,    50,     0,     0,     3,    56,
       0,     0,    51,    52,    57,     0,     0,     0,     0,    54,
       4,     5,     6,     7,     8,     9,    10,    11,    12,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    56,     0,
       0,     0,     0,    57
};

static const yytype_int16 yycheck[] =
{
      39,    30,    21,     6,    16,     8,     9,    10,    11,    28,
      69,    14,    15,    16,    17,    78,    70,    44,    87,    95,
     125,    60,   108,    79,    80,   111,    70,   108,   133,    56,
      57,    58,    59,    60,    61,    62,    63,    64,   119,   105,
     106,   107,    54,    70,   120,   101,   102,   125,   110,    78,
     128,     6,   110,     8,     9,    10,    11,   124,   125,    14,
      15,    16,    17,   132,    83,    68,    69,    70,    71,    72,
     108,    83,   131,   111,   110,   129,   108,   106,   108,   111,
       6,   111,     8,     9,    10,    11,   108,   109,    14,    15,
      16,    17,   110,    96,   109,   124,   159,   124,    92,    93,
     103,   104,   129,   109,   112,    70,   109,   110,   108,   112,
     113,   111,    94,    68,    69,    70,    71,    72,   126,   121,
     122,   123,   130,   162,   132,   164,   129,   166,    81,    44,
     159,   134,   171,   130,   108,   132,   138,   111,   177,    54,
     179,    96,    68,    69,    70,    71,    72,   126,   103,   104,
     131,   130,     9,   132,   109,   110,   110,   112,   113,    50,
      51,    52,   109,    77,    78,    56,    57,   103,   104,   111,
      96,    86,     7,    88,   129,    90,   109,   103,   104,   134,
       1,    96,    28,   109,   110,   129,   112,    25,   113,   114,
     115,   116,   108,   109,   109,   117,   118,   168,   111,   112,
     119,   120,   108,   129,    -1,   110,    -1,    -1,   134,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   108,    -1,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   120,
     121,   122,   123,    -1,    68,    69,    70,    71,    72,    44,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,   163,    -1,
     165,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      -1,    -1,    96,    68,    69,    70,    71,    72,    44,   103,
     104,    -1,    -1,    -1,    -1,    -1,   110,   168,    -1,    -1,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    -1,
      -1,    96,    -1,   127,    70,   129,    -1,    -1,   103,   104,
     134,    -1,    -1,    -1,    -1,   110,    68,    69,    70,    71,
      72,    -1,    -1,    -1,    -1,    68,    69,    70,    71,    72,
      -1,    -1,    -1,    -1,   129,    -1,    -1,    -1,    -1,   134,
      -1,    -1,    -1,    -1,    96,    68,    69,    70,    71,    72,
      -1,   103,   104,    96,    -1,    -1,    -1,   109,   110,    -1,
     103,   104,    -1,   129,    -1,    -1,   109,   110,    68,    69,
      70,    71,    72,    96,    -1,    -1,    -1,   129,    -1,    -1,
     103,   104,   134,    -1,     0,    -1,   129,   110,   111,    -1,
      -1,   134,    -1,    -1,    -1,    -1,    96,    68,    69,    70,
      71,    72,    44,   103,   104,    -1,   129,    -1,    -1,    -1,
     110,   134,    -1,    -1,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    -1,    -1,    96,    -1,    -1,    44,   129,
      -1,    -1,   103,   104,   134,    -1,    -1,    -1,    -1,   110,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   129,    -1,
      -1,    -1,    -1,   134
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,   136,     0,    44,    56,    57,    58,    59,    60,    61,
      62,    63,    64,   137,   138,   139,   140,   145,    70,    70,
     124,   129,   141,   142,   145,   146,   146,   124,   125,   112,
     126,   130,   132,   150,   142,   146,     6,     8,     9,    10,
      11,    14,    15,    16,    17,    68,    69,    70,    71,    72,
      96,   103,   104,   109,   110,   113,   129,   134,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   127,   143,
     157,    69,   131,   140,   147,   148,   110,   110,   110,   149,
     110,   109,   109,    70,   109,   156,   110,   167,   167,   167,
     145,   156,   167,   167,   113,   149,   108,   109,    95,   120,
      94,    77,    78,    79,    80,   101,   102,    92,    93,   103,
     104,   105,   106,   107,    81,   143,   144,   131,   146,   125,
     133,   156,   152,   156,     9,   156,   109,   109,   111,   111,
     157,   160,   167,   156,   161,   162,   162,   163,   163,   163,
     163,   164,   164,   165,   165,   166,   166,   166,   157,   125,
     128,   148,   111,   152,   111,   110,   111,   166,   119,   143,
     149,   111,   156,   149,   156,   149,   158,     7,   149,   111,
     111,   149,   149,   109
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,   135,   136,   136,   137,   137,   138,   139,   139,   140,
     140,   141,   141,   142,   142,   143,   143,   144,   144,   145,
     145,   145,   145,   145,   145,   145,   145,   145,   145,   146,
     146,   146,   146,   146,   147,   147,   148,   148,   149,   149,
     149,   149,   149,   150,   150,   151,   151,   152,   152,   153,
     153,   153,   154,   154,   154,   154,   155,   155,   155,   155,
     155,   156,   156,   157,   157,   158,   158,   159,   159,   160,
     160,   161,   161,   161,   162,   162,   162,   162,   162,   163,
     163,   163,   164,   164,   164,   165,   165,   165,   165,   166,
     166,   167,   167,   167,   167,   167,   167,   168,   168,   168,
     168,   168,   168
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     1,     3,     3,     2,     1,
       2,     1,     3,     1,     3,     1,     3,     1,     3,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     2,     1,
       2,     3,     4,     4,     1,     3,     2,     1,     1,     1,
       1,     1,     1,     2,     3,     1,     2,     1,     2,     5,
       7,     5,     5,     7,     6,     7,     3,     2,     2,     2,
       3,     1,     3,     1,     3,     1,     5,     1,     3,     1,
       3,     1,     3,     3,     1,     3,     3,     3,     3,     1,
       3,     3,     1,     3,     3,     1,     3,     3,     3,     1,
       4,     1,     2,     2,     2,     2,     2,     1,     1,     1,
       1,     1,     3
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
  case 2: /* translation_unit: %empty  */
#line 79 "parser.y"
                  { }
#line 1631 "y.tab.c"
    break;

  case 3: /* translation_unit: translation_unit external_declaration  */
#line 80 "parser.y"
                                            { }
#line 1637 "y.tab.c"
    break;

  case 4: /* external_declaration: declaration  */
#line 84 "parser.y"
                  { /* global variable / typedef / etc. TODO */ }
#line 1643 "y.tab.c"
    break;

  case 5: /* external_declaration: function_definition  */
#line 85 "parser.y"
                          { /* TODO */ }
#line 1649 "y.tab.c"
    break;

  case 6: /* function_definition: declaration_specifiers declarator compound_statement  */
#line 90 "parser.y"
        { /* TODO: bind declarator as function and attach body */ }
#line 1655 "y.tab.c"
    break;

  case 7: /* declaration: declaration_specifiers init_declarator_list ';'  */
#line 95 "parser.y"
        { /* TODO: declare variables */ }
#line 1661 "y.tab.c"
    break;

  case 8: /* declaration: declaration_specifiers ';'  */
#line 97 "parser.y"
        { /* lone specifier (typedef etc.) */ }
#line 1667 "y.tab.c"
    break;

  case 9: /* declaration_specifiers: type_specifier  */
#line 101 "parser.y"
                     { }
#line 1673 "y.tab.c"
    break;

  case 10: /* declaration_specifiers: declaration_specifiers type_specifier  */
#line 102 "parser.y"
                                            { }
#line 1679 "y.tab.c"
    break;


#line 1683 "y.tab.c"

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
      yyerror (YY_("syntax error"));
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

  return yyresult;
}

#line 282 "parser.y"


/* helper functions */
void yyerror(const char *s) {
    fprintf(stderr, "Parse error: %s\n", s);
    parse_errors++;
}

int main(int argc, char **argv) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <source-file>\n", argv[0]);
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (!f) { perror("fopen"); return 1; }
    yyin = f;

    if (yyparse() == 0) {
        printf("Parsing completed. Errors: %d\n", parse_errors);
    } else {
        printf("Parsing failed. Errors: %d\n", parse_errors);
    }

    fclose(f);
    return (parse_errors == 0) ? 0 : 1;
}

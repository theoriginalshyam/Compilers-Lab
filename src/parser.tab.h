/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SRC_PARSER_TAB_H_INCLUDED
# define YY_YY_SRC_PARSER_TAB_H_INCLUDED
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
    IDENTIFIER = 258,              /* IDENTIFIER  */
    CHAR_LITERAL = 259,            /* CHAR_LITERAL  */
    STRING_LITERAL = 260,          /* STRING_LITERAL  */
    ELLIPSIS = 261,                /* ELLIPSIS  */
    KEYWORD_IF = 262,              /* KEYWORD_IF  */
    KEYWORD_ELSE = 263,            /* KEYWORD_ELSE  */
    KEYWORD_FOR = 264,             /* KEYWORD_FOR  */
    KEYWORD_WHILE = 265,           /* KEYWORD_WHILE  */
    KEYWORD_DO = 266,              /* KEYWORD_DO  */
    KEYWORD_SWITCH = 267,          /* KEYWORD_SWITCH  */
    KEYWORD_CASE = 268,            /* KEYWORD_CASE  */
    KEYWORD_DEFAULT = 269,         /* KEYWORD_DEFAULT  */
    KEYWORD_BREAK = 270,           /* KEYWORD_BREAK  */
    KEYWORD_CONTINUE = 271,        /* KEYWORD_CONTINUE  */
    KEYWORD_GOTO = 272,            /* KEYWORD_GOTO  */
    KEYWORD_RETURN = 273,          /* KEYWORD_RETURN  */
    KEYWORD_UNTIL = 274,           /* KEYWORD_UNTIL  */
    KEYWORD_CLASS = 275,           /* KEYWORD_CLASS  */
    KEYWORD_PUBLIC = 276,          /* KEYWORD_PUBLIC  */
    KEYWORD_PRIVATE = 277,         /* KEYWORD_PRIVATE  */
    KEYWORD_PROTECTED = 278,       /* KEYWORD_PROTECTED  */
    KEYWORD_NEW = 279,             /* KEYWORD_NEW  */
    KEYWORD_DELETE = 280,          /* KEYWORD_DELETE  */
    KEYWORD_MALLOC = 281,          /* KEYWORD_MALLOC  */
    KEYWORD_CALLOC = 282,          /* KEYWORD_CALLOC  */
    KEYWORD_REALLOC = 283,         /* KEYWORD_REALLOC  */
    KEYWORD_FREE = 284,            /* KEYWORD_FREE  */
    KEYWORD_ENUM = 285,            /* KEYWORD_ENUM  */
    KEYWORD_USING = 286,           /* KEYWORD_USING  */
    KEYWORD_NAMESPACE = 287,       /* KEYWORD_NAMESPACE  */
    KEYWORD_VIRTUAL = 288,         /* KEYWORD_VIRTUAL  */
    KEYWORD_OVERRIDE = 289,        /* KEYWORD_OVERRIDE  */
    KEYWORD_FINAL = 290,           /* KEYWORD_FINAL  */
    KEYWORD_LAMBDA = 291,          /* KEYWORD_LAMBDA  */
    KEYWORD_NULLPTR = 292,         /* KEYWORD_NULLPTR  */
    KEYWORD_NULL = 293,            /* KEYWORD_NULL  */
    KEYWORD_TRUE = 294,            /* KEYWORD_TRUE  */
    KEYWORD_FALSE = 295,           /* KEYWORD_FALSE  */
    KEYWORD_STATIC = 296,          /* KEYWORD_STATIC  */
    KEYWORD_EXTERN = 297,          /* KEYWORD_EXTERN  */
    KEYWORD_CONST = 298,           /* KEYWORD_CONST  */
    KEYWORD_VOLATILE = 299,        /* KEYWORD_VOLATILE  */
    KEYWORD_STRUCT = 300,          /* KEYWORD_STRUCT  */
    KEYWORD_UNION = 301,           /* KEYWORD_UNION  */
    KEYWORD_TYPEDEF = 302,         /* KEYWORD_TYPEDEF  */
    KEYWORD_SIZEOF = 303,          /* KEYWORD_SIZEOF  */
    TYPEDEF_NAME = 304,            /* TYPEDEF_NAME  */
    CLASS_NAME = 305,              /* CLASS_NAME  */
    TYPE_NAME = 306,               /* TYPE_NAME  */
    IO_PRINTF = 307,               /* IO_PRINTF  */
    IO_SCANF = 308,                /* IO_SCANF  */
    IO_FOPEN = 309,                /* IO_FOPEN  */
    IO_FCLOSE = 310,               /* IO_FCLOSE  */
    IO_FREAD = 311,                /* IO_FREAD  */
    IO_FWRITE = 312,               /* IO_FWRITE  */
    IO_FPRINTF = 313,              /* IO_FPRINTF  */
    IO_FSCANF = 314,               /* IO_FSCANF  */
    TYPE_INT = 315,                /* TYPE_INT  */
    TYPE_CHAR = 316,               /* TYPE_CHAR  */
    TYPE_BOOL = 317,               /* TYPE_BOOL  */
    TYPE_SHORT = 318,              /* TYPE_SHORT  */
    TYPE_LONG = 319,               /* TYPE_LONG  */
    TYPE_FLOAT = 320,              /* TYPE_FLOAT  */
    TYPE_DOUBLE = 321,             /* TYPE_DOUBLE  */
    TYPE_VOID = 322,               /* TYPE_VOID  */
    TYPE_UNSIGNED = 323,           /* TYPE_UNSIGNED  */
    TYPE_AUTO = 324,               /* TYPE_AUTO  */
    NUMBER_HEX = 325,              /* NUMBER_HEX  */
    NUMBER_OCT = 326,              /* NUMBER_OCT  */
    NUMBER_FLOAT = 327,            /* NUMBER_FLOAT  */
    NUMBER_INT = 328,              /* NUMBER_INT  */
    UNMATCHED_CHAR = 329,          /* UNMATCHED_CHAR  */
    UNMATCHED_STRING = 330,        /* UNMATCHED_STRING  */
    INCREMENT_OP = 331,            /* INCREMENT_OP  */
    DECREMENT_OP = 332,            /* DECREMENT_OP  */
    EQUALITY_OP = 333,             /* EQUALITY_OP  */
    INEQUALITY_OP = 334,           /* INEQUALITY_OP  */
    LESS_EQUAL_OP = 335,           /* LESS_EQUAL_OP  */
    GREATER_EQUAL_OP = 336,        /* GREATER_EQUAL_OP  */
    ASSIGNMENT_OP = 337,           /* ASSIGNMENT_OP  */
    PLUS_ASSIGN_OP = 338,          /* PLUS_ASSIGN_OP  */
    MINUS_ASSIGN_OP = 339,         /* MINUS_ASSIGN_OP  */
    MUL_ASSIGN_OP = 340,           /* MUL_ASSIGN_OP  */
    DIV_ASSIGN_OP = 341,           /* DIV_ASSIGN_OP  */
    MOD_ASSIGN_OP = 342,           /* MOD_ASSIGN_OP  */
    AND_ASSIGN_OP = 343,           /* AND_ASSIGN_OP  */
    OR_ASSIGN_OP = 344,            /* OR_ASSIGN_OP  */
    XOR_ASSIGN_OP = 345,           /* XOR_ASSIGN_OP  */
    LEFT_SHIFT_ASSIGN_OP = 346,    /* LEFT_SHIFT_ASSIGN_OP  */
    RIGHT_SHIFT_ASSIGN_OP = 347,   /* RIGHT_SHIFT_ASSIGN_OP  */
    LEFT_SHIFT_OP = 348,           /* LEFT_SHIFT_OP  */
    RIGHT_SHIFT_OP = 349,          /* RIGHT_SHIFT_OP  */
    LOGICAL_AND_OP = 350,          /* LOGICAL_AND_OP  */
    LOGICAL_OR_OP = 351,           /* LOGICAL_OR_OP  */
    LOGICAL_NOT_OP = 352,          /* LOGICAL_NOT_OP  */
    BITWISE_AND_OP = 353,          /* BITWISE_AND_OP  */
    BITWISE_OR_OP = 354,           /* BITWISE_OR_OP  */
    BITWISE_XOR_OP = 355,          /* BITWISE_XOR_OP  */
    BITWISE_COMPLEMENT = 356,      /* BITWISE_COMPLEMENT  */
    LESS_THAN = 357,               /* LESS_THAN  */
    GREATER_THAN = 358,            /* GREATER_THAN  */
    PLUS_OP = 359,                 /* PLUS_OP  */
    MINUS_OP = 360,                /* MINUS_OP  */
    MULTIPLY_OP = 361,             /* MULTIPLY_OP  */
    DIVIDE_OP = 362,               /* DIVIDE_OP  */
    MODULO_OP = 363,               /* MODULO_OP  */
    COMMA = 364,                   /* COMMA  */
    SEMICOLON = 365,               /* SEMICOLON  */
    LEFT_PAREN = 366,              /* LEFT_PAREN  */
    RIGHT_PAREN = 367,             /* RIGHT_PAREN  */
    LEFT_BRACE = 368,              /* LEFT_BRACE  */
    RIGHT_BRACE = 369,             /* RIGHT_BRACE  */
    LEFT_BRACKET = 370,            /* LEFT_BRACKET  */
    RIGHT_BRACKET = 371,           /* RIGHT_BRACKET  */
    DOT = 372,                     /* DOT  */
    ARROW_OP = 373,                /* ARROW_OP  */
    SCOPE = 374,                   /* SCOPE  */
    COLON = 375,                   /* COLON  */
    QUESTION_MARK = 376,           /* QUESTION_MARK  */
    WHITESPACE = 377,              /* WHITESPACE  */
    TOKEN_UNKNOWN = 378            /* TOKEN_UNKNOWN  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 122 "src/parser.y"

    char* string_value;

#line 191 "src/parser.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SRC_PARSER_TAB_H_INCLUDED  */

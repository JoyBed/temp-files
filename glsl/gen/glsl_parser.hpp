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

#ifndef YY__MESA_GLSL_HOME_CLAUDE_GB_GLSL_PARSER_HPP_INCLUDED
# define YY__MESA_GLSL_HOME_CLAUDE_GB_GLSL_PARSER_HPP_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int _mesa_glsl_debug;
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
    ATTRIBUTE = 258,               /* ATTRIBUTE  */
    CONST_TOK = 259,               /* CONST_TOK  */
    BOOL_TOK = 260,                /* BOOL_TOK  */
    FLOAT_TOK = 261,               /* FLOAT_TOK  */
    INT_TOK = 262,                 /* INT_TOK  */
    UINT_TOK = 263,                /* UINT_TOK  */
    DOUBLE_TOK = 264,              /* DOUBLE_TOK  */
    BREAK = 265,                   /* BREAK  */
    CONTINUE = 266,                /* CONTINUE  */
    DO = 267,                      /* DO  */
    ELSE = 268,                    /* ELSE  */
    FOR = 269,                     /* FOR  */
    IF = 270,                      /* IF  */
    DISCARD = 271,                 /* DISCARD  */
    RETURN = 272,                  /* RETURN  */
    SWITCH = 273,                  /* SWITCH  */
    CASE = 274,                    /* CASE  */
    DEFAULT = 275,                 /* DEFAULT  */
    BVEC2 = 276,                   /* BVEC2  */
    BVEC3 = 277,                   /* BVEC3  */
    BVEC4 = 278,                   /* BVEC4  */
    IVEC2 = 279,                   /* IVEC2  */
    IVEC3 = 280,                   /* IVEC3  */
    IVEC4 = 281,                   /* IVEC4  */
    UVEC2 = 282,                   /* UVEC2  */
    UVEC3 = 283,                   /* UVEC3  */
    UVEC4 = 284,                   /* UVEC4  */
    VEC2 = 285,                    /* VEC2  */
    VEC3 = 286,                    /* VEC3  */
    VEC4 = 287,                    /* VEC4  */
    DVEC2 = 288,                   /* DVEC2  */
    DVEC3 = 289,                   /* DVEC3  */
    DVEC4 = 290,                   /* DVEC4  */
    CENTROID = 291,                /* CENTROID  */
    IN_TOK = 292,                  /* IN_TOK  */
    OUT_TOK = 293,                 /* OUT_TOK  */
    INOUT_TOK = 294,               /* INOUT_TOK  */
    UNIFORM = 295,                 /* UNIFORM  */
    VARYING = 296,                 /* VARYING  */
    SAMPLE = 297,                  /* SAMPLE  */
    NOPERSPECTIVE = 298,           /* NOPERSPECTIVE  */
    FLAT = 299,                    /* FLAT  */
    SMOOTH = 300,                  /* SMOOTH  */
    MAT2X2 = 301,                  /* MAT2X2  */
    MAT2X3 = 302,                  /* MAT2X3  */
    MAT2X4 = 303,                  /* MAT2X4  */
    MAT3X2 = 304,                  /* MAT3X2  */
    MAT3X3 = 305,                  /* MAT3X3  */
    MAT3X4 = 306,                  /* MAT3X4  */
    MAT4X2 = 307,                  /* MAT4X2  */
    MAT4X3 = 308,                  /* MAT4X3  */
    MAT4X4 = 309,                  /* MAT4X4  */
    DMAT2X2 = 310,                 /* DMAT2X2  */
    DMAT2X3 = 311,                 /* DMAT2X3  */
    DMAT2X4 = 312,                 /* DMAT2X4  */
    DMAT3X2 = 313,                 /* DMAT3X2  */
    DMAT3X3 = 314,                 /* DMAT3X3  */
    DMAT3X4 = 315,                 /* DMAT3X4  */
    DMAT4X2 = 316,                 /* DMAT4X2  */
    DMAT4X3 = 317,                 /* DMAT4X3  */
    DMAT4X4 = 318,                 /* DMAT4X4  */
    SAMPLER1D = 319,               /* SAMPLER1D  */
    SAMPLER2D = 320,               /* SAMPLER2D  */
    SAMPLER3D = 321,               /* SAMPLER3D  */
    SAMPLERCUBE = 322,             /* SAMPLERCUBE  */
    SAMPLER1DSHADOW = 323,         /* SAMPLER1DSHADOW  */
    SAMPLER2DSHADOW = 324,         /* SAMPLER2DSHADOW  */
    SAMPLERCUBESHADOW = 325,       /* SAMPLERCUBESHADOW  */
    SAMPLER1DARRAY = 326,          /* SAMPLER1DARRAY  */
    SAMPLER2DARRAY = 327,          /* SAMPLER2DARRAY  */
    SAMPLER1DARRAYSHADOW = 328,    /* SAMPLER1DARRAYSHADOW  */
    SAMPLER2DARRAYSHADOW = 329,    /* SAMPLER2DARRAYSHADOW  */
    SAMPLERCUBEARRAY = 330,        /* SAMPLERCUBEARRAY  */
    SAMPLERCUBEARRAYSHADOW = 331,  /* SAMPLERCUBEARRAYSHADOW  */
    ISAMPLER1D = 332,              /* ISAMPLER1D  */
    ISAMPLER2D = 333,              /* ISAMPLER2D  */
    ISAMPLER3D = 334,              /* ISAMPLER3D  */
    ISAMPLERCUBE = 335,            /* ISAMPLERCUBE  */
    ISAMPLER1DARRAY = 336,         /* ISAMPLER1DARRAY  */
    ISAMPLER2DARRAY = 337,         /* ISAMPLER2DARRAY  */
    ISAMPLERCUBEARRAY = 338,       /* ISAMPLERCUBEARRAY  */
    USAMPLER1D = 339,              /* USAMPLER1D  */
    USAMPLER2D = 340,              /* USAMPLER2D  */
    USAMPLER3D = 341,              /* USAMPLER3D  */
    USAMPLERCUBE = 342,            /* USAMPLERCUBE  */
    USAMPLER1DARRAY = 343,         /* USAMPLER1DARRAY  */
    USAMPLER2DARRAY = 344,         /* USAMPLER2DARRAY  */
    USAMPLERCUBEARRAY = 345,       /* USAMPLERCUBEARRAY  */
    SAMPLER2DRECT = 346,           /* SAMPLER2DRECT  */
    ISAMPLER2DRECT = 347,          /* ISAMPLER2DRECT  */
    USAMPLER2DRECT = 348,          /* USAMPLER2DRECT  */
    SAMPLER2DRECTSHADOW = 349,     /* SAMPLER2DRECTSHADOW  */
    SAMPLERBUFFER = 350,           /* SAMPLERBUFFER  */
    ISAMPLERBUFFER = 351,          /* ISAMPLERBUFFER  */
    USAMPLERBUFFER = 352,          /* USAMPLERBUFFER  */
    SAMPLER2DMS = 353,             /* SAMPLER2DMS  */
    ISAMPLER2DMS = 354,            /* ISAMPLER2DMS  */
    USAMPLER2DMS = 355,            /* USAMPLER2DMS  */
    SAMPLER2DMSARRAY = 356,        /* SAMPLER2DMSARRAY  */
    ISAMPLER2DMSARRAY = 357,       /* ISAMPLER2DMSARRAY  */
    USAMPLER2DMSARRAY = 358,       /* USAMPLER2DMSARRAY  */
    SAMPLEREXTERNALOES = 359,      /* SAMPLEREXTERNALOES  */
    IMAGE1D = 360,                 /* IMAGE1D  */
    IMAGE2D = 361,                 /* IMAGE2D  */
    IMAGE3D = 362,                 /* IMAGE3D  */
    IMAGE2DRECT = 363,             /* IMAGE2DRECT  */
    IMAGECUBE = 364,               /* IMAGECUBE  */
    IMAGEBUFFER = 365,             /* IMAGEBUFFER  */
    IMAGE1DARRAY = 366,            /* IMAGE1DARRAY  */
    IMAGE2DARRAY = 367,            /* IMAGE2DARRAY  */
    IMAGECUBEARRAY = 368,          /* IMAGECUBEARRAY  */
    IMAGE2DMS = 369,               /* IMAGE2DMS  */
    IMAGE2DMSARRAY = 370,          /* IMAGE2DMSARRAY  */
    IIMAGE1D = 371,                /* IIMAGE1D  */
    IIMAGE2D = 372,                /* IIMAGE2D  */
    IIMAGE3D = 373,                /* IIMAGE3D  */
    IIMAGE2DRECT = 374,            /* IIMAGE2DRECT  */
    IIMAGECUBE = 375,              /* IIMAGECUBE  */
    IIMAGEBUFFER = 376,            /* IIMAGEBUFFER  */
    IIMAGE1DARRAY = 377,           /* IIMAGE1DARRAY  */
    IIMAGE2DARRAY = 378,           /* IIMAGE2DARRAY  */
    IIMAGECUBEARRAY = 379,         /* IIMAGECUBEARRAY  */
    IIMAGE2DMS = 380,              /* IIMAGE2DMS  */
    IIMAGE2DMSARRAY = 381,         /* IIMAGE2DMSARRAY  */
    UIMAGE1D = 382,                /* UIMAGE1D  */
    UIMAGE2D = 383,                /* UIMAGE2D  */
    UIMAGE3D = 384,                /* UIMAGE3D  */
    UIMAGE2DRECT = 385,            /* UIMAGE2DRECT  */
    UIMAGECUBE = 386,              /* UIMAGECUBE  */
    UIMAGEBUFFER = 387,            /* UIMAGEBUFFER  */
    UIMAGE1DARRAY = 388,           /* UIMAGE1DARRAY  */
    UIMAGE2DARRAY = 389,           /* UIMAGE2DARRAY  */
    UIMAGECUBEARRAY = 390,         /* UIMAGECUBEARRAY  */
    UIMAGE2DMS = 391,              /* UIMAGE2DMS  */
    UIMAGE2DMSARRAY = 392,         /* UIMAGE2DMSARRAY  */
    IMAGE1DSHADOW = 393,           /* IMAGE1DSHADOW  */
    IMAGE2DSHADOW = 394,           /* IMAGE2DSHADOW  */
    IMAGE1DARRAYSHADOW = 395,      /* IMAGE1DARRAYSHADOW  */
    IMAGE2DARRAYSHADOW = 396,      /* IMAGE2DARRAYSHADOW  */
    COHERENT = 397,                /* COHERENT  */
    VOLATILE = 398,                /* VOLATILE  */
    RESTRICT = 399,                /* RESTRICT  */
    READONLY = 400,                /* READONLY  */
    WRITEONLY = 401,               /* WRITEONLY  */
    ATOMIC_UINT = 402,             /* ATOMIC_UINT  */
    STRUCT = 403,                  /* STRUCT  */
    VOID_TOK = 404,                /* VOID_TOK  */
    WHILE = 405,                   /* WHILE  */
    IDENTIFIER = 406,              /* IDENTIFIER  */
    TYPE_IDENTIFIER = 407,         /* TYPE_IDENTIFIER  */
    NEW_IDENTIFIER = 408,          /* NEW_IDENTIFIER  */
    FLOATCONSTANT = 409,           /* FLOATCONSTANT  */
    DOUBLECONSTANT = 410,          /* DOUBLECONSTANT  */
    INTCONSTANT = 411,             /* INTCONSTANT  */
    UINTCONSTANT = 412,            /* UINTCONSTANT  */
    BOOLCONSTANT = 413,            /* BOOLCONSTANT  */
    FIELD_SELECTION = 414,         /* FIELD_SELECTION  */
    LEFT_OP = 415,                 /* LEFT_OP  */
    RIGHT_OP = 416,                /* RIGHT_OP  */
    INC_OP = 417,                  /* INC_OP  */
    DEC_OP = 418,                  /* DEC_OP  */
    LE_OP = 419,                   /* LE_OP  */
    GE_OP = 420,                   /* GE_OP  */
    EQ_OP = 421,                   /* EQ_OP  */
    NE_OP = 422,                   /* NE_OP  */
    AND_OP = 423,                  /* AND_OP  */
    OR_OP = 424,                   /* OR_OP  */
    XOR_OP = 425,                  /* XOR_OP  */
    MUL_ASSIGN = 426,              /* MUL_ASSIGN  */
    DIV_ASSIGN = 427,              /* DIV_ASSIGN  */
    ADD_ASSIGN = 428,              /* ADD_ASSIGN  */
    MOD_ASSIGN = 429,              /* MOD_ASSIGN  */
    LEFT_ASSIGN = 430,             /* LEFT_ASSIGN  */
    RIGHT_ASSIGN = 431,            /* RIGHT_ASSIGN  */
    AND_ASSIGN = 432,              /* AND_ASSIGN  */
    XOR_ASSIGN = 433,              /* XOR_ASSIGN  */
    OR_ASSIGN = 434,               /* OR_ASSIGN  */
    SUB_ASSIGN = 435,              /* SUB_ASSIGN  */
    INVARIANT = 436,               /* INVARIANT  */
    PRECISE = 437,                 /* PRECISE  */
    LOWP = 438,                    /* LOWP  */
    MEDIUMP = 439,                 /* MEDIUMP  */
    HIGHP = 440,                   /* HIGHP  */
    SUPERP = 441,                  /* SUPERP  */
    PRECISION = 442,               /* PRECISION  */
    VERSION_TOK = 443,             /* VERSION_TOK  */
    EXTENSION = 444,               /* EXTENSION  */
    LINE = 445,                    /* LINE  */
    COLON = 446,                   /* COLON  */
    EOL = 447,                     /* EOL  */
    INTERFACE = 448,               /* INTERFACE  */
    OUTPUT = 449,                  /* OUTPUT  */
    PRAGMA_DEBUG_ON = 450,         /* PRAGMA_DEBUG_ON  */
    PRAGMA_DEBUG_OFF = 451,        /* PRAGMA_DEBUG_OFF  */
    PRAGMA_OPTIMIZE_ON = 452,      /* PRAGMA_OPTIMIZE_ON  */
    PRAGMA_OPTIMIZE_OFF = 453,     /* PRAGMA_OPTIMIZE_OFF  */
    PRAGMA_INVARIANT_ALL = 454,    /* PRAGMA_INVARIANT_ALL  */
    LAYOUT_TOK = 455,              /* LAYOUT_TOK  */
    ASM = 456,                     /* ASM  */
    CLASS = 457,                   /* CLASS  */
    UNION = 458,                   /* UNION  */
    ENUM = 459,                    /* ENUM  */
    TYPEDEF = 460,                 /* TYPEDEF  */
    TEMPLATE = 461,                /* TEMPLATE  */
    THIS = 462,                    /* THIS  */
    PACKED_TOK = 463,              /* PACKED_TOK  */
    GOTO = 464,                    /* GOTO  */
    INLINE_TOK = 465,              /* INLINE_TOK  */
    NOINLINE = 466,                /* NOINLINE  */
    PUBLIC_TOK = 467,              /* PUBLIC_TOK  */
    STATIC = 468,                  /* STATIC  */
    EXTERN = 469,                  /* EXTERN  */
    EXTERNAL = 470,                /* EXTERNAL  */
    LONG_TOK = 471,                /* LONG_TOK  */
    SHORT_TOK = 472,               /* SHORT_TOK  */
    HALF = 473,                    /* HALF  */
    FIXED_TOK = 474,               /* FIXED_TOK  */
    UNSIGNED = 475,                /* UNSIGNED  */
    INPUT_TOK = 476,               /* INPUT_TOK  */
    HVEC2 = 477,                   /* HVEC2  */
    HVEC3 = 478,                   /* HVEC3  */
    HVEC4 = 479,                   /* HVEC4  */
    FVEC2 = 480,                   /* FVEC2  */
    FVEC3 = 481,                   /* FVEC3  */
    FVEC4 = 482,                   /* FVEC4  */
    SAMPLER3DRECT = 483,           /* SAMPLER3DRECT  */
    SIZEOF = 484,                  /* SIZEOF  */
    CAST = 485,                    /* CAST  */
    NAMESPACE = 486,               /* NAMESPACE  */
    USING = 487,                   /* USING  */
    RESOURCE = 488,                /* RESOURCE  */
    PATCH = 489,                   /* PATCH  */
    SUBROUTINE = 490,              /* SUBROUTINE  */
    ERROR_TOK = 491,               /* ERROR_TOK  */
    COMMON = 492,                  /* COMMON  */
    PARTITION = 493,               /* PARTITION  */
    ACTIVE = 494,                  /* ACTIVE  */
    FILTER = 495,                  /* FILTER  */
    ROW_MAJOR = 496,               /* ROW_MAJOR  */
    THEN = 497                     /* THEN  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 98 "glsl_parser.yy"

   int n;
   float real;
   double dreal;
   const char *identifier;

   struct ast_type_qualifier type_qualifier;

   ast_node *node;
   ast_type_specifier *type_specifier;
   ast_array_specifier *array_specifier;
   ast_fully_specified_type *fully_specified_type;
   ast_function *function;
   ast_parameter_declarator *parameter_declarator;
   ast_function_definition *function_definition;
   ast_compound_statement *compound_statement;
   ast_expression *expression;
   ast_declarator_list *declarator_list;
   ast_struct_specifier *struct_specifier;
   ast_declaration *declaration;
   ast_switch_body *switch_body;
   ast_case_label *case_label;
   ast_case_label_list *case_label_list;
   ast_case_statement *case_statement;
   ast_case_statement_list *case_statement_list;
   ast_interface_block *interface_block;

   struct {
      ast_node *cond;
      ast_expression *rest;
   } for_rest_statement;

   struct {
      ast_node *then_statement;
      ast_node *else_statement;
   } selection_rest_statement;

#line 344 "/home/claude/gb/glsl_parser.hpp"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif




int _mesa_glsl_parse (struct _mesa_glsl_parse_state *state);


#endif /* !YY__MESA_GLSL_HOME_CLAUDE_GB_GLSL_PARSER_HPP_INCLUDED  */

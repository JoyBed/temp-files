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
#define YYPURE 1

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1


/* Substitute the variable and function names.  */
#define yyparse         _mesa_glsl_parse
#define yylex           _mesa_glsl_lex
#define yyerror         _mesa_glsl_error
#define yydebug         _mesa_glsl_debug
#define yynerrs         _mesa_glsl_nerrs

/* First part of user prologue.  */
#line 1 "glsl_parser.yy"

/*
 * Copyright © 2008, 2009 Intel Corporation
 *
 * Permission is hereby granted, free of charge, to any person obtaining a
 * copy of this software and associated documentation files (the "Software"),
 * to deal in the Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, sublicense,
 * and/or sell copies of the Software, and to permit persons to whom the
 * Software is furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice (including the next
 * paragraph) shall be included in all copies or substantial portions of the
 * Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.  IN NO EVENT SHALL
 * THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
 * FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER
 * DEALINGS IN THE SOFTWARE.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef _MSC_VER
#include <strings.h>
#endif
#include <assert.h>

#include "ast.h"
#include "glsl_parser_extras.h"
#include "glsl_types.h"
#include "main/context.h"

#ifdef _MSC_VER
#pragma warning( disable : 4065 ) // switch statement contains 'default' but no 'case' labels
#endif

#undef yyerror

static void yyerror(YYLTYPE *loc, _mesa_glsl_parse_state *st, const char *msg)
{
   _mesa_glsl_error(loc, st, "%s", msg);
}

static int
_mesa_glsl_lex(YYSTYPE *val, YYLTYPE *loc, _mesa_glsl_parse_state *state)
{
   return _mesa_glsl_lexer_lex(val, loc, state->scanner);
}

static bool match_layout_qualifier(const char *s1, const char *s2,
                                   _mesa_glsl_parse_state *state)
{
   /* From the GLSL 1.50 spec, section 4.3.8 (Layout Qualifiers):
    *
    *     "The tokens in any layout-qualifier-id-list ... are not case
    *     sensitive, unless explicitly noted otherwise."
    *
    * The text "unless explicitly noted otherwise" appears to be
    * vacuous--no desktop GLSL spec (up through GLSL 4.40) notes
    * otherwise.
    *
    * However, the GLSL ES 3.00 spec says, in section 4.3.8 (Layout
    * Qualifiers):
    *
    *     "As for other identifiers, they are case sensitive."
    *
    * So we need to do a case-sensitive or a case-insensitive match,
    * depending on whether we are compiling for GLSL ES.
    */
   if (state->es_shader)
      return strcmp(s1, s2);
   else
      return strcasecmp(s1, s2);
}

#line 156 "/home/claude/gb/glsl_parser.cpp"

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

#include "glsl_parser.hpp"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ATTRIBUTE = 3,                  /* ATTRIBUTE  */
  YYSYMBOL_CONST_TOK = 4,                  /* CONST_TOK  */
  YYSYMBOL_BOOL_TOK = 5,                   /* BOOL_TOK  */
  YYSYMBOL_FLOAT_TOK = 6,                  /* FLOAT_TOK  */
  YYSYMBOL_INT_TOK = 7,                    /* INT_TOK  */
  YYSYMBOL_UINT_TOK = 8,                   /* UINT_TOK  */
  YYSYMBOL_DOUBLE_TOK = 9,                 /* DOUBLE_TOK  */
  YYSYMBOL_BREAK = 10,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 11,                  /* CONTINUE  */
  YYSYMBOL_DO = 12,                        /* DO  */
  YYSYMBOL_ELSE = 13,                      /* ELSE  */
  YYSYMBOL_FOR = 14,                       /* FOR  */
  YYSYMBOL_IF = 15,                        /* IF  */
  YYSYMBOL_DISCARD = 16,                   /* DISCARD  */
  YYSYMBOL_RETURN = 17,                    /* RETURN  */
  YYSYMBOL_SWITCH = 18,                    /* SWITCH  */
  YYSYMBOL_CASE = 19,                      /* CASE  */
  YYSYMBOL_DEFAULT = 20,                   /* DEFAULT  */
  YYSYMBOL_BVEC2 = 21,                     /* BVEC2  */
  YYSYMBOL_BVEC3 = 22,                     /* BVEC3  */
  YYSYMBOL_BVEC4 = 23,                     /* BVEC4  */
  YYSYMBOL_IVEC2 = 24,                     /* IVEC2  */
  YYSYMBOL_IVEC3 = 25,                     /* IVEC3  */
  YYSYMBOL_IVEC4 = 26,                     /* IVEC4  */
  YYSYMBOL_UVEC2 = 27,                     /* UVEC2  */
  YYSYMBOL_UVEC3 = 28,                     /* UVEC3  */
  YYSYMBOL_UVEC4 = 29,                     /* UVEC4  */
  YYSYMBOL_VEC2 = 30,                      /* VEC2  */
  YYSYMBOL_VEC3 = 31,                      /* VEC3  */
  YYSYMBOL_VEC4 = 32,                      /* VEC4  */
  YYSYMBOL_DVEC2 = 33,                     /* DVEC2  */
  YYSYMBOL_DVEC3 = 34,                     /* DVEC3  */
  YYSYMBOL_DVEC4 = 35,                     /* DVEC4  */
  YYSYMBOL_CENTROID = 36,                  /* CENTROID  */
  YYSYMBOL_IN_TOK = 37,                    /* IN_TOK  */
  YYSYMBOL_OUT_TOK = 38,                   /* OUT_TOK  */
  YYSYMBOL_INOUT_TOK = 39,                 /* INOUT_TOK  */
  YYSYMBOL_UNIFORM = 40,                   /* UNIFORM  */
  YYSYMBOL_VARYING = 41,                   /* VARYING  */
  YYSYMBOL_SAMPLE = 42,                    /* SAMPLE  */
  YYSYMBOL_NOPERSPECTIVE = 43,             /* NOPERSPECTIVE  */
  YYSYMBOL_FLAT = 44,                      /* FLAT  */
  YYSYMBOL_SMOOTH = 45,                    /* SMOOTH  */
  YYSYMBOL_MAT2X2 = 46,                    /* MAT2X2  */
  YYSYMBOL_MAT2X3 = 47,                    /* MAT2X3  */
  YYSYMBOL_MAT2X4 = 48,                    /* MAT2X4  */
  YYSYMBOL_MAT3X2 = 49,                    /* MAT3X2  */
  YYSYMBOL_MAT3X3 = 50,                    /* MAT3X3  */
  YYSYMBOL_MAT3X4 = 51,                    /* MAT3X4  */
  YYSYMBOL_MAT4X2 = 52,                    /* MAT4X2  */
  YYSYMBOL_MAT4X3 = 53,                    /* MAT4X3  */
  YYSYMBOL_MAT4X4 = 54,                    /* MAT4X4  */
  YYSYMBOL_DMAT2X2 = 55,                   /* DMAT2X2  */
  YYSYMBOL_DMAT2X3 = 56,                   /* DMAT2X3  */
  YYSYMBOL_DMAT2X4 = 57,                   /* DMAT2X4  */
  YYSYMBOL_DMAT3X2 = 58,                   /* DMAT3X2  */
  YYSYMBOL_DMAT3X3 = 59,                   /* DMAT3X3  */
  YYSYMBOL_DMAT3X4 = 60,                   /* DMAT3X4  */
  YYSYMBOL_DMAT4X2 = 61,                   /* DMAT4X2  */
  YYSYMBOL_DMAT4X3 = 62,                   /* DMAT4X3  */
  YYSYMBOL_DMAT4X4 = 63,                   /* DMAT4X4  */
  YYSYMBOL_SAMPLER1D = 64,                 /* SAMPLER1D  */
  YYSYMBOL_SAMPLER2D = 65,                 /* SAMPLER2D  */
  YYSYMBOL_SAMPLER3D = 66,                 /* SAMPLER3D  */
  YYSYMBOL_SAMPLERCUBE = 67,               /* SAMPLERCUBE  */
  YYSYMBOL_SAMPLER1DSHADOW = 68,           /* SAMPLER1DSHADOW  */
  YYSYMBOL_SAMPLER2DSHADOW = 69,           /* SAMPLER2DSHADOW  */
  YYSYMBOL_SAMPLERCUBESHADOW = 70,         /* SAMPLERCUBESHADOW  */
  YYSYMBOL_SAMPLER1DARRAY = 71,            /* SAMPLER1DARRAY  */
  YYSYMBOL_SAMPLER2DARRAY = 72,            /* SAMPLER2DARRAY  */
  YYSYMBOL_SAMPLER1DARRAYSHADOW = 73,      /* SAMPLER1DARRAYSHADOW  */
  YYSYMBOL_SAMPLER2DARRAYSHADOW = 74,      /* SAMPLER2DARRAYSHADOW  */
  YYSYMBOL_SAMPLERCUBEARRAY = 75,          /* SAMPLERCUBEARRAY  */
  YYSYMBOL_SAMPLERCUBEARRAYSHADOW = 76,    /* SAMPLERCUBEARRAYSHADOW  */
  YYSYMBOL_ISAMPLER1D = 77,                /* ISAMPLER1D  */
  YYSYMBOL_ISAMPLER2D = 78,                /* ISAMPLER2D  */
  YYSYMBOL_ISAMPLER3D = 79,                /* ISAMPLER3D  */
  YYSYMBOL_ISAMPLERCUBE = 80,              /* ISAMPLERCUBE  */
  YYSYMBOL_ISAMPLER1DARRAY = 81,           /* ISAMPLER1DARRAY  */
  YYSYMBOL_ISAMPLER2DARRAY = 82,           /* ISAMPLER2DARRAY  */
  YYSYMBOL_ISAMPLERCUBEARRAY = 83,         /* ISAMPLERCUBEARRAY  */
  YYSYMBOL_USAMPLER1D = 84,                /* USAMPLER1D  */
  YYSYMBOL_USAMPLER2D = 85,                /* USAMPLER2D  */
  YYSYMBOL_USAMPLER3D = 86,                /* USAMPLER3D  */
  YYSYMBOL_USAMPLERCUBE = 87,              /* USAMPLERCUBE  */
  YYSYMBOL_USAMPLER1DARRAY = 88,           /* USAMPLER1DARRAY  */
  YYSYMBOL_USAMPLER2DARRAY = 89,           /* USAMPLER2DARRAY  */
  YYSYMBOL_USAMPLERCUBEARRAY = 90,         /* USAMPLERCUBEARRAY  */
  YYSYMBOL_SAMPLER2DRECT = 91,             /* SAMPLER2DRECT  */
  YYSYMBOL_ISAMPLER2DRECT = 92,            /* ISAMPLER2DRECT  */
  YYSYMBOL_USAMPLER2DRECT = 93,            /* USAMPLER2DRECT  */
  YYSYMBOL_SAMPLER2DRECTSHADOW = 94,       /* SAMPLER2DRECTSHADOW  */
  YYSYMBOL_SAMPLERBUFFER = 95,             /* SAMPLERBUFFER  */
  YYSYMBOL_ISAMPLERBUFFER = 96,            /* ISAMPLERBUFFER  */
  YYSYMBOL_USAMPLERBUFFER = 97,            /* USAMPLERBUFFER  */
  YYSYMBOL_SAMPLER2DMS = 98,               /* SAMPLER2DMS  */
  YYSYMBOL_ISAMPLER2DMS = 99,              /* ISAMPLER2DMS  */
  YYSYMBOL_USAMPLER2DMS = 100,             /* USAMPLER2DMS  */
  YYSYMBOL_SAMPLER2DMSARRAY = 101,         /* SAMPLER2DMSARRAY  */
  YYSYMBOL_ISAMPLER2DMSARRAY = 102,        /* ISAMPLER2DMSARRAY  */
  YYSYMBOL_USAMPLER2DMSARRAY = 103,        /* USAMPLER2DMSARRAY  */
  YYSYMBOL_SAMPLEREXTERNALOES = 104,       /* SAMPLEREXTERNALOES  */
  YYSYMBOL_IMAGE1D = 105,                  /* IMAGE1D  */
  YYSYMBOL_IMAGE2D = 106,                  /* IMAGE2D  */
  YYSYMBOL_IMAGE3D = 107,                  /* IMAGE3D  */
  YYSYMBOL_IMAGE2DRECT = 108,              /* IMAGE2DRECT  */
  YYSYMBOL_IMAGECUBE = 109,                /* IMAGECUBE  */
  YYSYMBOL_IMAGEBUFFER = 110,              /* IMAGEBUFFER  */
  YYSYMBOL_IMAGE1DARRAY = 111,             /* IMAGE1DARRAY  */
  YYSYMBOL_IMAGE2DARRAY = 112,             /* IMAGE2DARRAY  */
  YYSYMBOL_IMAGECUBEARRAY = 113,           /* IMAGECUBEARRAY  */
  YYSYMBOL_IMAGE2DMS = 114,                /* IMAGE2DMS  */
  YYSYMBOL_IMAGE2DMSARRAY = 115,           /* IMAGE2DMSARRAY  */
  YYSYMBOL_IIMAGE1D = 116,                 /* IIMAGE1D  */
  YYSYMBOL_IIMAGE2D = 117,                 /* IIMAGE2D  */
  YYSYMBOL_IIMAGE3D = 118,                 /* IIMAGE3D  */
  YYSYMBOL_IIMAGE2DRECT = 119,             /* IIMAGE2DRECT  */
  YYSYMBOL_IIMAGECUBE = 120,               /* IIMAGECUBE  */
  YYSYMBOL_IIMAGEBUFFER = 121,             /* IIMAGEBUFFER  */
  YYSYMBOL_IIMAGE1DARRAY = 122,            /* IIMAGE1DARRAY  */
  YYSYMBOL_IIMAGE2DARRAY = 123,            /* IIMAGE2DARRAY  */
  YYSYMBOL_IIMAGECUBEARRAY = 124,          /* IIMAGECUBEARRAY  */
  YYSYMBOL_IIMAGE2DMS = 125,               /* IIMAGE2DMS  */
  YYSYMBOL_IIMAGE2DMSARRAY = 126,          /* IIMAGE2DMSARRAY  */
  YYSYMBOL_UIMAGE1D = 127,                 /* UIMAGE1D  */
  YYSYMBOL_UIMAGE2D = 128,                 /* UIMAGE2D  */
  YYSYMBOL_UIMAGE3D = 129,                 /* UIMAGE3D  */
  YYSYMBOL_UIMAGE2DRECT = 130,             /* UIMAGE2DRECT  */
  YYSYMBOL_UIMAGECUBE = 131,               /* UIMAGECUBE  */
  YYSYMBOL_UIMAGEBUFFER = 132,             /* UIMAGEBUFFER  */
  YYSYMBOL_UIMAGE1DARRAY = 133,            /* UIMAGE1DARRAY  */
  YYSYMBOL_UIMAGE2DARRAY = 134,            /* UIMAGE2DARRAY  */
  YYSYMBOL_UIMAGECUBEARRAY = 135,          /* UIMAGECUBEARRAY  */
  YYSYMBOL_UIMAGE2DMS = 136,               /* UIMAGE2DMS  */
  YYSYMBOL_UIMAGE2DMSARRAY = 137,          /* UIMAGE2DMSARRAY  */
  YYSYMBOL_IMAGE1DSHADOW = 138,            /* IMAGE1DSHADOW  */
  YYSYMBOL_IMAGE2DSHADOW = 139,            /* IMAGE2DSHADOW  */
  YYSYMBOL_IMAGE1DARRAYSHADOW = 140,       /* IMAGE1DARRAYSHADOW  */
  YYSYMBOL_IMAGE2DARRAYSHADOW = 141,       /* IMAGE2DARRAYSHADOW  */
  YYSYMBOL_COHERENT = 142,                 /* COHERENT  */
  YYSYMBOL_VOLATILE = 143,                 /* VOLATILE  */
  YYSYMBOL_RESTRICT = 144,                 /* RESTRICT  */
  YYSYMBOL_READONLY = 145,                 /* READONLY  */
  YYSYMBOL_WRITEONLY = 146,                /* WRITEONLY  */
  YYSYMBOL_ATOMIC_UINT = 147,              /* ATOMIC_UINT  */
  YYSYMBOL_STRUCT = 148,                   /* STRUCT  */
  YYSYMBOL_VOID_TOK = 149,                 /* VOID_TOK  */
  YYSYMBOL_WHILE = 150,                    /* WHILE  */
  YYSYMBOL_IDENTIFIER = 151,               /* IDENTIFIER  */
  YYSYMBOL_TYPE_IDENTIFIER = 152,          /* TYPE_IDENTIFIER  */
  YYSYMBOL_NEW_IDENTIFIER = 153,           /* NEW_IDENTIFIER  */
  YYSYMBOL_FLOATCONSTANT = 154,            /* FLOATCONSTANT  */
  YYSYMBOL_DOUBLECONSTANT = 155,           /* DOUBLECONSTANT  */
  YYSYMBOL_INTCONSTANT = 156,              /* INTCONSTANT  */
  YYSYMBOL_UINTCONSTANT = 157,             /* UINTCONSTANT  */
  YYSYMBOL_BOOLCONSTANT = 158,             /* BOOLCONSTANT  */
  YYSYMBOL_FIELD_SELECTION = 159,          /* FIELD_SELECTION  */
  YYSYMBOL_LEFT_OP = 160,                  /* LEFT_OP  */
  YYSYMBOL_RIGHT_OP = 161,                 /* RIGHT_OP  */
  YYSYMBOL_INC_OP = 162,                   /* INC_OP  */
  YYSYMBOL_DEC_OP = 163,                   /* DEC_OP  */
  YYSYMBOL_LE_OP = 164,                    /* LE_OP  */
  YYSYMBOL_GE_OP = 165,                    /* GE_OP  */
  YYSYMBOL_EQ_OP = 166,                    /* EQ_OP  */
  YYSYMBOL_NE_OP = 167,                    /* NE_OP  */
  YYSYMBOL_AND_OP = 168,                   /* AND_OP  */
  YYSYMBOL_OR_OP = 169,                    /* OR_OP  */
  YYSYMBOL_XOR_OP = 170,                   /* XOR_OP  */
  YYSYMBOL_MUL_ASSIGN = 171,               /* MUL_ASSIGN  */
  YYSYMBOL_DIV_ASSIGN = 172,               /* DIV_ASSIGN  */
  YYSYMBOL_ADD_ASSIGN = 173,               /* ADD_ASSIGN  */
  YYSYMBOL_MOD_ASSIGN = 174,               /* MOD_ASSIGN  */
  YYSYMBOL_LEFT_ASSIGN = 175,              /* LEFT_ASSIGN  */
  YYSYMBOL_RIGHT_ASSIGN = 176,             /* RIGHT_ASSIGN  */
  YYSYMBOL_AND_ASSIGN = 177,               /* AND_ASSIGN  */
  YYSYMBOL_XOR_ASSIGN = 178,               /* XOR_ASSIGN  */
  YYSYMBOL_OR_ASSIGN = 179,                /* OR_ASSIGN  */
  YYSYMBOL_SUB_ASSIGN = 180,               /* SUB_ASSIGN  */
  YYSYMBOL_INVARIANT = 181,                /* INVARIANT  */
  YYSYMBOL_PRECISE = 182,                  /* PRECISE  */
  YYSYMBOL_LOWP = 183,                     /* LOWP  */
  YYSYMBOL_MEDIUMP = 184,                  /* MEDIUMP  */
  YYSYMBOL_HIGHP = 185,                    /* HIGHP  */
  YYSYMBOL_SUPERP = 186,                   /* SUPERP  */
  YYSYMBOL_PRECISION = 187,                /* PRECISION  */
  YYSYMBOL_VERSION_TOK = 188,              /* VERSION_TOK  */
  YYSYMBOL_EXTENSION = 189,                /* EXTENSION  */
  YYSYMBOL_LINE = 190,                     /* LINE  */
  YYSYMBOL_COLON = 191,                    /* COLON  */
  YYSYMBOL_EOL = 192,                      /* EOL  */
  YYSYMBOL_INTERFACE = 193,                /* INTERFACE  */
  YYSYMBOL_OUTPUT = 194,                   /* OUTPUT  */
  YYSYMBOL_PRAGMA_DEBUG_ON = 195,          /* PRAGMA_DEBUG_ON  */
  YYSYMBOL_PRAGMA_DEBUG_OFF = 196,         /* PRAGMA_DEBUG_OFF  */
  YYSYMBOL_PRAGMA_OPTIMIZE_ON = 197,       /* PRAGMA_OPTIMIZE_ON  */
  YYSYMBOL_PRAGMA_OPTIMIZE_OFF = 198,      /* PRAGMA_OPTIMIZE_OFF  */
  YYSYMBOL_PRAGMA_INVARIANT_ALL = 199,     /* PRAGMA_INVARIANT_ALL  */
  YYSYMBOL_LAYOUT_TOK = 200,               /* LAYOUT_TOK  */
  YYSYMBOL_ASM = 201,                      /* ASM  */
  YYSYMBOL_CLASS = 202,                    /* CLASS  */
  YYSYMBOL_UNION = 203,                    /* UNION  */
  YYSYMBOL_ENUM = 204,                     /* ENUM  */
  YYSYMBOL_TYPEDEF = 205,                  /* TYPEDEF  */
  YYSYMBOL_TEMPLATE = 206,                 /* TEMPLATE  */
  YYSYMBOL_THIS = 207,                     /* THIS  */
  YYSYMBOL_PACKED_TOK = 208,               /* PACKED_TOK  */
  YYSYMBOL_GOTO = 209,                     /* GOTO  */
  YYSYMBOL_INLINE_TOK = 210,               /* INLINE_TOK  */
  YYSYMBOL_NOINLINE = 211,                 /* NOINLINE  */
  YYSYMBOL_PUBLIC_TOK = 212,               /* PUBLIC_TOK  */
  YYSYMBOL_STATIC = 213,                   /* STATIC  */
  YYSYMBOL_EXTERN = 214,                   /* EXTERN  */
  YYSYMBOL_EXTERNAL = 215,                 /* EXTERNAL  */
  YYSYMBOL_LONG_TOK = 216,                 /* LONG_TOK  */
  YYSYMBOL_SHORT_TOK = 217,                /* SHORT_TOK  */
  YYSYMBOL_HALF = 218,                     /* HALF  */
  YYSYMBOL_FIXED_TOK = 219,                /* FIXED_TOK  */
  YYSYMBOL_UNSIGNED = 220,                 /* UNSIGNED  */
  YYSYMBOL_INPUT_TOK = 221,                /* INPUT_TOK  */
  YYSYMBOL_HVEC2 = 222,                    /* HVEC2  */
  YYSYMBOL_HVEC3 = 223,                    /* HVEC3  */
  YYSYMBOL_HVEC4 = 224,                    /* HVEC4  */
  YYSYMBOL_FVEC2 = 225,                    /* FVEC2  */
  YYSYMBOL_FVEC3 = 226,                    /* FVEC3  */
  YYSYMBOL_FVEC4 = 227,                    /* FVEC4  */
  YYSYMBOL_SAMPLER3DRECT = 228,            /* SAMPLER3DRECT  */
  YYSYMBOL_SIZEOF = 229,                   /* SIZEOF  */
  YYSYMBOL_CAST = 230,                     /* CAST  */
  YYSYMBOL_NAMESPACE = 231,                /* NAMESPACE  */
  YYSYMBOL_USING = 232,                    /* USING  */
  YYSYMBOL_RESOURCE = 233,                 /* RESOURCE  */
  YYSYMBOL_PATCH = 234,                    /* PATCH  */
  YYSYMBOL_SUBROUTINE = 235,               /* SUBROUTINE  */
  YYSYMBOL_ERROR_TOK = 236,                /* ERROR_TOK  */
  YYSYMBOL_COMMON = 237,                   /* COMMON  */
  YYSYMBOL_PARTITION = 238,                /* PARTITION  */
  YYSYMBOL_ACTIVE = 239,                   /* ACTIVE  */
  YYSYMBOL_FILTER = 240,                   /* FILTER  */
  YYSYMBOL_ROW_MAJOR = 241,                /* ROW_MAJOR  */
  YYSYMBOL_THEN = 242,                     /* THEN  */
  YYSYMBOL_243_ = 243,                     /* '('  */
  YYSYMBOL_244_ = 244,                     /* ')'  */
  YYSYMBOL_245_ = 245,                     /* '['  */
  YYSYMBOL_246_ = 246,                     /* ']'  */
  YYSYMBOL_247_ = 247,                     /* '.'  */
  YYSYMBOL_248_ = 248,                     /* ','  */
  YYSYMBOL_249_ = 249,                     /* '+'  */
  YYSYMBOL_250_ = 250,                     /* '-'  */
  YYSYMBOL_251_ = 251,                     /* '!'  */
  YYSYMBOL_252_ = 252,                     /* '~'  */
  YYSYMBOL_253_ = 253,                     /* '*'  */
  YYSYMBOL_254_ = 254,                     /* '/'  */
  YYSYMBOL_255_ = 255,                     /* '%'  */
  YYSYMBOL_256_ = 256,                     /* '<'  */
  YYSYMBOL_257_ = 257,                     /* '>'  */
  YYSYMBOL_258_ = 258,                     /* '&'  */
  YYSYMBOL_259_ = 259,                     /* '^'  */
  YYSYMBOL_260_ = 260,                     /* '|'  */
  YYSYMBOL_261_ = 261,                     /* '?'  */
  YYSYMBOL_262_ = 262,                     /* ':'  */
  YYSYMBOL_263_ = 263,                     /* '='  */
  YYSYMBOL_264_ = 264,                     /* ';'  */
  YYSYMBOL_265_ = 265,                     /* '{'  */
  YYSYMBOL_266_ = 266,                     /* '}'  */
  YYSYMBOL_YYACCEPT = 267,                 /* $accept  */
  YYSYMBOL_translation_unit = 268,         /* translation_unit  */
  YYSYMBOL_269_1 = 269,                    /* $@1  */
  YYSYMBOL_version_statement = 270,        /* version_statement  */
  YYSYMBOL_pragma_statement = 271,         /* pragma_statement  */
  YYSYMBOL_extension_statement_list = 272, /* extension_statement_list  */
  YYSYMBOL_any_identifier = 273,           /* any_identifier  */
  YYSYMBOL_extension_statement = 274,      /* extension_statement  */
  YYSYMBOL_external_declaration_list = 275, /* external_declaration_list  */
  YYSYMBOL_variable_identifier = 276,      /* variable_identifier  */
  YYSYMBOL_primary_expression = 277,       /* primary_expression  */
  YYSYMBOL_postfix_expression = 278,       /* postfix_expression  */
  YYSYMBOL_integer_expression = 279,       /* integer_expression  */
  YYSYMBOL_function_call = 280,            /* function_call  */
  YYSYMBOL_function_call_or_method = 281,  /* function_call_or_method  */
  YYSYMBOL_function_call_generic = 282,    /* function_call_generic  */
  YYSYMBOL_function_call_header_no_parameters = 283, /* function_call_header_no_parameters  */
  YYSYMBOL_function_call_header_with_parameters = 284, /* function_call_header_with_parameters  */
  YYSYMBOL_function_call_header = 285,     /* function_call_header  */
  YYSYMBOL_function_identifier = 286,      /* function_identifier  */
  YYSYMBOL_method_call_generic = 287,      /* method_call_generic  */
  YYSYMBOL_method_call_header_no_parameters = 288, /* method_call_header_no_parameters  */
  YYSYMBOL_method_call_header_with_parameters = 289, /* method_call_header_with_parameters  */
  YYSYMBOL_method_call_header = 290,       /* method_call_header  */
  YYSYMBOL_unary_expression = 291,         /* unary_expression  */
  YYSYMBOL_unary_operator = 292,           /* unary_operator  */
  YYSYMBOL_multiplicative_expression = 293, /* multiplicative_expression  */
  YYSYMBOL_additive_expression = 294,      /* additive_expression  */
  YYSYMBOL_shift_expression = 295,         /* shift_expression  */
  YYSYMBOL_relational_expression = 296,    /* relational_expression  */
  YYSYMBOL_equality_expression = 297,      /* equality_expression  */
  YYSYMBOL_and_expression = 298,           /* and_expression  */
  YYSYMBOL_exclusive_or_expression = 299,  /* exclusive_or_expression  */
  YYSYMBOL_inclusive_or_expression = 300,  /* inclusive_or_expression  */
  YYSYMBOL_logical_and_expression = 301,   /* logical_and_expression  */
  YYSYMBOL_logical_xor_expression = 302,   /* logical_xor_expression  */
  YYSYMBOL_logical_or_expression = 303,    /* logical_or_expression  */
  YYSYMBOL_conditional_expression = 304,   /* conditional_expression  */
  YYSYMBOL_assignment_expression = 305,    /* assignment_expression  */
  YYSYMBOL_assignment_operator = 306,      /* assignment_operator  */
  YYSYMBOL_expression = 307,               /* expression  */
  YYSYMBOL_constant_expression = 308,      /* constant_expression  */
  YYSYMBOL_declaration = 309,              /* declaration  */
  YYSYMBOL_function_prototype = 310,       /* function_prototype  */
  YYSYMBOL_function_declarator = 311,      /* function_declarator  */
  YYSYMBOL_function_header_with_parameters = 312, /* function_header_with_parameters  */
  YYSYMBOL_function_header = 313,          /* function_header  */
  YYSYMBOL_parameter_declarator = 314,     /* parameter_declarator  */
  YYSYMBOL_parameter_declaration = 315,    /* parameter_declaration  */
  YYSYMBOL_parameter_qualifier = 316,      /* parameter_qualifier  */
  YYSYMBOL_parameter_direction_qualifier = 317, /* parameter_direction_qualifier  */
  YYSYMBOL_parameter_type_specifier = 318, /* parameter_type_specifier  */
  YYSYMBOL_init_declarator_list = 319,     /* init_declarator_list  */
  YYSYMBOL_single_declaration = 320,       /* single_declaration  */
  YYSYMBOL_fully_specified_type = 321,     /* fully_specified_type  */
  YYSYMBOL_layout_qualifier = 322,         /* layout_qualifier  */
  YYSYMBOL_layout_qualifier_id_list = 323, /* layout_qualifier_id_list  */
  YYSYMBOL_integer_constant = 324,         /* integer_constant  */
  YYSYMBOL_layout_qualifier_id = 325,      /* layout_qualifier_id  */
  YYSYMBOL_interface_block_layout_qualifier = 326, /* interface_block_layout_qualifier  */
  YYSYMBOL_interpolation_qualifier = 327,  /* interpolation_qualifier  */
  YYSYMBOL_type_qualifier = 328,           /* type_qualifier  */
  YYSYMBOL_auxiliary_storage_qualifier = 329, /* auxiliary_storage_qualifier  */
  YYSYMBOL_storage_qualifier = 330,        /* storage_qualifier  */
  YYSYMBOL_memory_qualifier = 331,         /* memory_qualifier  */
  YYSYMBOL_array_specifier = 332,          /* array_specifier  */
  YYSYMBOL_type_specifier = 333,           /* type_specifier  */
  YYSYMBOL_type_specifier_nonarray = 334,  /* type_specifier_nonarray  */
  YYSYMBOL_basic_type_specifier_nonarray = 335, /* basic_type_specifier_nonarray  */
  YYSYMBOL_precision_qualifier = 336,      /* precision_qualifier  */
  YYSYMBOL_struct_specifier = 337,         /* struct_specifier  */
  YYSYMBOL_struct_declaration_list = 338,  /* struct_declaration_list  */
  YYSYMBOL_struct_declaration = 339,       /* struct_declaration  */
  YYSYMBOL_struct_declarator_list = 340,   /* struct_declarator_list  */
  YYSYMBOL_struct_declarator = 341,        /* struct_declarator  */
  YYSYMBOL_initializer = 342,              /* initializer  */
  YYSYMBOL_initializer_list = 343,         /* initializer_list  */
  YYSYMBOL_declaration_statement = 344,    /* declaration_statement  */
  YYSYMBOL_statement = 345,                /* statement  */
  YYSYMBOL_simple_statement = 346,         /* simple_statement  */
  YYSYMBOL_compound_statement = 347,       /* compound_statement  */
  YYSYMBOL_348_2 = 348,                    /* $@2  */
  YYSYMBOL_statement_no_new_scope = 349,   /* statement_no_new_scope  */
  YYSYMBOL_compound_statement_no_new_scope = 350, /* compound_statement_no_new_scope  */
  YYSYMBOL_statement_list = 351,           /* statement_list  */
  YYSYMBOL_expression_statement = 352,     /* expression_statement  */
  YYSYMBOL_selection_statement = 353,      /* selection_statement  */
  YYSYMBOL_selection_rest_statement = 354, /* selection_rest_statement  */
  YYSYMBOL_condition = 355,                /* condition  */
  YYSYMBOL_switch_statement = 356,         /* switch_statement  */
  YYSYMBOL_switch_body = 357,              /* switch_body  */
  YYSYMBOL_case_label = 358,               /* case_label  */
  YYSYMBOL_case_label_list = 359,          /* case_label_list  */
  YYSYMBOL_case_statement = 360,           /* case_statement  */
  YYSYMBOL_case_statement_list = 361,      /* case_statement_list  */
  YYSYMBOL_iteration_statement = 362,      /* iteration_statement  */
  YYSYMBOL_for_init_statement = 363,       /* for_init_statement  */
  YYSYMBOL_conditionopt = 364,             /* conditionopt  */
  YYSYMBOL_for_rest_statement = 365,       /* for_rest_statement  */
  YYSYMBOL_jump_statement = 366,           /* jump_statement  */
  YYSYMBOL_external_declaration = 367,     /* external_declaration  */
  YYSYMBOL_function_definition = 368,      /* function_definition  */
  YYSYMBOL_interface_block = 369,          /* interface_block  */
  YYSYMBOL_basic_interface_block = 370,    /* basic_interface_block  */
  YYSYMBOL_interface_qualifier = 371,      /* interface_qualifier  */
  YYSYMBOL_instance_name_opt = 372,        /* instance_name_opt  */
  YYSYMBOL_member_list = 373,              /* member_list  */
  YYSYMBOL_member_declaration = 374,       /* member_declaration  */
  YYSYMBOL_layout_defaults = 375           /* layout_defaults  */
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
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  5
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   5744

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  267
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  109
/* YYNRULES -- Number of rules.  */
#define YYNRULES  402
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  557

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   497


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int16 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,   251,     2,     2,     2,   255,   258,     2,
     243,   244,   253,   249,   248,   250,   247,   254,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,   262,   264,
     256,   263,   257,   261,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,   245,     2,   246,   259,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,   265,   260,   266,   252,     2,     2,     2,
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
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,   241,   242
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   308,   308,   307,   319,   321,   328,   338,   339,   340,
     341,   342,   366,   368,   372,   373,   374,   378,   387,   395,
     403,   414,   415,   419,   426,   433,   440,   447,   454,   461,
     468,   469,   475,   479,   486,   492,   501,   505,   509,   510,
     519,   520,   524,   525,   529,   535,   547,   551,   557,   565,
     576,   577,   581,   582,   586,   592,   604,   616,   617,   623,
     629,   639,   640,   641,   642,   646,   647,   653,   659,   668,
     669,   675,   684,   685,   691,   700,   701,   707,   713,   719,
     728,   729,   735,   744,   745,   754,   755,   764,   765,   774,
     775,   784,   785,   794,   795,   804,   805,   814,   815,   824,
     825,   826,   827,   828,   829,   830,   831,   832,   833,   834,
     838,   842,   858,   862,   867,   871,   876,   883,   887,   888,
     892,   897,   905,   919,   929,   943,   948,   962,   965,   973,
     981,   993,  1004,  1011,  1016,  1021,  1030,  1034,  1035,  1045,
    1055,  1065,  1079,  1086,  1096,  1106,  1116,  1126,  1138,  1153,
    1160,  1171,  1178,  1179,  1189,  1190,  1194,  1394,  1533,  1559,
    1564,  1572,  1577,  1582,  1591,  1596,  1601,  1602,  1603,  1604,
    1605,  1606,  1624,  1632,  1655,  1679,  1696,  1712,  1732,  1743,
    1751,  1756,  1764,  1769,  1774,  1779,  1784,  1803,  1811,  1816,
    1821,  1827,  1832,  1840,  1846,  1852,  1866,  1881,  1882,  1890,
    1896,  1902,  1911,  1912,  1913,  1914,  1915,  1916,  1917,  1918,
    1919,  1920,  1921,  1922,  1923,  1924,  1925,  1926,  1927,  1928,
    1929,  1930,  1931,  1932,  1933,  1934,  1935,  1936,  1937,  1938,
    1939,  1940,  1941,  1942,  1943,  1944,  1945,  1946,  1947,  1948,
    1949,  1950,  1951,  1952,  1953,  1954,  1955,  1956,  1957,  1958,
    1959,  1960,  1961,  1962,  1963,  1964,  1965,  1966,  1967,  1968,
    1969,  1970,  1971,  1972,  1973,  1974,  1975,  1976,  1977,  1978,
    1979,  1980,  1981,  1982,  1983,  1984,  1985,  1986,  1987,  1988,
    1989,  1990,  1991,  1992,  1993,  1994,  1995,  1996,  1997,  1998,
    1999,  2000,  2001,  2002,  2003,  2004,  2005,  2006,  2007,  2008,
    2009,  2010,  2011,  2012,  2013,  2014,  2015,  2016,  2017,  2018,
    2019,  2020,  2021,  2022,  2023,  2024,  2028,  2033,  2038,  2046,
    2053,  2062,  2067,  2075,  2094,  2099,  2107,  2113,  2122,  2123,
    2127,  2134,  2141,  2148,  2154,  2155,  2159,  2160,  2161,  2162,
    2163,  2164,  2168,  2175,  2174,  2188,  2189,  2193,  2199,  2208,
    2218,  2230,  2236,  2245,  2254,  2259,  2267,  2271,  2289,  2297,
    2302,  2310,  2315,  2323,  2331,  2339,  2347,  2355,  2363,  2371,
    2378,  2385,  2395,  2396,  2400,  2402,  2408,  2413,  2422,  2428,
    2434,  2440,  2446,  2455,  2456,  2457,  2458,  2462,  2476,  2480,
    2503,  2630,  2635,  2640,  2649,  2653,  2659,  2668,  2673,  2681,
    2705,  2713,  2721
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
  "\"end of file\"", "error", "\"invalid token\"", "ATTRIBUTE",
  "CONST_TOK", "BOOL_TOK", "FLOAT_TOK", "INT_TOK", "UINT_TOK",
  "DOUBLE_TOK", "BREAK", "CONTINUE", "DO", "ELSE", "FOR", "IF", "DISCARD",
  "RETURN", "SWITCH", "CASE", "DEFAULT", "BVEC2", "BVEC3", "BVEC4",
  "IVEC2", "IVEC3", "IVEC4", "UVEC2", "UVEC3", "UVEC4", "VEC2", "VEC3",
  "VEC4", "DVEC2", "DVEC3", "DVEC4", "CENTROID", "IN_TOK", "OUT_TOK",
  "INOUT_TOK", "UNIFORM", "VARYING", "SAMPLE", "NOPERSPECTIVE", "FLAT",
  "SMOOTH", "MAT2X2", "MAT2X3", "MAT2X4", "MAT3X2", "MAT3X3", "MAT3X4",
  "MAT4X2", "MAT4X3", "MAT4X4", "DMAT2X2", "DMAT2X3", "DMAT2X4", "DMAT3X2",
  "DMAT3X3", "DMAT3X4", "DMAT4X2", "DMAT4X3", "DMAT4X4", "SAMPLER1D",
  "SAMPLER2D", "SAMPLER3D", "SAMPLERCUBE", "SAMPLER1DSHADOW",
  "SAMPLER2DSHADOW", "SAMPLERCUBESHADOW", "SAMPLER1DARRAY",
  "SAMPLER2DARRAY", "SAMPLER1DARRAYSHADOW", "SAMPLER2DARRAYSHADOW",
  "SAMPLERCUBEARRAY", "SAMPLERCUBEARRAYSHADOW", "ISAMPLER1D", "ISAMPLER2D",
  "ISAMPLER3D", "ISAMPLERCUBE", "ISAMPLER1DARRAY", "ISAMPLER2DARRAY",
  "ISAMPLERCUBEARRAY", "USAMPLER1D", "USAMPLER2D", "USAMPLER3D",
  "USAMPLERCUBE", "USAMPLER1DARRAY", "USAMPLER2DARRAY",
  "USAMPLERCUBEARRAY", "SAMPLER2DRECT", "ISAMPLER2DRECT", "USAMPLER2DRECT",
  "SAMPLER2DRECTSHADOW", "SAMPLERBUFFER", "ISAMPLERBUFFER",
  "USAMPLERBUFFER", "SAMPLER2DMS", "ISAMPLER2DMS", "USAMPLER2DMS",
  "SAMPLER2DMSARRAY", "ISAMPLER2DMSARRAY", "USAMPLER2DMSARRAY",
  "SAMPLEREXTERNALOES", "IMAGE1D", "IMAGE2D", "IMAGE3D", "IMAGE2DRECT",
  "IMAGECUBE", "IMAGEBUFFER", "IMAGE1DARRAY", "IMAGE2DARRAY",
  "IMAGECUBEARRAY", "IMAGE2DMS", "IMAGE2DMSARRAY", "IIMAGE1D", "IIMAGE2D",
  "IIMAGE3D", "IIMAGE2DRECT", "IIMAGECUBE", "IIMAGEBUFFER",
  "IIMAGE1DARRAY", "IIMAGE2DARRAY", "IIMAGECUBEARRAY", "IIMAGE2DMS",
  "IIMAGE2DMSARRAY", "UIMAGE1D", "UIMAGE2D", "UIMAGE3D", "UIMAGE2DRECT",
  "UIMAGECUBE", "UIMAGEBUFFER", "UIMAGE1DARRAY", "UIMAGE2DARRAY",
  "UIMAGECUBEARRAY", "UIMAGE2DMS", "UIMAGE2DMSARRAY", "IMAGE1DSHADOW",
  "IMAGE2DSHADOW", "IMAGE1DARRAYSHADOW", "IMAGE2DARRAYSHADOW", "COHERENT",
  "VOLATILE", "RESTRICT", "READONLY", "WRITEONLY", "ATOMIC_UINT", "STRUCT",
  "VOID_TOK", "WHILE", "IDENTIFIER", "TYPE_IDENTIFIER", "NEW_IDENTIFIER",
  "FLOATCONSTANT", "DOUBLECONSTANT", "INTCONSTANT", "UINTCONSTANT",
  "BOOLCONSTANT", "FIELD_SELECTION", "LEFT_OP", "RIGHT_OP", "INC_OP",
  "DEC_OP", "LE_OP", "GE_OP", "EQ_OP", "NE_OP", "AND_OP", "OR_OP",
  "XOR_OP", "MUL_ASSIGN", "DIV_ASSIGN", "ADD_ASSIGN", "MOD_ASSIGN",
  "LEFT_ASSIGN", "RIGHT_ASSIGN", "AND_ASSIGN", "XOR_ASSIGN", "OR_ASSIGN",
  "SUB_ASSIGN", "INVARIANT", "PRECISE", "LOWP", "MEDIUMP", "HIGHP",
  "SUPERP", "PRECISION", "VERSION_TOK", "EXTENSION", "LINE", "COLON",
  "EOL", "INTERFACE", "OUTPUT", "PRAGMA_DEBUG_ON", "PRAGMA_DEBUG_OFF",
  "PRAGMA_OPTIMIZE_ON", "PRAGMA_OPTIMIZE_OFF", "PRAGMA_INVARIANT_ALL",
  "LAYOUT_TOK", "ASM", "CLASS", "UNION", "ENUM", "TYPEDEF", "TEMPLATE",
  "THIS", "PACKED_TOK", "GOTO", "INLINE_TOK", "NOINLINE", "PUBLIC_TOK",
  "STATIC", "EXTERN", "EXTERNAL", "LONG_TOK", "SHORT_TOK", "HALF",
  "FIXED_TOK", "UNSIGNED", "INPUT_TOK", "HVEC2", "HVEC3", "HVEC4", "FVEC2",
  "FVEC3", "FVEC4", "SAMPLER3DRECT", "SIZEOF", "CAST", "NAMESPACE",
  "USING", "RESOURCE", "PATCH", "SUBROUTINE", "ERROR_TOK", "COMMON",
  "PARTITION", "ACTIVE", "FILTER", "ROW_MAJOR", "THEN", "'('", "')'",
  "'['", "']'", "'.'", "','", "'+'", "'-'", "'!'", "'~'", "'*'", "'/'",
  "'%'", "'<'", "'>'", "'&'", "'^'", "'|'", "'?'", "':'", "'='", "';'",
  "'{'", "'}'", "$accept", "translation_unit", "$@1", "version_statement",
  "pragma_statement", "extension_statement_list", "any_identifier",
  "extension_statement", "external_declaration_list",
  "variable_identifier", "primary_expression", "postfix_expression",
  "integer_expression", "function_call", "function_call_or_method",
  "function_call_generic", "function_call_header_no_parameters",
  "function_call_header_with_parameters", "function_call_header",
  "function_identifier", "method_call_generic",
  "method_call_header_no_parameters", "method_call_header_with_parameters",
  "method_call_header", "unary_expression", "unary_operator",
  "multiplicative_expression", "additive_expression", "shift_expression",
  "relational_expression", "equality_expression", "and_expression",
  "exclusive_or_expression", "inclusive_or_expression",
  "logical_and_expression", "logical_xor_expression",
  "logical_or_expression", "conditional_expression",
  "assignment_expression", "assignment_operator", "expression",
  "constant_expression", "declaration", "function_prototype",
  "function_declarator", "function_header_with_parameters",
  "function_header", "parameter_declarator", "parameter_declaration",
  "parameter_qualifier", "parameter_direction_qualifier",
  "parameter_type_specifier", "init_declarator_list", "single_declaration",
  "fully_specified_type", "layout_qualifier", "layout_qualifier_id_list",
  "integer_constant", "layout_qualifier_id",
  "interface_block_layout_qualifier", "interpolation_qualifier",
  "type_qualifier", "auxiliary_storage_qualifier", "storage_qualifier",
  "memory_qualifier", "array_specifier", "type_specifier",
  "type_specifier_nonarray", "basic_type_specifier_nonarray",
  "precision_qualifier", "struct_specifier", "struct_declaration_list",
  "struct_declaration", "struct_declarator_list", "struct_declarator",
  "initializer", "initializer_list", "declaration_statement", "statement",
  "simple_statement", "compound_statement", "$@2",
  "statement_no_new_scope", "compound_statement_no_new_scope",
  "statement_list", "expression_statement", "selection_statement",
  "selection_rest_statement", "condition", "switch_statement",
  "switch_body", "case_label", "case_label_list", "case_statement",
  "case_statement_list", "iteration_statement", "for_init_statement",
  "conditionopt", "for_rest_statement", "jump_statement",
  "external_declaration", "function_definition", "interface_block",
  "basic_interface_block", "interface_qualifier", "instance_name_opt",
  "member_list", "member_declaration", "layout_defaults", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-408)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-394)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -164,  -123,    88,  -408,   -98,  -408,  -153,  -408,  -408,  -408,
    -408,   -91,    71,  5009,  -408,  -408,   -81,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
     -41,   -18,    -3,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -126,  -408,  -408,   272,
     272,  -408,  -408,  -408,    72,   -74,   -36,   -34,   -22,    -9,
     -44,  -408,  4811,  -408,  -198,   -32,   -31,    36,  -162,  -408,
     111,  5329,  5355,  5592,  5355,  5355,  5355,  -408,   -16,  -408,
    5355,  -408,  -408,  -408,  -408,  -408,    74,  -408,    71,  5194,
     -25,  -408,  -408,  -408,  -408,  -408,  5355,  5355,  -408,  5355,
    -408,  -408,  -408,  5592,  -408,  -408,  -408,  -408,  -408,   -88,
    -408,  -408,  -408,   542,  -408,  -408,    89,    89,  -408,  -408,
    -408,    89,  -408,  5592,    89,    89,    89,    71,  -408,     6,
       8,  -207,    11,  -145,  -134,  -130,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  3751,     2,  -408,    -5,    66,    71,  1320,
    -408,  5194,    15,  -408,  -408,    14,  -119,  -408,  -408,    18,
      28,  2037,    53,    54,    34,  3294,    56,    57,  -408,  -408,
    -408,  -408,  -408,  -408,  4165,  4165,  4165,  -408,  -408,  -408,
    -408,  -408,    35,  -408,    59,  -408,  -101,  -408,  -408,  -408,
      60,   -96,  4372,    63,   -95,  4165,    13,   -77,   -70,  -115,
     103,    45,    52,    58,   151,   150,  -139,  -408,  -408,  -161,
    -408,    61,  5377,    78,  -408,  -408,  -408,  -408,   806,  -408,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,    71,
    -408,  -408,  -408,  -206,  3046,  -204,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,    76,  -408,  3958,  5194,  -408,   -16,  -150,
    -408,  -408,  -408,  1547,  -408,   129,  -408,   -88,  -408,  -408,
     173,  2550,  4165,  -408,  -408,  -149,  4165,  3544,  -408,  -408,
     -73,  -408,  2037,  -408,  -408,  4165,   111,  -408,  -408,  4165,
      80,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  4165,  -408,  4165,  4165,  4165,  4165,
    4165,  4165,  4165,  4165,  4165,  4165,  4165,  4165,  4165,  4165,
    4165,  4165,  4165,  4165,  4165,  4165,  4165,  -408,  -408,  -408,
     -16,  3046,  -203,  3046,  -408,  -408,  3046,  -408,  -408,    81,
      71,    64,  5194,     2,    71,  -408,  -408,  -408,  -408,  -408,
    -408,    83,  -408,  -408,  3544,   -59,  -408,   -53,    84,    71,
      85,  -408,  1070,    90,    84,  -408,    91,  -408,    87,   -50,
    4579,  -408,  -408,  -408,  -408,  -408,    13,    13,   -77,   -77,
     -70,   -70,   -70,   -70,  -115,  -115,   103,    45,    52,    58,
     151,   150,  -217,  -408,     2,  -408,  3046,  -408,  -159,  -408,
    -408,  -148,   182,  -408,  -408,  4165,  -408,    73,    94,  2037,
      77,    82,  2300,  -408,  -408,  -408,  -408,  -408,  4165,    95,
    -408,  4165,  -408,  2798,  -408,  -408,   -16,    79,   -35,  4165,
    2300,   328,  -408,   -14,  -408,  3046,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,     2,  -408,    93,    84,  -408,  2037,  4165,
      96,  -408,  -408,  1774,  2037,    -7,  -408,  -408,  -408,  -125,
    -408,  -408,  -408,  -408,  -408,  2037,  -408
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       4,     0,     0,    12,     0,     1,     2,    14,    15,    16,
       5,     0,     0,     0,    13,     6,     0,   183,   182,   207,
     203,   205,   206,   204,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   208,   209,   210,   220,   221,   222,   180,
     185,   186,   187,   184,   181,   163,   162,   161,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,   241,   242,   244,   245,
     247,   248,   250,   251,   252,   253,   254,   256,   257,   258,
     259,   261,   262,   263,   264,   266,   267,   268,   270,   271,
     272,   273,   275,   243,   260,   269,   249,   255,   265,   274,
     276,   277,   278,   279,   280,   281,   246,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306,   307,   308,   309,   310,   311,   312,   313,   314,
     188,   189,   190,   191,   192,   315,     0,   202,   201,   164,
     165,   318,   317,   316,     0,     0,     0,     0,     0,     0,
       0,   385,     3,   384,     0,     0,   119,   127,     0,   137,
     142,   169,   168,     0,   166,   167,   170,   149,   197,   199,
     171,   200,    18,   383,   116,   388,     0,   386,     0,     0,
       0,   185,   186,   187,    21,    22,   164,   165,   147,   169,
     173,   148,   172,     0,     7,     8,     9,    10,    11,     0,
      20,    19,   113,     0,   387,   117,   127,   127,   133,   134,
     135,   127,   120,     0,   127,   127,   127,     0,   114,    14,
      16,   143,     0,   185,   186,   187,   175,   389,   174,   150,
     176,   177,   179,     0,   198,   178,     0,     0,     0,     0,
     321,     0,     0,   160,   159,   156,     0,   152,   158,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    26,    27,
      24,    25,    28,    49,     0,     0,     0,    61,    62,    63,
      64,   351,   343,   347,    23,    30,    57,    32,    37,    38,
       0,     0,    43,     0,    65,     0,    69,    72,    75,    80,
      83,    85,    87,    89,    91,    93,    95,    97,   110,     0,
     333,     0,   169,   149,   336,   349,   335,   334,     0,   337,
     338,   339,   340,   341,   121,   128,   129,   125,   126,   136,
     130,   132,   131,   138,     0,   144,   122,   401,   402,   400,
     193,    65,   112,     0,    47,     0,     0,    17,   326,     0,
     324,   320,   322,     0,   115,     0,   151,     0,   379,   378,
       0,     0,     0,   382,   380,     0,     0,     0,    58,    59,
       0,   342,     0,    34,    35,     0,     0,    41,    40,     0,
     202,    44,    46,   100,   101,   103,   102,   105,   106,   107,
     108,   109,   104,    99,     0,    60,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   352,   348,   350,
     123,     0,   139,     0,   328,   146,     0,   194,   195,     0,
       0,     0,   397,   327,     0,   323,   319,   154,   155,   157,
     153,     0,   373,   372,   375,     0,   381,     0,   356,     0,
       0,    29,     0,     0,    36,    33,     0,    39,     0,     0,
      53,    45,    98,    66,    67,    68,    70,    71,    73,    74,
      78,    79,    76,    77,    81,    82,    84,    86,    88,    90,
      92,    94,     0,   111,   124,   141,     0,   331,     0,   145,
     196,     0,   394,   398,   325,     0,   374,     0,     0,     0,
       0,     0,     0,   344,    31,    56,    51,    50,     0,   202,
      54,     0,   140,     0,   329,   399,   395,     0,     0,   376,
       0,   355,   353,     0,   358,     0,   346,   369,   345,    55,
      96,   330,   332,   396,   390,     0,   377,   371,     0,     0,
       0,   359,   363,     0,   367,     0,   357,   370,   354,     0,
     362,   365,   364,   366,   360,   368,   361
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -408,  -408,  -408,  -408,  -408,  -408,    -1,   184,  -408,  -135,
    -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,  -408,
    -408,  -408,  -408,  -408,  5182,  -408,  -112,  -111,  -160,  -114,
     -65,   -63,   -60,   -57,   -64,   -61,  -408,  -214,  -283,  -408,
    -258,     7,     3,     4,  -408,  -408,  -408,  -408,   144,   -10,
    -408,  -408,  -408,  -408,  -179,   -11,  -408,  -408,     5,  -408,
    -408,  -128,  -408,  -408,   -20,  -227,   -13,  -408,  -408,   -62,
    -408,   112,  -221,   -66,   -69,  -389,  -408,     9,  -260,  -407,
    -408,  -408,  -154,   203,    -4,    10,  -408,  -408,   -75,  -408,
    -408,  -171,  -408,  -172,  -408,  -408,  -408,  -408,  -408,  -408,
     212,  -408,  -408,  -151,  -408,  -408,   -56,  -408,  -408
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     2,    13,     3,   161,     6,   348,    14,   162,   284,
     285,   286,   453,   287,   288,   289,   290,   291,   292,   293,
     457,   458,   459,   460,   294,   295,   296,   297,   298,   299,
     300,   301,   302,   303,   304,   305,   306,   307,   308,   394,
     309,   343,   310,   311,   165,   166,   167,   327,   222,   223,
     224,   328,   168,   169,   170,   199,   256,   439,   257,   258,
     172,   173,   174,   175,   176,   244,   344,   178,   179,   180,
     181,   249,   250,   349,   350,   425,   488,   314,   315,   316,
     317,   372,   527,   528,   318,   319,   320,   522,   450,   321,
     524,   542,   543,   544,   545,   322,   444,   497,   498,   323,
     182,   183,   184,   185,   186,   517,   431,   432,   187
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     177,   360,   171,    11,   335,   539,   540,   365,  -391,   381,
     248,    16,   539,   540,   198,   201,   163,   164,   370,  -392,
     237,   200,   202,  -393,     1,     7,     8,     9,   352,   342,
     414,   416,   485,     4,   487,   232,    12,   489,   243,   243,
     217,   345,   345,   236,   238,   511,   240,   241,   242,   403,
     404,   424,   245,     7,     8,     9,   334,   421,   419,   426,
     486,   373,   374,     7,     8,     9,   212,   213,   200,   202,
     248,   236,   248,   218,   219,   220,   383,   384,   385,   386,
     387,   388,   389,   390,   391,   392,   227,   416,     5,   513,
     401,   402,   203,   217,    10,   526,   461,   512,   434,   416,
     434,    15,   228,   417,   445,   226,   422,   514,   447,   448,
     188,   462,  -391,   526,   435,   446,   515,   454,   204,   337,
     253,   433,   415,   416,   532,   356,   218,   219,   220,   357,
     338,   342,   352,   483,   339,  -392,   546,   556,   424,   189,
     424,   405,   406,   424,   375,   190,   376,   225,   378,   177,
    -393,   171,   379,   254,   226,   226,   205,   482,   206,   226,
     239,   237,   226,   226,   226,   163,   164,   430,   393,   231,
     207,   451,   399,   400,   248,   416,   177,   510,   140,   141,
     142,   143,   144,   208,   236,   499,   448,   247,   449,   416,
     252,   500,   419,   484,   507,   416,   225,   225,   508,   209,
     313,   225,   312,   424,   225,   225,   225,   325,   255,   535,
     329,   326,   215,   416,   330,   331,   332,   216,   221,   151,
     152,   153,     7,     8,     9,   529,   333,   246,   530,   243,
     424,   140,   141,   142,   143,   144,   177,   518,   177,   521,
     251,   456,   424,   470,   471,   472,   473,   345,   313,   -21,
     312,   -22,   541,   430,   336,   151,   152,   153,   347,   554,
     346,   536,   229,     8,   230,   449,   396,   397,   398,   407,
     408,   221,   151,   152,   153,    17,    18,   355,   548,   354,
    -118,   549,   358,   551,   553,   437,   438,   466,   467,   533,
     468,   469,   359,   474,   475,   553,   361,   362,   363,   366,
     367,   371,   -48,   409,   377,   313,   382,   312,    39,   191,
     192,   410,   193,    43,    44,    45,    46,    47,   411,   412,
     413,   -47,   427,   441,   -42,   212,   495,   490,   420,   502,
     492,   506,   416,   177,   505,   516,   504,   519,   520,   -52,
     177,   538,   523,   534,   476,   525,   210,   477,   313,   480,
     312,   478,   429,   481,   313,   479,   255,   547,   550,   313,
     324,   312,   440,   353,   491,   494,   537,   214,   452,   496,
     442,   443,   552,   555,   211,   455,   493,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   140,   141,   142,   143,   144,   177,
       0,     0,     0,   194,     0,   195,     0,     0,     0,     0,
       0,   313,     0,     0,     0,     0,     0,     0,     0,   313,
       0,   312,     0,     0,     0,     0,     0,     0,   501,     0,
       0,     0,     0,   196,   197,   151,   152,   153,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   160,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   313,     0,   312,   313,
       0,   312,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   313,     0,   312,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   313,     0,   312,     0,     0,
     313,   313,   312,   312,     0,     0,     0,     0,     0,     0,
       0,     0,   313,     0,   312,    17,    18,    19,    20,    21,
      22,    23,   259,   260,   261,     0,   262,   263,   264,   265,
     266,     0,     0,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,     0,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
       0,     0,     0,     0,   140,   141,   142,   143,   144,   145,
     146,   147,   267,   194,   148,   195,   268,   269,   270,   271,
     272,   273,     0,     0,   274,   275,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   149,   150,   151,   152,   153,     0,   154,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   160,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   276,     0,     0,     0,     0,
       0,   277,   278,   279,   280,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   281,   282,   283,    17,
      18,    19,    20,    21,    22,    23,   259,   260,   261,     0,
     262,   263,   264,   265,   266,     0,     0,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,     0,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,     0,     0,     0,     0,   140,   141,
     142,   143,   144,   145,   146,   147,   267,   194,   148,   195,
     268,   269,   270,   271,   272,   273,     0,     0,   274,   275,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   149,   150,   151,
     152,   153,     0,   154,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   160,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   276,
       0,     0,     0,     0,     0,   277,   278,   279,   280,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     281,   282,   418,    17,    18,    19,    20,    21,    22,    23,
     259,   260,   261,     0,   262,   263,   264,   265,   266,     0,
       0,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,     0,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,     0,     0,
       0,     0,   140,   141,   142,   143,   144,   145,   146,   147,
     267,   194,   148,   195,   268,   269,   270,   271,   272,   273,
       0,     0,   274,   275,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   149,   150,   151,   152,   153,     0,   154,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     160,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   276,     0,     0,     0,     0,     0,   277,
     278,   279,   280,    17,    18,    19,    20,    21,    22,    23,
       0,     0,     0,     0,   281,   282,   503,     0,     0,     0,
       0,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,   191,   192,     0,
     193,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,     0,     0,
       0,     0,   140,   141,   142,   143,   144,   145,   146,   147,
       0,     0,   148,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   196,   197,   151,   152,   153,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     160,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      17,    18,    19,    20,    21,    22,    23,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,   191,   192,   351,   193,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,     0,     0,     0,     0,   140,
     141,   142,   143,   144,   145,   146,   147,     0,     0,   148,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   196,   197,
     151,   152,   153,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   160,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    17,    18,    19,
      20,    21,    22,    23,   259,   260,   261,     0,   262,   263,
     264,   265,   266,   539,   540,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,   436,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,     0,     0,     0,     0,   140,   141,   142,   143,
     144,   145,   146,   147,   267,   194,   148,   195,   268,   269,
     270,   271,   272,   273,     0,     0,   274,   275,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   149,   150,   151,   152,   153,
       0,   154,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   160,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   276,     0,     0,
       0,     0,     0,   277,   278,   279,   280,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   281,   282,
      17,    18,    19,    20,    21,    22,    23,   259,   260,   261,
       0,   262,   263,   264,   265,   266,     0,     0,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,     0,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,     0,     0,     0,     0,   140,
     141,   142,   143,   144,   145,   146,   147,   267,   194,   148,
     195,   268,   269,   270,   271,   272,   273,     0,     0,   274,
     275,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   149,   150,
     151,   152,   153,     0,   154,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   160,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     276,     0,     0,     0,     0,     0,   277,   278,   279,   280,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   281,   282,    17,    18,    19,    20,    21,    22,    23,
     259,   260,   261,     0,   262,   263,   264,   265,   266,     0,
       0,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,     0,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,     0,     0,
       0,     0,   140,   141,   142,   143,   144,   145,   146,   147,
     267,   194,   148,   195,   268,   269,   270,   271,   272,   273,
       0,     0,   274,   275,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   149,   150,   151,   152,   153,     0,   154,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     160,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   276,     0,     0,     0,     0,     0,   277,
     278,   279,   280,    17,    18,    19,    20,    21,    22,    23,
       0,     0,     0,     0,   281,   213,     0,     0,     0,     0,
       0,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,     0,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,     0,     0,
       0,     0,   140,   141,   142,   143,   144,   145,   146,   147,
       0,   194,   148,   195,   268,   269,   270,   271,   272,   273,
       0,     0,   274,   275,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   149,   150,   151,   152,   153,     0,   154,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     160,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   276,     0,     0,     0,     0,     0,   277,
     278,   279,   280,    19,    20,    21,    22,    23,     0,     0,
       0,     0,     0,     0,   281,     0,     0,     0,     0,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,   119,   120,   121,   122,   123,
     124,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,   138,   139,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,   146,   147,     0,   194,
     148,   195,   268,   269,   270,   271,   272,   273,     0,     0,
     274,   275,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   276,     0,     0,     0,     0,     0,   277,   278,   279,
     280,    19,    20,    21,    22,    23,     0,     0,     0,     0,
       0,     0,     0,   423,   531,     0,     0,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,   146,   147,     0,   194,   148,   195,
     268,   269,   270,   271,   272,   273,     0,     0,   274,   275,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   276,
       0,     0,     0,     0,     0,   277,   278,   279,   280,    19,
      20,    21,    22,    23,     0,     0,     0,     0,     0,     0,
       0,   423,     0,     0,     0,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,   146,   147,     0,   194,   148,   195,   268,   269,
     270,   271,   272,   273,     0,     0,   274,   275,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   276,     0,     0,
       0,     0,     0,   277,   278,   279,   280,    17,    18,    19,
      20,    21,    22,    23,     0,     0,     0,     0,   364,     0,
       0,     0,     0,     0,     0,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,   191,   192,     0,   193,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,     0,     0,     0,     0,   140,   141,   142,   143,
     144,   145,   146,   147,     0,   194,   148,   195,   268,   269,
     270,   271,   272,   273,     0,     0,   274,   275,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   196,   197,   151,   152,   153,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   160,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    19,    20,    21,    22,
      23,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    24,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,   276,     0,     0,
       0,     0,     0,   277,   278,   279,   280,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   120,
     121,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,   146,
     147,     0,   194,   148,   195,   268,   269,   270,   271,   272,
     273,     0,     0,   274,   275,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    19,    20,    21,    22,    23,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,   276,     0,     0,   340,     0,     0,
     277,   278,   279,   280,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,   119,   120,   121,   122,   123,
     124,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,   138,   139,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,   146,   147,     0,   194,
     148,   195,   268,   269,   270,   271,   272,   273,     0,     0,
     274,   275,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      19,    20,    21,    22,    23,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    24,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    36,    37,
      38,   276,     0,     0,   428,     0,     0,   277,   278,   279,
     280,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    79,    80,    81,    82,    83,    84,    85,    86,
      87,    88,    89,    90,    91,    92,    93,    94,    95,    96,
      97,    98,    99,   100,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,   113,   114,   115,   116,
     117,   118,   119,   120,   121,   122,   123,   124,   125,   126,
     127,   128,   129,   130,   131,   132,   133,   134,   135,   136,
     137,   138,   139,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,   146,   147,     0,   194,   148,   195,   268,
     269,   270,   271,   272,   273,     0,     0,   274,   275,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    19,    20,    21,
      22,    23,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,   276,     0,
       0,     0,     0,     0,   277,   278,   279,   280,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
     146,   380,     0,   194,   148,   195,   268,   269,   270,   271,
     272,   273,     0,     0,   274,   275,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    19,    20,    21,    22,    23,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      24,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,   276,     0,     0,     0,     0,
       0,   277,   278,   279,   280,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111,   112,
     113,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,   146,   509,     0,
     194,   148,   195,   268,   269,   270,   271,   272,   273,     0,
       0,   274,   275,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    17,    18,    19,    20,    21,    22,
      23,     0,   276,     0,     0,     0,     0,     0,   277,   278,
     279,   280,    24,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
       0,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   120,
     121,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,     0,
       0,     0,     0,   140,   141,   142,   143,   144,   145,   146,
     147,     0,     0,   148,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   149,   150,   151,   152,   153,     0,   154,     0,
      12,     0,     0,     0,     0,     0,   155,   156,   157,   158,
     159,   160,    17,    18,    19,    20,    21,    22,    23,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      24,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,     0,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111,   112,
     113,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,     0,     0,     0,
       0,   140,   141,   142,   143,   144,   145,   146,   147,     0,
       0,   148,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     149,   150,   151,   152,   153,     0,   154,    17,    18,    19,
      20,    21,    22,    23,   155,   156,   157,   158,   159,   160,
       0,     0,     0,     0,     0,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,   191,   192,     0,   193,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,    17,    18,     0,     0,   140,   141,   142,   143,
     144,   145,   146,   147,     0,     0,   148,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    17,    18,
       0,     0,     0,     0,     0,    39,   233,   234,     0,   235,
      43,    44,    45,    46,    47,   196,   197,   151,   152,   153,
      17,    18,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    39,   191,   192,   160,   193,    43,    44,    45,    46,
      47,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    39,    40,    41,     0,    42,    43,    44,
      45,    46,    47,     0,     0,   341,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   368,   369,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   140,   141,   142,   143,   144,     0,   395,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
     196,   197,   151,   152,   153,     0,     0,     0,     0,   140,
     141,   142,   143,   144,     0,     0,     0,   341,     0,   160,
       0,     0,     0,     0,     0,     0,   196,   197,   151,   152,
     153,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   160,     0,     0,   196,   197,
     151,   152,   153,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   160,   463,   464,
     465,   341,   341,   341,   341,   341,   341,   341,   341,   341,
     341,   341,   341,   341,   341,   341,   341,    19,    20,    21,
      22,    23,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
     146,   147,     0,     0,   148
};

static const yytype_int16 yycheck[] =
{
      13,   261,    13,     4,   231,    19,    20,   265,   153,   292,
     189,    12,    19,    20,   149,   150,    13,    13,   276,   153,
     171,   149,   150,   153,   188,   151,   152,   153,   249,   243,
     169,   248,   421,   156,   423,   170,   189,   426,   245,   245,
       4,   245,   245,   171,   172,   262,   174,   175,   176,   164,
     165,   334,   180,   151,   152,   153,   263,   263,   318,   263,
     263,   162,   163,   151,   152,   153,   264,   265,   196,   197,
     249,   199,   251,    37,    38,    39,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   248,   248,     0,   248,
     160,   161,   154,     4,   192,   502,   379,   486,   248,   248,
     248,   192,   264,   264,   362,   167,   333,   266,   366,   367,
     191,   394,   153,   520,   264,   264,   264,   375,   192,   264,
     208,   348,   261,   248,   513,   244,    37,    38,    39,   248,
     264,   345,   353,   416,   264,   153,   525,   262,   421,   265,
     423,   256,   257,   426,   245,   146,   247,   167,   244,   162,
     153,   162,   248,   241,   216,   217,   192,   415,   192,   221,
     173,   312,   224,   225,   226,   162,   162,   346,   263,   170,
     192,   244,   249,   250,   353,   248,   189,   460,   142,   143,
     144,   145,   146,   192,   312,   244,   444,   188,   367,   248,
     203,   244,   452,   420,   244,   248,   216,   217,   248,   243,
     213,   221,   213,   486,   224,   225,   226,   217,   209,   244,
     223,   221,   244,   248,   224,   225,   226,   248,   182,   183,
     184,   185,   151,   152,   153,   508,   227,   153,   511,   245,
     513,   142,   143,   144,   145,   146,   249,   495,   251,   499,
     265,   376,   525,   403,   404,   405,   406,   245,   261,   243,
     261,   243,   266,   432,   243,   183,   184,   185,   192,   266,
     265,   519,   151,   152,   153,   444,   253,   254,   255,   166,
     167,   182,   183,   184,   185,     3,     4,   263,   538,   264,
     244,   539,   264,   543,   544,   156,   157,   399,   400,   516,
     401,   402,   264,   407,   408,   555,   243,   243,   264,   243,
     243,   266,   243,   258,   244,   318,   243,   318,    36,    37,
      38,   259,    40,    41,    42,    43,    44,    45,   260,   168,
     170,   243,   246,   150,   244,   264,   243,   246,   329,   244,
     266,   244,   248,   346,   243,   153,   246,   264,   244,   244,
     353,    13,   265,   264,   409,   263,   162,   410,   361,   413,
     361,   411,   345,   414,   367,   412,   357,   264,   262,   372,
     216,   372,   357,   251,   430,   434,   520,   164,   372,   444,
     361,   361,   543,   545,   162,   376,   432,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   142,   143,   144,   145,   146,   432,
      -1,    -1,    -1,   151,    -1,   153,    -1,    -1,    -1,    -1,
      -1,   444,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   452,
      -1,   452,    -1,    -1,    -1,    -1,    -1,    -1,   449,    -1,
      -1,    -1,    -1,   181,   182,   183,   184,   185,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   200,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   499,    -1,   499,   502,
      -1,   502,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   520,    -1,   520,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   538,    -1,   538,    -1,    -1,
     543,   544,   543,   544,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   555,    -1,   555,     3,     4,     5,     6,     7,
       8,     9,    10,    11,    12,    -1,    14,    15,    16,    17,
      18,    -1,    -1,    21,    22,    23,    24,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    36,    37,
      38,    -1,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
      -1,    -1,    -1,    -1,   142,   143,   144,   145,   146,   147,
     148,   149,   150,   151,   152,   153,   154,   155,   156,   157,
     158,   159,    -1,    -1,   162,   163,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   181,   182,   183,   184,   185,    -1,   187,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   200,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   243,    -1,    -1,    -1,    -1,
      -1,   249,   250,   251,   252,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   264,   265,   266,     3,
       4,     5,     6,     7,     8,     9,    10,    11,    12,    -1,
      14,    15,    16,    17,    18,    -1,    -1,    21,    22,    23,
      24,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    36,    37,    38,    -1,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,   119,   120,   121,   122,   123,
     124,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,    -1,    -1,    -1,    -1,   142,   143,
     144,   145,   146,   147,   148,   149,   150,   151,   152,   153,
     154,   155,   156,   157,   158,   159,    -1,    -1,   162,   163,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   181,   182,   183,
     184,   185,    -1,   187,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   200,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   243,
      -1,    -1,    -1,    -1,    -1,   249,   250,   251,   252,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     264,   265,   266,     3,     4,     5,     6,     7,     8,     9,
      10,    11,    12,    -1,    14,    15,    16,    17,    18,    -1,
      -1,    21,    22,    23,    24,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    -1,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,    -1,    -1,
      -1,    -1,   142,   143,   144,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
      -1,    -1,   162,   163,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   181,   182,   183,   184,   185,    -1,   187,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     200,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   243,    -1,    -1,    -1,    -1,    -1,   249,
     250,   251,   252,     3,     4,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    -1,   264,   265,   266,    -1,    -1,    -1,
      -1,    21,    22,    23,    24,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    -1,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,    -1,    -1,
      -1,    -1,   142,   143,   144,   145,   146,   147,   148,   149,
      -1,    -1,   152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   181,   182,   183,   184,   185,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     200,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       3,     4,     5,     6,     7,     8,     9,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,   266,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111,   112,
     113,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,    -1,    -1,    -1,    -1,   142,
     143,   144,   145,   146,   147,   148,   149,    -1,    -1,   152,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   181,   182,
     183,   184,   185,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   200,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
       6,     7,     8,     9,    10,    11,    12,    -1,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,   266,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,    -1,    -1,    -1,    -1,   142,   143,   144,   145,
     146,   147,   148,   149,   150,   151,   152,   153,   154,   155,
     156,   157,   158,   159,    -1,    -1,   162,   163,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   181,   182,   183,   184,   185,
      -1,   187,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   200,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   243,    -1,    -1,
      -1,    -1,    -1,   249,   250,   251,   252,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
       3,     4,     5,     6,     7,     8,     9,    10,    11,    12,
      -1,    14,    15,    16,    17,    18,    -1,    -1,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    -1,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111,   112,
     113,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,    -1,    -1,    -1,    -1,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,   155,   156,   157,   158,   159,    -1,    -1,   162,
     163,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   181,   182,
     183,   184,   185,    -1,   187,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   200,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     243,    -1,    -1,    -1,    -1,    -1,   249,   250,   251,   252,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,     3,     4,     5,     6,     7,     8,     9,
      10,    11,    12,    -1,    14,    15,    16,    17,    18,    -1,
      -1,    21,    22,    23,    24,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    -1,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,    -1,    -1,
      -1,    -1,   142,   143,   144,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
      -1,    -1,   162,   163,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   181,   182,   183,   184,   185,    -1,   187,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     200,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   243,    -1,    -1,    -1,    -1,    -1,   249,
     250,   251,   252,     3,     4,     5,     6,     7,     8,     9,
      -1,    -1,    -1,    -1,   264,   265,    -1,    -1,    -1,    -1,
      -1,    21,    22,    23,    24,    25,    26,    27,    28,    29,
      30,    31,    32,    33,    34,    35,    36,    37,    38,    -1,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,   112,   113,   114,   115,   116,   117,   118,   119,
     120,   121,   122,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,    -1,    -1,
      -1,    -1,   142,   143,   144,   145,   146,   147,   148,   149,
      -1,   151,   152,   153,   154,   155,   156,   157,   158,   159,
      -1,    -1,   162,   163,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   181,   182,   183,   184,   185,    -1,   187,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     200,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   243,    -1,    -1,    -1,    -1,    -1,   249,
     250,   251,   252,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    -1,    -1,    -1,   264,    -1,    -1,    -1,    -1,    21,
      22,    23,    24,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   147,   148,   149,    -1,   151,
     152,   153,   154,   155,   156,   157,   158,   159,    -1,    -1,
     162,   163,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   243,    -1,    -1,    -1,    -1,    -1,   249,   250,   251,
     252,     5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   265,   266,    -1,    -1,    21,    22,    23,
      24,    25,    26,    27,    28,    29,    30,    31,    32,    33,
      34,    35,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    46,    47,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   112,   113,
     114,   115,   116,   117,   118,   119,   120,   121,   122,   123,
     124,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   147,   148,   149,    -1,   151,   152,   153,
     154,   155,   156,   157,   158,   159,    -1,    -1,   162,   163,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   243,
      -1,    -1,    -1,    -1,    -1,   249,   250,   251,   252,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   265,    -1,    -1,    -1,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   147,   148,   149,    -1,   151,   152,   153,   154,   155,
     156,   157,   158,   159,    -1,    -1,   162,   163,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   243,    -1,    -1,
      -1,    -1,    -1,   249,   250,   251,   252,     3,     4,     5,
       6,     7,     8,     9,    -1,    -1,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    -1,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,    -1,    -1,    -1,    -1,   142,   143,   144,   145,
     146,   147,   148,   149,    -1,   151,   152,   153,   154,   155,
     156,   157,   158,   159,    -1,    -1,   162,   163,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   181,   182,   183,   184,   185,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   200,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     5,     6,     7,     8,
       9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,   243,    -1,    -1,
      -1,    -1,    -1,   249,   250,   251,   252,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    94,    95,    96,    97,    98,
      99,   100,   101,   102,   103,   104,   105,   106,   107,   108,
     109,   110,   111,   112,   113,   114,   115,   116,   117,   118,
     119,   120,   121,   122,   123,   124,   125,   126,   127,   128,
     129,   130,   131,   132,   133,   134,   135,   136,   137,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   147,   148,
     149,    -1,   151,   152,   153,   154,   155,   156,   157,   158,
     159,    -1,    -1,   162,   163,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    21,
      22,    23,    24,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,   243,    -1,    -1,   246,    -1,    -1,
     249,   250,   251,   252,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   147,   148,   149,    -1,   151,
     152,   153,   154,   155,   156,   157,   158,   159,    -1,    -1,
     162,   163,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       5,     6,     7,     8,     9,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,   243,    -1,    -1,   246,    -1,    -1,   249,   250,   251,
     252,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   147,   148,   149,    -1,   151,   152,   153,   154,
     155,   156,   157,   158,   159,    -1,    -1,   162,   163,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    21,    22,    23,    24,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    35,   243,    -1,
      -1,    -1,    -1,    -1,   249,   250,   251,   252,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   147,
     148,   149,    -1,   151,   152,   153,   154,   155,   156,   157,
     158,   159,    -1,    -1,   162,   163,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,   243,    -1,    -1,    -1,    -1,
      -1,   249,   250,   251,   252,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   120,
     121,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   147,   148,   149,    -1,
     151,   152,   153,   154,   155,   156,   157,   158,   159,    -1,
      -1,   162,   163,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,     6,     7,     8,
       9,    -1,   243,    -1,    -1,    -1,    -1,    -1,   249,   250,
     251,   252,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      -1,    40,    41,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    94,    95,    96,    97,    98,
      99,   100,   101,   102,   103,   104,   105,   106,   107,   108,
     109,   110,   111,   112,   113,   114,   115,   116,   117,   118,
     119,   120,   121,   122,   123,   124,   125,   126,   127,   128,
     129,   130,   131,   132,   133,   134,   135,   136,   137,    -1,
      -1,    -1,    -1,   142,   143,   144,   145,   146,   147,   148,
     149,    -1,    -1,   152,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   181,   182,   183,   184,   185,    -1,   187,    -1,
     189,    -1,    -1,    -1,    -1,    -1,   195,   196,   197,   198,
     199,   200,     3,     4,     5,     6,     7,     8,     9,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,    -1,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   120,
     121,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,    -1,    -1,    -1,
      -1,   142,   143,   144,   145,   146,   147,   148,   149,    -1,
      -1,   152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     181,   182,   183,   184,   185,    -1,   187,     3,     4,     5,
       6,     7,     8,     9,   195,   196,   197,   198,   199,   200,
      -1,    -1,    -1,    -1,    -1,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    -1,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,     3,     4,    -1,    -1,   142,   143,   144,   145,
     146,   147,   148,   149,    -1,    -1,   152,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,
      -1,    -1,    -1,    -1,    -1,    36,    37,    38,    -1,    40,
      41,    42,    43,    44,    45,   181,   182,   183,   184,   185,
       3,     4,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    36,    37,    38,   200,    40,    41,    42,    43,    44,
      45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    36,    37,    38,    -1,    40,    41,    42,
      43,    44,    45,    -1,    -1,   243,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   274,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   142,   143,   144,   145,   146,    -1,   295,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   142,   143,   144,
     145,   146,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     181,   182,   183,   184,   185,    -1,    -1,    -1,    -1,   142,
     143,   144,   145,   146,    -1,    -1,    -1,   345,    -1,   200,
      -1,    -1,    -1,    -1,    -1,    -1,   181,   182,   183,   184,
     185,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   200,    -1,    -1,   181,   182,
     183,   184,   185,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   200,   396,   397,
     398,   399,   400,   401,   402,   403,   404,   405,   406,   407,
     408,   409,   410,   411,   412,   413,   414,     5,     6,     7,
       8,     9,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    21,    22,    23,    24,    25,    26,    27,
      28,    29,    30,    31,    32,    33,    34,    35,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   147,
     148,   149,    -1,    -1,   152
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   188,   268,   270,   156,     0,   272,   151,   152,   153,
     192,   273,   189,   269,   274,   192,   273,     3,     4,     5,
       6,     7,     8,     9,    21,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    87,
      88,    89,    90,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,   112,   113,   114,   115,   116,   117,
     118,   119,   120,   121,   122,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     142,   143,   144,   145,   146,   147,   148,   149,   152,   181,
     182,   183,   184,   185,   187,   195,   196,   197,   198,   199,
     200,   271,   275,   309,   310,   311,   312,   313,   319,   320,
     321,   322,   327,   328,   329,   330,   331,   333,   334,   335,
     336,   337,   367,   368,   369,   370,   371,   375,   191,   265,
     273,    37,    38,    40,   151,   153,   181,   182,   276,   322,
     328,   276,   328,   336,   192,   192,   192,   192,   192,   243,
     274,   367,   264,   265,   350,   244,   248,     4,    37,    38,
      39,   182,   315,   316,   317,   331,   336,   248,   264,   151,
     153,   273,   276,    37,    38,    40,   328,   370,   328,   333,
     328,   328,   328,   245,   332,   328,   153,   273,   321,   338,
     339,   265,   333,   208,   241,   273,   323,   325,   326,    10,
      11,    12,    14,    15,    16,    17,    18,   150,   154,   155,
     156,   157,   158,   159,   162,   163,   243,   249,   250,   251,
     252,   264,   265,   266,   276,   277,   278,   280,   281,   282,
     283,   284,   285,   286,   291,   292,   293,   294,   295,   296,
     297,   298,   299,   300,   301,   302,   303,   304,   305,   307,
     309,   310,   322,   333,   344,   345,   346,   347,   351,   352,
     353,   356,   362,   366,   315,   316,   316,   314,   318,   333,
     316,   316,   316,   273,   263,   332,   243,   264,   264,   264,
     246,   291,   304,   308,   333,   245,   265,   192,   273,   340,
     341,   266,   339,   338,   264,   263,   244,   248,   264,   264,
     345,   243,   243,   264,   264,   307,   243,   243,   291,   291,
     307,   266,   348,   162,   163,   245,   247,   244,   244,   248,
     149,   305,   243,   171,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   263,   306,   291,   253,   254,   255,   249,
     250,   160,   161,   164,   165,   256,   257,   166,   167,   258,
     259,   260,   168,   170,   169,   261,   248,   264,   266,   345,
     273,   263,   332,   265,   305,   342,   263,   246,   246,   308,
     321,   373,   374,   332,   248,   264,   266,   156,   157,   324,
     325,   150,   344,   352,   363,   307,   264,   307,   307,   321,
     355,   244,   351,   279,   307,   273,   276,   287,   288,   289,
     290,   305,   305,   291,   291,   291,   293,   293,   294,   294,
     295,   295,   295,   295,   296,   296,   297,   298,   299,   300,
     301,   302,   307,   305,   332,   342,   263,   342,   343,   342,
     246,   340,   266,   373,   341,   243,   355,   364,   365,   244,
     244,   273,   244,   266,   246,   243,   244,   244,   248,   149,
     305,   262,   342,   248,   266,   264,   153,   372,   307,   264,
     244,   345,   354,   265,   357,   263,   346,   349,   350,   305,
     305,   266,   342,   332,   264,   244,   307,   349,    13,    19,
      20,   266,   358,   359,   360,   361,   342,   264,   345,   307,
     262,   345,   358,   345,   266,   360,   262
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   267,   269,   268,   270,   270,   270,   271,   271,   271,
     271,   271,   272,   272,   273,   273,   273,   274,   275,   275,
     275,   276,   276,   277,   277,   277,   277,   277,   277,   277,
     278,   278,   278,   278,   278,   278,   279,   280,   281,   281,
     282,   282,   283,   283,   284,   284,   285,   286,   286,   286,
     287,   287,   288,   288,   289,   289,   290,   291,   291,   291,
     291,   292,   292,   292,   292,   293,   293,   293,   293,   294,
     294,   294,   295,   295,   295,   296,   296,   296,   296,   296,
     297,   297,   297,   298,   298,   299,   299,   300,   300,   301,
     301,   302,   302,   303,   303,   304,   304,   305,   305,   306,
     306,   306,   306,   306,   306,   306,   306,   306,   306,   306,
     307,   307,   308,   309,   309,   309,   309,   310,   311,   311,
     312,   312,   313,   314,   314,   315,   315,   316,   316,   316,
     316,   316,   316,   317,   317,   317,   318,   319,   319,   319,
     319,   319,   320,   320,   320,   320,   320,   320,   320,   321,
     321,   322,   323,   323,   324,   324,   325,   325,   325,   326,
     326,   327,   327,   327,   328,   328,   328,   328,   328,   328,
     328,   328,   328,   328,   328,   328,   328,   328,   328,   328,
     329,   329,   330,   330,   330,   330,   330,   330,   331,   331,
     331,   331,   331,   332,   332,   332,   332,   333,   333,   334,
     334,   334,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   335,   335,   335,   335,
     335,   335,   335,   335,   335,   335,   336,   336,   336,   337,
     337,   338,   338,   339,   340,   340,   341,   341,   342,   342,
     342,   343,   343,   344,   345,   345,   346,   346,   346,   346,
     346,   346,   347,   348,   347,   349,   349,   350,   350,   351,
     351,   352,   352,   353,   354,   354,   355,   355,   356,   357,
     357,   358,   358,   359,   359,   360,   360,   361,   361,   362,
     362,   362,   363,   363,   364,   364,   365,   365,   366,   366,
     366,   366,   366,   367,   367,   367,   367,   368,   369,   369,
     370,   371,   371,   371,   372,   372,   372,   373,   373,   374,
     375,   375,   375
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     4,     0,     3,     4,     2,     2,     2,
       2,     2,     0,     2,     1,     1,     1,     5,     1,     2,
       2,     1,     1,     1,     1,     1,     1,     1,     1,     3,
       1,     4,     1,     3,     2,     2,     1,     1,     1,     3,
       2,     2,     2,     1,     2,     3,     2,     1,     1,     1,
       2,     2,     2,     1,     2,     3,     2,     1,     2,     2,
       2,     1,     1,     1,     1,     1,     3,     3,     3,     1,
       3,     3,     1,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     1,     3,     1,     3,     1,     3,     1,
       3,     1,     3,     1,     3,     1,     5,     1,     3,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     3,     1,     2,     2,     4,     1,     2,     1,     1,
       2,     3,     3,     2,     3,     2,     2,     0,     2,     2,
       2,     2,     2,     1,     1,     1,     1,     1,     3,     4,
       6,     5,     1,     2,     3,     5,     4,     2,     2,     1,
       2,     4,     1,     3,     1,     1,     1,     3,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     2,     2,     2,     2,     2,     2,     2,     2,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     2,     3,     3,     4,     1,     2,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     5,
       4,     1,     2,     3,     1,     3,     1,     2,     1,     3,
       4,     1,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     2,     0,     4,     1,     1,     2,     3,     1,
       2,     1,     2,     5,     3,     1,     1,     4,     5,     2,
       3,     3,     2,     1,     2,     2,     2,     1,     2,     5,
       7,     6,     1,     1,     1,     0,     2,     3,     2,     2,
       2,     3,     2,     1,     1,     1,     1,     2,     1,     2,
       7,     1,     1,     1,     0,     1,     2,     1,     2,     3,
       3,     3,     3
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
        yyerror (&yylloc, state, YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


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


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location, state); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp, struct _mesa_glsl_parse_state *state)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  YY_USE (state);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp, struct _mesa_glsl_parse_state *state)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp, state);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule, struct _mesa_glsl_parse_state *state)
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
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]), state);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule, state); \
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
  YYLTYPE *yylloc;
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp, struct _mesa_glsl_parse_state *state)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  YY_USE (state);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}






/*----------.
| yyparse.  |
`----------*/

int
yyparse (struct _mesa_glsl_parse_state *state)
{
/* Lookahead token kind.  */
int yychar;


/* The semantic value of the lookahead symbol.  */
/* Default value used for initialization, for pacifying older GCCs
   or non-GCC compilers.  */
YY_INITIAL_VALUE (static YYSTYPE yyval_default;)
YYSTYPE yylval YY_INITIAL_VALUE (= yyval_default);

/* Location data for the lookahead symbol.  */
static YYLTYPE yyloc_default
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
YYLTYPE yylloc = yyloc_default;

    /* Number of syntax errors so far.  */
    int yynerrs = 0;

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

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */


/* User initialization code.  */
#line 87 "glsl_parser.yy"
{
   yylloc.first_line = 1;
   yylloc.first_column = 1;
   yylloc.last_line = 1;
   yylloc.last_column = 1;
   yylloc.source = 0;
}

#line 3266 "/home/claude/gb/glsl_parser.cpp"

  yylsp[0] = yylloc;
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
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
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
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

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
      yychar = yylex (&yylval, &yylloc, state);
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
      yyerror_range[1] = yylloc;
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
  *++yylsp = yylloc;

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

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* $@1: %empty  */
#line 308 "glsl_parser.yy"
   {
      _mesa_glsl_initialize_types(state);
   }
#line 3481 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 3: /* translation_unit: version_statement extension_statement_list $@1 external_declaration_list  */
#line 312 "glsl_parser.yy"
   {
      delete state->symbols;
      state->symbols = new(ralloc_parent(state)) glsl_symbol_table;
      _mesa_glsl_initialize_types(state);
   }
#line 3491 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 5: /* version_statement: VERSION_TOK INTCONSTANT EOL  */
#line 322 "glsl_parser.yy"
   {
      state->process_version_directive(&(yylsp[-1]), (yyvsp[-1].n), NULL);
      if (state->error) {
         YYERROR;
      }
   }
#line 3502 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 6: /* version_statement: VERSION_TOK INTCONSTANT any_identifier EOL  */
#line 329 "glsl_parser.yy"
   {
      state->process_version_directive(&(yylsp[-2]), (yyvsp[-2].n), (yyvsp[-1].identifier));
      if (state->error) {
         YYERROR;
      }
   }
#line 3513 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 11: /* pragma_statement: PRAGMA_INVARIANT_ALL EOL  */
#line 343 "glsl_parser.yy"
   {
      /* Pragma invariant(all) cannot be used in a fragment shader.
       *
       * Page 27 of the GLSL 1.20 spec, Page 53 of the GLSL ES 3.00 spec:
       *
       *     "It is an error to use this pragma in a fragment shader."
       */
      if (state->is_version(120, 300) &&
          state->stage == MESA_SHADER_FRAGMENT) {
         _mesa_glsl_error(& (yylsp[-1]), state,
                          "pragma `invariant(all)' cannot be used "
                          "in a fragment shader.");
      } else if (!state->is_version(120, 100)) {
         _mesa_glsl_warning(& (yylsp[-1]), state,
                            "pragma `invariant(all)' not supported in %s "
                            "(GLSL ES 1.00 or GLSL 1.20 required)",
                            state->get_version_string());
      } else {
         state->all_invariant = true;
      }
   }
#line 3539 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 17: /* extension_statement: EXTENSION any_identifier COLON any_identifier EOL  */
#line 379 "glsl_parser.yy"
   {
      if (!_mesa_glsl_process_extension((yyvsp[-3].identifier), & (yylsp[-3]), (yyvsp[-1].identifier), & (yylsp[-1]), state)) {
         YYERROR;
      }
   }
#line 3549 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 18: /* external_declaration_list: external_declaration  */
#line 388 "glsl_parser.yy"
   {
      /* FINISHME: The NULL test is required because pragmas are set to
       * FINISHME: NULL. (See production rule for external_declaration.)
       */
      if ((yyvsp[0].node) != NULL)
         state->translation_unit.push_tail(& (yyvsp[0].node)->link);
   }
#line 3561 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 19: /* external_declaration_list: external_declaration_list external_declaration  */
#line 396 "glsl_parser.yy"
   {
      /* FINISHME: The NULL test is required because pragmas are set to
       * FINISHME: NULL. (See production rule for external_declaration.)
       */
      if ((yyvsp[0].node) != NULL)
         state->translation_unit.push_tail(& (yyvsp[0].node)->link);
   }
#line 3573 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 20: /* external_declaration_list: external_declaration_list extension_statement  */
#line 403 "glsl_parser.yy"
                                                   {
      if (!state->allow_extension_directive_midshader) {
         _mesa_glsl_error(& (yylsp[0]), state,
                          "#extension directive is not allowed "
                          "in the middle of a shader");
         YYERROR;
      }
   }
#line 3586 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 23: /* primary_expression: variable_identifier  */
#line 420 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_identifier, NULL, NULL, NULL);
      (yyval.expression)->set_location((yylsp[0]));
      (yyval.expression)->primary_expression.identifier = (yyvsp[0].identifier);
   }
#line 3597 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 24: /* primary_expression: INTCONSTANT  */
#line 427 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_int_constant, NULL, NULL, NULL);
      (yyval.expression)->set_location((yylsp[0]));
      (yyval.expression)->primary_expression.int_constant = (yyvsp[0].n);
   }
#line 3608 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 25: /* primary_expression: UINTCONSTANT  */
#line 434 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_uint_constant, NULL, NULL, NULL);
      (yyval.expression)->set_location((yylsp[0]));
      (yyval.expression)->primary_expression.uint_constant = (yyvsp[0].n);
   }
#line 3619 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 26: /* primary_expression: FLOATCONSTANT  */
#line 441 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_float_constant, NULL, NULL, NULL);
      (yyval.expression)->set_location((yylsp[0]));
      (yyval.expression)->primary_expression.float_constant = (yyvsp[0].real);
   }
#line 3630 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 27: /* primary_expression: DOUBLECONSTANT  */
#line 448 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_double_constant, NULL, NULL, NULL);
      (yyval.expression)->set_location((yylsp[0]));
      (yyval.expression)->primary_expression.double_constant = (yyvsp[0].dreal);
   }
#line 3641 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 28: /* primary_expression: BOOLCONSTANT  */
#line 455 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_bool_constant, NULL, NULL, NULL);
      (yyval.expression)->set_location((yylsp[0]));
      (yyval.expression)->primary_expression.bool_constant = (yyvsp[0].n);
   }
#line 3652 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 29: /* primary_expression: '(' expression ')'  */
#line 462 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[-1].expression);
   }
#line 3660 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 31: /* postfix_expression: postfix_expression '[' integer_expression ']'  */
#line 470 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_array_index, (yyvsp[-3].expression), (yyvsp[-1].expression), NULL);
      (yyval.expression)->set_location_range((yylsp[-3]), (yylsp[0]));
   }
#line 3670 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 32: /* postfix_expression: function_call  */
#line 476 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[0].expression);
   }
#line 3678 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 33: /* postfix_expression: postfix_expression '.' any_identifier  */
#line 480 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_field_selection, (yyvsp[-2].expression), NULL, NULL);
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
      (yyval.expression)->primary_expression.identifier = (yyvsp[0].identifier);
   }
#line 3689 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 34: /* postfix_expression: postfix_expression INC_OP  */
#line 487 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_post_inc, (yyvsp[-1].expression), NULL, NULL);
      (yyval.expression)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 3699 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 35: /* postfix_expression: postfix_expression DEC_OP  */
#line 493 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_post_dec, (yyvsp[-1].expression), NULL, NULL);
      (yyval.expression)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 3709 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 39: /* function_call_or_method: postfix_expression '.' method_call_generic  */
#line 511 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_field_selection, (yyvsp[-2].expression), (yyvsp[0].expression), NULL);
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3719 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 44: /* function_call_header_with_parameters: function_call_header assignment_expression  */
#line 530 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[-1].expression);
      (yyval.expression)->set_location((yylsp[-1]));
      (yyval.expression)->expressions.push_tail(& (yyvsp[0].expression)->link);
   }
#line 3729 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 45: /* function_call_header_with_parameters: function_call_header_with_parameters ',' assignment_expression  */
#line 536 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[-2].expression);
      (yyval.expression)->set_location((yylsp[-2]));
      (yyval.expression)->expressions.push_tail(& (yyvsp[0].expression)->link);
   }
#line 3739 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 47: /* function_identifier: type_specifier  */
#line 552 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_function_expression((yyvsp[0].type_specifier));
      (yyval.expression)->set_location((yylsp[0]));
      }
#line 3749 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 48: /* function_identifier: variable_identifier  */
#line 558 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_expression *callee = new(ctx) ast_expression((yyvsp[0].identifier));
      callee->set_location((yylsp[0]));
      (yyval.expression) = new(ctx) ast_function_expression(callee);
      (yyval.expression)->set_location((yylsp[0]));
      }
#line 3761 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 49: /* function_identifier: FIELD_SELECTION  */
#line 566 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_expression *callee = new(ctx) ast_expression((yyvsp[0].identifier));
      callee->set_location((yylsp[0]));
      (yyval.expression) = new(ctx) ast_function_expression(callee);
      (yyval.expression)->set_location((yylsp[0]));
      }
#line 3773 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 54: /* method_call_header_with_parameters: method_call_header assignment_expression  */
#line 587 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[-1].expression);
      (yyval.expression)->set_location((yylsp[-1]));
      (yyval.expression)->expressions.push_tail(& (yyvsp[0].expression)->link);
   }
#line 3783 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 55: /* method_call_header_with_parameters: method_call_header_with_parameters ',' assignment_expression  */
#line 593 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[-2].expression);
      (yyval.expression)->set_location((yylsp[-2]));
      (yyval.expression)->expressions.push_tail(& (yyvsp[0].expression)->link);
   }
#line 3793 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 56: /* method_call_header: variable_identifier '('  */
#line 605 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_expression *callee = new(ctx) ast_expression((yyvsp[-1].identifier));
      callee->set_location((yylsp[-1]));
      (yyval.expression) = new(ctx) ast_function_expression(callee);
      (yyval.expression)->set_location((yylsp[-1]));
   }
#line 3805 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 58: /* unary_expression: INC_OP unary_expression  */
#line 618 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_pre_inc, (yyvsp[0].expression), NULL, NULL);
      (yyval.expression)->set_location((yylsp[-1]));
   }
#line 3815 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 59: /* unary_expression: DEC_OP unary_expression  */
#line 624 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_pre_dec, (yyvsp[0].expression), NULL, NULL);
      (yyval.expression)->set_location((yylsp[-1]));
   }
#line 3825 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 60: /* unary_expression: unary_operator unary_expression  */
#line 630 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression((yyvsp[-1].n), (yyvsp[0].expression), NULL, NULL);
      (yyval.expression)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 3835 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 61: /* unary_operator: '+'  */
#line 639 "glsl_parser.yy"
         { (yyval.n) = ast_plus; }
#line 3841 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 62: /* unary_operator: '-'  */
#line 640 "glsl_parser.yy"
         { (yyval.n) = ast_neg; }
#line 3847 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 63: /* unary_operator: '!'  */
#line 641 "glsl_parser.yy"
         { (yyval.n) = ast_logic_not; }
#line 3853 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 64: /* unary_operator: '~'  */
#line 642 "glsl_parser.yy"
         { (yyval.n) = ast_bit_not; }
#line 3859 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 66: /* multiplicative_expression: multiplicative_expression '*' unary_expression  */
#line 648 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_mul, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3869 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 67: /* multiplicative_expression: multiplicative_expression '/' unary_expression  */
#line 654 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_div, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3879 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 68: /* multiplicative_expression: multiplicative_expression '%' unary_expression  */
#line 660 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_mod, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3889 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 70: /* additive_expression: additive_expression '+' multiplicative_expression  */
#line 670 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_add, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3899 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 71: /* additive_expression: additive_expression '-' multiplicative_expression  */
#line 676 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_sub, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3909 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 73: /* shift_expression: shift_expression LEFT_OP additive_expression  */
#line 686 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_lshift, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3919 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 74: /* shift_expression: shift_expression RIGHT_OP additive_expression  */
#line 692 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_rshift, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3929 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 76: /* relational_expression: relational_expression '<' shift_expression  */
#line 702 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_less, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3939 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 77: /* relational_expression: relational_expression '>' shift_expression  */
#line 708 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_greater, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3949 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 78: /* relational_expression: relational_expression LE_OP shift_expression  */
#line 714 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_lequal, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3959 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 79: /* relational_expression: relational_expression GE_OP shift_expression  */
#line 720 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_gequal, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3969 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 81: /* equality_expression: equality_expression EQ_OP relational_expression  */
#line 730 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_equal, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3979 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 82: /* equality_expression: equality_expression NE_OP relational_expression  */
#line 736 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_nequal, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3989 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 84: /* and_expression: and_expression '&' equality_expression  */
#line 746 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_bit_and, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 3999 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 86: /* exclusive_or_expression: exclusive_or_expression '^' and_expression  */
#line 756 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_bit_xor, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 4009 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 88: /* inclusive_or_expression: inclusive_or_expression '|' exclusive_or_expression  */
#line 766 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_bit_or, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 4019 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 90: /* logical_and_expression: logical_and_expression AND_OP inclusive_or_expression  */
#line 776 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_logic_and, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 4029 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 92: /* logical_xor_expression: logical_xor_expression XOR_OP logical_and_expression  */
#line 786 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_logic_xor, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 4039 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 94: /* logical_or_expression: logical_or_expression OR_OP logical_xor_expression  */
#line 796 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression_bin(ast_logic_or, (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 4049 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 96: /* conditional_expression: logical_or_expression '?' expression ':' assignment_expression  */
#line 806 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression(ast_conditional, (yyvsp[-4].expression), (yyvsp[-2].expression), (yyvsp[0].expression));
      (yyval.expression)->set_location_range((yylsp[-4]), (yylsp[0]));
   }
#line 4059 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 98: /* assignment_expression: unary_expression assignment_operator assignment_expression  */
#line 816 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_expression((yyvsp[-1].n), (yyvsp[-2].expression), (yyvsp[0].expression), NULL);
      (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 4069 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 99: /* assignment_operator: '='  */
#line 824 "glsl_parser.yy"
                      { (yyval.n) = ast_assign; }
#line 4075 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 100: /* assignment_operator: MUL_ASSIGN  */
#line 825 "glsl_parser.yy"
                      { (yyval.n) = ast_mul_assign; }
#line 4081 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 101: /* assignment_operator: DIV_ASSIGN  */
#line 826 "glsl_parser.yy"
                      { (yyval.n) = ast_div_assign; }
#line 4087 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 102: /* assignment_operator: MOD_ASSIGN  */
#line 827 "glsl_parser.yy"
                      { (yyval.n) = ast_mod_assign; }
#line 4093 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 103: /* assignment_operator: ADD_ASSIGN  */
#line 828 "glsl_parser.yy"
                      { (yyval.n) = ast_add_assign; }
#line 4099 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 104: /* assignment_operator: SUB_ASSIGN  */
#line 829 "glsl_parser.yy"
                      { (yyval.n) = ast_sub_assign; }
#line 4105 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 105: /* assignment_operator: LEFT_ASSIGN  */
#line 830 "glsl_parser.yy"
                      { (yyval.n) = ast_ls_assign; }
#line 4111 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 106: /* assignment_operator: RIGHT_ASSIGN  */
#line 831 "glsl_parser.yy"
                      { (yyval.n) = ast_rs_assign; }
#line 4117 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 107: /* assignment_operator: AND_ASSIGN  */
#line 832 "glsl_parser.yy"
                      { (yyval.n) = ast_and_assign; }
#line 4123 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 108: /* assignment_operator: XOR_ASSIGN  */
#line 833 "glsl_parser.yy"
                      { (yyval.n) = ast_xor_assign; }
#line 4129 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 109: /* assignment_operator: OR_ASSIGN  */
#line 834 "glsl_parser.yy"
                      { (yyval.n) = ast_or_assign; }
#line 4135 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 110: /* expression: assignment_expression  */
#line 839 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[0].expression);
   }
#line 4143 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 111: /* expression: expression ',' assignment_expression  */
#line 843 "glsl_parser.yy"
   {
      void *ctx = state;
      if ((yyvsp[-2].expression)->oper != ast_sequence) {
         (yyval.expression) = new(ctx) ast_expression(ast_sequence, NULL, NULL, NULL);
         (yyval.expression)->set_location_range((yylsp[-2]), (yylsp[0]));
         (yyval.expression)->expressions.push_tail(& (yyvsp[-2].expression)->link);
      } else {
         (yyval.expression) = (yyvsp[-2].expression);
      }

      (yyval.expression)->expressions.push_tail(& (yyvsp[0].expression)->link);
   }
#line 4160 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 113: /* declaration: function_prototype ';'  */
#line 863 "glsl_parser.yy"
   {
      state->symbols->pop_scope();
      (yyval.node) = (yyvsp[-1].function);
   }
#line 4169 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 114: /* declaration: init_declarator_list ';'  */
#line 868 "glsl_parser.yy"
   {
      (yyval.node) = (yyvsp[-1].declarator_list);
   }
#line 4177 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 115: /* declaration: PRECISION precision_qualifier type_specifier ';'  */
#line 872 "glsl_parser.yy"
   {
      (yyvsp[-1].type_specifier)->default_precision = (yyvsp[-2].n);
      (yyval.node) = (yyvsp[-1].type_specifier);
   }
#line 4186 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 116: /* declaration: interface_block  */
#line 877 "glsl_parser.yy"
   {
      (yyval.node) = (yyvsp[0].node);
   }
#line 4194 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 120: /* function_header_with_parameters: function_header parameter_declaration  */
#line 893 "glsl_parser.yy"
   {
      (yyval.function) = (yyvsp[-1].function);
      (yyval.function)->parameters.push_tail(& (yyvsp[0].parameter_declarator)->link);
   }
#line 4203 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 121: /* function_header_with_parameters: function_header_with_parameters ',' parameter_declaration  */
#line 898 "glsl_parser.yy"
   {
      (yyval.function) = (yyvsp[-2].function);
      (yyval.function)->parameters.push_tail(& (yyvsp[0].parameter_declarator)->link);
   }
#line 4212 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 122: /* function_header: fully_specified_type variable_identifier '('  */
#line 906 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.function) = new(ctx) ast_function();
      (yyval.function)->set_location((yylsp[-1]));
      (yyval.function)->return_type = (yyvsp[-2].fully_specified_type);
      (yyval.function)->identifier = (yyvsp[-1].identifier);

      state->symbols->add_function(new(state) ir_function((yyvsp[-1].identifier)));
      state->symbols->push_scope();
   }
#line 4227 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 123: /* parameter_declarator: type_specifier any_identifier  */
#line 920 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.parameter_declarator) = new(ctx) ast_parameter_declarator();
      (yyval.parameter_declarator)->set_location_range((yylsp[-1]), (yylsp[0]));
      (yyval.parameter_declarator)->type = new(ctx) ast_fully_specified_type();
      (yyval.parameter_declarator)->type->set_location((yylsp[-1]));
      (yyval.parameter_declarator)->type->specifier = (yyvsp[-1].type_specifier);
      (yyval.parameter_declarator)->identifier = (yyvsp[0].identifier);
   }
#line 4241 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 124: /* parameter_declarator: type_specifier any_identifier array_specifier  */
#line 930 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.parameter_declarator) = new(ctx) ast_parameter_declarator();
      (yyval.parameter_declarator)->set_location_range((yylsp[-2]), (yylsp[0]));
      (yyval.parameter_declarator)->type = new(ctx) ast_fully_specified_type();
      (yyval.parameter_declarator)->type->set_location((yylsp[-2]));
      (yyval.parameter_declarator)->type->specifier = (yyvsp[-2].type_specifier);
      (yyval.parameter_declarator)->identifier = (yyvsp[-1].identifier);
      (yyval.parameter_declarator)->array_specifier = (yyvsp[0].array_specifier);
   }
#line 4256 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 125: /* parameter_declaration: parameter_qualifier parameter_declarator  */
#line 944 "glsl_parser.yy"
   {
      (yyval.parameter_declarator) = (yyvsp[0].parameter_declarator);
      (yyval.parameter_declarator)->type->qualifier = (yyvsp[-1].type_qualifier);
   }
#line 4265 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 126: /* parameter_declaration: parameter_qualifier parameter_type_specifier  */
#line 949 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.parameter_declarator) = new(ctx) ast_parameter_declarator();
      (yyval.parameter_declarator)->set_location((yylsp[0]));
      (yyval.parameter_declarator)->type = new(ctx) ast_fully_specified_type();
      (yyval.parameter_declarator)->type->set_location_range((yylsp[-1]), (yylsp[0]));
      (yyval.parameter_declarator)->type->qualifier = (yyvsp[-1].type_qualifier);
      (yyval.parameter_declarator)->type->specifier = (yyvsp[0].type_specifier);
   }
#line 4279 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 127: /* parameter_qualifier: %empty  */
#line 962 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
   }
#line 4287 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 128: /* parameter_qualifier: CONST_TOK parameter_qualifier  */
#line 966 "glsl_parser.yy"
   {
      if ((yyvsp[0].type_qualifier).flags.q.constant)
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate const qualifier");

      (yyval.type_qualifier) = (yyvsp[0].type_qualifier);
      (yyval.type_qualifier).flags.q.constant = 1;
   }
#line 4299 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 129: /* parameter_qualifier: PRECISE parameter_qualifier  */
#line 974 "glsl_parser.yy"
   {
      if ((yyvsp[0].type_qualifier).flags.q.precise)
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate precise qualifier");

      (yyval.type_qualifier) = (yyvsp[0].type_qualifier);
      (yyval.type_qualifier).flags.q.precise = 1;
   }
#line 4311 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 130: /* parameter_qualifier: parameter_direction_qualifier parameter_qualifier  */
#line 982 "glsl_parser.yy"
   {
      if (((yyvsp[-1].type_qualifier).flags.q.in || (yyvsp[-1].type_qualifier).flags.q.out) && ((yyvsp[0].type_qualifier).flags.q.in || (yyvsp[0].type_qualifier).flags.q.out))
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate in/out/inout qualifier");

      if (!state->ARB_shading_language_420pack_enable && (yyvsp[0].type_qualifier).flags.q.constant)
         _mesa_glsl_error(&(yylsp[-1]), state, "in/out/inout must come after const "
                                      "or precise");

      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
      (yyval.type_qualifier).merge_qualifier(&(yylsp[-1]), state, (yyvsp[0].type_qualifier));
   }
#line 4327 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 131: /* parameter_qualifier: precision_qualifier parameter_qualifier  */
#line 994 "glsl_parser.yy"
   {
      if ((yyvsp[0].type_qualifier).precision != ast_precision_none)
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate precision qualifier");

      if (!state->ARB_shading_language_420pack_enable && (yyvsp[0].type_qualifier).flags.i != 0)
         _mesa_glsl_error(&(yylsp[-1]), state, "precision qualifiers must come last");

      (yyval.type_qualifier) = (yyvsp[0].type_qualifier);
      (yyval.type_qualifier).precision = (yyvsp[-1].n);
   }
#line 4342 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 132: /* parameter_qualifier: memory_qualifier parameter_qualifier  */
#line 1005 "glsl_parser.yy"
   {
      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
      (yyval.type_qualifier).merge_qualifier(&(yylsp[-1]), state, (yyvsp[0].type_qualifier));
   }
#line 4351 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 133: /* parameter_direction_qualifier: IN_TOK  */
#line 1012 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.in = 1;
   }
#line 4360 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 134: /* parameter_direction_qualifier: OUT_TOK  */
#line 1017 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.out = 1;
   }
#line 4369 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 135: /* parameter_direction_qualifier: INOUT_TOK  */
#line 1022 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.in = 1;
      (yyval.type_qualifier).flags.q.out = 1;
   }
#line 4379 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 138: /* init_declarator_list: init_declarator_list ',' any_identifier  */
#line 1036 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[0].identifier), NULL, NULL);
      decl->set_location((yylsp[0]));

      (yyval.declarator_list) = (yyvsp[-2].declarator_list);
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
      state->symbols->add_variable(new(state) ir_variable(NULL, (yyvsp[0].identifier), ir_var_auto));
   }
#line 4393 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 139: /* init_declarator_list: init_declarator_list ',' any_identifier array_specifier  */
#line 1046 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[-1].identifier), (yyvsp[0].array_specifier), NULL);
      decl->set_location_range((yylsp[-1]), (yylsp[0]));

      (yyval.declarator_list) = (yyvsp[-3].declarator_list);
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
      state->symbols->add_variable(new(state) ir_variable(NULL, (yyvsp[-1].identifier), ir_var_auto));
   }
#line 4407 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 140: /* init_declarator_list: init_declarator_list ',' any_identifier array_specifier '=' initializer  */
#line 1056 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[-3].identifier), (yyvsp[-2].array_specifier), (yyvsp[0].expression));
      decl->set_location_range((yylsp[-3]), (yylsp[-2]));

      (yyval.declarator_list) = (yyvsp[-5].declarator_list);
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
      state->symbols->add_variable(new(state) ir_variable(NULL, (yyvsp[-3].identifier), ir_var_auto));
   }
#line 4421 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 141: /* init_declarator_list: init_declarator_list ',' any_identifier '=' initializer  */
#line 1066 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[-2].identifier), NULL, (yyvsp[0].expression));
      decl->set_location((yylsp[-2]));

      (yyval.declarator_list) = (yyvsp[-4].declarator_list);
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
      state->symbols->add_variable(new(state) ir_variable(NULL, (yyvsp[-2].identifier), ir_var_auto));
   }
#line 4435 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 142: /* single_declaration: fully_specified_type  */
#line 1080 "glsl_parser.yy"
   {
      void *ctx = state;
      /* Empty declaration list is valid. */
      (yyval.declarator_list) = new(ctx) ast_declarator_list((yyvsp[0].fully_specified_type));
      (yyval.declarator_list)->set_location((yylsp[0]));
   }
#line 4446 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 143: /* single_declaration: fully_specified_type any_identifier  */
#line 1087 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[0].identifier), NULL, NULL);
      decl->set_location((yylsp[0]));

      (yyval.declarator_list) = new(ctx) ast_declarator_list((yyvsp[-1].fully_specified_type));
      (yyval.declarator_list)->set_location_range((yylsp[-1]), (yylsp[0]));
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
   }
#line 4460 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 144: /* single_declaration: fully_specified_type any_identifier array_specifier  */
#line 1097 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[-1].identifier), (yyvsp[0].array_specifier), NULL);
      decl->set_location_range((yylsp[-1]), (yylsp[0]));

      (yyval.declarator_list) = new(ctx) ast_declarator_list((yyvsp[-2].fully_specified_type));
      (yyval.declarator_list)->set_location_range((yylsp[-2]), (yylsp[0]));
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
   }
#line 4474 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 145: /* single_declaration: fully_specified_type any_identifier array_specifier '=' initializer  */
#line 1107 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[-3].identifier), (yyvsp[-2].array_specifier), (yyvsp[0].expression));
      decl->set_location_range((yylsp[-3]), (yylsp[-2]));

      (yyval.declarator_list) = new(ctx) ast_declarator_list((yyvsp[-4].fully_specified_type));
      (yyval.declarator_list)->set_location_range((yylsp[-4]), (yylsp[-2]));
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
   }
#line 4488 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 146: /* single_declaration: fully_specified_type any_identifier '=' initializer  */
#line 1117 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[-2].identifier), NULL, (yyvsp[0].expression));
      decl->set_location((yylsp[-2]));

      (yyval.declarator_list) = new(ctx) ast_declarator_list((yyvsp[-3].fully_specified_type));
      (yyval.declarator_list)->set_location_range((yylsp[-3]), (yylsp[-2]));
      (yyval.declarator_list)->declarations.push_tail(&decl->link);
   }
#line 4502 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 147: /* single_declaration: INVARIANT variable_identifier  */
#line 1127 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[0].identifier), NULL, NULL);
      decl->set_location((yylsp[0]));

      (yyval.declarator_list) = new(ctx) ast_declarator_list(NULL);
      (yyval.declarator_list)->set_location_range((yylsp[-1]), (yylsp[0]));
      (yyval.declarator_list)->invariant = true;

      (yyval.declarator_list)->declarations.push_tail(&decl->link);
   }
#line 4518 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 148: /* single_declaration: PRECISE variable_identifier  */
#line 1139 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[0].identifier), NULL, NULL);
      decl->set_location((yylsp[0]));

      (yyval.declarator_list) = new(ctx) ast_declarator_list(NULL);
      (yyval.declarator_list)->set_location_range((yylsp[-1]), (yylsp[0]));
      (yyval.declarator_list)->precise = true;

      (yyval.declarator_list)->declarations.push_tail(&decl->link);
   }
#line 4534 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 149: /* fully_specified_type: type_specifier  */
#line 1154 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.fully_specified_type) = new(ctx) ast_fully_specified_type();
      (yyval.fully_specified_type)->set_location((yylsp[0]));
      (yyval.fully_specified_type)->specifier = (yyvsp[0].type_specifier);
   }
#line 4545 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 150: /* fully_specified_type: type_qualifier type_specifier  */
#line 1161 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.fully_specified_type) = new(ctx) ast_fully_specified_type();
      (yyval.fully_specified_type)->set_location_range((yylsp[-1]), (yylsp[0]));
      (yyval.fully_specified_type)->qualifier = (yyvsp[-1].type_qualifier);
      (yyval.fully_specified_type)->specifier = (yyvsp[0].type_specifier);
   }
#line 4557 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 151: /* layout_qualifier: LAYOUT_TOK '(' layout_qualifier_id_list ')'  */
#line 1172 "glsl_parser.yy"
   {
      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
   }
#line 4565 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 153: /* layout_qualifier_id_list: layout_qualifier_id_list ',' layout_qualifier_id  */
#line 1180 "glsl_parser.yy"
   {
      (yyval.type_qualifier) = (yyvsp[-2].type_qualifier);
      if (!(yyval.type_qualifier).merge_qualifier(& (yylsp[0]), state, (yyvsp[0].type_qualifier))) {
         YYERROR;
      }
   }
#line 4576 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 154: /* integer_constant: INTCONSTANT  */
#line 1189 "glsl_parser.yy"
               { (yyval.n) = (yyvsp[0].n); }
#line 4582 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 155: /* integer_constant: UINTCONSTANT  */
#line 1190 "glsl_parser.yy"
                  { (yyval.n) = (yyvsp[0].n); }
#line 4588 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 156: /* layout_qualifier_id: any_identifier  */
#line 1195 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));

      /* Layout qualifiers for ARB_fragment_coord_conventions. */
      if (!(yyval.type_qualifier).flags.i && (state->ARB_fragment_coord_conventions_enable ||
                          state->is_version(150, 0))) {
         if (match_layout_qualifier((yyvsp[0].identifier), "origin_upper_left", state) == 0) {
            (yyval.type_qualifier).flags.q.origin_upper_left = 1;
         } else if (match_layout_qualifier((yyvsp[0].identifier), "pixel_center_integer",
                                           state) == 0) {
            (yyval.type_qualifier).flags.q.pixel_center_integer = 1;
         }

         if ((yyval.type_qualifier).flags.i && state->ARB_fragment_coord_conventions_warn) {
            _mesa_glsl_warning(& (yylsp[0]), state,
                               "GL_ARB_fragment_coord_conventions layout "
                               "identifier `%s' used", (yyvsp[0].identifier));
         }
      }

      /* Layout qualifiers for AMD/ARB_conservative_depth. */
      if (!(yyval.type_qualifier).flags.i &&
          (state->AMD_conservative_depth_enable ||
           state->ARB_conservative_depth_enable)) {
         if (match_layout_qualifier((yyvsp[0].identifier), "depth_any", state) == 0) {
            (yyval.type_qualifier).flags.q.depth_any = 1;
         } else if (match_layout_qualifier((yyvsp[0].identifier), "depth_greater", state) == 0) {
            (yyval.type_qualifier).flags.q.depth_greater = 1;
         } else if (match_layout_qualifier((yyvsp[0].identifier), "depth_less", state) == 0) {
            (yyval.type_qualifier).flags.q.depth_less = 1;
         } else if (match_layout_qualifier((yyvsp[0].identifier), "depth_unchanged",
                                           state) == 0) {
            (yyval.type_qualifier).flags.q.depth_unchanged = 1;
         }

         if ((yyval.type_qualifier).flags.i && state->AMD_conservative_depth_warn) {
            _mesa_glsl_warning(& (yylsp[0]), state,
                               "GL_AMD_conservative_depth "
                               "layout qualifier `%s' is used", (yyvsp[0].identifier));
         }
         if ((yyval.type_qualifier).flags.i && state->ARB_conservative_depth_warn) {
            _mesa_glsl_warning(& (yylsp[0]), state,
                               "GL_ARB_conservative_depth "
                               "layout qualifier `%s' is used", (yyvsp[0].identifier));
         }
      }

      /* See also interface_block_layout_qualifier. */
      if (!(yyval.type_qualifier).flags.i && state->has_uniform_buffer_objects()) {
         if (match_layout_qualifier((yyvsp[0].identifier), "std140", state) == 0) {
            (yyval.type_qualifier).flags.q.std140 = 1;
         } else if (match_layout_qualifier((yyvsp[0].identifier), "shared", state) == 0) {
            (yyval.type_qualifier).flags.q.shared = 1;
         } else if (match_layout_qualifier((yyvsp[0].identifier), "column_major", state) == 0) {
            (yyval.type_qualifier).flags.q.column_major = 1;
         /* "row_major" is a reserved word in GLSL 1.30+. Its token is parsed
          * below in the interface_block_layout_qualifier rule.
          *
          * It is not a reserved word in GLSL ES 3.00, so it's handled here as
          * an identifier.
          *
          * Also, this takes care of alternate capitalizations of
          * "row_major" (which is necessary because layout qualifiers
          * are case-insensitive in desktop GLSL).
          */
         } else if (match_layout_qualifier((yyvsp[0].identifier), "row_major", state) == 0) {
            (yyval.type_qualifier).flags.q.row_major = 1;
         /* "packed" is a reserved word in GLSL, and its token is
          * parsed below in the interface_block_layout_qualifier rule.
          * However, we must take care of alternate capitalizations of
          * "packed", because layout qualifiers are case-insensitive
          * in desktop GLSL.
          */
         } else if (match_layout_qualifier((yyvsp[0].identifier), "packed", state) == 0) {
           (yyval.type_qualifier).flags.q.packed = 1;
         }

         if ((yyval.type_qualifier).flags.i && state->ARB_uniform_buffer_object_warn) {
            _mesa_glsl_warning(& (yylsp[0]), state,
                               "#version 140 / GL_ARB_uniform_buffer_object "
                               "layout qualifier `%s' is used", (yyvsp[0].identifier));
         }
      }

      /* Layout qualifiers for GLSL 1.50 geometry shaders. */
      if (!(yyval.type_qualifier).flags.i) {
         static const struct {
            const char *s;
            GLenum e;
         } map[] = {
                 { "points", GL_POINTS },
                 { "lines", GL_LINES },
                 { "lines_adjacency", GL_LINES_ADJACENCY },
                 { "line_strip", GL_LINE_STRIP },
                 { "triangles", GL_TRIANGLES },
                 { "triangles_adjacency", GL_TRIANGLES_ADJACENCY },
                 { "triangle_strip", GL_TRIANGLE_STRIP },
         };
         for (unsigned i = 0; i < ARRAY_SIZE(map); i++) {
            if (match_layout_qualifier((yyvsp[0].identifier), map[i].s, state) == 0) {
               (yyval.type_qualifier).flags.q.prim_type = 1;
               (yyval.type_qualifier).prim_type = map[i].e;
               break;
            }
         }

         if ((yyval.type_qualifier).flags.i && !state->is_version(150, 0)) {
            _mesa_glsl_error(& (yylsp[0]), state, "#version 150 layout "
                             "qualifier `%s' used", (yyvsp[0].identifier));
         }
      }

      /* Layout qualifiers for ARB_shader_image_load_store. */
      if (state->ARB_shader_image_load_store_enable ||
          state->is_version(420, 0)) {
         if (!(yyval.type_qualifier).flags.i) {
            static const struct {
               const char *name;
               GLenum format;
               glsl_base_type base_type;
            } map[] = {
               { "rgba32f", GL_RGBA32F, GLSL_TYPE_FLOAT },
               { "rgba16f", GL_RGBA16F, GLSL_TYPE_FLOAT },
               { "rg32f", GL_RG32F, GLSL_TYPE_FLOAT },
               { "rg16f", GL_RG16F, GLSL_TYPE_FLOAT },
               { "r11f_g11f_b10f", GL_R11F_G11F_B10F, GLSL_TYPE_FLOAT },
               { "r32f", GL_R32F, GLSL_TYPE_FLOAT },
               { "r16f", GL_R16F, GLSL_TYPE_FLOAT },
               { "rgba32ui", GL_RGBA32UI, GLSL_TYPE_UINT },
               { "rgba16ui", GL_RGBA16UI, GLSL_TYPE_UINT },
               { "rgb10_a2ui", GL_RGB10_A2UI, GLSL_TYPE_UINT },
               { "rgba8ui", GL_RGBA8UI, GLSL_TYPE_UINT },
               { "rg32ui", GL_RG32UI, GLSL_TYPE_UINT },
               { "rg16ui", GL_RG16UI, GLSL_TYPE_UINT },
               { "rg8ui", GL_RG8UI, GLSL_TYPE_UINT },
               { "r32ui", GL_R32UI, GLSL_TYPE_UINT },
               { "r16ui", GL_R16UI, GLSL_TYPE_UINT },
               { "r8ui", GL_R8UI, GLSL_TYPE_UINT },
               { "rgba32i", GL_RGBA32I, GLSL_TYPE_INT },
               { "rgba16i", GL_RGBA16I, GLSL_TYPE_INT },
               { "rgba8i", GL_RGBA8I, GLSL_TYPE_INT },
               { "rg32i", GL_RG32I, GLSL_TYPE_INT },
               { "rg16i", GL_RG16I, GLSL_TYPE_INT },
               { "rg8i", GL_RG8I, GLSL_TYPE_INT },
               { "r32i", GL_R32I, GLSL_TYPE_INT },
               { "r16i", GL_R16I, GLSL_TYPE_INT },
               { "r8i", GL_R8I, GLSL_TYPE_INT },
               { "rgba16", GL_RGBA16, GLSL_TYPE_FLOAT },
               { "rgb10_a2", GL_RGB10_A2, GLSL_TYPE_FLOAT },
               { "rgba8", GL_RGBA8, GLSL_TYPE_FLOAT },
               { "rg16", GL_RG16, GLSL_TYPE_FLOAT },
               { "rg8", GL_RG8, GLSL_TYPE_FLOAT },
               { "r16", GL_R16, GLSL_TYPE_FLOAT },
               { "r8", GL_R8, GLSL_TYPE_FLOAT },
               { "rgba16_snorm", GL_RGBA16_SNORM, GLSL_TYPE_FLOAT },
               { "rgba8_snorm", GL_RGBA8_SNORM, GLSL_TYPE_FLOAT },
               { "rg16_snorm", GL_RG16_SNORM, GLSL_TYPE_FLOAT },
               { "rg8_snorm", GL_RG8_SNORM, GLSL_TYPE_FLOAT },
               { "r16_snorm", GL_R16_SNORM, GLSL_TYPE_FLOAT },
               { "r8_snorm", GL_R8_SNORM, GLSL_TYPE_FLOAT }
            };

            for (unsigned i = 0; i < ARRAY_SIZE(map); i++) {
               if (match_layout_qualifier((yyvsp[0].identifier), map[i].name, state) == 0) {
                  (yyval.type_qualifier).flags.q.explicit_image_format = 1;
                  (yyval.type_qualifier).image_format = map[i].format;
                  (yyval.type_qualifier).image_base_type = map[i].base_type;
                  break;
               }
            }
         }

         if (!(yyval.type_qualifier).flags.i &&
             match_layout_qualifier((yyvsp[0].identifier), "early_fragment_tests", state) == 0) {
            /* From section 4.4.1.3 of the GLSL 4.50 specification
             * (Fragment Shader Inputs):
             *
             *  "Fragment shaders also allow the following layout
             *   qualifier on in only (not with variable declarations)
             *     layout-qualifier-id
             *        early_fragment_tests
             *   [...]"
             */
            if (state->stage != MESA_SHADER_FRAGMENT) {
               _mesa_glsl_error(& (yylsp[0]), state,
                                "early_fragment_tests layout qualifier only "
                                "valid in fragment shaders");
            }

            (yyval.type_qualifier).flags.q.early_fragment_tests = 1;
         }
      }

      if (!(yyval.type_qualifier).flags.i) {
         _mesa_glsl_error(& (yylsp[0]), state, "unrecognized layout identifier "
                          "`%s'", (yyvsp[0].identifier));
         YYERROR;
      }
   }
#line 4792 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 157: /* layout_qualifier_id: any_identifier '=' integer_constant  */
#line 1395 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));

      if (match_layout_qualifier("location", (yyvsp[-2].identifier), state) == 0) {
         (yyval.type_qualifier).flags.q.explicit_location = 1;

         if ((yyval.type_qualifier).flags.q.attribute == 1 &&
             state->ARB_explicit_attrib_location_warn) {
            _mesa_glsl_warning(& (yylsp[-2]), state,
                               "GL_ARB_explicit_attrib_location layout "
                               "identifier `%s' used", (yyvsp[-2].identifier));
         }

         if ((yyvsp[0].n) >= 0) {
            (yyval.type_qualifier).location = (yyvsp[0].n);
         } else {
             _mesa_glsl_error(& (yylsp[0]), state, "invalid location %d specified", (yyvsp[0].n));
             YYERROR;
         }
      }

      if (match_layout_qualifier("index", (yyvsp[-2].identifier), state) == 0) {
         (yyval.type_qualifier).flags.q.explicit_index = 1;

         if ((yyvsp[0].n) >= 0) {
            (yyval.type_qualifier).index = (yyvsp[0].n);
         } else {
            _mesa_glsl_error(& (yylsp[0]), state, "invalid index %d specified", (yyvsp[0].n));
            YYERROR;
         }
      }

      if ((state->ARB_shading_language_420pack_enable ||
           state->has_atomic_counters()) &&
          match_layout_qualifier("binding", (yyvsp[-2].identifier), state) == 0) {
         (yyval.type_qualifier).flags.q.explicit_binding = 1;
         (yyval.type_qualifier).binding = (yyvsp[0].n);
      }

      if (state->has_atomic_counters() &&
          match_layout_qualifier("offset", (yyvsp[-2].identifier), state) == 0) {
         (yyval.type_qualifier).flags.q.explicit_offset = 1;
         (yyval.type_qualifier).offset = (yyvsp[0].n);
      }

      if (match_layout_qualifier("max_vertices", (yyvsp[-2].identifier), state) == 0) {
         (yyval.type_qualifier).flags.q.max_vertices = 1;

         if ((yyvsp[0].n) < 0) {
            _mesa_glsl_error(& (yylsp[0]), state,
                             "invalid max_vertices %d specified", (yyvsp[0].n));
            YYERROR;
         } else {
            (yyval.type_qualifier).max_vertices = (yyvsp[0].n);
            if (!state->is_version(150, 0)) {
               _mesa_glsl_error(& (yylsp[0]), state,
                                "#version 150 max_vertices qualifier "
                                "specified", (yyvsp[0].n));
            }
         }
      }

      if (state->stage == MESA_SHADER_GEOMETRY) {
         if (match_layout_qualifier("stream", (yyvsp[-2].identifier), state) == 0 &&
             state->check_explicit_attrib_stream_allowed(& (yylsp[0]))) {
            (yyval.type_qualifier).flags.q.stream = 1;

            if ((yyvsp[0].n) < 0) {
               _mesa_glsl_error(& (yylsp[0]), state,
                                "invalid stream %d specified", (yyvsp[0].n));
               YYERROR;
            } else {
               (yyval.type_qualifier).flags.q.explicit_stream = 1;
               (yyval.type_qualifier).stream = (yyvsp[0].n);
            }
         }
      }

      static const char * const local_size_qualifiers[3] = {
         "local_size_x",
         "local_size_y",
         "local_size_z",
      };
      for (int i = 0; i < 3; i++) {
         if (match_layout_qualifier(local_size_qualifiers[i], (yyvsp[-2].identifier),
                                    state) == 0) {
            if ((yyvsp[0].n) <= 0) {
               _mesa_glsl_error(& (yylsp[0]), state,
                                "invalid %s of %d specified",
                                local_size_qualifiers[i], (yyvsp[0].n));
               YYERROR;
            } else if (!state->is_version(430, 0) &&
                       !state->ARB_compute_shader_enable) {
               _mesa_glsl_error(& (yylsp[0]), state,
                                "%s qualifier requires GLSL 4.30 or "
                                "ARB_compute_shader",
                                local_size_qualifiers[i]);
               YYERROR;
            } else {
               (yyval.type_qualifier).flags.q.local_size |= (1 << i);
               (yyval.type_qualifier).local_size[i] = (yyvsp[0].n);
            }
            break;
         }
      }

      if (match_layout_qualifier("invocations", (yyvsp[-2].identifier), state) == 0) {
         (yyval.type_qualifier).flags.q.invocations = 1;

         if ((yyvsp[0].n) <= 0) {
            _mesa_glsl_error(& (yylsp[0]), state,
                             "invalid invocations %d specified", (yyvsp[0].n));
            YYERROR;
         } else if ((yyvsp[0].n) > MAX_GEOMETRY_SHADER_INVOCATIONS) {
            _mesa_glsl_error(& (yylsp[0]), state,
                             "invocations (%d) exceeds "
                             "GL_MAX_GEOMETRY_SHADER_INVOCATIONS", (yyvsp[0].n));
            YYERROR;
         } else {
            (yyval.type_qualifier).invocations = (yyvsp[0].n);
            if (!state->is_version(400, 0) &&
                !state->ARB_gpu_shader5_enable) {
               _mesa_glsl_error(& (yylsp[0]), state,
                                "GL_ARB_gpu_shader5 invocations "
                                "qualifier specified", (yyvsp[0].n));
            }
         }
      }

      /* If the identifier didn't match any known layout identifiers,
       * emit an error.
       */
      if (!(yyval.type_qualifier).flags.i) {
         _mesa_glsl_error(& (yylsp[-2]), state, "unrecognized layout identifier "
                          "`%s'", (yyvsp[-2].identifier));
         YYERROR;
      }
   }
#line 4935 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 158: /* layout_qualifier_id: interface_block_layout_qualifier  */
#line 1534 "glsl_parser.yy"
   {
      (yyval.type_qualifier) = (yyvsp[0].type_qualifier);
      /* Layout qualifiers for ARB_uniform_buffer_object. */
      if ((yyval.type_qualifier).flags.q.uniform && !state->has_uniform_buffer_objects()) {
         _mesa_glsl_error(& (yylsp[0]), state,
                          "#version 140 / GL_ARB_uniform_buffer_object "
                          "layout qualifier `%s' is used", (yyvsp[0].type_qualifier));
      } else if ((yyval.type_qualifier).flags.q.uniform && state->ARB_uniform_buffer_object_warn) {
         _mesa_glsl_warning(& (yylsp[0]), state,
                            "#version 140 / GL_ARB_uniform_buffer_object "
                            "layout qualifier `%s' is used", (yyvsp[0].type_qualifier));
      }
   }
#line 4953 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 159: /* interface_block_layout_qualifier: ROW_MAJOR  */
#line 1560 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.row_major = 1;
   }
#line 4962 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 160: /* interface_block_layout_qualifier: PACKED_TOK  */
#line 1565 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.packed = 1;
   }
#line 4971 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 161: /* interpolation_qualifier: SMOOTH  */
#line 1573 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.smooth = 1;
   }
#line 4980 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 162: /* interpolation_qualifier: FLAT  */
#line 1578 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.flat = 1;
   }
#line 4989 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 163: /* interpolation_qualifier: NOPERSPECTIVE  */
#line 1583 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.noperspective = 1;
   }
#line 4998 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 164: /* type_qualifier: INVARIANT  */
#line 1592 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.invariant = 1;
   }
#line 5007 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 165: /* type_qualifier: PRECISE  */
#line 1597 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.precise = 1;
   }
#line 5016 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 171: /* type_qualifier: precision_qualifier  */
#line 1607 "glsl_parser.yy"
   {
      memset(&(yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).precision = (yyvsp[0].n);
   }
#line 5025 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 172: /* type_qualifier: PRECISE type_qualifier  */
#line 1625 "glsl_parser.yy"
   {
      if ((yyvsp[0].type_qualifier).flags.q.precise)
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate \"precise\" qualifier");

      (yyval.type_qualifier) = (yyvsp[0].type_qualifier);
      (yyval.type_qualifier).flags.q.precise = 1;
   }
#line 5037 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 173: /* type_qualifier: INVARIANT type_qualifier  */
#line 1633 "glsl_parser.yy"
   {
      if ((yyvsp[0].type_qualifier).flags.q.invariant)
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate \"invariant\" qualifier");

      if (!state->ARB_shading_language_420pack_enable && (yyvsp[0].type_qualifier).flags.q.precise)
         _mesa_glsl_error(&(yylsp[-1]), state,
                          "\"invariant\" must come after \"precise\"");

      (yyval.type_qualifier) = (yyvsp[0].type_qualifier);
      (yyval.type_qualifier).flags.q.invariant = 1;

      /* GLSL ES 3.00 spec, section 4.6.1 "The Invariant Qualifier":
       *
       * "Only variables output from a shader can be candidates for invariance.
       * This includes user-defined output variables and the built-in output
       * variables. As only outputs can be declared as invariant, an invariant
       * output from one shader stage will still match an input of a subsequent
       * stage without the input being declared as invariant."
       */
      if (state->es_shader && state->language_version >= 300 && (yyval.type_qualifier).flags.q.in)
         _mesa_glsl_error(&(yylsp[-1]), state, "invariant qualifiers cannot be used with shader inputs");
   }
#line 5064 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 174: /* type_qualifier: interpolation_qualifier type_qualifier  */
#line 1656 "glsl_parser.yy"
   {
      /* Section 4.3 of the GLSL 1.40 specification states:
       * "...qualified with one of these interpolation qualifiers"
       *
       * GLSL 1.30 claims to allow "one or more", but insists that:
       * "These interpolation qualifiers may only precede the qualifiers in,
       *  centroid in, out, or centroid out in a declaration."
       *
       * ...which means that e.g. smooth can't precede smooth, so there can be
       * only one after all, and the 1.40 text is a clarification, not a change.
       */
      if ((yyvsp[0].type_qualifier).has_interpolation())
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate interpolation qualifier");

      if (!state->ARB_shading_language_420pack_enable &&
          ((yyvsp[0].type_qualifier).flags.q.precise || (yyvsp[0].type_qualifier).flags.q.invariant)) {
         _mesa_glsl_error(&(yylsp[-1]), state, "interpolation qualifiers must come "
                          "after \"precise\" or \"invariant\"");
      }

      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
      (yyval.type_qualifier).merge_qualifier(&(yylsp[-1]), state, (yyvsp[0].type_qualifier));
   }
#line 5092 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 175: /* type_qualifier: layout_qualifier type_qualifier  */
#line 1680 "glsl_parser.yy"
   {
      /* In the absence of ARB_shading_language_420pack, layout qualifiers may
       * appear no later than auxiliary storage qualifiers. There is no
       * particularly clear spec language mandating this, but in all examples
       * the layout qualifier precedes the storage qualifier.
       *
       * We allow combinations of layout with interpolation, invariant or
       * precise qualifiers since these are useful in ARB_separate_shader_objects.
       * There is no clear spec guidance on this either.
       */
      if (!state->ARB_shading_language_420pack_enable && (yyvsp[0].type_qualifier).has_layout())
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate layout(...) qualifiers");

      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
      (yyval.type_qualifier).merge_qualifier(&(yylsp[-1]), state, (yyvsp[0].type_qualifier));
   }
#line 5113 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 176: /* type_qualifier: auxiliary_storage_qualifier type_qualifier  */
#line 1697 "glsl_parser.yy"
   {
      if ((yyvsp[0].type_qualifier).has_auxiliary_storage()) {
         _mesa_glsl_error(&(yylsp[-1]), state,
                          "duplicate auxiliary storage qualifier (centroid or sample)");
      }

      if (!state->ARB_shading_language_420pack_enable &&
          ((yyvsp[0].type_qualifier).flags.q.precise || (yyvsp[0].type_qualifier).flags.q.invariant ||
           (yyvsp[0].type_qualifier).has_interpolation() || (yyvsp[0].type_qualifier).has_layout())) {
         _mesa_glsl_error(&(yylsp[-1]), state, "auxiliary storage qualifiers must come "
                          "just before storage qualifiers");
      }
      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
      (yyval.type_qualifier).merge_qualifier(&(yylsp[-1]), state, (yyvsp[0].type_qualifier));
   }
#line 5133 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 177: /* type_qualifier: storage_qualifier type_qualifier  */
#line 1713 "glsl_parser.yy"
   {
      /* Section 4.3 of the GLSL 1.20 specification states:
       * "Variable declarations may have a storage qualifier specified..."
       *  1.30 clarifies this to "may have one storage qualifier".
       */
      if ((yyvsp[0].type_qualifier).has_storage())
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate storage qualifier");

      if (!state->ARB_shading_language_420pack_enable &&
          ((yyvsp[0].type_qualifier).flags.q.precise || (yyvsp[0].type_qualifier).flags.q.invariant || (yyvsp[0].type_qualifier).has_interpolation() ||
           (yyvsp[0].type_qualifier).has_layout() || (yyvsp[0].type_qualifier).has_auxiliary_storage())) {
         _mesa_glsl_error(&(yylsp[-1]), state, "storage qualifiers must come after "
                          "precise, invariant, interpolation, layout and auxiliary "
                          "storage qualifiers");
      }

      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
      (yyval.type_qualifier).merge_qualifier(&(yylsp[-1]), state, (yyvsp[0].type_qualifier));
   }
#line 5157 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 178: /* type_qualifier: precision_qualifier type_qualifier  */
#line 1733 "glsl_parser.yy"
   {
      if ((yyvsp[0].type_qualifier).precision != ast_precision_none)
         _mesa_glsl_error(&(yylsp[-1]), state, "duplicate precision qualifier");

      if (!state->ARB_shading_language_420pack_enable && (yyvsp[0].type_qualifier).flags.i != 0)
         _mesa_glsl_error(&(yylsp[-1]), state, "precision qualifiers must come last");

      (yyval.type_qualifier) = (yyvsp[0].type_qualifier);
      (yyval.type_qualifier).precision = (yyvsp[-1].n);
   }
#line 5172 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 179: /* type_qualifier: memory_qualifier type_qualifier  */
#line 1744 "glsl_parser.yy"
   {
      (yyval.type_qualifier) = (yyvsp[-1].type_qualifier);
      (yyval.type_qualifier).merge_qualifier(&(yylsp[-1]), state, (yyvsp[0].type_qualifier));
   }
#line 5181 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 180: /* auxiliary_storage_qualifier: CENTROID  */
#line 1752 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.centroid = 1;
   }
#line 5190 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 181: /* auxiliary_storage_qualifier: SAMPLE  */
#line 1757 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.sample = 1;
   }
#line 5199 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 182: /* storage_qualifier: CONST_TOK  */
#line 1765 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.constant = 1;
   }
#line 5208 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 183: /* storage_qualifier: ATTRIBUTE  */
#line 1770 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.attribute = 1;
   }
#line 5217 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 184: /* storage_qualifier: VARYING  */
#line 1775 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.varying = 1;
   }
#line 5226 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 185: /* storage_qualifier: IN_TOK  */
#line 1780 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.in = 1;
   }
#line 5235 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 186: /* storage_qualifier: OUT_TOK  */
#line 1785 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.out = 1;

      if (state->stage == MESA_SHADER_GEOMETRY &&
          state->has_explicit_attrib_stream()) {
         /* Section 4.3.8.2 (Output Layout Qualifiers) of the GLSL 4.00
          * spec says:
          *
          *     "If the block or variable is declared with the stream
          *     identifier, it is associated with the specified stream;
          *     otherwise, it is associated with the current default stream."
          */
          (yyval.type_qualifier).flags.q.stream = 1;
          (yyval.type_qualifier).flags.q.explicit_stream = 0;
          (yyval.type_qualifier).stream = state->out_qualifier->stream;
      }
   }
#line 5258 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 187: /* storage_qualifier: UNIFORM  */
#line 1804 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.uniform = 1;
   }
#line 5267 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 188: /* memory_qualifier: COHERENT  */
#line 1812 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.coherent = 1;
   }
#line 5276 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 189: /* memory_qualifier: VOLATILE  */
#line 1817 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q._volatile = 1;
   }
#line 5285 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 190: /* memory_qualifier: RESTRICT  */
#line 1822 "glsl_parser.yy"
   {
      STATIC_ASSERT(sizeof((yyval.type_qualifier).flags.q) <= sizeof((yyval.type_qualifier).flags.i));
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.restrict_flag = 1;
   }
#line 5295 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 191: /* memory_qualifier: READONLY  */
#line 1828 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.read_only = 1;
   }
#line 5304 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 192: /* memory_qualifier: WRITEONLY  */
#line 1833 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.write_only = 1;
   }
#line 5313 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 193: /* array_specifier: '[' ']'  */
#line 1841 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.array_specifier) = new(ctx) ast_array_specifier((yylsp[-1]));
      (yyval.array_specifier)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 5323 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 194: /* array_specifier: '[' constant_expression ']'  */
#line 1847 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.array_specifier) = new(ctx) ast_array_specifier((yylsp[-2]), (yyvsp[-1].expression));
      (yyval.array_specifier)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 5333 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 195: /* array_specifier: array_specifier '[' ']'  */
#line 1853 "glsl_parser.yy"
   {
      (yyval.array_specifier) = (yyvsp[-2].array_specifier);

      if (!state->ARB_arrays_of_arrays_enable) {
         _mesa_glsl_error(& (yylsp[-2]), state,
                          "GL_ARB_arrays_of_arrays "
                          "required for defining arrays of arrays");
      } else {
         _mesa_glsl_error(& (yylsp[-2]), state,
                          "only the outermost array dimension can "
                          "be unsized");
      }
   }
#line 5351 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 196: /* array_specifier: array_specifier '[' constant_expression ']'  */
#line 1867 "glsl_parser.yy"
   {
      (yyval.array_specifier) = (yyvsp[-3].array_specifier);

      if (!state->ARB_arrays_of_arrays_enable) {
         _mesa_glsl_error(& (yylsp[-3]), state,
                          "GL_ARB_arrays_of_arrays "
                          "required for defining arrays of arrays");
      }

      (yyval.array_specifier)->add_dimension((yyvsp[-1].expression));
   }
#line 5367 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 198: /* type_specifier: type_specifier_nonarray array_specifier  */
#line 1883 "glsl_parser.yy"
   {
      (yyval.type_specifier) = (yyvsp[-1].type_specifier);
      (yyval.type_specifier)->array_specifier = (yyvsp[0].array_specifier);
   }
#line 5376 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 199: /* type_specifier_nonarray: basic_type_specifier_nonarray  */
#line 1891 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.type_specifier) = new(ctx) ast_type_specifier((yyvsp[0].identifier));
      (yyval.type_specifier)->set_location((yylsp[0]));
   }
#line 5386 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 200: /* type_specifier_nonarray: struct_specifier  */
#line 1897 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.type_specifier) = new(ctx) ast_type_specifier((yyvsp[0].struct_specifier));
      (yyval.type_specifier)->set_location((yylsp[0]));
   }
#line 5396 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 201: /* type_specifier_nonarray: TYPE_IDENTIFIER  */
#line 1903 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.type_specifier) = new(ctx) ast_type_specifier((yyvsp[0].identifier));
      (yyval.type_specifier)->set_location((yylsp[0]));
   }
#line 5406 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 202: /* basic_type_specifier_nonarray: VOID_TOK  */
#line 1911 "glsl_parser.yy"
                            { (yyval.identifier) = "void"; }
#line 5412 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 203: /* basic_type_specifier_nonarray: FLOAT_TOK  */
#line 1912 "glsl_parser.yy"
                            { (yyval.identifier) = "float"; }
#line 5418 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 204: /* basic_type_specifier_nonarray: DOUBLE_TOK  */
#line 1913 "glsl_parser.yy"
                            { (yyval.identifier) = "double"; }
#line 5424 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 205: /* basic_type_specifier_nonarray: INT_TOK  */
#line 1914 "glsl_parser.yy"
                            { (yyval.identifier) = "int"; }
#line 5430 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 206: /* basic_type_specifier_nonarray: UINT_TOK  */
#line 1915 "glsl_parser.yy"
                            { (yyval.identifier) = "uint"; }
#line 5436 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 207: /* basic_type_specifier_nonarray: BOOL_TOK  */
#line 1916 "glsl_parser.yy"
                            { (yyval.identifier) = "bool"; }
#line 5442 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 208: /* basic_type_specifier_nonarray: VEC2  */
#line 1917 "glsl_parser.yy"
                            { (yyval.identifier) = "vec2"; }
#line 5448 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 209: /* basic_type_specifier_nonarray: VEC3  */
#line 1918 "glsl_parser.yy"
                            { (yyval.identifier) = "vec3"; }
#line 5454 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 210: /* basic_type_specifier_nonarray: VEC4  */
#line 1919 "glsl_parser.yy"
                            { (yyval.identifier) = "vec4"; }
#line 5460 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 211: /* basic_type_specifier_nonarray: BVEC2  */
#line 1920 "glsl_parser.yy"
                            { (yyval.identifier) = "bvec2"; }
#line 5466 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 212: /* basic_type_specifier_nonarray: BVEC3  */
#line 1921 "glsl_parser.yy"
                            { (yyval.identifier) = "bvec3"; }
#line 5472 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 213: /* basic_type_specifier_nonarray: BVEC4  */
#line 1922 "glsl_parser.yy"
                            { (yyval.identifier) = "bvec4"; }
#line 5478 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 214: /* basic_type_specifier_nonarray: IVEC2  */
#line 1923 "glsl_parser.yy"
                            { (yyval.identifier) = "ivec2"; }
#line 5484 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 215: /* basic_type_specifier_nonarray: IVEC3  */
#line 1924 "glsl_parser.yy"
                            { (yyval.identifier) = "ivec3"; }
#line 5490 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 216: /* basic_type_specifier_nonarray: IVEC4  */
#line 1925 "glsl_parser.yy"
                            { (yyval.identifier) = "ivec4"; }
#line 5496 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 217: /* basic_type_specifier_nonarray: UVEC2  */
#line 1926 "glsl_parser.yy"
                            { (yyval.identifier) = "uvec2"; }
#line 5502 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 218: /* basic_type_specifier_nonarray: UVEC3  */
#line 1927 "glsl_parser.yy"
                            { (yyval.identifier) = "uvec3"; }
#line 5508 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 219: /* basic_type_specifier_nonarray: UVEC4  */
#line 1928 "glsl_parser.yy"
                            { (yyval.identifier) = "uvec4"; }
#line 5514 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 220: /* basic_type_specifier_nonarray: DVEC2  */
#line 1929 "glsl_parser.yy"
                            { (yyval.identifier) = "dvec2"; }
#line 5520 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 221: /* basic_type_specifier_nonarray: DVEC3  */
#line 1930 "glsl_parser.yy"
                            { (yyval.identifier) = "dvec3"; }
#line 5526 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 222: /* basic_type_specifier_nonarray: DVEC4  */
#line 1931 "glsl_parser.yy"
                            { (yyval.identifier) = "dvec4"; }
#line 5532 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 223: /* basic_type_specifier_nonarray: MAT2X2  */
#line 1932 "glsl_parser.yy"
                            { (yyval.identifier) = "mat2"; }
#line 5538 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 224: /* basic_type_specifier_nonarray: MAT2X3  */
#line 1933 "glsl_parser.yy"
                            { (yyval.identifier) = "mat2x3"; }
#line 5544 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 225: /* basic_type_specifier_nonarray: MAT2X4  */
#line 1934 "glsl_parser.yy"
                            { (yyval.identifier) = "mat2x4"; }
#line 5550 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 226: /* basic_type_specifier_nonarray: MAT3X2  */
#line 1935 "glsl_parser.yy"
                            { (yyval.identifier) = "mat3x2"; }
#line 5556 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 227: /* basic_type_specifier_nonarray: MAT3X3  */
#line 1936 "glsl_parser.yy"
                            { (yyval.identifier) = "mat3"; }
#line 5562 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 228: /* basic_type_specifier_nonarray: MAT3X4  */
#line 1937 "glsl_parser.yy"
                            { (yyval.identifier) = "mat3x4"; }
#line 5568 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 229: /* basic_type_specifier_nonarray: MAT4X2  */
#line 1938 "glsl_parser.yy"
                            { (yyval.identifier) = "mat4x2"; }
#line 5574 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 230: /* basic_type_specifier_nonarray: MAT4X3  */
#line 1939 "glsl_parser.yy"
                            { (yyval.identifier) = "mat4x3"; }
#line 5580 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 231: /* basic_type_specifier_nonarray: MAT4X4  */
#line 1940 "glsl_parser.yy"
                            { (yyval.identifier) = "mat4"; }
#line 5586 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 232: /* basic_type_specifier_nonarray: DMAT2X2  */
#line 1941 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat2"; }
#line 5592 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 233: /* basic_type_specifier_nonarray: DMAT2X3  */
#line 1942 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat2x3"; }
#line 5598 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 234: /* basic_type_specifier_nonarray: DMAT2X4  */
#line 1943 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat2x4"; }
#line 5604 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 235: /* basic_type_specifier_nonarray: DMAT3X2  */
#line 1944 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat3x2"; }
#line 5610 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 236: /* basic_type_specifier_nonarray: DMAT3X3  */
#line 1945 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat3"; }
#line 5616 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 237: /* basic_type_specifier_nonarray: DMAT3X4  */
#line 1946 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat3x4"; }
#line 5622 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 238: /* basic_type_specifier_nonarray: DMAT4X2  */
#line 1947 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat4x2"; }
#line 5628 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 239: /* basic_type_specifier_nonarray: DMAT4X3  */
#line 1948 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat4x3"; }
#line 5634 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 240: /* basic_type_specifier_nonarray: DMAT4X4  */
#line 1949 "glsl_parser.yy"
                            { (yyval.identifier) = "dmat4"; }
#line 5640 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 241: /* basic_type_specifier_nonarray: SAMPLER1D  */
#line 1950 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler1D"; }
#line 5646 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 242: /* basic_type_specifier_nonarray: SAMPLER2D  */
#line 1951 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2D"; }
#line 5652 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 243: /* basic_type_specifier_nonarray: SAMPLER2DRECT  */
#line 1952 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2DRect"; }
#line 5658 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 244: /* basic_type_specifier_nonarray: SAMPLER3D  */
#line 1953 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler3D"; }
#line 5664 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 245: /* basic_type_specifier_nonarray: SAMPLERCUBE  */
#line 1954 "glsl_parser.yy"
                            { (yyval.identifier) = "samplerCube"; }
#line 5670 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 246: /* basic_type_specifier_nonarray: SAMPLEREXTERNALOES  */
#line 1955 "glsl_parser.yy"
                            { (yyval.identifier) = "samplerExternalOES"; }
#line 5676 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 247: /* basic_type_specifier_nonarray: SAMPLER1DSHADOW  */
#line 1956 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler1DShadow"; }
#line 5682 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 248: /* basic_type_specifier_nonarray: SAMPLER2DSHADOW  */
#line 1957 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2DShadow"; }
#line 5688 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 249: /* basic_type_specifier_nonarray: SAMPLER2DRECTSHADOW  */
#line 1958 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2DRectShadow"; }
#line 5694 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 250: /* basic_type_specifier_nonarray: SAMPLERCUBESHADOW  */
#line 1959 "glsl_parser.yy"
                            { (yyval.identifier) = "samplerCubeShadow"; }
#line 5700 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 251: /* basic_type_specifier_nonarray: SAMPLER1DARRAY  */
#line 1960 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler1DArray"; }
#line 5706 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 252: /* basic_type_specifier_nonarray: SAMPLER2DARRAY  */
#line 1961 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2DArray"; }
#line 5712 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 253: /* basic_type_specifier_nonarray: SAMPLER1DARRAYSHADOW  */
#line 1962 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler1DArrayShadow"; }
#line 5718 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 254: /* basic_type_specifier_nonarray: SAMPLER2DARRAYSHADOW  */
#line 1963 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2DArrayShadow"; }
#line 5724 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 255: /* basic_type_specifier_nonarray: SAMPLERBUFFER  */
#line 1964 "glsl_parser.yy"
                            { (yyval.identifier) = "samplerBuffer"; }
#line 5730 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 256: /* basic_type_specifier_nonarray: SAMPLERCUBEARRAY  */
#line 1965 "glsl_parser.yy"
                            { (yyval.identifier) = "samplerCubeArray"; }
#line 5736 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 257: /* basic_type_specifier_nonarray: SAMPLERCUBEARRAYSHADOW  */
#line 1966 "glsl_parser.yy"
                            { (yyval.identifier) = "samplerCubeArrayShadow"; }
#line 5742 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 258: /* basic_type_specifier_nonarray: ISAMPLER1D  */
#line 1967 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler1D"; }
#line 5748 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 259: /* basic_type_specifier_nonarray: ISAMPLER2D  */
#line 1968 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler2D"; }
#line 5754 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 260: /* basic_type_specifier_nonarray: ISAMPLER2DRECT  */
#line 1969 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler2DRect"; }
#line 5760 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 261: /* basic_type_specifier_nonarray: ISAMPLER3D  */
#line 1970 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler3D"; }
#line 5766 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 262: /* basic_type_specifier_nonarray: ISAMPLERCUBE  */
#line 1971 "glsl_parser.yy"
                            { (yyval.identifier) = "isamplerCube"; }
#line 5772 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 263: /* basic_type_specifier_nonarray: ISAMPLER1DARRAY  */
#line 1972 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler1DArray"; }
#line 5778 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 264: /* basic_type_specifier_nonarray: ISAMPLER2DARRAY  */
#line 1973 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler2DArray"; }
#line 5784 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 265: /* basic_type_specifier_nonarray: ISAMPLERBUFFER  */
#line 1974 "glsl_parser.yy"
                            { (yyval.identifier) = "isamplerBuffer"; }
#line 5790 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 266: /* basic_type_specifier_nonarray: ISAMPLERCUBEARRAY  */
#line 1975 "glsl_parser.yy"
                            { (yyval.identifier) = "isamplerCubeArray"; }
#line 5796 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 267: /* basic_type_specifier_nonarray: USAMPLER1D  */
#line 1976 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler1D"; }
#line 5802 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 268: /* basic_type_specifier_nonarray: USAMPLER2D  */
#line 1977 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler2D"; }
#line 5808 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 269: /* basic_type_specifier_nonarray: USAMPLER2DRECT  */
#line 1978 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler2DRect"; }
#line 5814 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 270: /* basic_type_specifier_nonarray: USAMPLER3D  */
#line 1979 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler3D"; }
#line 5820 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 271: /* basic_type_specifier_nonarray: USAMPLERCUBE  */
#line 1980 "glsl_parser.yy"
                            { (yyval.identifier) = "usamplerCube"; }
#line 5826 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 272: /* basic_type_specifier_nonarray: USAMPLER1DARRAY  */
#line 1981 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler1DArray"; }
#line 5832 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 273: /* basic_type_specifier_nonarray: USAMPLER2DARRAY  */
#line 1982 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler2DArray"; }
#line 5838 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 274: /* basic_type_specifier_nonarray: USAMPLERBUFFER  */
#line 1983 "glsl_parser.yy"
                            { (yyval.identifier) = "usamplerBuffer"; }
#line 5844 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 275: /* basic_type_specifier_nonarray: USAMPLERCUBEARRAY  */
#line 1984 "glsl_parser.yy"
                            { (yyval.identifier) = "usamplerCubeArray"; }
#line 5850 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 276: /* basic_type_specifier_nonarray: SAMPLER2DMS  */
#line 1985 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2DMS"; }
#line 5856 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 277: /* basic_type_specifier_nonarray: ISAMPLER2DMS  */
#line 1986 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler2DMS"; }
#line 5862 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 278: /* basic_type_specifier_nonarray: USAMPLER2DMS  */
#line 1987 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler2DMS"; }
#line 5868 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 279: /* basic_type_specifier_nonarray: SAMPLER2DMSARRAY  */
#line 1988 "glsl_parser.yy"
                            { (yyval.identifier) = "sampler2DMSArray"; }
#line 5874 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 280: /* basic_type_specifier_nonarray: ISAMPLER2DMSARRAY  */
#line 1989 "glsl_parser.yy"
                            { (yyval.identifier) = "isampler2DMSArray"; }
#line 5880 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 281: /* basic_type_specifier_nonarray: USAMPLER2DMSARRAY  */
#line 1990 "glsl_parser.yy"
                            { (yyval.identifier) = "usampler2DMSArray"; }
#line 5886 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 282: /* basic_type_specifier_nonarray: IMAGE1D  */
#line 1991 "glsl_parser.yy"
                            { (yyval.identifier) = "image1D"; }
#line 5892 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 283: /* basic_type_specifier_nonarray: IMAGE2D  */
#line 1992 "glsl_parser.yy"
                            { (yyval.identifier) = "image2D"; }
#line 5898 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 284: /* basic_type_specifier_nonarray: IMAGE3D  */
#line 1993 "glsl_parser.yy"
                            { (yyval.identifier) = "image3D"; }
#line 5904 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 285: /* basic_type_specifier_nonarray: IMAGE2DRECT  */
#line 1994 "glsl_parser.yy"
                            { (yyval.identifier) = "image2DRect"; }
#line 5910 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 286: /* basic_type_specifier_nonarray: IMAGECUBE  */
#line 1995 "glsl_parser.yy"
                            { (yyval.identifier) = "imageCube"; }
#line 5916 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 287: /* basic_type_specifier_nonarray: IMAGEBUFFER  */
#line 1996 "glsl_parser.yy"
                            { (yyval.identifier) = "imageBuffer"; }
#line 5922 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 288: /* basic_type_specifier_nonarray: IMAGE1DARRAY  */
#line 1997 "glsl_parser.yy"
                            { (yyval.identifier) = "image1DArray"; }
#line 5928 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 289: /* basic_type_specifier_nonarray: IMAGE2DARRAY  */
#line 1998 "glsl_parser.yy"
                            { (yyval.identifier) = "image2DArray"; }
#line 5934 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 290: /* basic_type_specifier_nonarray: IMAGECUBEARRAY  */
#line 1999 "glsl_parser.yy"
                            { (yyval.identifier) = "imageCubeArray"; }
#line 5940 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 291: /* basic_type_specifier_nonarray: IMAGE2DMS  */
#line 2000 "glsl_parser.yy"
                            { (yyval.identifier) = "image2DMS"; }
#line 5946 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 292: /* basic_type_specifier_nonarray: IMAGE2DMSARRAY  */
#line 2001 "glsl_parser.yy"
                            { (yyval.identifier) = "image2DMSArray"; }
#line 5952 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 293: /* basic_type_specifier_nonarray: IIMAGE1D  */
#line 2002 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage1D"; }
#line 5958 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 294: /* basic_type_specifier_nonarray: IIMAGE2D  */
#line 2003 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage2D"; }
#line 5964 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 295: /* basic_type_specifier_nonarray: IIMAGE3D  */
#line 2004 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage3D"; }
#line 5970 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 296: /* basic_type_specifier_nonarray: IIMAGE2DRECT  */
#line 2005 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage2DRect"; }
#line 5976 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 297: /* basic_type_specifier_nonarray: IIMAGECUBE  */
#line 2006 "glsl_parser.yy"
                            { (yyval.identifier) = "iimageCube"; }
#line 5982 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 298: /* basic_type_specifier_nonarray: IIMAGEBUFFER  */
#line 2007 "glsl_parser.yy"
                            { (yyval.identifier) = "iimageBuffer"; }
#line 5988 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 299: /* basic_type_specifier_nonarray: IIMAGE1DARRAY  */
#line 2008 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage1DArray"; }
#line 5994 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 300: /* basic_type_specifier_nonarray: IIMAGE2DARRAY  */
#line 2009 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage2DArray"; }
#line 6000 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 301: /* basic_type_specifier_nonarray: IIMAGECUBEARRAY  */
#line 2010 "glsl_parser.yy"
                            { (yyval.identifier) = "iimageCubeArray"; }
#line 6006 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 302: /* basic_type_specifier_nonarray: IIMAGE2DMS  */
#line 2011 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage2DMS"; }
#line 6012 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 303: /* basic_type_specifier_nonarray: IIMAGE2DMSARRAY  */
#line 2012 "glsl_parser.yy"
                            { (yyval.identifier) = "iimage2DMSArray"; }
#line 6018 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 304: /* basic_type_specifier_nonarray: UIMAGE1D  */
#line 2013 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage1D"; }
#line 6024 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 305: /* basic_type_specifier_nonarray: UIMAGE2D  */
#line 2014 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage2D"; }
#line 6030 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 306: /* basic_type_specifier_nonarray: UIMAGE3D  */
#line 2015 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage3D"; }
#line 6036 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 307: /* basic_type_specifier_nonarray: UIMAGE2DRECT  */
#line 2016 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage2DRect"; }
#line 6042 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 308: /* basic_type_specifier_nonarray: UIMAGECUBE  */
#line 2017 "glsl_parser.yy"
                            { (yyval.identifier) = "uimageCube"; }
#line 6048 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 309: /* basic_type_specifier_nonarray: UIMAGEBUFFER  */
#line 2018 "glsl_parser.yy"
                            { (yyval.identifier) = "uimageBuffer"; }
#line 6054 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 310: /* basic_type_specifier_nonarray: UIMAGE1DARRAY  */
#line 2019 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage1DArray"; }
#line 6060 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 311: /* basic_type_specifier_nonarray: UIMAGE2DARRAY  */
#line 2020 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage2DArray"; }
#line 6066 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 312: /* basic_type_specifier_nonarray: UIMAGECUBEARRAY  */
#line 2021 "glsl_parser.yy"
                            { (yyval.identifier) = "uimageCubeArray"; }
#line 6072 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 313: /* basic_type_specifier_nonarray: UIMAGE2DMS  */
#line 2022 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage2DMS"; }
#line 6078 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 314: /* basic_type_specifier_nonarray: UIMAGE2DMSARRAY  */
#line 2023 "glsl_parser.yy"
                            { (yyval.identifier) = "uimage2DMSArray"; }
#line 6084 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 315: /* basic_type_specifier_nonarray: ATOMIC_UINT  */
#line 2024 "glsl_parser.yy"
                            { (yyval.identifier) = "atomic_uint"; }
#line 6090 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 316: /* precision_qualifier: HIGHP  */
#line 2029 "glsl_parser.yy"
   {
      state->check_precision_qualifiers_allowed(&(yylsp[0]));
      (yyval.n) = ast_precision_high;
   }
#line 6099 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 317: /* precision_qualifier: MEDIUMP  */
#line 2034 "glsl_parser.yy"
   {
      state->check_precision_qualifiers_allowed(&(yylsp[0]));
      (yyval.n) = ast_precision_medium;
   }
#line 6108 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 318: /* precision_qualifier: LOWP  */
#line 2039 "glsl_parser.yy"
   {
      state->check_precision_qualifiers_allowed(&(yylsp[0]));
      (yyval.n) = ast_precision_low;
   }
#line 6117 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 319: /* struct_specifier: STRUCT any_identifier '{' struct_declaration_list '}'  */
#line 2047 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.struct_specifier) = new(ctx) ast_struct_specifier((yyvsp[-3].identifier), (yyvsp[-1].declarator_list));
      (yyval.struct_specifier)->set_location_range((yylsp[-3]), (yylsp[0]));
      state->symbols->add_type((yyvsp[-3].identifier), glsl_type::void_type);
   }
#line 6128 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 320: /* struct_specifier: STRUCT '{' struct_declaration_list '}'  */
#line 2054 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.struct_specifier) = new(ctx) ast_struct_specifier(NULL, (yyvsp[-1].declarator_list));
      (yyval.struct_specifier)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 6138 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 321: /* struct_declaration_list: struct_declaration  */
#line 2063 "glsl_parser.yy"
   {
      (yyval.declarator_list) = (yyvsp[0].declarator_list);
      (yyvsp[0].declarator_list)->link.self_link();
   }
#line 6147 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 322: /* struct_declaration_list: struct_declaration_list struct_declaration  */
#line 2068 "glsl_parser.yy"
   {
      (yyval.declarator_list) = (yyvsp[-1].declarator_list);
      (yyval.declarator_list)->link.insert_before(& (yyvsp[0].declarator_list)->link);
   }
#line 6156 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 323: /* struct_declaration: fully_specified_type struct_declarator_list ';'  */
#line 2076 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_fully_specified_type *const type = (yyvsp[-2].fully_specified_type);
      type->set_location((yylsp[-2]));

      if (type->qualifier.flags.i != 0)
         _mesa_glsl_error(&(yylsp[-2]), state,
			  "only precision qualifiers may be applied to "
			  "structure members");

      (yyval.declarator_list) = new(ctx) ast_declarator_list(type);
      (yyval.declarator_list)->set_location((yylsp[-1]));

      (yyval.declarator_list)->declarations.push_degenerate_list_at_head(& (yyvsp[-1].declaration)->link);
   }
#line 6176 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 324: /* struct_declarator_list: struct_declarator  */
#line 2095 "glsl_parser.yy"
   {
      (yyval.declaration) = (yyvsp[0].declaration);
      (yyvsp[0].declaration)->link.self_link();
   }
#line 6185 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 325: /* struct_declarator_list: struct_declarator_list ',' struct_declarator  */
#line 2100 "glsl_parser.yy"
   {
      (yyval.declaration) = (yyvsp[-2].declaration);
      (yyval.declaration)->link.insert_before(& (yyvsp[0].declaration)->link);
   }
#line 6194 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 326: /* struct_declarator: any_identifier  */
#line 2108 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.declaration) = new(ctx) ast_declaration((yyvsp[0].identifier), NULL, NULL);
      (yyval.declaration)->set_location((yylsp[0]));
   }
#line 6204 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 327: /* struct_declarator: any_identifier array_specifier  */
#line 2114 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.declaration) = new(ctx) ast_declaration((yyvsp[-1].identifier), (yyvsp[0].array_specifier), NULL);
      (yyval.declaration)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 6214 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 329: /* initializer: '{' initializer_list '}'  */
#line 2124 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[-1].expression);
   }
#line 6222 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 330: /* initializer: '{' initializer_list ',' '}'  */
#line 2128 "glsl_parser.yy"
   {
      (yyval.expression) = (yyvsp[-2].expression);
   }
#line 6230 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 331: /* initializer_list: initializer  */
#line 2135 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.expression) = new(ctx) ast_aggregate_initializer();
      (yyval.expression)->set_location((yylsp[0]));
      (yyval.expression)->expressions.push_tail(& (yyvsp[0].expression)->link);
   }
#line 6241 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 332: /* initializer_list: initializer_list ',' initializer  */
#line 2142 "glsl_parser.yy"
   {
      (yyvsp[-2].expression)->expressions.push_tail(& (yyvsp[0].expression)->link);
   }
#line 6249 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 334: /* statement: compound_statement  */
#line 2154 "glsl_parser.yy"
                             { (yyval.node) = (ast_node *) (yyvsp[0].compound_statement); }
#line 6255 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 342: /* compound_statement: '{' '}'  */
#line 2169 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.compound_statement) = new(ctx) ast_compound_statement(true, NULL);
      (yyval.compound_statement)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 6265 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 343: /* $@2: %empty  */
#line 2175 "glsl_parser.yy"
   {
      state->symbols->push_scope();
   }
#line 6273 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 344: /* compound_statement: '{' $@2 statement_list '}'  */
#line 2179 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.compound_statement) = new(ctx) ast_compound_statement(true, (yyvsp[-1].node));
      (yyval.compound_statement)->set_location_range((yylsp[-3]), (yylsp[0]));
      state->symbols->pop_scope();
   }
#line 6284 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 345: /* statement_no_new_scope: compound_statement_no_new_scope  */
#line 2188 "glsl_parser.yy"
                                   { (yyval.node) = (ast_node *) (yyvsp[0].compound_statement); }
#line 6290 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 347: /* compound_statement_no_new_scope: '{' '}'  */
#line 2194 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.compound_statement) = new(ctx) ast_compound_statement(false, NULL);
      (yyval.compound_statement)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 6300 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 348: /* compound_statement_no_new_scope: '{' statement_list '}'  */
#line 2200 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.compound_statement) = new(ctx) ast_compound_statement(false, (yyvsp[-1].node));
      (yyval.compound_statement)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 6310 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 349: /* statement_list: statement  */
#line 2209 "glsl_parser.yy"
   {
      if ((yyvsp[0].node) == NULL) {
         _mesa_glsl_error(& (yylsp[0]), state, "<nil> statement");
         assert((yyvsp[0].node) != NULL);
      }

      (yyval.node) = (yyvsp[0].node);
      (yyval.node)->link.self_link();
   }
#line 6324 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 350: /* statement_list: statement_list statement  */
#line 2219 "glsl_parser.yy"
   {
      if ((yyvsp[0].node) == NULL) {
         _mesa_glsl_error(& (yylsp[0]), state, "<nil> statement");
         assert((yyvsp[0].node) != NULL);
      }
      (yyval.node) = (yyvsp[-1].node);
      (yyval.node)->link.insert_before(& (yyvsp[0].node)->link);
   }
#line 6337 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 351: /* expression_statement: ';'  */
#line 2231 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_expression_statement(NULL);
      (yyval.node)->set_location((yylsp[0]));
   }
#line 6347 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 352: /* expression_statement: expression ';'  */
#line 2237 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_expression_statement((yyvsp[-1].expression));
      (yyval.node)->set_location((yylsp[-1]));
   }
#line 6357 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 353: /* selection_statement: IF '(' expression ')' selection_rest_statement  */
#line 2246 "glsl_parser.yy"
   {
      (yyval.node) = new(state) ast_selection_statement((yyvsp[-2].expression), (yyvsp[0].selection_rest_statement).then_statement,
                                              (yyvsp[0].selection_rest_statement).else_statement);
      (yyval.node)->set_location_range((yylsp[-4]), (yylsp[0]));
   }
#line 6367 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 354: /* selection_rest_statement: statement ELSE statement  */
#line 2255 "glsl_parser.yy"
   {
      (yyval.selection_rest_statement).then_statement = (yyvsp[-2].node);
      (yyval.selection_rest_statement).else_statement = (yyvsp[0].node);
   }
#line 6376 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 355: /* selection_rest_statement: statement  */
#line 2260 "glsl_parser.yy"
   {
      (yyval.selection_rest_statement).then_statement = (yyvsp[0].node);
      (yyval.selection_rest_statement).else_statement = NULL;
   }
#line 6385 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 356: /* condition: expression  */
#line 2268 "glsl_parser.yy"
   {
      (yyval.node) = (ast_node *) (yyvsp[0].expression);
   }
#line 6393 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 357: /* condition: fully_specified_type any_identifier '=' initializer  */
#line 2272 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_declaration *decl = new(ctx) ast_declaration((yyvsp[-2].identifier), NULL, (yyvsp[0].expression));
      ast_declarator_list *declarator = new(ctx) ast_declarator_list((yyvsp[-3].fully_specified_type));
      decl->set_location_range((yylsp[-2]), (yylsp[0]));
      declarator->set_location((yylsp[-3]));

      declarator->declarations.push_tail(&decl->link);
      (yyval.node) = declarator;
   }
#line 6408 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 358: /* switch_statement: SWITCH '(' expression ')' switch_body  */
#line 2290 "glsl_parser.yy"
   {
      (yyval.node) = new(state) ast_switch_statement((yyvsp[-2].expression), (yyvsp[0].switch_body));
      (yyval.node)->set_location_range((yylsp[-4]), (yylsp[0]));
   }
#line 6417 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 359: /* switch_body: '{' '}'  */
#line 2298 "glsl_parser.yy"
   {
      (yyval.switch_body) = new(state) ast_switch_body(NULL);
      (yyval.switch_body)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 6426 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 360: /* switch_body: '{' case_statement_list '}'  */
#line 2303 "glsl_parser.yy"
   {
      (yyval.switch_body) = new(state) ast_switch_body((yyvsp[-1].case_statement_list));
      (yyval.switch_body)->set_location_range((yylsp[-2]), (yylsp[0]));
   }
#line 6435 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 361: /* case_label: CASE expression ':'  */
#line 2311 "glsl_parser.yy"
   {
      (yyval.case_label) = new(state) ast_case_label((yyvsp[-1].expression));
      (yyval.case_label)->set_location((yylsp[-1]));
   }
#line 6444 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 362: /* case_label: DEFAULT ':'  */
#line 2316 "glsl_parser.yy"
   {
      (yyval.case_label) = new(state) ast_case_label(NULL);
      (yyval.case_label)->set_location((yylsp[0]));
   }
#line 6453 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 363: /* case_label_list: case_label  */
#line 2324 "glsl_parser.yy"
   {
      ast_case_label_list *labels = new(state) ast_case_label_list();

      labels->labels.push_tail(& (yyvsp[0].case_label)->link);
      (yyval.case_label_list) = labels;
      (yyval.case_label_list)->set_location((yylsp[0]));
   }
#line 6465 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 364: /* case_label_list: case_label_list case_label  */
#line 2332 "glsl_parser.yy"
   {
      (yyval.case_label_list) = (yyvsp[-1].case_label_list);
      (yyval.case_label_list)->labels.push_tail(& (yyvsp[0].case_label)->link);
   }
#line 6474 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 365: /* case_statement: case_label_list statement  */
#line 2340 "glsl_parser.yy"
   {
      ast_case_statement *stmts = new(state) ast_case_statement((yyvsp[-1].case_label_list));
      stmts->set_location((yylsp[0]));

      stmts->stmts.push_tail(& (yyvsp[0].node)->link);
      (yyval.case_statement) = stmts;
   }
#line 6486 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 366: /* case_statement: case_statement statement  */
#line 2348 "glsl_parser.yy"
   {
      (yyval.case_statement) = (yyvsp[-1].case_statement);
      (yyval.case_statement)->stmts.push_tail(& (yyvsp[0].node)->link);
   }
#line 6495 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 367: /* case_statement_list: case_statement  */
#line 2356 "glsl_parser.yy"
   {
      ast_case_statement_list *cases= new(state) ast_case_statement_list();
      cases->set_location((yylsp[0]));

      cases->cases.push_tail(& (yyvsp[0].case_statement)->link);
      (yyval.case_statement_list) = cases;
   }
#line 6507 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 368: /* case_statement_list: case_statement_list case_statement  */
#line 2364 "glsl_parser.yy"
   {
      (yyval.case_statement_list) = (yyvsp[-1].case_statement_list);
      (yyval.case_statement_list)->cases.push_tail(& (yyvsp[0].case_statement)->link);
   }
#line 6516 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 369: /* iteration_statement: WHILE '(' condition ')' statement_no_new_scope  */
#line 2372 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_iteration_statement(ast_iteration_statement::ast_while,
                                            NULL, (yyvsp[-2].node), NULL, (yyvsp[0].node));
      (yyval.node)->set_location_range((yylsp[-4]), (yylsp[-1]));
   }
#line 6527 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 370: /* iteration_statement: DO statement WHILE '(' expression ')' ';'  */
#line 2379 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_iteration_statement(ast_iteration_statement::ast_do_while,
                                            NULL, (yyvsp[-2].expression), NULL, (yyvsp[-5].node));
      (yyval.node)->set_location_range((yylsp[-6]), (yylsp[-1]));
   }
#line 6538 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 371: /* iteration_statement: FOR '(' for_init_statement for_rest_statement ')' statement_no_new_scope  */
#line 2386 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_iteration_statement(ast_iteration_statement::ast_for,
                                            (yyvsp[-3].node), (yyvsp[-2].for_rest_statement).cond, (yyvsp[-2].for_rest_statement).rest, (yyvsp[0].node));
      (yyval.node)->set_location_range((yylsp[-5]), (yylsp[0]));
   }
#line 6549 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 375: /* conditionopt: %empty  */
#line 2402 "glsl_parser.yy"
   {
      (yyval.node) = NULL;
   }
#line 6557 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 376: /* for_rest_statement: conditionopt ';'  */
#line 2409 "glsl_parser.yy"
   {
      (yyval.for_rest_statement).cond = (yyvsp[-1].node);
      (yyval.for_rest_statement).rest = NULL;
   }
#line 6566 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 377: /* for_rest_statement: conditionopt ';' expression  */
#line 2414 "glsl_parser.yy"
   {
      (yyval.for_rest_statement).cond = (yyvsp[-2].node);
      (yyval.for_rest_statement).rest = (yyvsp[0].expression);
   }
#line 6575 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 378: /* jump_statement: CONTINUE ';'  */
#line 2423 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_jump_statement(ast_jump_statement::ast_continue, NULL);
      (yyval.node)->set_location((yylsp[-1]));
   }
#line 6585 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 379: /* jump_statement: BREAK ';'  */
#line 2429 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_jump_statement(ast_jump_statement::ast_break, NULL);
      (yyval.node)->set_location((yylsp[-1]));
   }
#line 6595 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 380: /* jump_statement: RETURN ';'  */
#line 2435 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_jump_statement(ast_jump_statement::ast_return, NULL);
      (yyval.node)->set_location((yylsp[-1]));
   }
#line 6605 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 381: /* jump_statement: RETURN expression ';'  */
#line 2441 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_jump_statement(ast_jump_statement::ast_return, (yyvsp[-1].expression));
      (yyval.node)->set_location_range((yylsp[-2]), (yylsp[-1]));
   }
#line 6615 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 382: /* jump_statement: DISCARD ';'  */
#line 2447 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.node) = new(ctx) ast_jump_statement(ast_jump_statement::ast_discard, NULL);
      (yyval.node)->set_location((yylsp[-1]));
   }
#line 6625 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 383: /* external_declaration: function_definition  */
#line 2455 "glsl_parser.yy"
                            { (yyval.node) = (yyvsp[0].function_definition); }
#line 6631 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 384: /* external_declaration: declaration  */
#line 2456 "glsl_parser.yy"
                            { (yyval.node) = (yyvsp[0].node); }
#line 6637 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 385: /* external_declaration: pragma_statement  */
#line 2457 "glsl_parser.yy"
                            { (yyval.node) = NULL; }
#line 6643 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 386: /* external_declaration: layout_defaults  */
#line 2458 "glsl_parser.yy"
                            { (yyval.node) = (yyvsp[0].node); }
#line 6649 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 387: /* function_definition: function_prototype compound_statement_no_new_scope  */
#line 2463 "glsl_parser.yy"
   {
      void *ctx = state;
      (yyval.function_definition) = new(ctx) ast_function_definition();
      (yyval.function_definition)->set_location_range((yylsp[-1]), (yylsp[0]));
      (yyval.function_definition)->prototype = (yyvsp[-1].function);
      (yyval.function_definition)->body = (yyvsp[0].compound_statement);

      state->symbols->pop_scope();
   }
#line 6663 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 388: /* interface_block: basic_interface_block  */
#line 2477 "glsl_parser.yy"
   {
      (yyval.node) = (yyvsp[0].interface_block);
   }
#line 6671 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 389: /* interface_block: layout_qualifier basic_interface_block  */
#line 2481 "glsl_parser.yy"
   {
      ast_interface_block *block = (yyvsp[0].interface_block);
      if (!block->layout.merge_qualifier(& (yylsp[-1]), state, (yyvsp[-1].type_qualifier))) {
         YYERROR;
      }

      foreach_list_typed (ast_declarator_list, member, link, &block->declarations) {
         ast_type_qualifier& qualifier = member->type->qualifier;
         if (qualifier.flags.q.stream && qualifier.stream != block->layout.stream) {
               _mesa_glsl_error(& (yylsp[-1]), state,
                             "stream layout qualifier on "
                             "interface block member does not match "
                             "the interface block (%d vs %d)",
                             qualifier.stream, block->layout.stream);
               YYERROR;
         }
      }
      (yyval.node) = block;
   }
#line 6695 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 390: /* basic_interface_block: interface_qualifier NEW_IDENTIFIER '{' member_list '}' instance_name_opt ';'  */
#line 2504 "glsl_parser.yy"
   {
      ast_interface_block *const block = (yyvsp[-1].interface_block);

      block->block_name = (yyvsp[-5].identifier);
      block->declarations.push_degenerate_list_at_head(& (yyvsp[-3].declarator_list)->link);

      if ((yyvsp[-6].type_qualifier).flags.q.uniform) {
         if (!state->has_uniform_buffer_objects()) {
            _mesa_glsl_error(& (yylsp[-6]), state,
                             "#version 140 / GL_ARB_uniform_buffer_object "
                             "required for defining uniform blocks");
         } else if (state->ARB_uniform_buffer_object_warn) {
            _mesa_glsl_warning(& (yylsp[-6]), state,
                               "#version 140 / GL_ARB_uniform_buffer_object "
                               "required for defining uniform blocks");
         }
      } else {
         if (state->es_shader || state->language_version < 150) {
            _mesa_glsl_error(& (yylsp[-6]), state,
                             "#version 150 required for using "
                             "interface blocks");
         }
      }

      /* From the GLSL 1.50.11 spec, section 4.3.7 ("Interface Blocks"):
       * "It is illegal to have an input block in a vertex shader
       *  or an output block in a fragment shader"
       */
      if ((state->stage == MESA_SHADER_VERTEX) && (yyvsp[-6].type_qualifier).flags.q.in) {
         _mesa_glsl_error(& (yylsp[-6]), state,
                          "`in' interface block is not allowed for "
                          "a vertex shader");
      } else if ((state->stage == MESA_SHADER_FRAGMENT) && (yyvsp[-6].type_qualifier).flags.q.out) {
         _mesa_glsl_error(& (yylsp[-6]), state,
                          "`out' interface block is not allowed for "
                          "a fragment shader");
      }

      /* Since block arrays require names, and both features are added in
       * the same language versions, we don't have to explicitly
       * version-check both things.
       */
      if (block->instance_name != NULL) {
         state->check_version(150, 300, & (yylsp[-6]), "interface blocks with "
                               "an instance name are not allowed");
      }

      uint64_t interface_type_mask;
      struct ast_type_qualifier temp_type_qualifier;

      /* Get a bitmask containing only the in/out/uniform flags, allowing us
       * to ignore other irrelevant flags like interpolation qualifiers.
       */
      temp_type_qualifier.flags.i = 0;
      temp_type_qualifier.flags.q.uniform = true;
      temp_type_qualifier.flags.q.in = true;
      temp_type_qualifier.flags.q.out = true;
      interface_type_mask = temp_type_qualifier.flags.i;

      /* Get the block's interface qualifier.  The interface_qualifier
       * production rule guarantees that only one bit will be set (and
       * it will be in/out/uniform).
       */
      uint64_t block_interface_qualifier = (yyvsp[-6].type_qualifier).flags.i;

      block->layout.flags.i |= block_interface_qualifier;

      if (state->stage == MESA_SHADER_GEOMETRY &&
          state->has_explicit_attrib_stream()) {
         /* Assign global layout's stream value. */
         block->layout.flags.q.stream = 1;
         block->layout.flags.q.explicit_stream = 0;
         block->layout.stream = state->out_qualifier->stream;
      }

      foreach_list_typed (ast_declarator_list, member, link, &block->declarations) {
         ast_type_qualifier& qualifier = member->type->qualifier;
         if ((qualifier.flags.i & interface_type_mask) == 0) {
            /* GLSLangSpec.1.50.11, 4.3.7 (Interface Blocks):
             * "If no optional qualifier is used in a member declaration, the
             *  qualifier of the variable is just in, out, or uniform as declared
             *  by interface-qualifier."
             */
            qualifier.flags.i |= block_interface_qualifier;
         } else if ((qualifier.flags.i & interface_type_mask) !=
                    block_interface_qualifier) {
            /* GLSLangSpec.1.50.11, 4.3.7 (Interface Blocks):
             * "If optional qualifiers are used, they can include interpolation
             *  and storage qualifiers and they must declare an input, output,
             *  or uniform variable consistent with the interface qualifier of
             *  the block."
             */
            _mesa_glsl_error(& (yylsp[-6]), state,
                             "uniform/in/out qualifier on "
                             "interface block member does not match "
                             "the interface block");
         }

         /* From GLSL ES 3.0, chapter 4.3.7 "Interface Blocks":
          *
          * "GLSL ES 3.0 does not support interface blocks for shader inputs or
          * outputs."
          *
          * And from GLSL ES 3.0, chapter 4.6.1 "The invariant qualifier":.
          *
          * "Only variables output from a shader can be candidates for
          * invariance."
          *
          * From GLSL 4.40 and GLSL 1.50, section "Interface Blocks":
          *
          * "If optional qualifiers are used, they can include interpolation
          * qualifiers, auxiliary storage qualifiers, and storage qualifiers
          * and they must declare an input, output, or uniform member
          * consistent with the interface qualifier of the block"
          */
         if (qualifier.flags.q.invariant)
            _mesa_glsl_error(&(yylsp[-6]), state,
                             "invariant qualifiers cannot be used "
                             "with interface blocks members");
      }

      (yyval.interface_block) = block;
   }
#line 6823 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 391: /* interface_qualifier: IN_TOK  */
#line 2631 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.in = 1;
   }
#line 6832 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 392: /* interface_qualifier: OUT_TOK  */
#line 2636 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.out = 1;
   }
#line 6841 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 393: /* interface_qualifier: UNIFORM  */
#line 2641 "glsl_parser.yy"
   {
      memset(& (yyval.type_qualifier), 0, sizeof((yyval.type_qualifier)));
      (yyval.type_qualifier).flags.q.uniform = 1;
   }
#line 6850 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 394: /* instance_name_opt: %empty  */
#line 2649 "glsl_parser.yy"
   {
      (yyval.interface_block) = new(state) ast_interface_block(*state->default_uniform_qualifier,
                                          NULL, NULL);
   }
#line 6859 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 395: /* instance_name_opt: NEW_IDENTIFIER  */
#line 2654 "glsl_parser.yy"
   {
      (yyval.interface_block) = new(state) ast_interface_block(*state->default_uniform_qualifier,
                                          (yyvsp[0].identifier), NULL);
      (yyval.interface_block)->set_location((yylsp[0]));
   }
#line 6869 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 396: /* instance_name_opt: NEW_IDENTIFIER array_specifier  */
#line 2660 "glsl_parser.yy"
   {
      (yyval.interface_block) = new(state) ast_interface_block(*state->default_uniform_qualifier,
                                          (yyvsp[-1].identifier), (yyvsp[0].array_specifier));
      (yyval.interface_block)->set_location_range((yylsp[-1]), (yylsp[0]));
   }
#line 6879 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 397: /* member_list: member_declaration  */
#line 2669 "glsl_parser.yy"
   {
      (yyval.declarator_list) = (yyvsp[0].declarator_list);
      (yyvsp[0].declarator_list)->link.self_link();
   }
#line 6888 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 398: /* member_list: member_declaration member_list  */
#line 2674 "glsl_parser.yy"
   {
      (yyval.declarator_list) = (yyvsp[-1].declarator_list);
      (yyvsp[0].declarator_list)->link.insert_before(& (yyval.declarator_list)->link);
   }
#line 6897 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 399: /* member_declaration: fully_specified_type struct_declarator_list ';'  */
#line 2682 "glsl_parser.yy"
   {
      void *ctx = state;
      ast_fully_specified_type *type = (yyvsp[-2].fully_specified_type);
      type->set_location((yylsp[-2]));

      if (type->qualifier.flags.q.attribute) {
         _mesa_glsl_error(& (yylsp[-2]), state,
                          "keyword 'attribute' cannot be used with "
                          "interface block member");
      } else if (type->qualifier.flags.q.varying) {
         _mesa_glsl_error(& (yylsp[-2]), state,
                          "keyword 'varying' cannot be used with "
                          "interface block member");
      }

      (yyval.declarator_list) = new(ctx) ast_declarator_list(type);
      (yyval.declarator_list)->set_location((yylsp[-1]));

      (yyval.declarator_list)->declarations.push_degenerate_list_at_head(& (yyvsp[-1].declaration)->link);
   }
#line 6922 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 400: /* layout_defaults: layout_qualifier UNIFORM ';'  */
#line 2706 "glsl_parser.yy"
   {
      if (!state->default_uniform_qualifier->merge_qualifier(& (yylsp[-2]), state, (yyvsp[-2].type_qualifier))) {
         YYERROR;
      }
      (yyval.node) = NULL;
   }
#line 6933 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 401: /* layout_defaults: layout_qualifier IN_TOK ';'  */
#line 2714 "glsl_parser.yy"
   {
      (yyval.node) = NULL;
      if (!state->in_qualifier->merge_in_qualifier(& (yylsp[-2]), state, (yyvsp[-2].type_qualifier), (yyval.node))) {
         YYERROR;
      }
   }
#line 6944 "/home/claude/gb/glsl_parser.cpp"
    break;

  case 402: /* layout_defaults: layout_qualifier OUT_TOK ';'  */
#line 2722 "glsl_parser.yy"
   {
      if (state->stage != MESA_SHADER_GEOMETRY) {
         _mesa_glsl_error(& (yylsp[-2]), state,
                          "out layout qualifiers only valid in "
                          "geometry shaders");
      } else {
         if ((yyvsp[-2].type_qualifier).flags.q.prim_type) {
            /* Make sure this is a valid output primitive type. */
            switch ((yyvsp[-2].type_qualifier).prim_type) {
            case GL_POINTS:
            case GL_LINE_STRIP:
            case GL_TRIANGLE_STRIP:
               break;
            default:
               _mesa_glsl_error(&(yylsp[-2]), state, "invalid geometry shader output "
                                "primitive type");
               break;
            }
         }
         if (!state->out_qualifier->merge_qualifier(& (yylsp[-2]), state, (yyvsp[-2].type_qualifier)))
            YYERROR;

         /* Allow future assigments of global out's stream id value */
         state->out_qualifier->flags.q.explicit_stream = 0;
      }
      (yyval.node) = NULL;
   }
#line 6976 "/home/claude/gb/glsl_parser.cpp"
    break;


#line 6980 "/home/claude/gb/glsl_parser.cpp"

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
  *++yylsp = yyloc;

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
          = {yyssp, yytoken, &yylloc};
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
        yyerror (&yylloc, state, yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  yyerror_range[1] = yylloc;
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
                      yytoken, &yylval, &yylloc, state);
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

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp, state);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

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
  yyerror (&yylloc, state, YY_("memory exhausted"));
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
                  yytoken, &yylval, &yylloc, state);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp, state);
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


// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VRasterIX_EF.h for the primary calling header

#ifndef VERILATED_VRASTERIX_EF_TEXELCOLORUNPACK_H_
#define VERILATED_VRASTERIX_EF_TEXELCOLORUNPACK_H_  // guard

#include "verilated.h"


class VRasterIX_EF__Syms;

class alignas(VL_CACHE_LINE_BYTES) VRasterIX_EF_TexelColorUnpack final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(confPixelFormat,3,0);
    VL_IN16(texelInput,15,0);
    SData/*15:0*/ __Vfunc_RGB565TO8888__0__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__1__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__2__pixel;
    SData/*15:0*/ __Vfunc_RGB565TO8888__3__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__4__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__5__pixel;
    SData/*15:0*/ __Vfunc_RGB565TO8888__6__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__7__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__8__pixel;
    SData/*15:0*/ __Vfunc_RGB565TO8888__9__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__10__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__11__pixel;
    SData/*15:0*/ __Vfunc_RGB565TO8888__12__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__13__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__14__pixel;
    SData/*15:0*/ __Vfunc_RGB565TO8888__15__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__16__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__17__pixel;
    SData/*15:0*/ __Vfunc_RGB565TO8888__18__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__19__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__20__pixel;
    SData/*15:0*/ __Vfunc_RGB565TO8888__21__pixels;
    SData/*15:0*/ __Vfunc_RGBA5551TO8888__22__pixels;
    SData/*15:0*/ __Vfunc_RGBA4444TO8888__23__pixel;
    VL_OUT(texelOutput,31,0);
    IData/*31:0*/ __Vfunc_RGB565TO8888__0__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__1__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__2__Vfuncout;
    IData/*31:0*/ __Vfunc_RGB565TO8888__3__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__4__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__5__Vfuncout;
    IData/*31:0*/ __Vfunc_RGB565TO8888__6__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__7__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__8__Vfuncout;
    IData/*31:0*/ __Vfunc_RGB565TO8888__9__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__10__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__11__Vfuncout;
    IData/*31:0*/ __Vfunc_RGB565TO8888__12__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__13__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__14__Vfuncout;
    IData/*31:0*/ __Vfunc_RGB565TO8888__15__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__16__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__17__Vfuncout;
    IData/*31:0*/ __Vfunc_RGB565TO8888__18__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__19__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__20__Vfuncout;
    IData/*31:0*/ __Vfunc_RGB565TO8888__21__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA5551TO8888__22__Vfuncout;
    IData/*31:0*/ __Vfunc_RGBA4444TO8888__23__Vfuncout;

    // INTERNAL VARIABLES
    VRasterIX_EF__Syms* const vlSymsp;

    // CONSTRUCTORS
    VRasterIX_EF_TexelColorUnpack(VRasterIX_EF__Syms* symsp, const char* v__name);
    ~VRasterIX_EF_TexelColorUnpack();
    VL_UNCOPYABLE(VRasterIX_EF_TexelColorUnpack);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

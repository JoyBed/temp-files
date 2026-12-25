// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VRasterIX_EF.h for the primary calling header

#include "VRasterIX_EF__pch.h"
#include "VRasterIX_EF_TexelColorUnpack.h"

VL_ATTR_COLD void VRasterIX_EF_TexelColorUnpack___ctor_var_reset(VRasterIX_EF_TexelColorUnpack* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VRasterIX_EF_TexelColorUnpack___ctor_var_reset\n"); );
    // Body
    vlSelf->confPixelFormat = VL_RAND_RESET_I(4);
    vlSelf->texelInput = VL_RAND_RESET_I(16);
    vlSelf->texelOutput = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__0__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__0__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__1__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__1__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__2__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__2__pixel = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGB565TO8888__3__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__3__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__4__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__4__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__5__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__5__pixel = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGB565TO8888__6__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__6__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__7__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__7__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__8__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__8__pixel = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGB565TO8888__9__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__9__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__10__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__10__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__11__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__11__pixel = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGB565TO8888__12__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__12__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__13__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__13__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__14__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__14__pixel = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGB565TO8888__15__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__15__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__16__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__16__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__17__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__17__pixel = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGB565TO8888__18__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__18__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__19__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__19__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__20__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__20__pixel = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGB565TO8888__21__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGB565TO8888__21__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA5551TO8888__22__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA5551TO8888__22__pixels = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_RGBA4444TO8888__23__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_RGBA4444TO8888__23__pixel = VL_RAND_RESET_I(16);
}

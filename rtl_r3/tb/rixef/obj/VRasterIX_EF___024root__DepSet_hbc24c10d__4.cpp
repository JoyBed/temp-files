// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VRasterIX_EF.h for the primary calling header

#include "VRasterIX_EF__pch.h"
#include "VRasterIX_EF___024root.h"

extern const VlWide<11>/*351:0*/ VRasterIX_EF__ConstPool__CONST_hbc3cede4_0;

VL_INLINE_OPT void VRasterIX_EF___024root___nba_sequent__TOP__4(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___nba_sequent__TOP__4\n"); );
    // Init
    CData/*0:0*/ RasterIX_EF__DOT__rixef__DOT__stencilBufferWriteActive;
    RasterIX_EF__DOT__rixef__DOT__stencilBufferWriteActive = 0;
    CData/*0:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex1_enable_cube;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex1_enable_cube = 0;
    CData/*0:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube = 0;
    IData/*31:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffS;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffS = 0;
    IData/*31:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffT;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffT = 0;
    CData/*3:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodClamp__DOT__lodUpper;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodClamp__DOT__lodUpper = 0;
    CData/*2:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2 = 0;
    QData/*37:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rScaled;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rScaled = 0;
    VlWide<4>/*127:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ra;
    VL_ZERO_W(128, RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ra);
    VlWide<4>/*127:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rb;
    VL_ZERO_W(128, RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rb);
    VlWide<4>/*127:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rc;
    VL_ZERO_W(128, RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rc);
    CData/*0:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0 = 0;
    SData/*11:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY = 0;
    IData/*24:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp = 0;
    IData/*27:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 = 0;
    IData/*24:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp = 0;
    IData/*27:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 = 0;
    IData/*24:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp = 0;
    IData/*27:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 = 0;
    IData/*24:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp = 0;
    IData/*27:0*/ RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 = 0;
    CData/*0:0*/ __VdfgTmp_hcb58cf54__0;
    __VdfgTmp_hcb58cf54__0 = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__pixels;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__pixels = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__pixel;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__pixel = 0;
    CData/*4:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__Vfuncout = 0;
    IData/*22:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k = 0;
    CData/*2:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__log2;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__log2 = 0;
    CData/*0:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__clamp;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__clamp = 0;
    CData/*4:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__Vfuncout = 0;
    IData/*22:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k = 0;
    CData/*2:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__log2;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__log2 = 0;
    CData/*0:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__clamp;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__clamp = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__f;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__f = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__f;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__f = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__bias;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__bias = 0;
    CData/*3:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__lg;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__lg = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__f;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__f = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__bias;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__bias = 0;
    CData/*3:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__lg;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__lg = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__f;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__f = 0;
    VlWide<4>/*127:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__Vfuncout;
    VL_ZERO_W(128, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v;
    VL_ZERO_W(128, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v);
    SData/*15:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__Vfuncout;
    VL_ZERO_W(128, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v;
    VL_ZERO_W(128, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v);
    SData/*15:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__Vfuncout;
    VL_ZERO_W(128, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v;
    VL_ZERO_W(128, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v);
    SData/*15:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s = 0;
    SData/*10:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__Vfuncout = 0;
    SData/*10:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__y;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__y = 0;
    SData/*10:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__yResolution;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__yResolution = 0;
    SData/*10:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__Vfuncout = 0;
    SData/*10:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__y;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__y = 0;
    SData/*10:0*/ __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__yResolution;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__yResolution = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_28;
    VlWide<3>/*95:0*/ __Vtemp_29;
    VlWide<3>/*95:0*/ __Vtemp_30;
    VlWide<10>/*319:0*/ __Vtemp_41;
    VlWide<15>/*479:0*/ __Vtemp_54;
    // Body
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_specular_g__DOT__acc__DOT__op 
        = (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__s_attrb_tvalid_v 
             >> 0xfU) & (0U != (6U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U])))
            ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x34U]
            : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x37U]);
    vlSelf->__VdfgTmp_h52de6962__0 = ((0U == (2U & 
                                              vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U])) 
                                      & (0U != (4U 
                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U])));
    __VdfgTmp_hcb58cf54__0 = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__s_attrb_tvalid_v 
                               >> 0x10U) & (0U != (6U 
                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U])));
    if ((1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__REG_OUTPUT__DOT__ro_valid)) 
               | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_ready)))) {
        if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellout__skb__o_data[0U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_data[0U];
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellout__skb__o_data[1U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_data[1U];
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellout__skb__o_data[2U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_data[2U];
        } else {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellout__skb__o_data[0U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[0U];
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellout__skb__o_data[1U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[1U];
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellout__skb__o_data[2U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[2U];
        }
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__outFree 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__outValid)) 
                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__smp_credit)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__1__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__16__KET____DOT__resetCopyInst__DOT__q;
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__rstm) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__r_empty = 1U;
    } else if ((1U == (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__w_wr) 
                        << 1U) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__main_in)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__r_empty 
            = (1U >= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmu_fill));
    } else if ((2U == (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__w_wr) 
                        << 1U) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__main_in)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__r_empty = 0U;
    }
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__2__KET____DOT__resetCopyInst__DOT__q) {
        if (((0U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_n)) 
             & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__tq_r))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lbv = 1U;
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_s 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__cs;
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_t 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ct;
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_tag 
                = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx
                    [0U] << 8U) | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst
                                    [0U] << 4U) | vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask
                                   [0U]));
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_ms 
                = (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__cs 
                   + ((2U == vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode
                       [0U]) ? ([&]() {
                            __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__lg 
                                = (0xfU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q);
                            __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__bias 
                                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord
                                [0U][3U];
                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                = ((IData)(0x4000U) 
                                   + ([&]() {
                                        __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__f 
                                            = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__bias;
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e 
                                            = (0xffU 
                                               & (__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__f 
                                                  >> 0x17U));
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m 
                                            = (0x800000U 
                                               | (0x7fffffU 
                                                  & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__f));
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v 
                                            = ((0x70U 
                                                > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                                ? 0U
                                                : (
                                                   (0x8dU 
                                                    < (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                                    ? 0x7fffffffU
                                                    : 
                                                   ((0x87U 
                                                     <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                                     ? 
                                                    VL_SHIFTL_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e) 
                                                                      - (IData)(0x87U))))
                                                     : 
                                                    VL_SHIFTR_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                                  (0xffU 
                                                                   & ((IData)(0x87U) 
                                                                      - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e)))))));
                                        __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__Vfuncout 
                                            = ((__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__f 
                                                >> 0x1fU)
                                                ? ((IData)(1U) 
                                                   + 
                                                   (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v))
                                                : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v);
                                    }(), __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__189__Vfuncout));
                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__b 
                                = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                    >> 0x1fU) ? 0U : 
                                   ((0xbU < (0xffffU 
                                             & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                                >> 0xfU)))
                                     ? 0xbU : (0x1fU 
                                               & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                                  >> 0xfU))));
                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__sh 
                                = (((IData)(0xfU) + (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__b)) 
                                   - (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__lg));
                            __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__Vfuncout 
                                = (VL_GTS_III(32, 0U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__sh)
                                    ? 0U : VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__sh));
                        }(), __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__188__Vfuncout)
                       : 0U));
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_mt 
                = (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ct 
                   + ((2U == vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode
                       [0U]) ? ([&]() {
                            __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__lg 
                                = (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                           >> 4U));
                            __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__bias 
                                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord
                                [0U][3U];
                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                = ((IData)(0x4000U) 
                                   + ([&]() {
                                        __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__f 
                                            = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__bias;
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e 
                                            = (0xffU 
                                               & (__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__f 
                                                  >> 0x17U));
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m 
                                            = (0x800000U 
                                               | (0x7fffffU 
                                                  & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__f));
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v 
                                            = ((0x70U 
                                                > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                                ? 0U
                                                : (
                                                   (0x8dU 
                                                    < (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                                    ? 0x7fffffffU
                                                    : 
                                                   ((0x87U 
                                                     <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                                     ? 
                                                    VL_SHIFTL_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e) 
                                                                      - (IData)(0x87U))))
                                                     : 
                                                    VL_SHIFTR_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                                  (0xffU 
                                                                   & ((IData)(0x87U) 
                                                                      - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e)))))));
                                        __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__Vfuncout 
                                            = ((__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__f 
                                                >> 0x1fU)
                                                ? ((IData)(1U) 
                                                   + 
                                                   (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v))
                                                : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v);
                                    }(), __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__191__Vfuncout));
                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__b 
                                = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                    >> 0x1fU) ? 0U : 
                                   ((0xbU < (0xffffU 
                                             & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                                >> 0xfU)))
                                     ? 0xbU : (0x1fU 
                                               & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__bx 
                                                  >> 0xfU))));
                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__sh 
                                = (((IData)(0xfU) + (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__b)) 
                                   - (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__lg));
                            __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__Vfuncout 
                                = (VL_GTS_III(32, 0U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__sh)
                                    ? 0U : VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__Vstatic__sh));
                        }(), __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lofs__190__Vfuncout)
                       : 0U));
        } else if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__lb_req_ready) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lbv = 0U;
        }
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lbv = 0U;
    }
    vlSelf->swap_fb_enable_vsync = vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferCmdSwapEnableVsync;
    vlSelf->swap_fb = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferApply) 
                       & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferCmdSwap));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__framebufferCommandApplied 
        = (((~ (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferCmdCommit) 
                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferCmdRead)) 
                & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferApply))) 
            & (IData)(vlSelf->fb_swapped)) & ((~ (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__depthBufferCmdCommit) 
                                                   | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__depthBufferCmdRead)) 
                                                  & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__depthBufferApply))) 
                                              & (~ 
                                                 (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__stencilBufferCmdCommit) 
                                                   | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__stencilBufferCmdRead)) 
                                                  & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__stencilBufferApply)))));
    vlSelf->perfBusy = (1U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__state));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__0__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_core__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__cmd_rasterizer_axis_tvalid 
        = ((1U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__mux)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__tvalid));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__cmd_config_axis_tvalid 
        = ((4U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__mux)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__tvalid));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__cmd_tmu1_axis_tvalid 
        = ((3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__mux)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__tvalid));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__cmd_tmu0_axis_tvalid 
        = ((2U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__mux)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__tvalid));
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__11__KET____DOT__resetCopyInst__DOT__q) {
        if (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__vtTriangle__sigOutgoingValue) 
             & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__concatSem__sigLock))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__dataInTriangleInterpolator = 1U;
        }
        if (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__vtTriangle__sigOutgoingValue) 
             & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__concatSem__sigLock)))) {
            vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter 
                = (0xffU & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter) 
                            - (IData)(1U)));
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__dataInTriangleInterpolator = 1U;
        }
        if (((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__vtTriangle__sigOutgoingValue)) 
             & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__concatSem__sigLock))) {
            vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter 
                = (0xffU & ((IData)(1U) + (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter)));
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__dataInTriangleInterpolator = 1U;
        }
        if ((1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__vtTriangle__sigOutgoingValue)) 
                   & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__concatSem__sigLock))))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__dataInTriangleInterpolator 
                = (0U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter));
        }
    } else {
        vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter = 0U;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__dataInTriangleInterpolator = 0U;
    }
    if ((1U & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__2__KET____DOT__resetCopyInst__DOT__q)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__cmd_fog_axis_tready = 1U;
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__rc_coal__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_color__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__rc_coal__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_depth__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_fifo_write_inst__DOT__dataFiFo__DOT__w_wr 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_fifo_write_inst__DOT__dataFiFo__DOT__r_full)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coal_wvalid));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_fifo_write_inst__DOT__dataFiFo__DOT__rstm 
        = (1U & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__rc_coal__DOT__q)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__colorFramebufferBroadcastTrack__sigOutgoingValue 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tvalid_reg) 
            >> 2U) & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_color_wready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__depthFramebufferBroadcastTrack__sigOutgoingValue 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tvalid_reg) 
            >> 1U) & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_depth_wready));
    RasterIX_EF__DOT__rixef__DOT__stencilBufferWriteActive 
        = (1U & (((((((((((((((((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__write_mmu_tvalid) 
                                  | (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__write_mmu_tready))) 
                                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__writer__DOT__memRequest)) 
                                | (0U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__writer__DOT__lineStrobe))) 
                               | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__writer__DOT__lineStrobeSkid)) 
                              | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__writer__DOT__lastSkid)) 
                             | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__writer__DOT__wasLast)) 
                            | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coal_awvalid)) 
                           | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coal_wvalid)) 
                          | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_addr_write_gen_inst__DOT__coalescer_valid)) 
                         | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_addr_write_gen_inst__DOT__mem_req_pending)) 
                        | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_addr_write_gen_inst__DOT__skid_valid)) 
                       | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__mem_axi_awvalid)) 
                      | (IData)(vlSelf->RasterIX_EF__DOT____Vcellout__rixef__m_stencil_axi_awvalid)) 
                     | (IData)(vlSelf->RasterIX_EF__DOT____Vcellout__rixef__m_stencil_axi_wvalid)) 
                    | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_fifo_write_inst__DOT__skid_valid)) 
                   | (0U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_fifo_write_inst__DOT__awcount))) 
                  | (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_fifo_write_inst__DOT__dataFiFo__DOT__r_empty))) 
                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coalescer__DOT__gen_coalesce__DOT__coalesce_fifo_write_inst__DOT__outstanding_write_active)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__m_stencil_wready 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__write_mmu_tvalid)) 
                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__write_mmu_tready)));
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_mux_wready) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tlast_reg 
            = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__framebufferMux__select)
                ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_last)
                : (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_wlast));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tdata_reg[0U] 
            = (IData)((((QData)((IData)(((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[1U] 
                                          << 9U) | 
                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                          >> 0x17U)))) 
                        << 0x1dU) | (QData)((IData)(
                                                    ((0x1e000000U 
                                                      & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                          [3U] 
                                                          << 0xaU) 
                                                         & ((- (IData)(
                                                                       (1U 
                                                                        & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                           >> 0x16U)))) 
                                                            << 0x19U))) 
                                                     | ((0x1fffe00U 
                                                         & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                            << 3U)) 
                                                        | ((0x100U 
                                                            & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                                [3U] 
                                                                >> 6U) 
                                                               & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                  << 3U))) 
                                                           | ((0xf0U 
                                                               & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                  << 3U)) 
                                                              | (0xfU 
                                                                 & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                                     [4U] 
                                                                     >> 0x18U) 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U])))))))))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tdata_reg[1U] 
            = ((0xe0000000U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[2U] 
                               << 0x10U)) | (IData)(
                                                    ((((QData)((IData)(
                                                                       ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[1U] 
                                                                         << 9U) 
                                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                           >> 0x17U)))) 
                                                       << 0x1dU) 
                                                      | (QData)((IData)(
                                                                        ((0x1e000000U 
                                                                          & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                                              [3U] 
                                                                              << 0xaU) 
                                                                             & ((- (IData)(
                                                                                (1U 
                                                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                                >> 0x16U)))) 
                                                                                << 0x19U))) 
                                                                         | ((0x1fffe00U 
                                                                             & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                                << 3U)) 
                                                                            | ((0x100U 
                                                                                & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                                                [3U] 
                                                                                >> 6U) 
                                                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                                << 3U))) 
                                                                               | ((0xf0U 
                                                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
                                                                                << 3U)) 
                                                                                | (0xfU 
                                                                                & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                                                [4U] 
                                                                                >> 0x18U) 
                                                                                & (- (IData)(
                                                                                (1U 
                                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U])))))))))))) 
                                                     >> 0x20U)));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tdata_reg[2U] 
            = (0x3ffffU & ((0x1fff0000U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[3U] 
                                           << 0x10U)) 
                           | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[2U] 
                              >> 0x10U)));
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__slice0 
        = ((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q)
            ? ([&]() {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__clamp 
                    = (1U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                             >> 0x1dU));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__log2 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2;
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__k 
                    = (0x7fffffU & (IData)((0x3fffffffffULL 
                                            & VL_SHIFTRS_QQI(38,38,32, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__rShifted, 0xfU))));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice 
                    = (0x1fU & (((IData)(1U) << (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__log2)) 
                                - (IData)(1U)));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig 
                    = (IData)(((0U != (0x3fffe0U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__k)) 
                               | ((0x1fU & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__k) 
                                  > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__Vfuncout 
                    = (0x1fU & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__clamp)
                                 ? ((0x400000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__k)
                                     ? 0U : ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig)
                                              ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice)
                                              : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__k))
                                 : (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__k 
                                    & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__78__Vfuncout))
            : 0U);
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__clamp 
        = (1U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                 >> 0x1dU));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__log2 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k 
        = (0x7fffffU & ((IData)(1U) + VL_EXTENDS_II(23,23, 
                                                    (0x7fffffU 
                                                     & (IData)(
                                                               (0x3fffffffffULL 
                                                                & VL_SHIFTRS_QQI(38,38,32, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__rShifted, 0xfU)))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice 
        = (0x1fU & (((IData)(1U) << (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__log2)) 
                    - (IData)(1U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig 
        = (IData)(((0U != (0x3fffe0U & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k)) 
                   | ((0x1fU & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k) 
                      > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__Vfuncout 
        = (0x1fU & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__clamp)
                     ? ((0x400000U & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k)
                         ? 0U : ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig)
                                  ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice)
                                  : __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k))
                     : (__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__k 
                        & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__slice1 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__79__Vfuncout;
    __Vtemp_1[0U] = (IData)((((QData)((IData)((1U & 
                                               ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                 ? 
                                                ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ok)) 
                                                 & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[1U] 
                                                    >> 1U))
                                                 : 
                                                (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[3U] 
                                                 >> 1U))))) 
                              << 0x21U) | (((QData)((IData)(
                                                            (1U 
                                                             & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                                 ? 
                                                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[1U]
                                                                 : 
                                                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[3U])))) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                               ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__oc
                                                               : 
                                                              ((((0x100U 
                                                                  & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumR))
                                                                  ? 0xffU
                                                                  : 
                                                                 (0xffU 
                                                                  & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumR))) 
                                                                << 0x18U) 
                                                               | ((((0x100U 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumG))
                                                                     ? 0xffU
                                                                     : 
                                                                    (0xffU 
                                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumG))) 
                                                                   << 0x10U) 
                                                                  | ((((0x100U 
                                                                        & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumB))
                                                                        ? 0xffU
                                                                        : 
                                                                       (0xffU 
                                                                        & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumB))) 
                                                                      << 8U) 
                                                                     | (0xffU 
                                                                        & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[1U]))))))))));
    __Vtemp_1[1U] = ((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                        ? ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                            << 0x1eU) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[2U] 
                                         >> 2U)) : 
                       ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                         << 0x1eU) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[4U] 
                                      >> 2U))) << 2U) 
                     | (IData)(((((QData)((IData)((1U 
                                                   & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                       ? 
                                                      ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ok)) 
                                                       & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[1U] 
                                                          >> 1U))
                                                       : 
                                                      (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[3U] 
                                                       >> 1U))))) 
                                  << 0x21U) | (((QData)((IData)(
                                                                (1U 
                                                                 & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                                     ? 
                                                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[1U]
                                                                     : 
                                                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[3U])))) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                                   ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__oc
                                                                   : 
                                                                  ((((0x100U 
                                                                      & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumR))
                                                                      ? 0xffU
                                                                      : 
                                                                     (0xffU 
                                                                      & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumR))) 
                                                                    << 0x18U) 
                                                                   | ((((0x100U 
                                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumG))
                                                                         ? 0xffU
                                                                         : 
                                                                        (0xffU 
                                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumG))) 
                                                                       << 0x10U) 
                                                                      | ((((0x100U 
                                                                            & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumB))
                                                                            ? 0xffU
                                                                            : 
                                                                           (0xffU 
                                                                            & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk5__DOT__colorSum__DOT__sumB))) 
                                                                          << 8U) 
                                                                         | (0xffU 
                                                                            & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[1U]))))))))) 
                                >> 0x20U)));
    __Vtemp_3[2U] = ((0xffffe000U & ((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                        ? ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[4U] 
                                            << 8U) 
                                           | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                                              >> 0x18U))
                                        : ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[6U] 
                                            << 8U) 
                                           | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                                              >> 0x18U))) 
                                      << 0x18U) | (0xffe000U 
                                                   & (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                        ? 
                                                       ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                                                         << 0x13U) 
                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                                                           >> 0xdU))
                                                        : 
                                                       ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                                                         << 0x13U) 
                                                        | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                                                           >> 0xdU))) 
                                                      << 0xdU)))) 
                     | ((0x1ffcU & (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                      ? ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                                          << 0x1eU) 
                                         | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                                            >> 2U))
                                      : ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                                          << 0x1eU) 
                                         | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                                            >> 2U))) 
                                    << 2U)) | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                                 ? 
                                                ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                                                  << 0x1eU) 
                                                 | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[2U] 
                                                    >> 2U))
                                                 : 
                                                ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                                                  << 0x1eU) 
                                                 | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[4U] 
                                                    >> 2U))) 
                                               >> 0x1eU)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk7__DOT__fog__DOT____Vcellinp__step0_validDelay__in[0U] 
        = __Vtemp_1[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk7__DOT__fog__DOT____Vcellinp__step0_validDelay__in[1U] 
        = __Vtemp_1[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk7__DOT__fog__DOT____Vcellinp__step0_validDelay__in[2U] 
        = __Vtemp_3[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk7__DOT__fog__DOT____Vcellinp__step0_validDelay__in[3U] 
        = ((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
              ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ov)
              : (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_ov)) 
            << 0xdU) | (0x1fffU & (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
                                     ? ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[4U] 
                                         << 8U) | (
                                                   vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ou[3U] 
                                                   >> 0x18U))
                                     : ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[6U] 
                                         << 8U) | (
                                                   vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_oq[5U] 
                                                   >> 0x18U))) 
                                   >> 8U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[3U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][4U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[4U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][5U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[5U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][6U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[6U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][7U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[7U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[0U][8U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v0[8U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[3U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][4U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[4U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][5U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[5U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][6U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[6U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][7U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[7U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[1U][8U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v1[8U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[3U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][4U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[4U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][5U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[5U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][6U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[6U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][7U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[7U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay[2U][8U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay__v2[8U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__pending)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk2__DOT__textureSliceExpander__DOT__outFree));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0U] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[6U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[1U] 
        = ((0xff000000U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0U] 
                           << 0x10U)) | ((0xff0000U 
                                          & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0U]) 
                                         | ((0xff00U 
                                             & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0U] 
                                                >> 0x10U)) 
                                            | (0xffU 
                                               & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0U]))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[2U] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[3U] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[3U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[4U] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[5U] 
        = (IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[4U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[5U]))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[6U] 
        = (IData)(((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[4U])) 
                     << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[5U]))) 
                   >> 0x20U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[7U] 
        = (((IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xaU])) 
                      << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xbU])))) 
            << 2U) | ((2U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xdU] 
                             >> 0xaU)) | (1U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xdU] 
                                                >> 0xcU))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[8U] 
        = (((IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xaU])) 
                      << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xbU])))) 
            >> 0x1eU) | ((IData)(((((QData)((IData)(
                                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xaU])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xbU]))) 
                                  >> 0x20U)) << 2U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[9U] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xcU] 
            << 0x18U) | ((0xfffffcU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xdU] 
                                        << 0xdU) | 
                                       (0x1ffcU & (
                                                   vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xcU] 
                                                   >> 0x13U)))) 
                         | ((IData)(((((QData)((IData)(
                                                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xaU])) 
                                       << 0x20U) | (QData)((IData)(
                                                                   vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xbU]))) 
                                     >> 0x20U)) >> 0x1eU)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0xaU] 
        = (((IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[8U])) 
                      << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[9U])))) 
            << 0xdU) | (0x1fffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xcU] 
                                   >> 8U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0xbU] 
        = (((IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[8U])) 
                      << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[9U])))) 
            >> 0x13U) | ((IData)(((((QData)((IData)(
                                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[8U])) 
                                    << 0x20U) | (QData)((IData)(
                                                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[9U]))) 
                                  >> 0x20U)) << 0xdU));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0xcU] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[9U] 
            << 0x1dU) | ((((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[6U] 
                            >> 0x1fU) ? 0U : ((0U != 
                                               (7U 
                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[6U] 
                                                   >> 0x1cU)))
                                               ? 0xffffU
                                               : (0xffffU 
                                                  & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[6U] 
                                                     >> 0xcU)))) 
                          << 0xdU) | ((IData)(((((QData)((IData)(
                                                                 vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[8U])) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[9U]))) 
                                               >> 0x20U)) 
                                      >> 0x13U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0xdU] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[9U] 
            >> 3U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[8U] 
                      << 0x1dU));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0xeU] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[8U] 
            >> 3U) | ((IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp)) 
                                << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp)))) 
                      << 0x1dU));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0xfU] 
        = (((IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp)) 
                      << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp)))) 
            >> 3U) | ((IData)(((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp)) 
                                 << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp))) 
                               >> 0x20U)) << 0x1dU));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT____Vcellinp__genblk1__DOT__lodCalculator__s_user[0x10U] 
        = ((IData)(((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp)) 
                      << 0x20U) | (QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_primaryColorTmp))) 
                    >> 0x20U)) >> 3U);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk1__DOT__lodCalculator__DOT__diffMax 
        = (0xffU & (VL_SHIFTR_III(8,8,32, (0xffU & 
                                           (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk1__DOT__lodCalculator__DOT__diffT 
                                              >> 0x1fU)
                                              ? ((IData)(1U) 
                                                 + 
                                                 (~ 
                                                  (0x7fffU 
                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk1__DOT__lodCalculator__DOT__diffT)))
                                              : (0x7fffU 
                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk1__DOT__lodCalculator__DOT__diffT)) 
                                            >> 7U)), 
                                  ((IData)(8U) - (0xfU 
                                                  & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q 
                                                     >> 4U)))) 
                    | VL_SHIFTR_III(8,8,32, (0xffU 
                                             & (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk1__DOT__lodCalculator__DOT__diffS 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((IData)(1U) 
                                                  + 
                                                  (~ 
                                                   (0x7fffU 
                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk1__DOT__lodCalculator__DOT__diffS)))
                                                  : 
                                                 (0x7fffU 
                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__genblk1__DOT__lodCalculator__DOT__diffS)) 
                                                >> 7U)), 
                                    ((IData)(8U) - 
                                     (0xfU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU0TextureConfig_q)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__w_wr 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__r_full)) 
                 & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
                    [0U][6U] >> 0xeU)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_fill 
        = vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_fill;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_fog__DOT__acc__DOT__step_sub 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__s_attrb_tvalid_v 
            >> 0x10U) & (IData)(vlSelf->__VdfgTmp_h52de6962__0));
    if (__VdfgTmp_hcb58cf54__0) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_specular_b__DOT__acc__DOT__op 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x35U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_fog__DOT__acc__DOT__op 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x40U];
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_specular_b__DOT__acc__DOT__op 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x38U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_fog__DOT__acc__DOT__op 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x41U];
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmu_fill 
        = vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmu_fill;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__w_wr 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__r_full)) 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texEnv__DOT__glob_validDelay__DOT__genblk1__DOT__delay
           [0U]);
    if (vlSelf->__Vdlyvset__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v0) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v0] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v0;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst__v0] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst__v0;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask__v0] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask__v0;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode__v0] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode__v0;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0][0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0[0U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0][1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0[1U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0][2U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0[2U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0][3U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v0[3U];
    }
    if (vlSelf->__Vdlyvset__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v1) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v1;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst__v1;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask__v1;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode__v1;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v1[0U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v1[1U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][2U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v1[2U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][3U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v1[3U];
    }
    if (vlSelf->__Vdlyvset__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v2) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v2;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst__v2;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask__v2;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode__v2;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v2[0U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v2[1U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][2U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v2[2U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][3U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v2[3U];
    }
    if (vlSelf->__Vdlyvset__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v3) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v3;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx[1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_ctx__v4;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst__v3;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst[1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_dst__v4;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask__v3;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask[1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mask__v4;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode__v3;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode[1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_mode__v4;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v3[0U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v3[1U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][2U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v3[2U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[0U][3U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v3[3U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[1U][0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v4[0U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[1U][1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v4[1U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[1U][2U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v4[2U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord[1U][3U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord__v4[3U];
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_n 
        = vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_n;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__lb_req_ready 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__pending)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__outFree));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter 
        = vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__vtTriangle__DOT__valuesCounter;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__commandParser__framebufferWritesPending 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferWriteActive) 
           | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__depthBufferWriteActive) 
              | (IData)(RasterIX_EF__DOT__rixef__DOT__stencilBufferWriteActive)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__stencilFramebufferBroadcastTrack__sigOutgoingValue 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tvalid_reg) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_stencil_wready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_bc_wready 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_color_wready) 
            << 2U) | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_depth_wready) 
                       << 1U) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_stencil_wready)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__framebufferMux__select 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearApplied)) 
                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_valid)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 
        = (0xfffffffU & ((IData)(0x2000000U) + VL_EXTENDS_II(28,27, 
                                                             (0x7ffffffU 
                                                              & (IData)(
                                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
                                                                         >> 0x17U))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x1 
        = (0x1ffffffU & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 
        = (0xfffffffU & ((IData)(0x2000000U) + VL_EXTENDS_II(28,27, 
                                                             (0x7ffffffU 
                                                              & (IData)(
                                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
                                                                         >> 0x17U))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x1 
        = (0x1ffffffU & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 
        = (0xfffffffU & ((IData)(0x2000000U) + VL_EXTENDS_II(28,27, 
                                                             (0x7ffffffU 
                                                              & (IData)(
                                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
                                                                         >> 0x17U))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x1 
        = (0x1ffffffU & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0;
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1 
        = (0xfffffffU & ((IData)(0x2000000U) + VL_EXTENDS_II(28,27, 
                                                             (0x7ffffffU 
                                                              & (IData)(
                                                                        (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
                                                                         >> 0x17U))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1_x1 
        = (0x1ffffffU & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step1__DOT__x1);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x1eU;
    if ((1U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x1eU;
    }
    if ((2U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x1dU;
    }
    if ((4U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x1cU;
    }
    if ((8U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x1bU;
    }
    if ((0x10U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x1aU;
    }
    if ((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x19U;
    }
    if ((0x40U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x18U;
    }
    if ((0x80U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x17U;
    }
    if ((0x100U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x16U;
    }
    if ((0x200U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x15U;
    }
    if ((0x400U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x14U;
    }
    if ((0x800U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x13U;
    }
    if ((0x1000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x12U;
    }
    if ((0x2000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x11U;
    }
    if ((0x4000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0x10U;
    }
    if ((0x8000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0xfU;
    }
    if ((0x10000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0xeU;
    }
    if ((0x20000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0xdU;
    }
    if ((0x40000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0xcU;
    }
    if ((0x80000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0xbU;
    }
    if ((0x100000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0xaU;
    }
    if ((0x200000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 9U;
    }
    if ((0x400000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 8U;
    }
    if ((0x800000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 7U;
    }
    if ((0x1000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 6U;
    }
    if ((0x2000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 5U;
    }
    if ((0x4000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 4U;
    }
    if ((0x8000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 3U;
    }
    if ((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 2U;
    }
    if ((0x20000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 1U;
    }
    if ((0x40000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__lz = 0U;
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x1eU;
    if ((1U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x1eU;
    }
    if ((2U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x1dU;
    }
    if ((4U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x1cU;
    }
    if ((8U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x1bU;
    }
    if ((0x10U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x1aU;
    }
    if ((0x20U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x19U;
    }
    if ((0x40U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x18U;
    }
    if ((0x80U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x17U;
    }
    if ((0x100U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x16U;
    }
    if ((0x200U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x15U;
    }
    if ((0x400U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x14U;
    }
    if ((0x800U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x13U;
    }
    if ((0x1000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x12U;
    }
    if ((0x2000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x11U;
    }
    if ((0x4000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0x10U;
    }
    if ((0x8000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0xfU;
    }
    if ((0x10000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0xeU;
    }
    if ((0x20000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0xdU;
    }
    if ((0x40000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0xcU;
    }
    if ((0x80000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0xbU;
    }
    if ((0x100000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0xaU;
    }
    if ((0x200000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 9U;
    }
    if ((0x400000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 8U;
    }
    if ((0x800000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 7U;
    }
    if ((0x1000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 6U;
    }
    if ((0x2000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 5U;
    }
    if ((0x4000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 4U;
    }
    if ((0x8000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 3U;
    }
    if ((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 2U;
    }
    if ((0x20000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 1U;
    }
    if ((0x40000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step0_ma)) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__lz = 0U;
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_s 
        = (0x7fffffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                           [0U][8U] >> 0x1fU) ? (~ 
                                                 vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                                                 [0U][8U])
                           : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                          [0U][8U]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_s 
        = (0x7fffffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                           [0U][4U] >> 0x1fU) ? (~ 
                                                 vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                                                 [0U][4U])
                           : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                          [0U][4U]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_t 
        = (0x7fffffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                           [0U][7U] >> 0x1fU) ? (~ 
                                                 vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                                                 [0U][7U])
                           : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                          [0U][7U]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_r 
        = (0x7fffffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                           [0U][6U] >> 0x1fU) ? (~ 
                                                 vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                                                 [0U][6U])
                           : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                          [0U][6U]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_t 
        = (0x7fffffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                           [0U][3U] >> 0x1fU) ? (~ 
                                                 vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                                                 [0U][3U])
                           : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                          [0U][3U]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_r 
        = (0x7fffffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                           [0U][2U] >> 0x1fU) ? (~ 
                                                 vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                                                 [0U][2U])
                           : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step4_delay2__DOT__genblk1__DOT__delay
                          [0U][2U]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__t_push 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_v) 
           & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_texwb)) 
              & (0x3400000000000000ULL == (0xfc00000000000000ULL 
                                           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins))));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0 
        = ((3U == (0x3fU & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                    >> 0x3aU)))) | 
           (4U == (0x3fU & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                    >> 0x3aU)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] = 0U;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] = 0U;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] = 0U;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] = 0U;
    if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]
                        : (((0U == (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n 
                    = (0x1ffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U]);
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n))));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout 
                    = ((IData)((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)
                        : ((0xffU <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a))
                            : ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)))));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8 
                                    = (0xffU & (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8) 
                                             >> 7U));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8)))
                                                 : (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8)));
                                if ((0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__Vfuncout = 0U;
                                } else {
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__Vfuncout 
                                        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__Vfuncout))
                              : (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])));
        }
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
                    = ((0x80000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x;
                } else {
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                           | (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                                 & (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                               | (0x7fffffffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[0U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])))
                                  ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U]
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc[0U])
                              : (([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b));
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))))));
                            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout))
                                                ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U]
                                                : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]))
                              : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout))
                                      ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]
                                      : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U])
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]))
                          : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]));
    }
    if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]
                        : (((0U == (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n 
                    = (0x1ffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U]);
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n))));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout 
                    = ((IData)((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)
                        : ((0xffU <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a))
                            : ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)))));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout;
            }
        } else {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3aU))) ? ((0U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                      >> 0x17U)))
                                                  ? 0U
                                                  : 
                                                 (0x3f800000U 
                                                  | (0x7fffffU 
                                                     & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])))
                    : (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]));
        }
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                    = ((0x80000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x;
                } else {
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                           | (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                                 & (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                               | (0x7fffffffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[1U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U])))
                                  ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U]
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc[1U])
                              : (([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b));
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))))));
                            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout))
                                                ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U]
                                                : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]))
                              : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout))
                                      ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]
                                      : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U])
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]))
                          : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[1U]));
    }
    if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]
                        : (((0U == (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n 
                    = (0x1ffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U]);
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n))));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout 
                    = ((IData)((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)
                        : ((0xffU <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a))
                            : ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)))));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8 
                                    = (0xffU & (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8) 
                                             >> 7U));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8)))
                                                 : (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__e8)));
                                if ((0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__Vfuncout = 0U;
                                } else {
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__Vfuncout 
                                        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__i2f__215__Vfuncout))
                              : (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U])));
        }
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
                    = ((0x80000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x;
                } else {
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                           | (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                                 & (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                               | (0x7fffffffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[2U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U])))
                                  ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U]
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc[2U])
                              : (([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b));
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))))));
                            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout))
                                                ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U]
                                                : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]))
                              : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout))
                                      ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]
                                      : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U])
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]))
                          : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[2U]));
    }
    if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]
                        : (((0U == (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n 
                    = (0x1ffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U]);
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__n))));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout 
                    = ((IData)((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)
                        : ((0xffU <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a))
                            : ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__a)))));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ldx__214__Vfuncout;
            }
        } else {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3aU))) ? ((0U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                      >> 0x17U)))
                                                  ? 0U
                                                  : 
                                                 (0x3f800000U 
                                                  | (0x7fffffU 
                                                     & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])))
                    : (0x7fffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]));
        }
    } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]
                    : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                    = ((0x80000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x;
                } else {
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                           | (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x 
                                                 & (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__x) 
                               | (0x7fffffffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout 
                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc[3U] 
                    = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__flr__216__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U])))
                                  ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U]
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc[3U])
                              : (([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a));
                                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b));
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__b))))));
                            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__217__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__218__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__219__Vfuncout))
                                                ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U]
                                                : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]))
                              : ((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U];
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a));
                                    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__b))))));
                                }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lt__220__Vfuncout))
                                      ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]
                                      : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U])
                                  : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]))
                          : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va[3U]));
    }
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__2__KET____DOT__resetCopyInst__DOT__q) {
        if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__issue) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ins0;
        }
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__rstm 
        = (1U & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_core__DOT__q)));
    if ((1U & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid)))) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_data[0U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[0U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_data[1U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[1U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_data[2U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[2U];
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__rstm 
        = (1U & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__0__KET____DOT__resetCopyInst__DOT__q)));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__f 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord
        [0U][0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e 
        = (0xffU & (__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__f 
                    >> 0x17U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m 
        = (0x800000U | (0x7fffffU & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__f));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v 
        = ((0x70U > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
            ? 0U : ((0x8dU < (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                     ? 0x7fffffffU : ((0x87U <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                       ? VL_SHIFTL_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                       (0xffU 
                                                        & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e) 
                                                           - (IData)(0x87U))))
                                       : VL_SHIFTR_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                       (0xffU 
                                                        & ((IData)(0x87U) 
                                                           - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e)))))));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__Vfuncout 
        = ((__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__f 
            >> 0x1fU) ? ((IData)(1U) + (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v))
            : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__cs 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__186__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__f 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_coord
        [0U][1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e 
        = (0xffU & (__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__f 
                    >> 0x17U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m 
        = (0x800000U | (0x7fffffU & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__f));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v 
        = ((0x70U > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
            ? 0U : ((0x8dU < (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                     ? 0x7fffffffU : ((0x87U <= (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e))
                                       ? VL_SHIFTL_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                       (0xffU 
                                                        & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e) 
                                                           - (IData)(0x87U))))
                                       : VL_SHIFTR_III(32,32,8, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__m, 
                                                       (0xffU 
                                                        & ((IData)(0x87U) 
                                                           - (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__e)))))));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__Vfuncout 
        = ((__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__f 
            >> 0x1fU) ? ((IData)(1U) + (~ vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v))
            : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__Vstatic__v);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__ct 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__f2x__187__Vfuncout;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__tq_r 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lbv)) 
                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__lb_req_ready)));
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lbv) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_textureS 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_s;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_mipmapS 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_ms;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_textureT 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_t;
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_textureS 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmu_data[6U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_mipmapS 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmu_data[4U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_textureT 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmu_data[5U];
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__lb_req_ready) 
           & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lbv)) 
              & (~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_inflight) 
                    >> 6U))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
        [0xfU];
    vlSelf->perfTriangleRendering = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerRunning) 
                                     & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__dataInTriangleInterpolator) 
                                        & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelInPipeline)));
    vlSelf->dbgStatus = (0x6000U | ((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__framebufferCommandApply) 
                                      | ((0U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__fbControlState)) 
                                         | ((0U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__fbControlClearState)) 
                                            | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearApply)))) 
                                     << 0xfU) | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tmu1MemoryTransactionsPending) 
                                                  << 0xcU) 
                                                 | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tmu0MemoryTransactionsPending) 
                                                     << 0xbU) 
                                                    | (((IData)(RasterIX_EF__DOT__rixef__DOT__stencilBufferWriteActive) 
                                                        << 0xaU) 
                                                       | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__depthBufferWriteActive) 
                                                           << 9U) 
                                                          | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBufferWriteActive) 
                                                              << 8U) 
                                                             | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__dataInTriangleInterpolator) 
                                                                 << 7U) 
                                                                | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelInPipeline) 
                                                                    << 6U) 
                                                                   | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerRunning) 
                                                                       << 5U) 
                                                                      | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__state)))))))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__11__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_core__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_color__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rc_rixef__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_depth__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rc_rixef__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__rc_coal__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_stencil__DOT__q;
    vlSelf->RasterIX_EF__DOT__renderCoreIdle = ((~ 
                                                 ((IData)(vlSelf->RasterIX_EF__DOT__cmd_axis_tvalid) 
                                                  | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelInPipeline) 
                                                     | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__commandParser__framebufferWritesPending) 
                                                        | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__commandParser__textureMemoryTransactionsPending))))) 
                                                & (1U 
                                                   == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__commandParser__DOT__state)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_mux_wready 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_bc_wready) 
            & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tvalid_reg)) 
           == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tvalid_reg));
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragment_stream_out_tready) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_wlast 
            = (1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                             [0U] >> 0x3cU)));
    }
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__19__KET____DOT__resetCopyInst__DOT__q) {
        if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_clear_wready) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_last 
                = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step0_last;
        }
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_last = 0U;
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT____Vcellinp__colorBuffer__s_frag_wstrb 
        = (0xfU & VL_REPLICATE_IOI(1,(0xfU == ([&]() {
                        vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceMask__0__pixel 
                            = (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tdata_reg[0U] 
                                       >> 0x19U));
                        vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceMask__0__Vfuncout 
                            = vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceMask__0__pixel;
                    }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceMask__0__Vfuncout))), 4U));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__pixel 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tdata_reg[1U] 
            << 3U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragmentBroadcast__DOT__m_axis_tdata_reg[0U] 
                      >> 0x1dU));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__Vfuncout 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__pixel;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__pixels 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__ColorBufferReduceVec__2__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__Vfuncout 
        = ((__Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__pixels 
            << 0x18U) | (__Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__pixels 
                         >> 8U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT____Vcellinp__colorBuffer__s_frag_wdata 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__XXX2RGB565__1__Vfuncout;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__major_x 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_s 
            >= vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_t) 
           & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_s 
              >= vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_r));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__major_x 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_s 
            >= vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_t) 
           & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_s 
              >= vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_r));
    if (RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb = 0x7fU;
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[0U] 
                        >> 0x17U));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[1U] 
                        >> 0x17U));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[2U] 
                        >> 0x17U));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb[3U] 
                        >> 0x17U));
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ins0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__iram
        [vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__c_pc
        [vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick]];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__vtTriangle__sigOutgoingValue 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrp_fifo_data[0xdU] 
            >> 0xdU) & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alrpFifo__DOT__w_rd));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[0U] 
        = (IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tbby)) 
                    << 0x32U) | (((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tspx)) 
                                  << 0x27U) | (((QData)((IData)(
                                                                (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tspy) 
                                                                  << 0x15U) 
                                                                 | vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tindex))) 
                                                << 7U) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tpixel) 
                                                                   << 6U) 
                                                                  | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tcmd))))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[1U] 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tbbx) 
            << 0x1dU) | (IData)(((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tbby)) 
                                   << 0x32U) | (((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tspx)) 
                                                 << 0x27U) 
                                                | (((QData)((IData)(
                                                                    (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tspy) 
                                                                      << 0x15U) 
                                                                     | vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tindex))) 
                                                    << 7U) 
                                                   | (QData)((IData)(
                                                                     (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tpixel) 
                                                                       << 6U) 
                                                                      | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tcmd))))))) 
                                 >> 0x20U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_data[2U] 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tlast) 
            << 9U) | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tkeep) 
                       << 8U) | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tbbx) 
                                 >> 3U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__t_pop 
        = ((0U != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_n)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__tq_r));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffS 
        = (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_textureS 
           - vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_mipmapS);
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffT 
        = (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT____Vcellinp__genblk4__DOT__tmu1__s_textureT 
           - ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lbv)
               ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__lb_mt
               : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmu_data[3U]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__main_in 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__tmuOutFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__step1_ready));
    if (vlSelf->__Vdlyvset__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem__v0) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem[vlSelf->__Vdlyvdim0__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem__v0] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem__v0;
    }
    vlSelf->dbgStatus2 = ((((IData)(vlSelf->RasterIX_EF__DOT__dma__DOT__state) 
                            << 0x1dU) | (((IData)(vlSelf->RasterIX_EF__DOT__dma__DOT__muxIn) 
                                          << 0x1bU) 
                                         | (((IData)(vlSelf->RasterIX_EF__DOT__dma__DOT__muxOut) 
                                             << 0x19U) 
                                            | (((IData)(vlSelf->RasterIX_EF__DOT__dma__DOT__axisSourceValid) 
                                                << 0x18U) 
                                               | (((IData)(vlSelf->RasterIX_EF__DOT__dma__DOT__axisSourceReady) 
                                                   << 0x17U) 
                                                  | (((IData)(vlSelf->RasterIX_EF__DOT__dma__DOT__axisDestValid) 
                                                      << 0x16U) 
                                                     | (((IData)(vlSelf->RasterIX_EF__DOT__dma__DOT__axisDestReady) 
                                                         << 0x15U) 
                                                        | (0x1f0000U 
                                                           & (vlSelf->RasterIX_EF__DOT__dma__DOT__counter 
                                                              << 0x10U))))))))) 
                          | (((IData)(vlSelf->s_cmd_axis_tvalid) 
                              << 0xfU) | (((IData)(vlSelf->s_cmd_axis_tready) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->RasterIX_EF__DOT__cmd_axis_tvalid) 
                                              << 0xdU) 
                                             | (((IData)(vlSelf->RasterIX_EF__DOT__cmd_axis_tready) 
                                                 << 0xcU) 
                                                | (((IData)(vlSelf->RasterIX_EF__DOT__dmaIdle) 
                                                    << 0xbU) 
                                                   | ((IData)(vlSelf->RasterIX_EF__DOT__renderCoreIdle) 
                                                      << 0xaU)))))));
    if (vlSelf->__Vdlyvset__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[0U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0;
    }
    if (vlSelf->__Vdlyvset__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[1U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[2U] 
            = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__perFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2;
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragment_stream_out_tready 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__framebufferMux__select)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_mux_wready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step0_last 
        = vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step0_last;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_clear_wready 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_mux_wready) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__framebufferMux__select));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0_mantissa;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0_mantissa)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, 
                                                             vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay
                                                             [0U]))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0_mantissa;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0_mantissa)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, 
                                                             vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay
                                                             [0U]))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0_mantissa;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0_mantissa)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, 
                                                             vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay
                                                             [0U]))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x0 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0_mantissa;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__genblk1__BRA__0__KET____DOT__newtonIteration__DOT__step0_x1 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0_mantissa)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, 
                                                             vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay
                                                             [0U]))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__major_y 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__major_x)) 
           & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_t 
              >= vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__abs_r));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__major_y 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__major_x)) 
           & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_t 
              >= vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__abs_r));
    VL_ASSIGN_W(128,RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ra, 
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rfa
                [([&]() {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__s 
                    = (0xffffU & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins 
                                          >> 0x20U)));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__ctx 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__196__Vfuncout))]);
    VL_ASSIGN_W(128,RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rb, 
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rfb
                [([&]() {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__s 
                    = (0xffffU & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins 
                                          >> 0x10U)));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__ctx 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__197__Vfuncout))]);
    VL_ASSIGN_W(128,RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rc, 
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rfc
                [([&]() {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__s 
                    = (0xffffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__ctx 
                    = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__sidx__198__Vfuncout))]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__2__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__16__KET____DOT__resetCopyInst__DOT__q;
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__12__KET____DOT__resetCopyInst__DOT__q) {
        if ((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tvalid) 
              & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tready)) 
             & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__REG_OUTPUT__DOT__ro_valid) 
                & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_ready))))) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid = 1U;
        } else if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_ready) {
            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid = 0U;
        }
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid = 0U;
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__0__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__16__KET____DOT__resetCopyInst__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffMax 
        = (0xffU & (VL_SHIFTR_III(8,8,32, (0xffU & 
                                           (((RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffT 
                                              >> 0x1fU)
                                              ? ((IData)(1U) 
                                                 + 
                                                 (~ 
                                                  (0x7fffU 
                                                   & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffT)))
                                              : (0x7fffU 
                                                 & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffT)) 
                                            >> 7U)), 
                                  ((IData)(8U) - (0xfU 
                                                  & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                                     >> 4U)))) 
                    | VL_SHIFTR_III(8,8,32, (0xffU 
                                             & (((RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffS 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((IData)(1U) 
                                                  + 
                                                  (~ 
                                                   (0x7fffU 
                                                    & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffS)))
                                                  : 
                                                 (0x7fffU 
                                                  & RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodCalculator__DOT__diffS)) 
                                                >> 7U)), 
                                    ((IData)(8U) - 
                                     (0xfU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step4_filteredTexel 
        = ((0x400U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q)
            ? ((0xff000000U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__interpolatorT__DOT__result
                               [3U] << 0x10U)) | ((0xff0000U 
                                                   & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__interpolatorT__DOT__result
                                                      [2U] 
                                                      << 8U)) 
                                                  | ((0xff00U 
                                                      & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__interpolatorT__DOT__result
                                                      [1U]) 
                                                     | (0xffU 
                                                        & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__interpolatorT__DOT__result
                                                           [0U] 
                                                           >> 8U)))))
            : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__validDelay__DOT__genblk1__DOT__delay
           [0U][0U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__step0_lodBiased 
        = (0xfU & ((0x800U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q)
                    ? ((0x20U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodBiasSum))
                        ? 0U : ((0x10U & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodBiasSum))
                                 ? 0xfU : (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodBiasSum)))
                    : (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step0_lodUnclamped)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__isCubeMap 
        = (IData)((0x1f000000U == (0x1f000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q)));
    vlSelf->fb_addr = (0xfffffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                       [0x10U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__inAddr[1U] 
        = (((0x400U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
             [0xcU]) ? (0x1ffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[1U] 
                                     << 0xbU) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U] 
                                                 >> 0x15U)))
             : (0x1ffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U])) 
           << 1U);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__inAddr[1U] 
        = (((0x400U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
             [0xfU]) ? (0x1ffffU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[1U] 
                                     << 0xbU) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U] 
                                                 >> 0x15U)))
             : (0x1ffffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U])) 
           << 1U);
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__yResolution 
        = (0x7ffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                     [9U] >> 0x10U));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__y 
        = (0x7ffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                     [6U] >> 0x10U));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__yResolution;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__Vfuncout 
        = (0x7ffU & (((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__y) 
                      > (IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY))
                      ? (IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY)
                      : (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__y)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampedScissorStartY 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__228__Vfuncout;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__yResolution 
        = (0x7ffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                     [9U] >> 0x10U));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__y 
        = (0x7ffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                     [7U] >> 0x10U));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__yResolution;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__Vfuncout 
        = (0x7ffU & (((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__y) 
                      > (IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY))
                      ? (IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__Vstatic__lineEndY)
                      : (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__y)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampedScissorEndY 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__clampToYOffset__229__Vfuncout;
    if ((0x400U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
         [0xcU])) {
        vlSelf->__VdfgTmp_h89f2958f__0 = (0x1ffffU 
                                          & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[2U] 
                                              << 1U) 
                                             | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[1U] 
                                                >> 0x1fU)));
        vlSelf->__VdfgTmp_h6f1796d7__0 = (0x1ffffU 
                                          & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[1U] 
                                             >> 0xaU));
    } else {
        vlSelf->__VdfgTmp_h89f2958f__0 = (0x1ffffU 
                                          & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U]);
        vlSelf->__VdfgTmp_h6f1796d7__0 = (0x1ffffU 
                                          & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U]);
    }
    if ((0x400U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
         [0xfU])) {
        vlSelf->__VdfgTmp_hcb6d2f8b__0 = (0x1ffffU 
                                          & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[2U] 
                                              << 1U) 
                                             | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[1U] 
                                                >> 0x1fU)));
        vlSelf->__VdfgTmp_h068038a9__0 = (0x1ffffU 
                                          & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[1U] 
                                             >> 0xaU));
    } else {
        vlSelf->__VdfgTmp_hcb6d2f8b__0 = (0x1ffffU 
                                          & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U]);
        vlSelf->__VdfgTmp_h068038a9__0 = (0x1ffffU 
                                          & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U]);
    }
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
            [0xcU] >> 0x1cU) & (0xfU == (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                 [0xcU] 
                                                 >> 0x18U))));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex1_enable_cube 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
            [0xfU] >> 0x1cU) & (0xfU == (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                 [0xfU] 
                                                 >> 0x18U))));
    if (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__framebufferMux__select) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
            = (IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                        [1U])) << 0x17U) 
                       | (QData)((IData)((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearColorSelect) 
                                           << 0x16U) 
                                          | ((0x3fffc0U 
                                              & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                 [2U] 
                                                 << 6U)) 
                                             | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearDepthSelect) 
                                                 << 5U) 
                                                | ((0x1eU 
                                                    & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                       [4U] 
                                                       >> 0x13U)) 
                                                   | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearStencilSelect)))))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[1U] 
            = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_ypos) 
                << 0x17U) | (IData)(((((QData)((IData)(
                                                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                       [1U])) 
                                       << 0x17U) | (QData)((IData)(
                                                                   (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearColorSelect) 
                                                                     << 0x16U) 
                                                                    | ((0x3fffc0U 
                                                                        & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                                           [2U] 
                                                                           << 6U)) 
                                                                       | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearDepthSelect) 
                                                                           << 5U) 
                                                                          | ((0x1eU 
                                                                              & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                                                [4U] 
                                                                                >> 0x13U)) 
                                                                             | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClearStencilSelect)))))))) 
                                     >> 0x20U)));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[2U] 
            = ((0xfffffffcU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_index 
                                << 0xdU) | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_xpos) 
                                            << 2U))) 
               | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_ypos) 
                  >> 9U));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[3U] 
            = (3U & ((3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_index 
                            >> 0x13U)) | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_xpos) 
                                          >> 0x1eU)));
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[0U] 
            = (IData)((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_color_wdata)) 
                        << 0x17U) | (QData)((IData)(
                                                    (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_color_wstrb) 
                                                      << 0x16U) 
                                                     | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_depth_wdata) 
                                                         << 6U) 
                                                        | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_depth_wstrb) 
                                                            << 5U) 
                                                           | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_stencil_wdata) 
                                                               << 1U) 
                                                              | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_stencil_wstrb)))))))));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[1U] 
            = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_wscreenPosY) 
                << 0x17U) | (IData)(((((QData)((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_color_wdata)) 
                                       << 0x17U) | (QData)((IData)(
                                                                   (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_color_wstrb) 
                                                                     << 0x16U) 
                                                                    | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_depth_wdata) 
                                                                        << 6U) 
                                                                       | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_depth_wstrb) 
                                                                           << 5U) 
                                                                          | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_stencil_wdata) 
                                                                              << 1U) 
                                                                             | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_stencil_wstrb)))))))) 
                                     >> 0x20U)));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[2U] 
            = ((0xfffffffcU & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_waddr 
                                << 0xdU) | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_wscreenPosX) 
                                            << 2U))) 
               | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_wscreenPosY) 
                  >> 9U));
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellout__framebufferMux__m_data[3U] 
            = (3U & ((3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_waddr 
                            >> 0x13U)) | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_pfp_wscreenPosX) 
                                          >> 0x1eU)));
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__bc2_ready 
        = ((4U & (((~ (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                       [0U] >> 1U)) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_color_arready)) 
                  << 2U)) | ((2U & (((~ (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                         [0U] >> 2U)) 
                                     | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_depth_arready)) 
                                    << 1U)) | (1U & 
                                               ((~ 
                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                  [0U] 
                                                  >> 4U)) 
                                                | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_stencil_arready)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragment_stream_out_tvalid 
        = (1U & ((~ (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk4__DOT__stream3_fifo__DOT__r_empty) 
                      & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                         [0U] >> 4U)) | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk3__DOT__stream2_fifo__DOT__r_empty) 
                                          & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                             [0U] >> 2U)) 
                                         | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk2__DOT__stream1_fifo__DOT__r_empty) 
                                            & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                               [0U] 
                                               >> 1U))))) 
                 & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__r_empty))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__textureCacheEnableTmu1 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
            [0U] >> 7U) & ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                         [0xdU] >> 6U))) 
                           | ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                            [0xdU] 
                                            >> 8U))) 
                              | ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                               [0xdU] 
                                               >> 0xaU))) 
                                 | ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                  [0xdU] 
                                                  >> 0xcU))) 
                                    | ((0U == (3U & 
                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                [0xdU] 
                                                >> 0xeU))) 
                                       | (0U == (3U 
                                                 & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                    [0xdU] 
                                                    >> 0x10U)))))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__textureCacheEnableTmu0 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
            [0U] >> 6U) & ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                         [0xaU] >> 6U))) 
                           | ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                            [0xaU] 
                                            >> 8U))) 
                              | ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                               [0xaU] 
                                               >> 0xaU))) 
                                 | ((0U == (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                  [0xaU] 
                                                  >> 0xcU))) 
                                    | ((0U == (3U & 
                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                [0xaU] 
                                                >> 0xeU))) 
                                       | (0U == (3U 
                                                 & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                                                    [0xaU] 
                                                    >> 0x10U)))))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__curr_tex0_mipmap_q 
        = ((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
            [0xcU]) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_q__DOT__acc__DOT__r
            : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_q__DOT__acc__DOT__r 
               + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x23U] 
                  + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x26U])));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__curr_tex1_mipmap_q 
        = ((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
            [0xfU]) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_q__DOT__acc__DOT__r
            : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_q__DOT__acc__DOT__r 
               + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2cU] 
                  + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2fU])));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_stencil__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rc_rixef__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__19__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_core__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v0;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v1;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v2;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v3;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v0;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v1;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v2;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v3;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v0;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v1;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v2;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v3;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v0;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v1;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v2;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay[3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0mantissaNegative__DOT__genblk1__DOT__delay__v3;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s 
        = (0xffffU & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins 
                              >> 0x20U)));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[0U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ra[0U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[1U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ra[1U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[2U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ra[2U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[3U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ra[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_28, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__i 
                                        = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[0U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[0U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[1U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[1U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[2U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[2U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[3U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[3U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__i))
                                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__i))
                                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__i))
                                                    ? 
                                                   vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__v[3U])));
                                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__200__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__i 
                                    = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[0U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[0U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[1U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[1U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[2U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[2U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[3U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[3U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__i))
                                        ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__i))
                                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__i))
                                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[2U]
                                                : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__v[3U])));
                            }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__201__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__i 
                        = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[0U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[0U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[1U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[1U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[2U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[2U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[3U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[3U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__i))
                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__i))
                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__i))
                                    ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[2U]
                                    : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__v[3U])));
                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__202__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__Vfuncout, __Vtemp_28, 
                  (([&]() {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__i 
                        = (3U & (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s));
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[0U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[0U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[1U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[1U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[2U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[2U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[3U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__v[3U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__i))
                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__i))
                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__i))
                                    ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[2U]
                                    : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__v[3U])));
                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__203__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__s) 
                                     << 0x17U))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va0[0U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__Vfuncout[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va0[1U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__Vfuncout[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va0[2U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__Vfuncout[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__va0[3U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__199__Vfuncout[3U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s 
        = (0xffffU & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins 
                              >> 0x10U)));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[0U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rb[0U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[1U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rb[1U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[2U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rb[2U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[3U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rb[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_29, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__i 
                                        = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[0U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[0U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[1U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[1U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[2U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[2U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[3U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[3U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__i))
                                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__i))
                                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__i))
                                                    ? 
                                                   vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__v[3U])));
                                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__205__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__i 
                                    = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[0U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[0U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[1U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[1U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[2U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[2U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[3U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[3U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__i))
                                        ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__i))
                                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__i))
                                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[2U]
                                                : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__v[3U])));
                            }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__206__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__i 
                        = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[0U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[0U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[1U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[1U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[2U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[2U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[3U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[3U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__i))
                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__i))
                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__i))
                                    ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[2U]
                                    : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__v[3U])));
                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__207__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__Vfuncout, __Vtemp_29, 
                  (([&]() {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__i 
                        = (3U & (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s));
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[0U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[0U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[1U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[1U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[2U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[2U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[3U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__v[3U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__i))
                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__i))
                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__i))
                                    ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[2U]
                                    : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__v[3U])));
                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__208__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__s) 
                                     << 0x17U))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb0[0U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__Vfuncout[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb0[1U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__Vfuncout[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb0[2U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__Vfuncout[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vb0[3U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__204__Vfuncout[3U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s 
        = (0xffffU & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[0U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rc[0U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[1U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rc[1U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[2U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rc[2U];
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[3U] 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__rc[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_30, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__i 
                                        = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[0U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[0U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[1U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[1U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[2U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[2U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[3U] 
                                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[3U];
                                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__i))
                                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__i))
                                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__i))
                                                    ? 
                                                   vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__v[3U])));
                                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__210__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__i 
                                    = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[0U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[0U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[1U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[1U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[2U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[2U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[3U] 
                                    = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[3U];
                                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__i))
                                        ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__i))
                                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__i))
                                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[2U]
                                                : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__v[3U])));
                            }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__211__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__i 
                        = (3U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[0U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[0U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[1U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[1U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[2U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[2U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[3U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[3U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__i))
                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__i))
                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__i))
                                    ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[2U]
                                    : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__v[3U])));
                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__212__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__Vfuncout, __Vtemp_30, 
                  (([&]() {
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__i 
                        = (3U & (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s));
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[0U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[0U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[1U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[1U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[2U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[2U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[3U] 
                        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__v[3U];
                    vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__i))
                            ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__i))
                                ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__i))
                                    ? vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[2U]
                                    : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__v[3U])));
                }(), vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick32__213__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__s) 
                                     << 0x17U))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc0[0U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__Vfuncout[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc0[1U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__Vfuncout[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc0[2U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__Vfuncout[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__vc0[3U] 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__swz__209__Vfuncout[3U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__REG_OUTPUT__DOT__ro_valid 
        = vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__REG_OUTPUT__DOT__ro_valid;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tvalid 
        = vlSelf->__Vdly__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tvalid;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__blended 
        = ((((0x3ffffU & VL_EXTENDS_II(18,9, (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first 
                                              >> 0x18U))) 
             + (0x3ffffU & VL_SHIFTRS_III(18,18,32, 
                                          (0x3ffffU 
                                           & VL_MULS_III(18, 
                                                         (0x3ffffU 
                                                          & (VL_EXTENDS_II(18,9, 
                                                                           (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step4_filteredTexel 
                                                                            >> 0x18U)) 
                                                             - 
                                                             VL_EXTENDS_II(18,9, 
                                                                           (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first 
                                                                            >> 0x18U)))), 
                                                         (0x3ffffU 
                                                          & VL_EXTENDS_II(18,9, 
                                                                          (0xffU 
                                                                           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__validDelay__DOT__genblk1__DOT__delay
                                                                           [0U][1U]))))), 8U))) 
            << 0x18U) | ((0xff0000U & (((0x3ffffU & 
                                         VL_EXTENDS_II(18,9, 
                                                       (0xffU 
                                                        & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first 
                                                           >> 0x10U)))) 
                                        + (0x3ffffU 
                                           & VL_SHIFTRS_III(18,18,32, 
                                                            (0x3ffffU 
                                                             & VL_MULS_III(18, 
                                                                           (0x3ffffU 
                                                                            & (VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step4_filteredTexel 
                                                                                >> 0x10U))) 
                                                                               - 
                                                                               VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first 
                                                                                >> 0x10U))))), 
                                                                           (0x3ffffU 
                                                                            & VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__validDelay__DOT__genblk1__DOT__delay
                                                                                [0U][1U]))))), 8U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x3ffffU & 
                                        VL_EXTENDS_II(18,9, 
                                                      (0xffU 
                                                       & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first 
                                                          >> 8U)))) 
                                       + (0x3ffffU 
                                          & VL_SHIFTRS_III(18,18,32, 
                                                           (0x3ffffU 
                                                            & VL_MULS_III(18, 
                                                                          (0x3ffffU 
                                                                           & (VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step4_filteredTexel 
                                                                                >> 8U))) 
                                                                              - 
                                                                              VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first 
                                                                                >> 8U))))), 
                                                                          (0x3ffffU 
                                                                           & VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__validDelay__DOT__genblk1__DOT__delay
                                                                                [0U][1U]))))), 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x3ffffU 
                                                     & VL_EXTENDS_II(18,9, 
                                                                     (0xffU 
                                                                      & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first))) 
                                                    + 
                                                    (0x3ffffU 
                                                     & VL_SHIFTRS_III(18,18,32, 
                                                                      (0x3ffffU 
                                                                       & VL_MULS_III(18, 
                                                                                (0x3ffffU 
                                                                                & (VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step4_filteredTexel)) 
                                                                                - 
                                                                                VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk3__DOT__textureSliceBlend__DOT__first)))), 
                                                                                (0x3ffffU 
                                                                                & VL_EXTENDS_II(18,9, 
                                                                                (0xffU 
                                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texFilter__DOT__validDelay__DOT__genblk1__DOT__delay
                                                                                [0U][1U]))))), 8U)))))));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodClamp__DOT__lodUpper 
        = (0xfU & (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__step0_lodBiased) 
                    > (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                               >> 0x14U))) ? (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                              >> 0x14U)
                    : (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__step0_lodBiased)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__doLinear 
        = (1U & (IData)(((0x10000400U == (0x10000400U 
                                          & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q)) 
                         & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__isCubeMap)))));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__isCubeMap)
            ? 3U : (7U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                          >> 0x18U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__inAddr[3U] 
        = (vlSelf->__VdfgTmp_h89f2958f__0 << 1U);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__inAddr[3U] 
        = (vlSelf->__VdfgTmp_hcb6d2f8b__0 << 1U);
    __Vtemp_41[0U] = ((((1U & (IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                       [0U] >> 0xfU)))
                         ? 0U : ((0U != (0x7fU & (IData)(
                                                         (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                          [0U] 
                                                          >> 8U))))
                                  ? 0xffU : (0xffU 
                                             & (IData)(
                                                       vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                       [0U])))) 
                       << 0x18U) | ((((1U & (IData)(
                                                    (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                     [0U] 
                                                     >> 0x1fU)))
                                       ? 0U : ((0U 
                                                != 
                                                (0x7fU 
                                                 & (IData)(
                                                           (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                            [0U] 
                                                            >> 0x18U))))
                                                ? 0xffU
                                                : (0xffU 
                                                   & (IData)(
                                                             (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                              [0U] 
                                                              >> 0x10U))))) 
                                     << 0x10U) | ((
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                                [0U] 
                                                                >> 0x2fU)))
                                                     ? 0U
                                                     : 
                                                    ((0U 
                                                      != 
                                                      (0x7fU 
                                                       & (IData)(
                                                                 (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                                  [0U] 
                                                                  >> 0x28U))))
                                                      ? 0xffU
                                                      : 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk4__DOT__specularDelay__DOT__genblk1__DOT__delay
                                                                 [0U] 
                                                                 >> 0x20U))))) 
                                                   << 8U) 
                                                  | ((0x8000U 
                                                      & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__g_vfog__DOT__fogDelay__DOT__genblk1__DOT__delay
                                                      [0U])
                                                      ? 0U
                                                      : 
                                                     ((0U 
                                                       != 
                                                       (0x7fU 
                                                        & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__g_vfog__DOT__fogDelay__DOT__genblk1__DOT__delay
                                                           [0U] 
                                                           >> 8U)))
                                                       ? 0xffU
                                                       : 
                                                      (0xffU 
                                                       & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__g_vfog__DOT__fogDelay__DOT__genblk1__DOT__delay
                                                       [0U]))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[0U] 
        = __Vtemp_41[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[1U] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
        [0U][0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[2U] 
        = ((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex1_enable_cube)
            ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step5_r
            : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1Delay__DOT__genblk1__DOT__delay
           [0U][0U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[3U] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
        [0U][1U];
    if (RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex1_enable_cube) {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[4U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step5_s;
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[5U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1__DOT__step5_t;
    } else {
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[4U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1Delay__DOT__genblk1__DOT__delay
            [0U][2U];
        vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[5U] 
            = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__genblk1__DOT__cube1Delay__DOT__genblk1__DOT__delay
            [0U][1U];
    }
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[6U] 
        = ((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube)
            ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step5_r
            : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0Delay__DOT__genblk1__DOT__delay
           [0U][0U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[7U] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
        [0U][2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[8U] 
        = (IData)((((QData)((IData)(((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube)
                                      ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step5_t
                                      : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0Delay__DOT__genblk1__DOT__delay
                                     [0U][1U]))) << 0x20U) 
                   | (QData)((IData)(((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube)
                                       ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step5_s
                                       : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0Delay__DOT__genblk1__DOT__delay
                                      [0U][2U])))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[9U] 
        = (IData)(((((QData)((IData)(((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube)
                                       ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step5_t
                                       : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0Delay__DOT__genblk1__DOT__delay
                                      [0U][1U]))) << 0x20U) 
                    | (QData)((IData)(((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__genblk9__DOT__attributeInterpolator__tex0_enable_cube)
                                        ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0__DOT__step5_s
                                        : vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__cube0Delay__DOT__genblk1__DOT__delay
                                       [0U][2U])))) 
                   >> 0x20U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[0xaU] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
        [0U][3U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[0xbU] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
        [0U][4U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[0xcU] 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
        [0U][5U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__alrpFifo__i_data[0xdU] 
        = (0x3fffU & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__genblk2__DOT__restDelay__DOT__genblk1__DOT__delay
           [0U][6U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__bc_pixel_ready 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__bc2_ready) 
            & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast2__DOT__m_axis_tvalid_reg)) 
           == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast2__DOT__m_axis_tvalid_reg));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__inAddr[2U] 
        = (vlSelf->__VdfgTmp_h6f1796d7__0 << 1U);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__d20 
        = (0xffffU & ((0x7fffU & (vlSelf->__VdfgTmp_h6f1796d7__0 
                                  >> 6U)) - (0x7ffU 
                                             & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U] 
                                                >> 6U))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__inAddr[2U] 
        = (vlSelf->__VdfgTmp_h068038a9__0 << 1U);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__d20 
        = (0xffffU & ((0x7fffU & (vlSelf->__VdfgTmp_h068038a9__0 
                                  >> 6U)) - (0x7ffU 
                                             & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U] 
                                                >> 6U))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragment_stream_out_tready) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__fragment_stream_out_tvalid));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__allHit 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__textureCacheEnableTmu1)) 
                 | (0xfU == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__hit))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__allHit 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__textureCacheEnableTmu0)) 
                 | (0xfU == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__hit))));
    __Vtemp_54[0xdU] = (((IData)((((QData)((IData)(
                                                   ((0xffff0000U 
                                                     & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_g__DOT__acc__DOT__r) 
                                                    | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_b__DOT__acc__DOT__r 
                                                       >> 0x10U)))) 
                                   << 0x20U) | (QData)((IData)(
                                                               ((0xffff0000U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_a__DOT__acc__DOT__r) 
                                                                | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                    >> 0x1fU)
                                                                    ? 0U
                                                                    : 
                                                                   ((0x40000000U 
                                                                     & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r)
                                                                     ? 0xffffU
                                                                     : 
                                                                    (0xffffU 
                                                                     & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                        >> 0xeU))))))))) 
                         >> 8U) | ((IData)(((((QData)((IData)(
                                                              ((0xffff0000U 
                                                                & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_g__DOT__acc__DOT__r) 
                                                               | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_b__DOT__acc__DOT__r 
                                                                  >> 0x10U)))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               ((0xffff0000U 
                                                                 & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_a__DOT__acc__DOT__r) 
                                                                | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                    >> 0x1fU)
                                                                    ? 0U
                                                                    : 
                                                                   ((0x40000000U 
                                                                     & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r)
                                                                     ? 0xffffU
                                                                     : 
                                                                    (0xffffU 
                                                                     & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                        >> 0xeU)))))))) 
                                            >> 0x20U)) 
                                   << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0U] 
        = ((((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
              [0xfU]) ? 0U : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_t__DOT__acc__DOT__r 
                              + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2bU] 
                                 + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2eU]))) 
            << 0x18U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_w__DOT__acc__DOT__r 
                         >> 8U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[1U] 
        = ((((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
              [0xfU]) ? 0U : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_t__DOT__acc__DOT__r 
                              + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2bU] 
                                 + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2eU]))) 
            >> 8U) | (((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                        [0xfU]) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_r__DOT__acc__DOT__r
                        : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_s__DOT__acc__DOT__r 
                           + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2aU] 
                              + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2dU]))) 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[2U] 
        = ((((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
              [0xfU]) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_r__DOT__acc__DOT__r
              : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_s__DOT__acc__DOT__r 
                 + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2aU] 
                    + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x2dU]))) 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__curr_tex1_mipmap_q 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[3U] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__curr_tex1_mipmap_q 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_t__DOT__acc__DOT__r 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[4U] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_t__DOT__acc__DOT__r 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_s__DOT__acc__DOT__r 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[5U] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_s__DOT__acc__DOT__r 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_q__DOT__acc__DOT__r 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[6U] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex1_q__DOT__acc__DOT__r 
            >> 8U) | (((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                        [0xcU]) ? 0U : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_t__DOT__acc__DOT__r 
                                        + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x22U] 
                                           + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x25U]))) 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[7U] 
        = ((((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
              [0xcU]) ? 0U : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_t__DOT__acc__DOT__r 
                              + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x22U] 
                                 + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x25U]))) 
            >> 8U) | (((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
                        [0xcU]) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_r__DOT__acc__DOT__r
                        : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_s__DOT__acc__DOT__r 
                           + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x21U] 
                              + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x24U]))) 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[8U] 
        = ((((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__renderConfigsRegBank__DOT__registerMem
              [0xcU]) ? vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_r__DOT__acc__DOT__r
              : (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_s__DOT__acc__DOT__r 
                 + (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x21U] 
                    + vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk6__DOT__triangleParameters__DOT__shiftRegisters[0x24U]))) 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__curr_tex0_mipmap_q 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[9U] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__curr_tex0_mipmap_q 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_t__DOT__acc__DOT__r 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0xaU] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_t__DOT__acc__DOT__r 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_s__DOT__acc__DOT__r 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0xbU] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_s__DOT__acc__DOT__r 
            >> 8U) | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_q__DOT__acc__DOT__r 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0xcU] 
        = ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_tex0_q__DOT__acc__DOT__r 
            >> 8U) | ((IData)((((QData)((IData)(((0xffff0000U 
                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_g__DOT__acc__DOT__r) 
                                                 | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_b__DOT__acc__DOT__r 
                                                    >> 0x10U)))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((0xffff0000U 
                                                              & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_a__DOT__acc__DOT__r) 
                                                             | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                 >> 0x1fU)
                                                                 ? 0U
                                                                 : 
                                                                ((0x40000000U 
                                                                  & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r)
                                                                  ? 0xffffU
                                                                  : 
                                                                 (0xffffU 
                                                                  & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                     >> 0xeU))))))))) 
                      << 0x18U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0xdU] 
        = __Vtemp_54[0xdU];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0xeU] 
        = ((0xff000000U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_r__DOT__acc__DOT__r 
                           << 8U)) | ((IData)(((((QData)((IData)(
                                                                 ((0xffff0000U 
                                                                   & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_g__DOT__acc__DOT__r) 
                                                                  | (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_b__DOT__acc__DOT__r 
                                                                     >> 0x10U)))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((0xffff0000U 
                                                                    & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_a__DOT__acc__DOT__r) 
                                                                   | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                       >> 0x1fU)
                                                                       ? 0U
                                                                       : 
                                                                      ((0x40000000U 
                                                                        & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r)
                                                                        ? 0xffffU
                                                                        : 
                                                                       (0xffffU 
                                                                        & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_depth_z__DOT__acc__DOT__r 
                                                                           >> 0xeU)))))))) 
                                               >> 0x20U)) 
                                      >> 8U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0xfU] 
        = (((IData)((0x7ffffffffffULL & (((QData)((IData)(
                                                          vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[1U])) 
                                          << 0x19U) 
                                         | ((QData)((IData)(
                                                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U])) 
                                            >> 7U)))) 
            << 8U) | (0xffffffU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__cmd__DOT__acc_color_r__DOT__acc__DOT__r 
                                   >> 0x18U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT____Vcellinp__step1_delay__in[0x10U] 
        = ((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tvalid_reg) 
             & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alri_credit)) 
            << 0x16U) | ((0x200000U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U] 
                                       << 0xfU)) | 
                         (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tlast_reg) 
                           << 0x14U) | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tkeep_reg) 
                                         << 0x13U) 
                                        | (((IData)(
                                                    (0x7ffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[1U])) 
                                                         << 0x19U) 
                                                        | ((QData)((IData)(
                                                                           vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U])) 
                                                           >> 7U)))) 
                                            >> 0x18U) 
                                           | ((IData)(
                                                      ((0x7ffffffffffULL 
                                                        & (((QData)((IData)(
                                                                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[1U])) 
                                                            << 0x19U) 
                                                           | ((QData)((IData)(
                                                                              vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U])) 
                                                              >> 7U))) 
                                                       >> 0x20U)) 
                                              << 8U))))));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
                                  >> 0x19U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
                                                               << 7U), 2U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__step0_mantissa 
        = (0x1fffff0U & (RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
                         << 4U));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
                                  >> 0x19U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
                                                               << 7U), 2U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__step0_mantissa 
        = (0x1fffff0U & (RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
                         << 4U));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
                                  >> 0x19U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
                                                               << 7U), 2U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__step0_mantissa 
        = (0x1fffff0U & (RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
                         << 4U));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
                                  >> 0x19U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
                                                               << 7U), 2U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__step0_mantissa 
        = (0x1fffff0U & (RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step3__DOT__tmp 
                         << 4U));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__inject 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__2__KET____DOT__resetCopyInst__DOT__q) 
           & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__tmuOutFifo__DOT__r_empty)) 
              & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__tmu_data[0xbU] 
                 >> 0xdU)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__c_ready 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ld_busy)) 
           & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__c_valid) 
                  >> (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__alloc))) 
              & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__2__KET____DOT__resetCopyInst__DOT__q)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skidValid 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__REG_OUTPUT__DOT__ro_valid;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tready 
        = (1U & (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid)));
    vlSelf->perfRasterizerStall = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid) 
                                   & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tvalid));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__concatSem__sigLock 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tpixel) 
           & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid)) 
              & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tvalid)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__12__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_core__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__rstq 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__2__KET____DOT__resetCopyInst__DOT__q) 
            << 2U) | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__1__KET____DOT__resetCopyInst__DOT__q) 
                       << 1U) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__resetCopy__BRA__0__KET____DOT__resetCopyInst__DOT__q)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__resetCopy__BRA__16__KET____DOT__resetCopyInst__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_core__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[0U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[0U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[1U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[1U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[1U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[2U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[2U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[2U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[3U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[3U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[3U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[4U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[4U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[4U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[5U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[5U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[5U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[6U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[6U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[6U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[7U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[7U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[7U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[8U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[8U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[8U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[9U]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[9U] 
        = (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[9U] 
           & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xaU]);
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[0xaU] 
        = (((((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodClamp__DOT__lodUpper) 
              < (0xfU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                         >> 0x10U))) ? (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                        >> 0x10U) : (IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodClamp__DOT__lodUpper)) 
            << 0x1eU) | (VRasterIX_EF__ConstPool__CONST_hbc3cede4_0[0xaU] 
                         & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xbU]));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[0xbU] 
        = (((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xcU] 
             << 4U) | (0xcU & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xbU] 
                               >> 0x1cU))) | (3U & 
                                              ((((IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodClamp__DOT__lodUpper) 
                                                 < 
                                                 (0xfU 
                                                  & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                                     >> 0x10U)))
                                                 ? 
                                                (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                                                 >> 0x10U)
                                                 : (IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk1__DOT__lodClamp__DOT__lodUpper)) 
                                               >> 2U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[0xcU] 
        = ((3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xcU] 
                  >> 0x1cU)) | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xdU] 
                                 << 4U) | (0xcU & (
                                                   vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xcU] 
                                                   >> 0x1cU))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[0xdU] 
        = ((3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xdU] 
                  >> 0x1cU)) | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xeU] 
                                 << 4U) | (0xcU & (
                                                   vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xdU] 
                                                   >> 0x1cU))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[0xeU] 
        = ((3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xeU] 
                  >> 0x1cU)) | ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xfU] 
                                 << 4U) | (0xcU & (
                                                   vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xeU] 
                                                   >> 0x1cU))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellinp__genblk2__DOT__textureSliceExpander__s_user[0xfU] 
        = (3U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0xfU] 
                 >> 0x1cU));
    RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rScaled 
        = (0x3fffffffffULL & ((((QData)((IData)((0x3fU 
                                                 & (- (IData)(
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0U] 
                                                               >> 0x1fU)))))) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT____Vcellout__genblk1__DOT__lodCalculator__m_user[0U]))) 
                              << (IData)(RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__bc_attr_ready 
        = ((2U & (((~ (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tdata_reg[0U] 
                       >> 6U)) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__bc_pixel_ready)) 
                  << 1U)) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__alri_credit));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__pitchSeen 
        = (1U & ((~ (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__d20) 
                      >> 0xfU) | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__d20)))) 
                 & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U] 
                    >> 1U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__pitchSeen 
        = (1U & ((~ (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__d20) 
                      >> 0xfU) | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__d20)))) 
                 & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tdata_reg[0U] 
                    >> 1U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk2__DOT__stream1_fifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk2__DOT__stream1_fifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk2__DOT__stream1_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk2__DOT__stream1_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk3__DOT__stream2_fifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk3__DOT__stream2_fifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk3__DOT__stream2_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk3__DOT__stream2_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk4__DOT__stream3_fifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk4__DOT__stream3_fifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk4__DOT__stream3_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk4__DOT__stream3_fifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__stream_out_read));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tr1_ready 
        = (1U & ((~ (((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__allHit) 
                          & (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rIsPf) 
                              & ((2U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState)) 
                                 | (3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState)))) 
                             | ((7U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState)) 
                                | ((8U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState)) 
                                   | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState))))))) 
                      & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rAValid)) 
                     | ((1U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState)) 
                        | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__recheck) 
                           | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__cmd_tmu1_axis_tvalid) 
                              | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rInvReq)))))) 
                 & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rBValid)) 
                    | (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__r_full)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tr0_ready 
        = (1U & ((~ (((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__allHit) 
                          & (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rIsPf) 
                              & ((2U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState)) 
                                 | (3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState)))) 
                             | ((7U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState)) 
                                | ((8U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState)) 
                                   | (0U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState))))))) 
                      & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rAValid)) 
                     | ((1U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState)) 
                        | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__recheck) 
                           | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__cmd_tmu0_axis_tvalid) 
                              | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rInvReq)))))) 
                 & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rBValid)) 
                    | (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk1__DOT__stream0_fifo__DOT__r_full)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__issue 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__inject)) 
           & ((~ (IData)(((0x3400000000000000ULL == 
                           (0xfc00000000000000ULL & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__ins0)) 
                          & (2U <= (7U & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__tq_n) 
                                          + ((((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_v) 
                                               & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_texwb)) 
                                                  & (0x3400000000000000ULL 
                                                     == 
                                                     (0xfc00000000000000ULL 
                                                      & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__s1_ins))))
                                               ? 1U
                                               : 0U) 
                                             + ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__t_push)
                                                 ? 1U
                                                 : 0U)))))))) 
              & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__core__DOT__pick_v)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fp_s_ready 
        = (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__iv)) 
                 | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fpStage__DOT__c_ready)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferPixelSignal 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__concatSem__sigLock) 
           | ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebuffer_clear_wready) 
              & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__framebufferClear__DOT__step1_valid)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__sigIncomingValue 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizer_tvalid) 
           & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__skb__DOT__LOGIC__DOT__r_valid)) 
              & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT____Vcellinp__concatSem__sigLock)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rShifted 
        = (0x3fffffffffULL & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__doLinear)
                               ? (RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rScaled 
                                  - 0x4000ULL) : RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rScaled));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__semaphoreRasterizerReady 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__bc_attr_ready) 
            & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tvalid_reg)) 
           == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__rasterizerBroadcast__DOT__m_axis_tvalid_reg));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__pitchUse 
        = (0x7fffU & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__pitchSeen)
                       ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__d20)
                       : (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rPitch)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__pitchUse 
        = (0x7fffU & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__pitchSeen)
                       ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__d20)
                       : (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rPitch)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__tagRe 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tr1_ready) 
           | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__recheck));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step2_broadcastReady 
        = ((2U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__textureReadConcat__DOT__genblk2__DOT__stream1_fifo__DOT__r_full)) 
                  << 1U)) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tr1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__tagRe 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tr0_ready) 
           | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__recheck));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step2_broadcastReady 
        = ((2U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__textureReadConcat__DOT__genblk2__DOT__stream1_fifo__DOT__r_full)) 
                  << 1U)) | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__tr0_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step1_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step1_x)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step1_x0))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x0))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step1_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step1_x)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step1_x0))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step2_x0 
        = (0x3ffffffffffffULL & VL_MULS_QQQ(50, (0x3ffffffffffffULL 
                                                 & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x)), 
                                            (0x3ffffffffffffULL 
                                             & VL_EXTENDS_QI(50,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x0))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_pop 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_ov) 
           & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__fpEnable)
               ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk6__DOT__fp_s_ready)
               : (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk1__DOT__stream0_fifo__DOT__r_full))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__rc_core__DOT__q 
        = vlSelf->RasterIX_EF__DOT__rc_rixef__DOT__q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__slice0 
        = ((0x10000000U & vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q)
            ? ([&]() {
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__clamp 
                    = (1U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                             >> 0x1dU));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__log2 
                    = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2;
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__k 
                    = (0x7fffffU & (IData)((0x3fffffffffULL 
                                            & VL_SHIFTRS_QQI(38,38,32, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rShifted, 0xfU))));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice 
                    = (0x1fU & (((IData)(1U) << (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__log2)) 
                                - (IData)(1U)));
                vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig 
                    = (IData)(((0U != (0x3fffe0U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__k)) 
                               | ((0x1fU & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__k) 
                                  > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
                vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__Vfuncout 
                    = (0x1fU & ((IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__clamp)
                                 ? ((0x400000U & vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__k)
                                     ? 0U : ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig)
                                              ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice)
                                              : vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__k))
                                 : (vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__k 
                                    & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
            }(), (IData)(vlSelf->__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__153__Vfuncout))
            : 0U);
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__clamp 
        = (1U & (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__confTMU1TextureConfig_q 
                 >> 0x1dU));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__log2 
        = RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__depthLog2;
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k 
        = (0x7fffffU & ((IData)(1U) + VL_EXTENDS_II(23,23, 
                                                    (0x7fffffU 
                                                     & (IData)(
                                                               (0x3fffffffffULL 
                                                                & VL_SHIFTRS_QQI(38,38,32, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__rShifted, 0xfU)))))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice 
        = (0x1fU & (((IData)(1U) << (IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__log2)) 
                    - (IData)(1U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig 
        = (IData)(((0U != (0x3fffe0U & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k)) 
                   | ((0x1fU & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k) 
                      > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
    __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__Vfuncout 
        = (0x1fU & ((IData)(__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__clamp)
                     ? ((0x400000U & __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k)
                         ? 0U : ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__tooBig)
                                  ? (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice)
                                  : __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k))
                     : (__Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__k 
                        & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__Vstatic__maxSlice))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__slice1 
        = __Vfunc_RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__genblk2__DOT__textureSliceExpander__DOT__wrapSlice__154__Vfuncout;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT____Vcellinp__skb__i_ready 
        = ((0x40U > (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__concatSem__DOT__valuesCounter)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__semaphoreRasterizerReady));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__pfTarget 
        = (0xffffU & ((0x7fffU & (vlSelf->__VdfgTmp_h89f2958f__0 
                                  >> 6U)) + (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__pitchUse)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__pfTarget 
        = (0xffffU & ((0x7fffU & (vlSelf->__VdfgTmp_hcb6d2f8b__0 
                                  >> 6U)) + (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__pitchUse)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step2_broadcastReady) 
            & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tvalid_reg)) 
           == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerBroadcast__DOT__m_axis_tvalid_reg));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step2_broadcastReady) 
            & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tvalid_reg)) 
           == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerBroadcast__DOT__m_axis_tvalid_reg));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_load 
        = (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_wp) 
            != (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_rp)) 
           & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_ov)) 
              | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__mf_pop)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__14__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__14__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__15__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__15__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__16__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__16__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__1__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__2__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__3__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__4__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__5__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__6__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__7__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__8__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__9__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__10__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__11__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__12__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__13__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__14__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__14__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__15__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__15__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__16__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__16__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__17__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__samplerFifo__DOT__REGISTERED_READ__DOT__grp__BRA__17__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__step1_ready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step1_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step1_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_x;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step1_x0 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
                                  >> 0x12U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_b 
                                                               << 7U), 1U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x0 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
                                  >> 0x12U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_b 
                                                               << 7U), 1U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step1_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step1_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_x;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step1_x0 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
                                  >> 0x12U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_b 
                                                               << 7U), 1U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_c 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_c;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step1_x0 
        = (0x1ffffffU & ((IData)((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
                                  >> 0x12U)) + VL_SHIFTRS_III(25,25,32, 
                                                              (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_b 
                                                               << 7U), 1U)));
    vlSelf->RasterIX_EF__DOT__rc_rixef__DOT__q = vlSelf->resetn;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_c = 0x1122bU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex0_q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_b = 0x2849fU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0ComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
        = (0x7ffffffffffULL & VL_MULS_QQQ(43, 0xa9f3ULL, 
                                          (0x7ffffffffffULL 
                                           & VL_EXTENDS_QI(43,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex0_q))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_c = 0x1122bU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex0_mipmap_q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_b = 0x2849fU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk6__DOT__tex0MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
        = (0x7ffffffffffULL & VL_MULS_QQQ(43, 0xa9f3ULL, 
                                          (0x7ffffffffffULL 
                                           & VL_EXTENDS_QI(43,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex0_mipmap_q))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_c = 0x1122bU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex1_q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_b = 0x2849fU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__tex1ComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
        = (0x7ffffffffffULL & VL_MULS_QQQ(43, 0xa9f3ULL, 
                                          (0x7ffffffffffULL 
                                           & VL_EXTENDS_QI(43,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex1_q))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_c = 0x1122bU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x 
        = vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex1_mipmap_q;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_b = 0x2849fU;
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk7__DOT__genblk1__DOT__tex1MipmapComputeRecip__DOT__newtonIterationInit__DOT__step0_x0 
        = (0x7ffffffffffULL & VL_MULS_QQQ(43, 0xa9f3ULL, 
                                          (0x7ffffffffffULL 
                                           & VL_EXTENDS_QI(43,25, vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex1_mipmap_q))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex0_q 
        = (0x800000U | (0x7fffffU & (((0x7fffffffU 
                                       & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][0xcU] 
                                           << 8U) | 
                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][0xbU] 
                                           >> 0x18U))) 
                                      << (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0Normalizer__DOT__shift)) 
                                     >> 8U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex0_mipmap_q 
        = (0x800000U | (0x7fffffU & (((0x7fffffffU 
                                       & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][9U] 
                                           << 8U) | 
                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][8U] 
                                           >> 0x18U))) 
                                      << (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk3__DOT__tex0MipmapNormalizer__DOT__shift)) 
                                     >> 8U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex1_q 
        = (0x800000U | (0x7fffffU & (((0x7fffffffU 
                                       & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][6U] 
                                           << 8U) | 
                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][5U] 
                                           >> 0x18U))) 
                                      << (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk4__DOT__tex1Normalizer__DOT__shift)) 
                                     >> 8U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step2_mantissa_tex1_mipmap_q 
        = (0x800000U | (0x7fffffU & (((0x7fffffffU 
                                       & ((vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][3U] 
                                           << 8U) | 
                                          (vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay
                                           [0U][2U] 
                                           >> 0x18U))) 
                                      << (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk5__DOT__tex1MipmapNormalizer__DOT__shift)) 
                                     >> 8U)));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__tex0Normalizer__DOT__shift 
        = ((0x1eU & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex0_q) 
                         >> 1U)) << 1U)) | (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex0_q)) 
                                                  | (0x1fU 
                                                     == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex0_q)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk3__DOT__tex0MipmapNormalizer__DOT__shift 
        = ((0x1eU & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex0_mipmap_q) 
                         >> 1U)) << 1U)) | (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex0_mipmap_q)) 
                                                  | (0x1fU 
                                                     == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex0_mipmap_q)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk4__DOT__tex1Normalizer__DOT__shift 
        = ((0x1eU & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex1_q) 
                         >> 1U)) << 1U)) | (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex1_q)) 
                                                  | (0x1fU 
                                                     == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex1_q)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__genblk5__DOT__tex1MipmapNormalizer__DOT__shift 
        = ((0x1eU & ((~ ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex1_mipmap_q) 
                         >> 1U)) << 1U)) | (1U & ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex1_mipmap_q)) 
                                                  | (0x1fU 
                                                     == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_leading_one_position_tex1_mipmap_q)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][1U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[1U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][2U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[2U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][3U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[3U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][4U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[4U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][5U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[5U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][6U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[6U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][7U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[7U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][8U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[8U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][9U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[9U];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0xaU] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0xaU];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0xbU] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0xbU];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0xcU] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0xcU];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0xdU] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0xdU];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0xeU] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0xeU];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0xfU] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0xfU];
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0x10U] 
        = vlSelf->__Vdlyvval__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk9__DOT__attributeInterpolator__DOT__interpolation__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0x10U];
}

VL_INLINE_OPT void VRasterIX_EF___024root___nba_sequent__TOP__6(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___nba_sequent__TOP__6\n"); );
    // Body
    vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__r_empty)) 
           & (((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_color_rvalid)) 
               | (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk2__DOT__stream1_fifo__DOT__r_full))) 
              & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fbs__DOT__tagOk) 
                 | ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__coal_rready)) 
                    & (IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_color_axi_rvalid)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__r_empty)) 
           & (((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_depth_rvalid)) 
               | (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk3__DOT__stream2_fifo__DOT__r_full))) 
              & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fbs__DOT__tagOk) 
                 | ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__coal_rready)) 
                    & (IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_depth_axi_rvalid)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__r_empty)) 
           & (((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__m_stencil_rvalid)) 
               | (~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__streamConcatFifo__DOT__genblk4__DOT__stream3_fifo__DOT__r_full))) 
              & ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fbs__DOT__tagOk) 
                 | ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coal_rready)) 
                    & (IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_stencil_axi_rvalid)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT____Vcellinp__outstandingReadsTrack__sigOutgoingValue 
        = ((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu0_axi_rvalid) 
           & ((IData)(vlSelf->m_axi_rlast) & (3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__fillWe 
        = ((3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState)) 
           & (IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu0_axi_rvalid));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT____Vcellinp__outstandingReadsTrack__sigOutgoingValue 
        = ((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu1_axi_rvalid) 
           & ((IData)(vlSelf->m_axi_rlast) & (3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__fillWe 
        = ((3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState)) 
           & (IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu1_axi_rvalid));
    vlSelf->perfClient = (((((IData)(vlSelf->RasterIX_EF__DOT__xbar_axi_wvalid) 
                             & (IData)(vlSelf->RasterIX_EF__DOT__xbar_axi_wready)) 
                            << 6U) | ((((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu1_axi_rvalid) 
                                        << 0xbU) | 
                                       (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu0_axi_rvalid) 
                                         << 0xaU) | 
                                        (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_stencil_axi_rvalid) 
                                          << 9U) | 
                                         (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_depth_axi_rvalid) 
                                           << 8U) | 
                                          (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_color_axi_rvalid) 
                                            << 7U) 
                                           | ((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__dma__m_mem_axi_rvalid) 
                                              << 6U)))))) 
                                      & (((3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__rState)) 
                                          << 0xbU) 
                                         | (((3U == (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__rState)) 
                                             << 0xaU) 
                                            | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__coal_rready) 
                                                << 9U) 
                                               | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__coal_rready) 
                                                   << 8U) 
                                                  | (((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__coal_rready) 
                                                      << 7U) 
                                                     | ((IData)(vlSelf->RasterIX_EF__DOT____Vcellout__dma__m_mem_axi_rready) 
                                                        << 6U)))))))) 
                          | (((~ ((0xffffffe0U & ((IData)(vlSelf->RasterIX_EF__DOT__g_shared__DOT__mainXBar__DOT__awGrant) 
                                                  & ((IData)(vlSelf->RasterIX_EF__DOT__g_shared__DOT__mainXBar__DOT____VdfgTmp_hcb1b228d__0) 
                                                     << 5U))) 
                                  | ((0xfffffff0U & 
                                      ((IData)(vlSelf->RasterIX_EF__DOT__g_shared__DOT__mainXBar__DOT__awGrant) 
                                       & ((IData)(vlSelf->RasterIX_EF__DOT__g_shared__DOT__mainXBar__DOT____VdfgTmp_hcb1b228d__0) 
                                          << 4U))) 
                                     | (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_stencil_axi_awready) 
                                         << 3U) | (
                                                   ((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_depth_axi_awready) 
                                                    << 2U) 
                                                   | (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_color_axi_awready) 
                                                       << 1U) 
                                                      | (IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__dma__m_mem_axi_awready))))))) 
                              & (IData)(vlSelf->RasterIX_EF__DOT__xbar_axi_awvalid)) 
                             | (((~ (IData)(vlSelf->RasterIX_EF__DOT__xbar_axi_wready)) 
                                 & (IData)(vlSelf->RasterIX_EF__DOT__xbar_axi_wvalid)) 
                                | ((~ (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu1_axi_arready) 
                                        << 5U) | (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_tmu0_axi_arready) 
                                                   << 4U) 
                                                  | (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_stencil_axi_arready) 
                                                      << 3U) 
                                                     | (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_depth_axi_arready) 
                                                         << 2U) 
                                                        | (((IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__rixef__m_color_axi_arready) 
                                                            << 1U) 
                                                           | (IData)(vlSelf->RasterIX_EF__DOT____Vcellinp__dma__m_mem_axi_arready))))))) 
                                   & (IData)(vlSelf->RasterIX_EF__DOT__xbar_axi_arvalid)))));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__colorBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk1__DOT__depthBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__w_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__r_empty)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_rd 
        = ((~ (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fetchAddrFifo__DOT__REGISTERED_READ__DOT__grp__BRA__0__KET____DOT__g_er)) 
           & (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__genblk2__DOT__stencilBuffer__DOT__fba__DOT__genblk1__DOT__reader__DOT__fifo_fetch_tready));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__fillLast 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__fillWe) 
           & (IData)(vlSelf->m_axi_rlast));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__fillLast 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__fillWe) 
           & (IData)(vlSelf->m_axi_rlast));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__tagWe 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT__fillLast) 
           | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk7__DOT__textureMemoryTMU0__DOT__cache__DOT____VdfgTmp_hf14a0ed3__0));
    vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__tagWe 
        = ((IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT__fillLast) 
           | (IData)(vlSelf->RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__genblk8__DOT__genblk1__DOT__textureMemoryTMU1__DOT__cache__DOT____VdfgTmp_hf14a0ed3__0));
}

void VRasterIX_EF___024root___eval_triggers__act(VRasterIX_EF___024root* vlSelf);
void VRasterIX_EF___024root___eval_act(VRasterIX_EF___024root* vlSelf);

bool VRasterIX_EF___024root___eval_phase__act(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<6> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VRasterIX_EF___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VRasterIX_EF___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void VRasterIX_EF___024root___eval_nba(VRasterIX_EF___024root* vlSelf);

bool VRasterIX_EF___024root___eval_phase__nba(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VRasterIX_EF___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VRasterIX_EF___024root___dump_triggers__ico(VRasterIX_EF___024root* vlSelf);
#endif  // VL_DEBUG
bool VRasterIX_EF___024root___eval_phase__ico(VRasterIX_EF___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VRasterIX_EF___024root___dump_triggers__nba(VRasterIX_EF___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VRasterIX_EF___024root___dump_triggers__act(VRasterIX_EF___024root* vlSelf);
#endif  // VL_DEBUG

void VRasterIX_EF___024root___eval(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            VRasterIX_EF___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("RasterIX/RasterIX_EF.v", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VRasterIX_EF___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VRasterIX_EF___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("RasterIX/RasterIX_EF.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VRasterIX_EF___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("RasterIX/RasterIX_EF.v", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VRasterIX_EF___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VRasterIX_EF___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VRasterIX_EF___024root___eval_debug_assertions(VRasterIX_EF___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VRasterIX_EF__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VRasterIX_EF___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->aclk & 0xfeU))) {
        Verilated::overWidthError("aclk");}
    if (VL_UNLIKELY((vlSelf->resetn & 0xfeU))) {
        Verilated::overWidthError("resetn");}
    if (VL_UNLIKELY((vlSelf->s_cmd_axis_tvalid & 0xfeU))) {
        Verilated::overWidthError("s_cmd_axis_tvalid");}
    if (VL_UNLIKELY((vlSelf->s_cmd_axis_tlast & 0xfeU))) {
        Verilated::overWidthError("s_cmd_axis_tlast");}
    if (VL_UNLIKELY((vlSelf->m_cmd_resp_axis_tready 
                     & 0xfeU))) {
        Verilated::overWidthError("m_cmd_resp_axis_tready");}
    if (VL_UNLIKELY((vlSelf->fb_swapped & 0xfeU))) {
        Verilated::overWidthError("fb_swapped");}
    if (VL_UNLIKELY((vlSelf->m_axi_awready & 0xfeU))) {
        Verilated::overWidthError("m_axi_awready");}
    if (VL_UNLIKELY((vlSelf->m_axi_wready & 0xfeU))) {
        Verilated::overWidthError("m_axi_wready");}
    if (VL_UNLIKELY((vlSelf->m_axi_bid & 0xc0U))) {
        Verilated::overWidthError("m_axi_bid");}
    if (VL_UNLIKELY((vlSelf->m_axi_bresp & 0xfcU))) {
        Verilated::overWidthError("m_axi_bresp");}
    if (VL_UNLIKELY((vlSelf->m_axi_bvalid & 0xfeU))) {
        Verilated::overWidthError("m_axi_bvalid");}
    if (VL_UNLIKELY((vlSelf->m_axi_arready & 0xfeU))) {
        Verilated::overWidthError("m_axi_arready");}
    if (VL_UNLIKELY((vlSelf->m_axi_rid & 0xc0U))) {
        Verilated::overWidthError("m_axi_rid");}
    if (VL_UNLIKELY((vlSelf->m_axi_rresp & 0xfcU))) {
        Verilated::overWidthError("m_axi_rresp");}
    if (VL_UNLIKELY((vlSelf->m_axi_rlast & 0xfeU))) {
        Verilated::overWidthError("m_axi_rlast");}
    if (VL_UNLIKELY((vlSelf->m_axi_rvalid & 0xfeU))) {
        Verilated::overWidthError("m_axi_rvalid");}
    if (VL_UNLIKELY((vlSelf->m2_axi_awready & 0xfeU))) {
        Verilated::overWidthError("m2_axi_awready");}
    if (VL_UNLIKELY((vlSelf->m2_axi_wready & 0xfeU))) {
        Verilated::overWidthError("m2_axi_wready");}
    if (VL_UNLIKELY((vlSelf->m2_axi_bid & 0xc0U))) {
        Verilated::overWidthError("m2_axi_bid");}
    if (VL_UNLIKELY((vlSelf->m2_axi_bresp & 0xfcU))) {
        Verilated::overWidthError("m2_axi_bresp");}
    if (VL_UNLIKELY((vlSelf->m2_axi_bvalid & 0xfeU))) {
        Verilated::overWidthError("m2_axi_bvalid");}
    if (VL_UNLIKELY((vlSelf->m2_axi_arready & 0xfeU))) {
        Verilated::overWidthError("m2_axi_arready");}
    if (VL_UNLIKELY((vlSelf->m2_axi_rid & 0xc0U))) {
        Verilated::overWidthError("m2_axi_rid");}
    if (VL_UNLIKELY((vlSelf->m2_axi_rresp & 0xfcU))) {
        Verilated::overWidthError("m2_axi_rresp");}
    if (VL_UNLIKELY((vlSelf->m2_axi_rlast & 0xfeU))) {
        Verilated::overWidthError("m2_axi_rlast");}
    if (VL_UNLIKELY((vlSelf->m2_axi_rvalid & 0xfeU))) {
        Verilated::overWidthError("m2_axi_rvalid");}
}
#endif  // VL_DEBUG

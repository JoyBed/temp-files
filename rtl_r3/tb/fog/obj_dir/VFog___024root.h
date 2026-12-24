// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VFog.h for the primary calling header

#ifndef VERILATED_VFOG___024ROOT_H_
#define VERILATED_VFOG___024ROOT_H_  // guard

#include "verilated.h"


class VFog__Syms;

class alignas(VL_CACHE_LINE_BYTES) VFog___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(aclk,0,0);
    VL_IN8(resetn,0,0);
    VL_IN8(s_fog_lut_axis_tvalid,0,0);
    VL_OUT8(s_fog_lut_axis_tready,0,0);
    VL_IN8(s_fog_lut_axis_tlast,0,0);
    VL_IN8(confEnable,0,0);
    VL_OUT8(s_ready,0,0);
    VL_IN8(s_valid,0,0);
    VL_IN8(s_user,0,0);
    VL_IN8(confVertexFog,0,0);
    VL_IN8(s_vertexFog,7,0);
    VL_IN8(m_ready,0,0);
    VL_OUT8(m_valid,0,0);
    VL_OUT8(m_user,0,0);
    CData/*1:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState;
    CData/*4:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr;
    CData/*0:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__lowerBoundExceeded;
    CData/*0:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__upperBoundExceeded;
    CData/*7:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatExp;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__aclk__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ Fog__DOT____Vcellinp__fogInterpolator__intensity;
    SData/*8:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__xs;
    VL_IN(s_fog_lut_axis_tdata,31,0);
    VL_IN(confFogColor,31,0);
    VL_IN(s_depth,31,0);
    VL_IN(s_texelColor,31,0);
    VL_OUT(m_color,31,0);
    IData/*23:0*/ Fog__DOT__step0_fogIntensity;
    IData/*22:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatMantissa;
    IData/*23:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__m;
    IData/*23:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__b;
    IData/*23:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mxb;
    IData/*17:0*/ Fog__DOT__fogInterpolator__DOT__Channel__BRA__0__KET____DOT__p;
    IData/*17:0*/ Fog__DOT__fogInterpolator__DOT__Channel__BRA__1__KET____DOT__p;
    IData/*17:0*/ Fog__DOT__fogInterpolator__DOT__Channel__BRA__2__KET____DOT__p;
    IData/*17:0*/ Fog__DOT__fogInterpolator__DOT__Channel__BRA__3__KET____DOT__p;
    IData/*31:0*/ __VactIterCount;
    QData/*32:0*/ Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mx;
    VlUnpacked<QData/*33:0*/, 2> Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay;
    VlUnpacked<CData/*7:0*/, 2> Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay;
    VlUnpacked<IData/*23:0*/, 32> Fog__DOT__step0_calculateFogIntensity__DOT__lutM;
    VlUnpacked<IData/*23:0*/, 32> Fog__DOT__step0_calculateFogIntensity__DOT__lutB;
    VlUnpacked<QData/*33:0*/, 2> Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay;
    VlUnpacked<SData/*15:0*/, 4> Fog__DOT__fogInterpolator__DOT__product;
    VlUnpacked<SData/*15:0*/, 4> Fog__DOT__fogInterpolator__DOT__result;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VFog__Syms* const vlSymsp;

    // CONSTRUCTORS
    VFog___024root(VFog__Syms* symsp, const char* v__name);
    ~VFog___024root();
    VL_UNCOPYABLE(VFog___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

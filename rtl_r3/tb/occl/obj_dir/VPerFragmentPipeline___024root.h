// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VPerFragmentPipeline.h for the primary calling header

#ifndef VERILATED_VPERFRAGMENTPIPELINE___024ROOT_H_
#define VERILATED_VPERFRAGMENTPIPELINE___024ROOT_H_  // guard

#include "verilated.h"


class VPerFragmentPipeline__Syms;

class alignas(VL_CACHE_LINE_BYTES) VPerFragmentPipeline___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(aclk,0,0);
        VL_IN8(resetn,0,0);
        VL_OUT8(s_frag_tready,0,0);
        VL_IN8(s_frag_tlast,0,0);
        VL_IN8(s_frag_tkeep,0,0);
        VL_IN8(s_frag_tvalid,0,0);
        VL_IN8(s_frag_tdestinationStencil,3,0);
        VL_IN8(m_frag_tready,0,0);
        VL_OUT8(m_frag_tvalid,0,0);
        VL_OUT8(m_frag_tlast,0,0);
        VL_OUT8(m_frag_color_tstrb,0,0);
        VL_OUT8(m_frag_depth_tstrb,0,0);
        VL_OUT8(m_frag_stencil_tdata,3,0);
        VL_OUT8(m_frag_stencil_tstrb,0,0);
        CData/*0:0*/ PerFragmentPipeline__DOT__step1_alphaTestTmp;
        CData/*0:0*/ PerFragmentPipeline__DOT__step1_depthTestTmp;
        CData/*0:0*/ PerFragmentPipeline__DOT__step1_stencilTestTmp;
        CData/*3:0*/ PerFragmentPipeline__DOT____Vcellinp__stencilTest__val;
        CData/*3:0*/ PerFragmentPipeline__DOT____Vcellinp__stencilTest__refVal;
        CData/*0:0*/ PerFragmentPipeline__DOT__step1_writeStencilBufferTmp;
        CData/*3:0*/ PerFragmentPipeline__DOT__step1_stencilTmp;
        CData/*0:0*/ PerFragmentPipeline__DOT__step2__DOT__logicOpEnable;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v00;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v01;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v02;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v03;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v10;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v11;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v12;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v13;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v20;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v21;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v22;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v23;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v30;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v31;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v32;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__v33;
        CData/*1:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__subMode;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rc;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gc;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bc;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
        CData/*1:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__subModeDelayed;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca0;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca1;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca2;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca3;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb0;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb1;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb2;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb3;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc0;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc1;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc2;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc3;
    };
    struct {
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd0;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd1;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd2;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd3;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce0;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce1;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce2;
        CData/*7:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce3;
        CData/*0:0*/ PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__less;
        CData/*0:0*/ PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__greater;
        CData/*0:0*/ PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__equal;
        CData/*0:0*/ PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__check;
        CData/*0:0*/ PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__less;
        CData/*0:0*/ PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__greater;
        CData/*0:0*/ PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__equal;
        CData/*0:0*/ PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__check;
        CData/*0:0*/ PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__less;
        CData/*0:0*/ PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__greater;
        CData/*0:0*/ PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__equal;
        CData/*0:0*/ PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__check;
        CData/*2:0*/ PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__aclk__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(queryId,15,0);
        VL_IN16(s_frag_tindex,13,0);
        VL_IN16(s_frag_tscreenPosX,15,0);
        VL_IN16(s_frag_tscreenPosY,15,0);
        VL_IN16(s_frag_tdestinationDepth,15,0);
        VL_OUT16(m_frag_taddr,13,0);
        VL_OUT16(m_frag_tscreenPosX,15,0);
        VL_OUT16(m_frag_tscreenPosY,15,0);
        VL_OUT16(m_frag_depth_tdata,15,0);
        SData/*15:0*/ PerFragmentPipeline__DOT__step0_depth;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V00;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V01;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V02;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V03;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V10;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V11;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V12;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V13;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd0;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd1;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd2;
        SData/*15:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd3;
        VL_IN(conf,31,0);
        VL_IN(confFeatureEnable,31,0);
        VL_IN(confStencilBufferConfig,31,0);
        VL_IN(confOcclusionQuery,31,0);
        VL_OUT(querySamplesPassed,31,0);
        VL_IN(confBlendColor,31,0);
        VL_IN(s_frag_tcolor,31,0);
        VL_IN(s_frag_tdepth,31,0);
        VL_IN(s_frag_tdestinationColor,31,0);
        VL_OUT(m_frag_color_tdata,31,0);
        IData/*31:0*/ PerFragmentPipeline__DOT__step1_colorLogicOpTmp;
        VlWide<3>/*64:0*/ PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0;
        IData/*31:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixed;
        IData/*31:0*/ PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD;
        IData/*31:0*/ PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC;
        IData/*31:0*/ PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB;
        IData/*31:0*/ PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA;
    };
    struct {
        IData/*31:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT____Vlvbound_h325aea93__0;
        IData/*17:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0;
        IData/*17:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1;
        IData/*17:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2;
        IData/*17:0*/ PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3;
        IData/*31:0*/ PerFragmentPipeline__DOT__logicOp__DOT__TestFunc__DOT__tmp;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<VlWide<3>/*64:0*/, 3> PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay;
        VlUnpacked<IData/*31:0*/, 3> PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay;
        VlUnpacked<IData/*31:0*/, 2> PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay;
        VlUnpacked<CData/*3:0*/, 1> PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay;
        VlUnpacked<CData/*3:0*/, 1> PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay;
        VlUnpacked<CData/*0:0*/, 1> PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay;
        VlUnpacked<CData/*0:0*/, 2> PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VPerFragmentPipeline__Syms* const vlSymsp;

    // CONSTRUCTORS
    VPerFragmentPipeline___024root(VPerFragmentPipeline__Syms* symsp, const char* v__name);
    ~VPerFragmentPipeline___024root();
    VL_UNCOPYABLE(VPerFragmentPipeline___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VPerFragmentPipeline.h for the primary calling header

#include "VPerFragmentPipeline__pch.h"
#include "VPerFragmentPipeline___024root.h"

VL_ATTR_COLD void VPerFragmentPipeline___024root___eval_static(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_static\n"); );
}

VL_ATTR_COLD void VPerFragmentPipeline___024root___eval_initial(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = vlSelf->aclk;
}

VL_ATTR_COLD void VPerFragmentPipeline___024root___eval_final(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__stl(VPerFragmentPipeline___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VPerFragmentPipeline___024root___eval_phase__stl(VPerFragmentPipeline___024root* vlSelf);

VL_ATTR_COLD void VPerFragmentPipeline___024root___eval_settle(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            VPerFragmentPipeline___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/PerFragmentPipeline.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VPerFragmentPipeline___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__stl(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VPerFragmentPipeline___024root___stl_sequent__TOP__0(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___stl_sequent__TOP__0\n"); );
    // Init
    SData/*15:0*/ __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__Vfuncout;
    __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth;
    __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth = 0;
    // Body
    vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__val 
        = (0xfU & ((vlSelf->confStencilBufferConfig 
                    >> 7U) & (vlSelf->confStencilBufferConfig 
                              >> 3U)));
    vlSelf->s_frag_tready = vlSelf->m_frag_tready;
    vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__refVal 
        = ((IData)(vlSelf->s_frag_tdestinationStencil) 
           & (vlSelf->confStencilBufferConfig >> 3U));
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v10) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v11) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v12) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v13))));
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v30) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v31) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v32) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v33))));
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03))));
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23))));
    __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth 
        = vlSelf->s_frag_tdepth;
    __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__Vfuncout 
        = ((__Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth 
            >> 0x1fU) ? 0U : ((0U != (__Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth 
                                      >> 0x10U)) ? 0xffffU
                               : (0xffffU & __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth)));
    vlSelf->PerFragmentPipeline__DOT__step0_depth = __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__Vfuncout;
}

VL_ATTR_COLD void VPerFragmentPipeline___024root___eval_stl(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VPerFragmentPipeline___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VPerFragmentPipeline___024root___eval_triggers__stl(VPerFragmentPipeline___024root* vlSelf);

VL_ATTR_COLD bool VPerFragmentPipeline___024root___eval_phase__stl(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VPerFragmentPipeline___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VPerFragmentPipeline___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__ico(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__act(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge aclk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__nba(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge aclk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VPerFragmentPipeline___024root___ctor_var_reset(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->aclk = VL_RAND_RESET_I(1);
    vlSelf->resetn = VL_RAND_RESET_I(1);
    vlSelf->conf = VL_RAND_RESET_I(32);
    vlSelf->confFeatureEnable = VL_RAND_RESET_I(32);
    vlSelf->confStencilBufferConfig = VL_RAND_RESET_I(32);
    vlSelf->confOcclusionQuery = VL_RAND_RESET_I(32);
    vlSelf->querySamplesPassed = VL_RAND_RESET_I(32);
    vlSelf->queryId = VL_RAND_RESET_I(16);
    vlSelf->confBlendColor = VL_RAND_RESET_I(32);
    vlSelf->s_frag_tready = VL_RAND_RESET_I(1);
    vlSelf->s_frag_tlast = VL_RAND_RESET_I(1);
    vlSelf->s_frag_tkeep = VL_RAND_RESET_I(1);
    vlSelf->s_frag_tvalid = VL_RAND_RESET_I(1);
    vlSelf->s_frag_tcolor = VL_RAND_RESET_I(32);
    vlSelf->s_frag_tdepth = VL_RAND_RESET_I(32);
    vlSelf->s_frag_tindex = VL_RAND_RESET_I(14);
    vlSelf->s_frag_tscreenPosX = VL_RAND_RESET_I(16);
    vlSelf->s_frag_tscreenPosY = VL_RAND_RESET_I(16);
    vlSelf->s_frag_tdestinationColor = VL_RAND_RESET_I(32);
    vlSelf->s_frag_tdestinationDepth = VL_RAND_RESET_I(16);
    vlSelf->s_frag_tdestinationStencil = VL_RAND_RESET_I(4);
    vlSelf->m_frag_tready = VL_RAND_RESET_I(1);
    vlSelf->m_frag_taddr = VL_RAND_RESET_I(14);
    vlSelf->m_frag_tvalid = VL_RAND_RESET_I(1);
    vlSelf->m_frag_tlast = VL_RAND_RESET_I(1);
    vlSelf->m_frag_tscreenPosX = VL_RAND_RESET_I(16);
    vlSelf->m_frag_tscreenPosY = VL_RAND_RESET_I(16);
    vlSelf->m_frag_color_tdata = VL_RAND_RESET_I(32);
    vlSelf->m_frag_color_tstrb = VL_RAND_RESET_I(1);
    vlSelf->m_frag_depth_tdata = VL_RAND_RESET_I(16);
    vlSelf->m_frag_depth_tstrb = VL_RAND_RESET_I(1);
    vlSelf->m_frag_stencil_tdata = VL_RAND_RESET_I(4);
    vlSelf->m_frag_stencil_tstrb = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__step0_depth = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpTmp = VL_RAND_RESET_I(32);
    vlSelf->PerFragmentPipeline__DOT__step1_alphaTestTmp = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__step1_depthTestTmp = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__step1_stencilTestTmp = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__val = VL_RAND_RESET_I(4);
    vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__refVal = VL_RAND_RESET_I(4);
    vlSelf->PerFragmentPipeline__DOT__step1_writeStencilBufferTmp = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__step1_stencilTmp = VL_RAND_RESET_I(4);
    vlSelf->PerFragmentPipeline__DOT__step2__DOT__logicOpEnable = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        VL_RAND_RESET_W(65, vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[__Vi0]);
    }
    VL_RAND_RESET_W(65, vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v10 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v11 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v12 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v13 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v30 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v31 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v32 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v33 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__subMode = VL_RAND_RESET_I(2);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixed = VL_RAND_RESET_I(32);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD = VL_RAND_RESET_I(32);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC = VL_RAND_RESET_I(32);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB = VL_RAND_RESET_I(32);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA = VL_RAND_RESET_I(32);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rc = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gc = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bc = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT____Vlvbound_h325aea93__0 = VL_RAND_RESET_I(32);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V00 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V01 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V02 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V03 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V10 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V11 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V12 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V13 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__subModeDelayed = VL_RAND_RESET_I(2);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca0 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca1 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca2 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca3 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb0 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb1 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb2 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb3 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc0 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc1 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc2 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc3 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd0 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd1 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd2 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd3 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0 = VL_RAND_RESET_I(18);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1 = VL_RAND_RESET_I(18);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2 = VL_RAND_RESET_I(18);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3 = VL_RAND_RESET_I(18);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce0 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce1 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce2 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce3 = VL_RAND_RESET_I(8);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd0 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd1 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd2 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd3 = VL_RAND_RESET_I(16);
    vlSelf->PerFragmentPipeline__DOT__logicOp__DOT__TestFunc__DOT__tmp = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__less = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__greater = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__equal = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__check = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__less = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__greater = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__equal = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__check = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_I(4);
    }
    vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__less = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__greater = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__equal = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__check = VL_RAND_RESET_I(1);
    vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = VL_RAND_RESET_I(1);
}

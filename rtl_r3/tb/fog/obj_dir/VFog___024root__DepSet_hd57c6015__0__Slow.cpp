// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VFog.h for the primary calling header

#include "VFog__pch.h"
#include "VFog___024root.h"

VL_ATTR_COLD void VFog___024root___eval_static(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_static\n"); );
}

VL_ATTR_COLD void VFog___024root___eval_initial(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = vlSelf->aclk;
}

VL_ATTR_COLD void VFog___024root___eval_final(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__stl(VFog___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VFog___024root___eval_phase__stl(VFog___024root* vlSelf);

VL_ATTR_COLD void VFog___024root___eval_settle(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_settle\n"); );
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
            VFog___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/Fog.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VFog___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__stl(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VFog___024root___stl_sequent__TOP__0(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->m_valid = (1U & (IData)((vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay
                                     [0U] >> 0x21U)));
    vlSelf->m_user = (1U & (IData)((vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay
                                    [0U] >> 0x20U)));
    vlSelf->s_ready = vlSelf->m_ready;
    vlSelf->m_color = ((IData)(vlSelf->confEnable) ? 
                       ((0xff000000U & (vlSelf->Fog__DOT__fogInterpolator__DOT__result
                                        [3U] << 0x10U)) 
                        | ((0xff0000U & (vlSelf->Fog__DOT__fogInterpolator__DOT__result
                                         [2U] << 8U)) 
                           | ((0xff00U & vlSelf->Fog__DOT__fogInterpolator__DOT__result
                               [1U]) | (0xffU & (IData)(
                                                        vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay
                                                        [0U])))))
                        : (IData)(vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay
                                  [0U]));
    vlSelf->Fog__DOT____Vcellinp__fogInterpolator__intensity 
        = (0xffffU & ((IData)(vlSelf->confVertexFog)
                       ? ((vlSelf->Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay
                           [0U] << 8U) | vlSelf->Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay
                          [0U]) : ((0x400000U & vlSelf->Fog__DOT__step0_fogIntensity)
                                    ? 0xffffU : (vlSelf->Fog__DOT__step0_fogIntensity 
                                                 >> 6U))));
}

VL_ATTR_COLD void VFog___024root___eval_stl(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VFog___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VFog___024root___eval_triggers__stl(VFog___024root* vlSelf);

VL_ATTR_COLD bool VFog___024root___eval_phase__stl(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VFog___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VFog___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__ico(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VFog___024root___dump_triggers__act(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void VFog___024root___dump_triggers__nba(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge aclk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VFog___024root___ctor_var_reset(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->aclk = VL_RAND_RESET_I(1);
    vlSelf->resetn = VL_RAND_RESET_I(1);
    vlSelf->s_fog_lut_axis_tvalid = VL_RAND_RESET_I(1);
    vlSelf->s_fog_lut_axis_tready = VL_RAND_RESET_I(1);
    vlSelf->s_fog_lut_axis_tlast = VL_RAND_RESET_I(1);
    vlSelf->s_fog_lut_axis_tdata = VL_RAND_RESET_I(32);
    vlSelf->confFogColor = VL_RAND_RESET_I(32);
    vlSelf->confEnable = VL_RAND_RESET_I(1);
    vlSelf->s_ready = VL_RAND_RESET_I(1);
    vlSelf->s_valid = VL_RAND_RESET_I(1);
    vlSelf->s_user = VL_RAND_RESET_I(1);
    vlSelf->s_depth = VL_RAND_RESET_I(32);
    vlSelf->confVertexFog = VL_RAND_RESET_I(1);
    vlSelf->s_vertexFog = VL_RAND_RESET_I(8);
    vlSelf->s_texelColor = VL_RAND_RESET_I(32);
    vlSelf->m_ready = VL_RAND_RESET_I(1);
    vlSelf->m_valid = VL_RAND_RESET_I(1);
    vlSelf->m_user = VL_RAND_RESET_I(1);
    vlSelf->m_color = VL_RAND_RESET_I(32);
    vlSelf->Fog__DOT__step0_fogIntensity = VL_RAND_RESET_I(24);
    vlSelf->Fog__DOT____Vcellinp__fogInterpolator__intensity = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_Q(34);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__lutM[__Vi0] = VL_RAND_RESET_I(24);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__lutB[__Vi0] = VL_RAND_RESET_I(24);
    }
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState = VL_RAND_RESET_I(2);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr = VL_RAND_RESET_I(5);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__lowerBoundExceeded = VL_RAND_RESET_I(1);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__upperBoundExceeded = VL_RAND_RESET_I(1);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatExp = VL_RAND_RESET_I(8);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatMantissa = VL_RAND_RESET_I(23);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__m = VL_RAND_RESET_I(24);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__b = VL_RAND_RESET_I(24);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__xs = VL_RAND_RESET_I(9);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mx = VL_RAND_RESET_Q(33);
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mxb = VL_RAND_RESET_I(24);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay[__Vi0] = VL_RAND_RESET_Q(34);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__product[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__result[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__0__KET____DOT__p = VL_RAND_RESET_I(18);
    vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__1__KET____DOT__p = VL_RAND_RESET_I(18);
    vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__2__KET____DOT__p = VL_RAND_RESET_I(18);
    vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__3__KET____DOT__p = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = VL_RAND_RESET_I(1);
}

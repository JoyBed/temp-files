// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VFog.h for the primary calling header

#include "VFog__pch.h"
#include "VFog___024root.h"

VL_INLINE_OPT void VFog___024root___ico_sequent__TOP__0(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___ico_sequent__TOP__0\n"); );
    // Body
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

void VFog___024root___eval_ico(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VFog___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VFog___024root___eval_triggers__ico(VFog___024root* vlSelf);

bool VFog___024root___eval_phase__ico(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VFog___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VFog___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VFog___024root___eval_act(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_act\n"); );
}

VL_INLINE_OPT void VFog___024root___nba_sequent__TOP__0(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___nba_sequent__TOP__0\n"); );
    // Init
    QData/*33:0*/ __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0 = 0;
    QData/*33:0*/ __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v1 = 0;
    CData/*7:0*/ __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*7:0*/ __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v1 = 0;
    CData/*4:0*/ __Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0;
    __Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0 = 0;
    IData/*23:0*/ __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0;
    __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0;
    __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0 = 0;
    CData/*1:0*/ __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState;
    __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState = 0;
    CData/*4:0*/ __Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0;
    __Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0 = 0;
    IData/*23:0*/ __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0;
    __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0;
    __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0 = 0;
    QData/*33:0*/ __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0 = 0;
    QData/*33:0*/ __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v1 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v0;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v0;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v0 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v0;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v0;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v0 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v1;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v1 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v1;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v1 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v1;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v1 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v1;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v1 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v2;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v2 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v2;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v2 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v2;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v2 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v2;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v2 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v3;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v3 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v3;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v3 = 0;
    SData/*15:0*/ __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v3;
    __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v3 = 0;
    CData/*0:0*/ __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v3;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v3 = 0;
    // Body
    __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState 
        = vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState;
    __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0 = 0U;
    __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0 = 0U;
    __Vdlyvset__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdlyvset__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v0 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v1 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v2 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v3 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v0 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v1 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v2 = 0U;
    __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v3 = 0U;
    __Vdlyvset__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    if (vlSelf->resetn) {
        if (vlSelf->s_fog_lut_axis_tvalid) {
            if ((0U == (IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState))) {
                __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0 
                    = (vlSelf->s_fog_lut_axis_tdata 
                       >> 8U);
                __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0 = 1U;
                __Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0 
                    = vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr;
                __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState = 1U;
            } else if ((1U == (IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState))) {
                __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0 
                    = (vlSelf->s_fog_lut_axis_tdata 
                       >> 8U);
                __Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0 = 1U;
                __Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0 
                    = vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr;
                __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState = 0U;
                vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr)));
            }
        }
        if (vlSelf->s_fog_lut_axis_tlast) {
            vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr = 0U;
            __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState = 0U;
        }
    } else {
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__memWriteAddr = 0U;
        __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState = 0U;
    }
    if (vlSelf->s_ready) {
        __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay
            [1U];
        __Vdlyvset__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v1 
            = (((QData)((IData)(vlSelf->s_valid)) << 0x21U) 
               | (((QData)((IData)(vlSelf->s_user)) 
                   << 0x20U) | (QData)((IData)(vlSelf->s_texelColor))));
        __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay
            [1U];
        __Vdlyvset__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v1 
            = vlSelf->s_vertexFog;
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v0 
            = (0xffffU & ((0xff00U & vlSelf->Fog__DOT__fogInterpolator__DOT__product
                           [0U]) | (0xffU & (vlSelf->Fog__DOT__fogInterpolator__DOT__product
                                             [0U] >> 8U))));
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v0 = 1U;
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v1 
            = (0xffffU & ((0xff00U & vlSelf->Fog__DOT__fogInterpolator__DOT__product
                           [1U]) | (0xffU & (vlSelf->Fog__DOT__fogInterpolator__DOT__product
                                             [1U] >> 8U))));
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v1 = 1U;
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v2 
            = (0xffffU & ((0xff00U & vlSelf->Fog__DOT__fogInterpolator__DOT__product
                           [2U]) | (0xffU & (vlSelf->Fog__DOT__fogInterpolator__DOT__product
                                             [2U] >> 8U))));
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v2 = 1U;
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v3 
            = (0xffffU & ((0xff00U & vlSelf->Fog__DOT__fogInterpolator__DOT__product
                           [3U]) | (0xffU & (vlSelf->Fog__DOT__fogInterpolator__DOT__product
                                             [3U] >> 8U))));
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v3 = 1U;
        vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__0__KET____DOT__p 
            = (0x3ffffU & (VL_MULS_III(18, (0x3ffffU 
                                            & (VL_EXTENDS_II(18,9, 
                                                             (0xffU 
                                                              & (IData)(
                                                                        vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay
                                                                        [0U]))) 
                                               - VL_EXTENDS_II(18,9, 
                                                               (0xffU 
                                                                & vlSelf->confFogColor)))), 
                                       (0x3ffffU & 
                                        VL_EXTENDS_II(18,9, 
                                                      (0xffU 
                                                       & ((IData)(vlSelf->Fog__DOT____Vcellinp__fogInterpolator__intensity) 
                                                          >> 8U))))) 
                           + (0x1ffffU & (VL_SHIFTL_III(17,17,32, 
                                                        ((IData)(1U) 
                                                         + 
                                                         (0xffU 
                                                          & vlSelf->confFogColor)), 8U) 
                                          - ((IData)(1U) 
                                             + (0xffU 
                                                & vlSelf->confFogColor))))));
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v0 
            = (0xffffU & vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__0__KET____DOT__p);
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v0 = 1U;
        vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__1__KET____DOT__p 
            = (0x3ffffU & (VL_MULS_III(18, (0x3ffffU 
                                            & (VL_EXTENDS_II(18,9, 
                                                             (0xffU 
                                                              & (IData)(
                                                                        (vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay
                                                                         [0U] 
                                                                         >> 8U)))) 
                                               - VL_EXTENDS_II(18,9, 
                                                               (0xffU 
                                                                & (vlSelf->confFogColor 
                                                                   >> 8U))))), 
                                       (0x3ffffU & 
                                        VL_EXTENDS_II(18,9, 
                                                      (0xffU 
                                                       & ((IData)(vlSelf->Fog__DOT____Vcellinp__fogInterpolator__intensity) 
                                                          >> 8U))))) 
                           + (0x1ffffU & (VL_SHIFTL_III(17,17,32, 
                                                        ((IData)(1U) 
                                                         + 
                                                         (0xffU 
                                                          & (vlSelf->confFogColor 
                                                             >> 8U))), 8U) 
                                          - ((IData)(1U) 
                                             + (0xffU 
                                                & (vlSelf->confFogColor 
                                                   >> 8U)))))));
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v1 
            = (0xffffU & vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__1__KET____DOT__p);
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v1 = 1U;
        vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__2__KET____DOT__p 
            = (0x3ffffU & (VL_MULS_III(18, (0x3ffffU 
                                            & (VL_EXTENDS_II(18,9, 
                                                             (0xffU 
                                                              & (IData)(
                                                                        (vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay
                                                                         [0U] 
                                                                         >> 0x10U)))) 
                                               - VL_EXTENDS_II(18,9, 
                                                               (0xffU 
                                                                & (vlSelf->confFogColor 
                                                                   >> 0x10U))))), 
                                       (0x3ffffU & 
                                        VL_EXTENDS_II(18,9, 
                                                      (0xffU 
                                                       & ((IData)(vlSelf->Fog__DOT____Vcellinp__fogInterpolator__intensity) 
                                                          >> 8U))))) 
                           + (0x1ffffU & (VL_SHIFTL_III(17,17,32, 
                                                        ((IData)(1U) 
                                                         + 
                                                         (0xffU 
                                                          & (vlSelf->confFogColor 
                                                             >> 0x10U))), 8U) 
                                          - ((IData)(1U) 
                                             + (0xffU 
                                                & (vlSelf->confFogColor 
                                                   >> 0x10U)))))));
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v2 
            = (0xffffU & vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__2__KET____DOT__p);
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v2 = 1U;
        vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__3__KET____DOT__p 
            = (0x3ffffU & (VL_MULS_III(18, (0x3ffffU 
                                            & (VL_EXTENDS_II(18,9, 
                                                             (0xffU 
                                                              & (IData)(
                                                                        (vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay
                                                                         [0U] 
                                                                         >> 0x18U)))) 
                                               - VL_EXTENDS_II(18,9, 
                                                               (vlSelf->confFogColor 
                                                                >> 0x18U)))), 
                                       (0x3ffffU & 
                                        VL_EXTENDS_II(18,9, 
                                                      (0xffU 
                                                       & ((IData)(vlSelf->Fog__DOT____Vcellinp__fogInterpolator__intensity) 
                                                          >> 8U))))) 
                           + (0x1ffffU & (VL_SHIFTL_III(17,17,32, 
                                                        ((IData)(1U) 
                                                         + 
                                                         (vlSelf->confFogColor 
                                                          >> 0x18U)), 8U) 
                                          - ((IData)(1U) 
                                             + (vlSelf->confFogColor 
                                                >> 0x18U))))));
        __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v3 
            = (0xffffU & vlSelf->Fog__DOT__fogInterpolator__DOT__Channel__BRA__3__KET____DOT__p);
        __Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v3 = 1U;
        __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay
            [1U];
        __Vdlyvset__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v1 
            = vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay
            [0U];
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mx 
            = (0x1ffffffffULL & ((QData)((IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__m)) 
                                 * (QData)((IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__xs))));
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mxb 
            = (0xffffffU & ((IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mx) 
                            + vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__b));
        vlSelf->Fog__DOT__step0_fogIntensity = ((IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__lowerBoundExceeded)
                                                 ? 0x400000U
                                                 : 
                                                ((1U 
                                                  & ((IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__upperBoundExceeded) 
                                                     | (vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mxb 
                                                        >> 0x17U)))
                                                  ? 0U
                                                  : vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__mxb));
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__lowerBoundExceeded 
            = (0x3f000000U <= vlSelf->s_depth);
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__upperBoundExceeded 
            = (0x2f800000U >= vlSelf->s_depth);
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatMantissa 
            = (0x7fffffU & vlSelf->s_depth);
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__xs 
            = (0x1ffU & ((IData)(0x100U) - (0xffU & 
                                            (vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatMantissa 
                                             >> 0xfU))));
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatExp 
            = (0xffU & ((IData)(0x7eU) - (vlSelf->s_depth 
                                          >> 0x17U)));
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__m 
            = vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__lutM
            [(0x1fU & (IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatExp))];
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__b 
            = vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__lutB
            [(0x1fU & (IData)(vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__Interpolation__DOT__floatExp))];
    }
    if ((1U & (~ (IData)(vlSelf->resetn)))) {
        vlSelf->s_fog_lut_axis_tready = 1U;
    }
    vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState 
        = __Vdly__Fog__DOT__step0_calculateFogIntensity__DOT__LutWriter__DOT__writeState;
    if (__Vdlyvset__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v0;
        vlSelf->Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay[1U] 
            = __Vdlyvval__Fog__DOT__step0_vertexFogDelay__DOT__genblk1__DOT__delay__v1;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v0) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__result[0U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v0;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v1) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__result[1U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v1;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v2) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__result[2U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v2;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__result__v3) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__result[3U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__result__v3;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v0) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__product[0U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v0;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v1) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__product[1U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v1;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v2) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__product[2U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v2;
    }
    if (__Vdlyvset__Fog__DOT__fogInterpolator__DOT__product__v3) {
        vlSelf->Fog__DOT__fogInterpolator__DOT__product[3U] 
            = __Vdlyvval__Fog__DOT__fogInterpolator__DOT__product__v3;
    }
    if (__Vdlyvset__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v0;
        vlSelf->Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay[1U] 
            = __Vdlyvval__Fog__DOT__step0_validDelay__DOT__genblk1__DOT__delay__v1;
    }
    if (__Vdlyvset__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v0;
        vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay[1U] 
            = __Vdlyvval__Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay__v1;
    }
    vlSelf->m_valid = (1U & (IData)((vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay
                                     [0U] >> 0x21U)));
    vlSelf->m_user = (1U & (IData)((vlSelf->Fog__DOT__step1_validDelay__DOT__genblk1__DOT__delay
                                    [0U] >> 0x20U)));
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
    if (__Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0) {
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__lutM[__Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0] 
            = __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutM__v0;
    }
    if (__Vdlyvset__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0) {
        vlSelf->Fog__DOT__step0_calculateFogIntensity__DOT__lutB[__Vdlyvdim0__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0] 
            = __Vdlyvval__Fog__DOT__step0_calculateFogIntensity__DOT__lutB__v0;
    }
}

void VFog___024root___eval_nba(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VFog___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VFog___024root___eval_triggers__act(VFog___024root* vlSelf);

bool VFog___024root___eval_phase__act(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VFog___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VFog___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VFog___024root___eval_phase__nba(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VFog___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__ico(VFog___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__nba(VFog___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__act(VFog___024root* vlSelf);
#endif  // VL_DEBUG

void VFog___024root___eval(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval\n"); );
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
            VFog___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/Fog.v", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VFog___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VFog___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/Fog.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VFog___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../RasterIX/Fog.v", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VFog___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VFog___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VFog___024root___eval_debug_assertions(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->aclk & 0xfeU))) {
        Verilated::overWidthError("aclk");}
    if (VL_UNLIKELY((vlSelf->resetn & 0xfeU))) {
        Verilated::overWidthError("resetn");}
    if (VL_UNLIKELY((vlSelf->s_fog_lut_axis_tvalid 
                     & 0xfeU))) {
        Verilated::overWidthError("s_fog_lut_axis_tvalid");}
    if (VL_UNLIKELY((vlSelf->s_fog_lut_axis_tlast & 0xfeU))) {
        Verilated::overWidthError("s_fog_lut_axis_tlast");}
    if (VL_UNLIKELY((vlSelf->confEnable & 0xfeU))) {
        Verilated::overWidthError("confEnable");}
    if (VL_UNLIKELY((vlSelf->s_valid & 0xfeU))) {
        Verilated::overWidthError("s_valid");}
    if (VL_UNLIKELY((vlSelf->s_user & 0xfeU))) {
        Verilated::overWidthError("s_user");}
    if (VL_UNLIKELY((vlSelf->confVertexFog & 0xfeU))) {
        Verilated::overWidthError("confVertexFog");}
    if (VL_UNLIKELY((vlSelf->m_ready & 0xfeU))) {
        Verilated::overWidthError("m_ready");}
}
#endif  // VL_DEBUG

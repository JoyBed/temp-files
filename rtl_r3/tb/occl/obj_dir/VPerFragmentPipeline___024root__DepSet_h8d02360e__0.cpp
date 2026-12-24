// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VPerFragmentPipeline.h for the primary calling header

#include "VPerFragmentPipeline__pch.h"
#include "VPerFragmentPipeline___024root.h"

VL_INLINE_OPT void VPerFragmentPipeline___024root___ico_sequent__TOP__0(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___ico_sequent__TOP__0\n"); );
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
    __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth 
        = vlSelf->s_frag_tdepth;
    __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__Vfuncout 
        = ((__Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth 
            >> 0x1fU) ? 0U : ((0U != (__Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth 
                                      >> 0x10U)) ? 0xffffU
                               : (0xffffU & __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__depth)));
    vlSelf->PerFragmentPipeline__DOT__step0_depth = __Vfunc_PerFragmentPipeline__DOT__clampDepth__0__Vfuncout;
}

void VPerFragmentPipeline___024root___eval_ico(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VPerFragmentPipeline___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VPerFragmentPipeline___024root___eval_triggers__ico(VPerFragmentPipeline___024root* vlSelf);

bool VPerFragmentPipeline___024root___eval_phase__ico(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VPerFragmentPipeline___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VPerFragmentPipeline___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VPerFragmentPipeline___024root___eval_act(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_act\n"); );
}

VL_INLINE_OPT void VPerFragmentPipeline___024root___nba_sequent__TOP__0(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__querySamplesPassed;
    __Vdly__querySamplesPassed = 0;
    VlWide<3>/*64:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0;
    VL_ZERO_W(65, __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0);
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0 = 0;
    VlWide<3>/*64:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1;
    VL_ZERO_W(65, __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1);
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1 = 0;
    VlWide<3>/*64:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2;
    VL_ZERO_W(65, __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2);
    IData/*31:0*/ __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0 = 0;
    IData/*31:0*/ __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1 = 0;
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1 = 0;
    IData/*31:0*/ __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v2;
    __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v2 = 0;
    IData/*31:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0 = 0;
    IData/*31:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v1 = 0;
    CData/*3:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*3:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvset__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0 = 0;
    CData/*0:0*/ __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v1;
    __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v1 = 0;
    // Body
    __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdly__querySamplesPassed = vlSelf->querySamplesPassed;
    __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1 = 0U;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1 = 0U;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    __Vdlyvset__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0 = 0U;
    if (vlSelf->s_frag_tready) {
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__subMode = 0U;
        if ((1U == (7U & (vlSelf->confFeatureEnable 
                          >> 9U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__subMode = 1U;
        } else if ((2U == (7U & (vlSelf->confFeatureEnable 
                                 >> 9U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__subMode = 2U;
        }
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs 
            = (vlSelf->s_frag_tcolor >> 0x18U);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs 
            = (0xffU & (vlSelf->s_frag_tcolor >> 0x10U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs 
            = (0xffU & (vlSelf->s_frag_tcolor >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as 
            = (0xffU & vlSelf->s_frag_tcolor);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd 
            = (vlSelf->s_frag_tdestinationColor >> 0x18U);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd 
            = (0xffU & (vlSelf->s_frag_tdestinationColor 
                        >> 0x10U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd 
            = (0xffU & (vlSelf->s_frag_tdestinationColor 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad 
            = (0xffU & vlSelf->s_frag_tdestinationColor);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rc 
            = (vlSelf->confBlendColor >> 0x18U);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gc 
            = (0xffU & (vlSelf->confBlendColor >> 0x10U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bc 
            = (0xffU & (vlSelf->confBlendColor >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac 
            = (0xffU & vlSelf->confBlendColor);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v10 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v11 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v12 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v13 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v30 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v31 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v32 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v33 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
        if (((((((((0U == (0xfU & (vlSelf->conf >> 0x13U))) 
                   | (1U == (0xfU & (vlSelf->conf >> 0x13U)))) 
                  | (2U == (0xfU & (vlSelf->conf >> 0x13U)))) 
                 | (4U == (0xfU & (vlSelf->conf >> 0x13U)))) 
                | (6U == (0xfU & (vlSelf->conf >> 0x13U)))) 
               | (7U == (0xfU & (vlSelf->conf >> 0x13U)))) 
              | (8U == (0xfU & (vlSelf->conf >> 0x13U)))) 
             | (9U == (0xfU & (vlSelf->conf >> 0x13U))))) {
            if ((0U == (0xfU & (vlSelf->conf >> 0x13U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 = 0U;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 = 0U;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 = 0U;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 = 0U;
            } else if ((1U == (0xfU & (vlSelf->conf 
                                       >> 0x13U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 = 0xffU;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 = 0xffU;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 = 0xffU;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 = 0xffU;
            } else if ((2U == (0xfU & (vlSelf->conf 
                                       >> 0x13U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
            } else if ((4U == (0xfU & (vlSelf->conf 
                                       >> 0x13U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
            } else if ((6U == (0xfU & (vlSelf->conf 
                                       >> 0x13U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
            } else if ((7U == (0xfU & (vlSelf->conf 
                                       >> 0x13U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
            } else if ((8U == (0xfU & (vlSelf->conf 
                                       >> 0x13U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
            } else {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
            }
        } else if ((0xaU == (0xfU & (vlSelf->conf >> 0x13U)))) {
            if (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as) 
                 < (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad))))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = (0xffU & (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = (0xffU & (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = (0xffU & (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as));
            } else {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
            }
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 = 0xffU;
        } else if ((0xbU == (0xfU & (vlSelf->conf >> 0x13U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rc;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gc;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bc;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
        } else if ((0xcU == (0xfU & (vlSelf->conf >> 0x13U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rc)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gc)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bc)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
        } else if ((0xdU == (0xfU & (vlSelf->conf >> 0x13U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
        } else if ((0xeU == (0xfU & (vlSelf->conf >> 0x13U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
        }
        if (((((((((0U == (0xfU & (vlSelf->conf >> 0x17U))) 
                   | (1U == (0xfU & (vlSelf->conf >> 0x17U)))) 
                  | (3U == (0xfU & (vlSelf->conf >> 0x17U)))) 
                 | (5U == (0xfU & (vlSelf->conf >> 0x17U)))) 
                | (6U == (0xfU & (vlSelf->conf >> 0x17U)))) 
               | (7U == (0xfU & (vlSelf->conf >> 0x17U)))) 
              | (8U == (0xfU & (vlSelf->conf >> 0x17U)))) 
             | (9U == (0xfU & (vlSelf->conf >> 0x17U))))) {
            if ((0U == (0xfU & (vlSelf->conf >> 0x17U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 = 0U;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 = 0U;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 = 0U;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 = 0U;
            } else if ((1U == (0xfU & (vlSelf->conf 
                                       >> 0x17U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 = 0xffU;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 = 0xffU;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 = 0xffU;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 = 0xffU;
            } else if ((3U == (0xfU & (vlSelf->conf 
                                       >> 0x17U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
            } else if ((5U == (0xfU & (vlSelf->conf 
                                       >> 0x17U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
            } else if ((6U == (0xfU & (vlSelf->conf 
                                       >> 0x17U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as;
            } else if ((7U == (0xfU & (vlSelf->conf 
                                       >> 0x17U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)));
            } else if ((8U == (0xfU & (vlSelf->conf 
                                       >> 0x17U)))) {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                    = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad;
            } else {
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
                vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                    = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad)));
            }
        } else if ((0xbU == (0xfU & (vlSelf->conf >> 0x17U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rc;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gc;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bc;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
        } else if ((0xcU == (0xfU & (vlSelf->conf >> 0x17U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rc)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gc)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bc)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
        } else if ((0xdU == (0xfU & (vlSelf->conf >> 0x17U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac;
        } else if ((0xeU == (0xfU & (vlSelf->conf >> 0x17U)))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 
                = (0xffU & ((IData)(0xffU) - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ac)));
        }
        if ((1U != (7U & (vlSelf->confFeatureEnable 
                          >> 9U)))) {
            if ((2U != (7U & (vlSelf->confFeatureEnable 
                              >> 9U)))) {
                if ((3U == (7U & (vlSelf->confFeatureEnable 
                                  >> 9U)))) {
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v10 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs) 
                            < (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v11 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs) 
                            < (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v12 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs) 
                            < (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v13 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as) 
                            < (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 = 0U;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 = 0U;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 = 0U;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 = 0U;
                } else if ((4U == (7U & (vlSelf->confFeatureEnable 
                                         >> 9U)))) {
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03 = 0xffU;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v10 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs) 
                            > (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rs)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__rd));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v11 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs) 
                            > (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gs)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__gd));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v12 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs) 
                            > (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bs)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__bd));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v13 
                        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as) 
                            > (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad))
                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__as)
                            : (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__Select__DOT__ad));
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20 = 0U;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21 = 0U;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22 = 0U;
                    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23 = 0U;
                }
            }
        }
        __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->s_frag_tdestinationStencil;
        __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT____Vlvbound_h325aea93__0 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay
            [1U];
        __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT____Vlvbound_h325aea93__0;
        __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT____Vlvbound_h325aea93__0 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay
            [2U];
        __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT____Vlvbound_h325aea93__0;
        __Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1 = 1U;
        __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v2 
            = vlSelf->s_frag_tcolor;
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[0U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
            [1U][0U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[1U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
            [1U][1U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[2U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
            [1U][2U];
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[0U];
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[1U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[1U];
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[2U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[2U];
        __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0 = 1U;
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[0U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
            [2U][0U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[1U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
            [2U][1U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[2U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
            [2U][2U];
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1[0U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[0U];
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1[1U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[1U];
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1[2U] 
            = vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT____Vlvbound_h17a6d5f2__0[2U];
        __Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1 = 1U;
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2[0U] 
            = (IData)((((QData)((IData)(vlSelf->s_frag_tlast)) 
                        << 0x3fU) | (((QData)((IData)(vlSelf->s_frag_tkeep)) 
                                      << 0x3eU) | (
                                                   ((QData)((IData)(vlSelf->s_frag_tindex)) 
                                                    << 0x30U) 
                                                   | (((QData)((IData)(
                                                                       (((IData)(vlSelf->s_frag_tscreenPosX) 
                                                                         << 0x10U) 
                                                                        | (IData)(vlSelf->s_frag_tscreenPosY)))) 
                                                       << 0x10U) 
                                                      | (QData)((IData)(vlSelf->PerFragmentPipeline__DOT__step0_depth)))))));
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2[1U] 
            = (IData)(((((QData)((IData)(vlSelf->s_frag_tlast)) 
                         << 0x3fU) | (((QData)((IData)(vlSelf->s_frag_tkeep)) 
                                       << 0x3eU) | 
                                      (((QData)((IData)(vlSelf->s_frag_tindex)) 
                                        << 0x30U) | 
                                       (((QData)((IData)(
                                                         (((IData)(vlSelf->s_frag_tscreenPosX) 
                                                           << 0x10U) 
                                                          | (IData)(vlSelf->s_frag_tscreenPosY)))) 
                                         << 0x10U) 
                                        | (QData)((IData)(vlSelf->PerFragmentPipeline__DOT__step0_depth)))))) 
                       >> 0x20U));
        __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2[2U] 
            = vlSelf->s_frag_tvalid;
        __Vdlyvval__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->PerFragmentPipeline__DOT__step1_writeStencilBufferTmp;
        __Vdlyvset__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay
            [1U];
        __Vdlyvset__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v1 
            = vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpTmp;
        __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->PerFragmentPipeline__DOT__step1_stencilTmp;
        __Vdlyvset__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0 
            = vlSelf->PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay
            [1U];
        __Vdlyvset__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0 = 1U;
        __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v1 
            = ((IData)(vlSelf->PerFragmentPipeline__DOT__step1_depthTestTmp) 
               & ((IData)(vlSelf->PerFragmentPipeline__DOT__step1_alphaTestTmp) 
                  & (IData)(vlSelf->PerFragmentPipeline__DOT__step1_stencilTestTmp)));
        vlSelf->m_frag_tlast = (vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                [0U][1U] >> 0x1fU);
        if ((1U & vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
             [0U][2U])) {
            vlSelf->m_frag_tvalid = 1U;
            vlSelf->m_frag_depth_tdata = (0xffffU & 
                                          vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                          [0U][0U]);
            vlSelf->m_frag_tscreenPosX = (0xffffU & 
                                          vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                          [0U][1U]);
            vlSelf->m_frag_taddr = (0x3fffU & (vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                               [0U][1U] 
                                               >> 0x10U));
            vlSelf->m_frag_tscreenPosY = (vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                          [0U][0U] 
                                          >> 0x10U);
            vlSelf->m_frag_stencil_tdata = vlSelf->PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay
                [0U];
            vlSelf->PerFragmentPipeline__DOT__step2__DOT__logicOpEnable 
                = (1U & (vlSelf->confFeatureEnable 
                         >> 8U));
            vlSelf->m_frag_color_tdata = ((IData)(vlSelf->PerFragmentPipeline__DOT__step2__DOT__logicOpEnable)
                                           ? vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay
                                          [0U] : ((2U 
                                                   & vlSelf->confFeatureEnable)
                                                   ? vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixed
                                                   : 
                                                  vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay
                                                  [0U]));
        } else {
            vlSelf->m_frag_tvalid = 0U;
        }
        vlSelf->m_frag_stencil_tstrb = ((vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                         [0U][1U] >> 0x1eU) 
                                        & vlSelf->PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay
                                        [0U]);
        vlSelf->m_frag_color_tstrb = ((vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                       [0U][1U] >> 0x1eU) 
                                      & vlSelf->PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay
                                      [0U]);
        vlSelf->m_frag_depth_tstrb = (((vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                        [0U][1U] >> 0x1eU) 
                                       & vlSelf->PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay
                                       [0U]) & (vlSelf->confFeatureEnable 
                                                >> 2U));
        vlSelf->PerFragmentPipeline__DOT__step1_writeStencilBufferTmp 
            = (1U & (vlSelf->confFeatureEnable >> 4U));
        if (((((((((0U == (0xfU & (vlSelf->conf >> 0x1bU))) 
                   | (1U == (0xfU & (vlSelf->conf >> 0x1bU)))) 
                  | (2U == (0xfU & (vlSelf->conf >> 0x1bU)))) 
                 | (3U == (0xfU & (vlSelf->conf >> 0x1bU)))) 
                | (4U == (0xfU & (vlSelf->conf >> 0x1bU)))) 
               | (5U == (0xfU & (vlSelf->conf >> 0x1bU)))) 
              | (6U == (0xfU & (vlSelf->conf >> 0x1bU)))) 
             | (7U == (0xfU & (vlSelf->conf >> 0x1bU))))) {
            vlSelf->PerFragmentPipeline__DOT__logicOp__DOT__TestFunc__DOT__tmp 
                = ((0U == (0xfU & (vlSelf->conf >> 0x1bU)))
                    ? 0U : ((1U == (0xfU & (vlSelf->conf 
                                            >> 0x1bU)))
                             ? 0xffffffffU : ((2U == 
                                               (0xfU 
                                                & (vlSelf->conf 
                                                   >> 0x1bU)))
                                               ? vlSelf->s_frag_tcolor
                                               : ((3U 
                                                   == 
                                                   (0xfU 
                                                    & (vlSelf->conf 
                                                       >> 0x1bU)))
                                                   ? 
                                                  (~ vlSelf->s_frag_tcolor)
                                                   : 
                                                  ((4U 
                                                    == 
                                                    (0xfU 
                                                     & (vlSelf->conf 
                                                        >> 0x1bU)))
                                                    ? vlSelf->s_frag_tdestinationColor
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (0xfU 
                                                      & (vlSelf->conf 
                                                         >> 0x1bU)))
                                                     ? 
                                                    (~ vlSelf->s_frag_tdestinationColor)
                                                     : 
                                                    ((6U 
                                                      == 
                                                      (0xfU 
                                                       & (vlSelf->conf 
                                                          >> 0x1bU)))
                                                      ? 
                                                     (vlSelf->s_frag_tcolor 
                                                      & vlSelf->s_frag_tdestinationColor)
                                                      : 
                                                     (~ 
                                                      (vlSelf->s_frag_tcolor 
                                                       & vlSelf->s_frag_tdestinationColor)))))))));
        } else if (((((((((8U == (0xfU & (vlSelf->conf 
                                          >> 0x1bU))) 
                          | (9U == (0xfU & (vlSelf->conf 
                                            >> 0x1bU)))) 
                         | (0xaU == (0xfU & (vlSelf->conf 
                                             >> 0x1bU)))) 
                        | (0xbU == (0xfU & (vlSelf->conf 
                                            >> 0x1bU)))) 
                       | (0xcU == (0xfU & (vlSelf->conf 
                                           >> 0x1bU)))) 
                      | (0xdU == (0xfU & (vlSelf->conf 
                                          >> 0x1bU)))) 
                     | (0xeU == (0xfU & (vlSelf->conf 
                                         >> 0x1bU)))) 
                    | (0xfU == (0xfU & (vlSelf->conf 
                                        >> 0x1bU))))) {
            vlSelf->PerFragmentPipeline__DOT__logicOp__DOT__TestFunc__DOT__tmp 
                = ((8U == (0xfU & (vlSelf->conf >> 0x1bU)))
                    ? (vlSelf->s_frag_tcolor | vlSelf->s_frag_tdestinationColor)
                    : ((9U == (0xfU & (vlSelf->conf 
                                       >> 0x1bU))) ? 
                       (~ (vlSelf->s_frag_tcolor | vlSelf->s_frag_tdestinationColor))
                        : ((0xaU == (0xfU & (vlSelf->conf 
                                             >> 0x1bU)))
                            ? (vlSelf->s_frag_tcolor 
                               ^ vlSelf->s_frag_tdestinationColor)
                            : ((0xbU == (0xfU & (vlSelf->conf 
                                                 >> 0x1bU)))
                                ? (~ (vlSelf->s_frag_tcolor 
                                      ^ vlSelf->s_frag_tdestinationColor))
                                : ((0xcU == (0xfU & 
                                             (vlSelf->conf 
                                              >> 0x1bU)))
                                    ? (vlSelf->s_frag_tcolor 
                                       & (~ vlSelf->s_frag_tdestinationColor))
                                    : ((0xdU == (0xfU 
                                                 & (vlSelf->conf 
                                                    >> 0x1bU)))
                                        ? ((~ vlSelf->s_frag_tcolor) 
                                           & vlSelf->s_frag_tdestinationColor)
                                        : ((0xeU == 
                                            (0xfU & 
                                             (vlSelf->conf 
                                              >> 0x1bU)))
                                            ? (vlSelf->s_frag_tcolor 
                                               | (~ vlSelf->s_frag_tdestinationColor))
                                            : ((~ vlSelf->s_frag_tcolor) 
                                               | vlSelf->s_frag_tdestinationColor))))))));
        }
        vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpTmp 
            = ((0x100U & vlSelf->confFeatureEnable)
                ? vlSelf->PerFragmentPipeline__DOT__logicOp__DOT__TestFunc__DOT__tmp
                : vlSelf->s_frag_tcolor);
        vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op 
            = (7U & ((IData)(vlSelf->PerFragmentPipeline__DOT__step1_stencilTestTmp)
                      ? ((IData)(vlSelf->PerFragmentPipeline__DOT__step1_depthTestTmp)
                          ? (vlSelf->confStencilBufferConfig 
                             >> 0xbU) : (vlSelf->confStencilBufferConfig 
                                         >> 0xeU)) : 
                     (vlSelf->confStencilBufferConfig 
                      >> 0x11U)));
        if (((((((((0U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op)) 
                   | (1U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))) 
                  | (2U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))) 
                 | (3U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))) 
                | (4U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))) 
               | (5U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))) 
              | (6U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))) 
             | (7U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op)))) {
            vlSelf->PerFragmentPipeline__DOT__step1_stencilTmp 
                = (0xfU & ((0U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))
                            ? vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                           [0U] : ((1U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))
                                    ? 0U : ((2U == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))
                                             ? (vlSelf->confStencilBufferConfig 
                                                >> 7U)
                                             : ((3U 
                                                 == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))
                                                 ? 
                                                ((0xfU 
                                                  > 
                                                  vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                  [0U])
                                                  ? 
                                                 ((IData)(1U) 
                                                  + 
                                                  vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                  [0U])
                                                  : 
                                                 vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                 [0U])
                                                 : 
                                                ((4U 
                                                  == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))
                                                  ? 
                                                 ((IData)(1U) 
                                                  + 
                                                  vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                  [0U])
                                                  : 
                                                 ((5U 
                                                   == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))
                                                   ? 
                                                  ((0U 
                                                    < 
                                                    vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                    [0U])
                                                    ? 
                                                   (vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                    [0U] 
                                                    - (IData)(1U))
                                                    : 
                                                   vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                   [0U])
                                                   : 
                                                  ((6U 
                                                    == (IData)(vlSelf->PerFragmentPipeline__DOT__stencilOp__DOT__TestFunc__DOT__op))
                                                    ? 
                                                   (vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                    [0U] 
                                                    - (IData)(1U))
                                                    : 
                                                   (~ 
                                                    vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay
                                                    [0U])))))))));
        }
        vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__less 
            = ((0xffU & vlSelf->s_frag_tcolor) < (0xffU 
                                                  & (vlSelf->conf 
                                                     >> 6U)));
        vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__greater 
            = ((0xffU & vlSelf->s_frag_tcolor) > (0xffU 
                                                  & (vlSelf->conf 
                                                     >> 6U)));
        vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__equal 
            = ((0xffU & vlSelf->s_frag_tcolor) == (0xffU 
                                                   & (vlSelf->conf 
                                                      >> 6U)));
        vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__check 
            = ((1U & (~ ((((((((0U == (7U & (vlSelf->conf 
                                             >> 3U))) 
                               | (1U == (7U & (vlSelf->conf 
                                               >> 3U)))) 
                              | (2U == (7U & (vlSelf->conf 
                                              >> 3U)))) 
                             | (3U == (7U & (vlSelf->conf 
                                             >> 3U)))) 
                            | (4U == (7U & (vlSelf->conf 
                                            >> 3U)))) 
                           | (5U == (7U & (vlSelf->conf 
                                           >> 3U)))) 
                          | (6U == (7U & (vlSelf->conf 
                                          >> 3U)))) 
                         | (7U == (7U & (vlSelf->conf 
                                         >> 3U)))))) 
               || ((0U == (7U & (vlSelf->conf >> 3U))) 
                   || ((1U != (7U & (vlSelf->conf >> 3U))) 
                       && (1U & ((2U == (7U & (vlSelf->conf 
                                               >> 3U)))
                                  ? (IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__less)
                                  : ((3U == (7U & (vlSelf->conf 
                                                   >> 3U)))
                                      ? (IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__equal)
                                      : ((4U == (7U 
                                                 & (vlSelf->conf 
                                                    >> 3U)))
                                          ? ((IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__less) 
                                             | (IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__equal))
                                          : ((5U == 
                                              (7U & 
                                               (vlSelf->conf 
                                                >> 3U)))
                                              ? (IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__greater)
                                              : ((6U 
                                                  == 
                                                  (7U 
                                                   & (vlSelf->conf 
                                                      >> 3U)))
                                                  ? 
                                                 (~ (IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__equal))
                                                  : 
                                                 ((IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__greater) 
                                                  | (IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__equal)))))))))));
        vlSelf->PerFragmentPipeline__DOT__step1_alphaTestTmp 
            = (1U & ((~ (vlSelf->confFeatureEnable 
                         >> 3U)) | (IData)(vlSelf->PerFragmentPipeline__DOT__alphaTest__DOT__TestFunc__DOT__check)));
        if ((1U == (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__subModeDelayed))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V00) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V10))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V01) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V11))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V02) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V12))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V03) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V13))));
        } else if ((2U == (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__subModeDelayed))) {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V10) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V00))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V11) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V01))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V12) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V02))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V13) 
                                                 - (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V03))));
        } else {
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V00) 
                                                 + (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V10))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V01) 
                                                 + (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V11))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V02) 
                                                 + (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V12))));
            vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3 
                = (0x3ffffU & ((IData)(0xffU) + ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V03) 
                                                 + (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V13))));
        }
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce3 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce2 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce1 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce0 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd3 
            = (0xffffU & (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce3) 
                           << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce3)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd2 
            = (0xffffU & (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce2) 
                           << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce2)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd1 
            = (0xffffU & (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce1) 
                           << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce1)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd0 
            = (0xffffU & (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce0) 
                           << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__ce0)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixed 
            = ((((0x20000U & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3)
                  ? 0U : ((0x10000U & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c3)
                           ? 0xffU : (0xffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd3) 
                                               >> 8U)))) 
                << 0x18U) | ((((0x20000U & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2)
                                ? 0U : ((0x10000U & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c2)
                                         ? 0xffU : 
                                        (0xffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd2) 
                                                  >> 8U)))) 
                              << 0x10U) | ((((0x20000U 
                                              & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1)
                                              ? 0U : 
                                             ((0x10000U 
                                               & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c1)
                                               ? 0xffU
                                               : (0xffU 
                                                  & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd1) 
                                                     >> 8U)))) 
                                            << 8U) 
                                           | ((0x20000U 
                                               & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0)
                                               ? 0U
                                               : ((0x10000U 
                                                   & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__c0)
                                                   ? 0xffU
                                                   : 
                                                  (0xffU 
                                                   & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Result__DOT__cd0) 
                                                      >> 8U)))))));
        vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__less 
            = ((IData)(vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__val) 
               < (IData)(vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__refVal));
        vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__greater 
            = ((IData)(vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__val) 
               > (IData)(vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__refVal));
        vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__equal 
            = ((IData)(vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__val) 
               == (IData)(vlSelf->PerFragmentPipeline__DOT____Vcellinp__stencilTest__refVal));
        vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__check 
            = ((1U & (~ ((((((((0U == (7U & vlSelf->confStencilBufferConfig)) 
                               | (1U == (7U & vlSelf->confStencilBufferConfig))) 
                              | (2U == (7U & vlSelf->confStencilBufferConfig))) 
                             | (3U == (7U & vlSelf->confStencilBufferConfig))) 
                            | (4U == (7U & vlSelf->confStencilBufferConfig))) 
                           | (5U == (7U & vlSelf->confStencilBufferConfig))) 
                          | (6U == (7U & vlSelf->confStencilBufferConfig))) 
                         | (7U == (7U & vlSelf->confStencilBufferConfig))))) 
               || ((0U == (7U & vlSelf->confStencilBufferConfig)) 
                   || ((1U != (7U & vlSelf->confStencilBufferConfig)) 
                       && (1U & ((2U == (7U & vlSelf->confStencilBufferConfig))
                                  ? (IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__less)
                                  : ((3U == (7U & vlSelf->confStencilBufferConfig))
                                      ? (IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__equal)
                                      : ((4U == (7U 
                                                 & vlSelf->confStencilBufferConfig))
                                          ? ((IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__less) 
                                             | (IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__equal))
                                          : ((5U == 
                                              (7U & vlSelf->confStencilBufferConfig))
                                              ? (IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__greater)
                                              : ((6U 
                                                  == 
                                                  (7U 
                                                   & vlSelf->confStencilBufferConfig))
                                                  ? 
                                                 (~ (IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__equal))
                                                  : 
                                                 ((IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__greater) 
                                                  | (IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__equal)))))))))));
        vlSelf->PerFragmentPipeline__DOT__step1_stencilTestTmp 
            = (1U & ((~ (vlSelf->confFeatureEnable 
                         >> 4U)) | (IData)(vlSelf->PerFragmentPipeline__DOT__stencilTest__DOT__TestFunc__DOT__check)));
        vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__less 
            = ((IData)(vlSelf->PerFragmentPipeline__DOT__step0_depth) 
               < (IData)(vlSelf->s_frag_tdestinationDepth));
        vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__greater 
            = ((IData)(vlSelf->PerFragmentPipeline__DOT__step0_depth) 
               > (IData)(vlSelf->s_frag_tdestinationDepth));
        vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__equal 
            = ((IData)(vlSelf->PerFragmentPipeline__DOT__step0_depth) 
               == (IData)(vlSelf->s_frag_tdestinationDepth));
        vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__check 
            = ((1U & (~ ((((((((0U == (7U & vlSelf->conf)) 
                               | (1U == (7U & vlSelf->conf))) 
                              | (2U == (7U & vlSelf->conf))) 
                             | (3U == (7U & vlSelf->conf))) 
                            | (4U == (7U & vlSelf->conf))) 
                           | (5U == (7U & vlSelf->conf))) 
                          | (6U == (7U & vlSelf->conf))) 
                         | (7U == (7U & vlSelf->conf))))) 
               || ((0U == (7U & vlSelf->conf)) || (
                                                   (1U 
                                                    != 
                                                    (7U 
                                                     & vlSelf->conf)) 
                                                   && (1U 
                                                       & ((2U 
                                                           == 
                                                           (7U 
                                                            & vlSelf->conf))
                                                           ? (IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__less)
                                                           : 
                                                          ((3U 
                                                            == 
                                                            (7U 
                                                             & vlSelf->conf))
                                                            ? (IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__equal)
                                                            : 
                                                           ((4U 
                                                             == 
                                                             (7U 
                                                              & vlSelf->conf))
                                                             ? 
                                                            ((IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__less) 
                                                             | (IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__equal))
                                                             : 
                                                            ((5U 
                                                              == 
                                                              (7U 
                                                               & vlSelf->conf))
                                                              ? (IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__greater)
                                                              : 
                                                             ((6U 
                                                               == 
                                                               (7U 
                                                                & vlSelf->conf))
                                                               ? 
                                                              (~ (IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__equal))
                                                               : 
                                                              ((IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__greater) 
                                                               | (IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__equal)))))))))));
        vlSelf->PerFragmentPipeline__DOT__step1_depthTestTmp 
            = (1U & ((~ (vlSelf->confFeatureEnable 
                         >> 2U)) | (IData)(vlSelf->PerFragmentPipeline__DOT__depthTest__DOT__TestFunc__DOT__check)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__subModeDelayed 
            = vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__subMode;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca0 
            = (0xffU & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb0 
            = (0xffU & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V00 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca0) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb0)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc0 
            = (0xffU & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd0 
            = (0xffU & vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V10 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc0) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd0)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca1 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb1 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V01 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca1) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb1)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc1 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd1 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD 
                        >> 8U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V11 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc1) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd1)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca2 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA 
                        >> 0x10U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb2 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB 
                        >> 0x10U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V02 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca2) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb2)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc2 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC 
                        >> 0x10U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd2 
            = (0xffU & (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD 
                        >> 0x10U));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V12 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc2) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd2)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca3 
            = (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA 
               >> 0x18U);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb3 
            = (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB 
               >> 0x18U);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V03 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__ca3) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cb3)));
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc3 
            = (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC 
               >> 0x18U);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd3 
            = (vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD 
               >> 0x18U);
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__V13 
            = (0xffffU & ((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cc3) 
                          * (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__colorMixer__DOT__Blending__DOT__cd3)));
    }
    if (vlSelf->resetn) {
        if (((vlSelf->confOcclusionQuery >> 0x10U) 
             != (IData)(vlSelf->queryId))) {
            vlSelf->queryId = (vlSelf->confOcclusionQuery 
                               >> 0x10U);
            __Vdly__querySamplesPassed = 0U;
        } else if ((((((IData)(vlSelf->s_frag_tready) 
                       & vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                       [0U][2U]) & (vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay
                                    [0U][1U] >> 0x1eU)) 
                     & vlSelf->PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay
                     [0U]) & vlSelf->confOcclusionQuery)) {
            __Vdly__querySamplesPassed = ((IData)(1U) 
                                          + vlSelf->querySamplesPassed);
        }
    } else {
        __Vdly__querySamplesPassed = 0U;
        vlSelf->queryId = 0U;
    }
    vlSelf->querySamplesPassed = __Vdly__querySamplesPassed;
    if (__Vdlyvset__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_writeStencilDelay__DOT__genblk1__DOT__delay__v0;
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilDelay__DOT__genblk1__DOT__delay__v0;
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v0;
        vlSelf->PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay[1U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_writeFramebufferDelay__DOT__genblk1__DOT__delay__v1;
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v0;
        vlSelf->PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay[1U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_colorLogicOpDelay__DOT__genblk1__DOT__delay__v1;
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v0;
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1) {
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay[1U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v1;
        vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay[2U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__colorBlender__DOT__step_sourceColorDelay__DOT__genblk1__DOT__delay__v2;
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[0U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][1U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[1U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[0U][2U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v0[2U];
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1) {
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[1U][0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1[0U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[1U][1U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1[1U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[1U][2U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v1[2U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[2U][0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2[0U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[2U][1U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2[1U];
        vlSelf->PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay[2U][2U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_delay__DOT__genblk1__DOT__delay__v2[2U];
    }
    if (__Vdlyvset__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0) {
        vlSelf->PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay[0U] 
            = __Vdlyvval__PerFragmentPipeline__DOT__step1_stencilBufferDelay__DOT__genblk1__DOT__delay__v0;
    }
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorA 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v00) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v01) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v02) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v03))));
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorB 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v10) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v11) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v12) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v13))));
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorC 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v20) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v21) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v22) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v23))));
    vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT____Vcellinp__colorMixer__colorD 
        = (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v30) 
            << 0x18U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v31) 
                          << 0x10U) | (((IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v32) 
                                        << 8U) | (IData)(vlSelf->PerFragmentPipeline__DOT__colorBlender__DOT__v33))));
}

void VPerFragmentPipeline___024root___eval_nba(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VPerFragmentPipeline___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VPerFragmentPipeline___024root___eval_triggers__act(VPerFragmentPipeline___024root* vlSelf);

bool VPerFragmentPipeline___024root___eval_phase__act(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VPerFragmentPipeline___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VPerFragmentPipeline___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VPerFragmentPipeline___024root___eval_phase__nba(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VPerFragmentPipeline___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__ico(VPerFragmentPipeline___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__nba(VPerFragmentPipeline___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__act(VPerFragmentPipeline___024root* vlSelf);
#endif  // VL_DEBUG

void VPerFragmentPipeline___024root___eval(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval\n"); );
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
            VPerFragmentPipeline___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/PerFragmentPipeline.v", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VPerFragmentPipeline___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VPerFragmentPipeline___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/PerFragmentPipeline.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VPerFragmentPipeline___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../RasterIX/PerFragmentPipeline.v", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VPerFragmentPipeline___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VPerFragmentPipeline___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VPerFragmentPipeline___024root___eval_debug_assertions(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->aclk & 0xfeU))) {
        Verilated::overWidthError("aclk");}
    if (VL_UNLIKELY((vlSelf->resetn & 0xfeU))) {
        Verilated::overWidthError("resetn");}
    if (VL_UNLIKELY((vlSelf->s_frag_tlast & 0xfeU))) {
        Verilated::overWidthError("s_frag_tlast");}
    if (VL_UNLIKELY((vlSelf->s_frag_tkeep & 0xfeU))) {
        Verilated::overWidthError("s_frag_tkeep");}
    if (VL_UNLIKELY((vlSelf->s_frag_tvalid & 0xfeU))) {
        Verilated::overWidthError("s_frag_tvalid");}
    if (VL_UNLIKELY((vlSelf->s_frag_tindex & 0xc000U))) {
        Verilated::overWidthError("s_frag_tindex");}
    if (VL_UNLIKELY((vlSelf->s_frag_tdestinationStencil 
                     & 0xf0U))) {
        Verilated::overWidthError("s_frag_tdestinationStencil");}
    if (VL_UNLIKELY((vlSelf->m_frag_tready & 0xfeU))) {
        Verilated::overWidthError("m_frag_tready");}
}
#endif  // VL_DEBUG

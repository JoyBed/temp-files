// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vf2xtop.h for the primary calling header

#include "Vf2xtop__pch.h"
#include "Vf2xtop___024root.h"

VL_ATTR_COLD void Vf2xtop___024root___eval_static(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vf2xtop___024root___eval_initial(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void Vf2xtop___024root___eval_final(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__stl(Vf2xtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vf2xtop___024root___eval_phase__stl(Vf2xtop___024root* vlSelf);

VL_ATTR_COLD void Vf2xtop___024root___eval_settle(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_settle\n"); );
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
            Vf2xtop___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("top.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vf2xtop___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__stl(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vf2xtop___024root___stl_sequent__TOP__0(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ f2xtop__DOT__u_new__DOT__one_shiftedOut;
    f2xtop__DOT__u_new__DOT__one_shiftedOut = 0;
    CData/*0:0*/ f2xtop__DOT__u_new__DOT__one_underflow;
    f2xtop__DOT__u_new__DOT__one_underflow = 0;
    IData/*31:0*/ f2xtop__DOT__u_new__DOT__two_out;
    f2xtop__DOT__u_new__DOT__two_out = 0;
    SData/*8:0*/ f2xtop__DOT__u_new__DOT__Unpack__DOT__exponent;
    f2xtop__DOT__u_new__DOT__Unpack__DOT__exponent = 0;
    SData/*8:0*/ f2xtop__DOT__u_new__DOT__Unpack__DOT__signedShiftSize;
    f2xtop__DOT__u_new__DOT__Unpack__DOT__signedShiftSize = 0;
    IData/*31:0*/ f2xtop__DOT__u_new__DOT__Unpack__DOT__number;
    f2xtop__DOT__u_new__DOT__Unpack__DOT__number = 0;
    CData/*0:0*/ f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftLeft;
    f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftLeft = 0;
    CData/*4:0*/ f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftSize;
    f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftSize = 0;
    CData/*0:0*/ f2xtop__DOT__u_new__DOT__Pack__DOT__sign;
    f2xtop__DOT__u_new__DOT__Pack__DOT__sign = 0;
    IData/*31:0*/ f2xtop__DOT__u_new__DOT__Pack__DOT__number;
    f2xtop__DOT__u_new__DOT__Pack__DOT__number = 0;
    // Body
    vlSelf->a = vlSelf->f2xtop__DOT__u_ref__DOT__two_out;
    f2xtop__DOT__u_new__DOT__Unpack__DOT__exponent 
        = (0x1ffU & ((0xffU & (vlSelf->v >> 0x17U)) 
                     - (0xffU & ((IData)(0x7fU) + (IData)(vlSelf->off)))));
    f2xtop__DOT__u_new__DOT__Unpack__DOT__number = 
        (0x800000U | (0x7fffffU & vlSelf->v));
    f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftLeft 
        = VL_LTS_III(9, 0x17U, (IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__exponent));
    f2xtop__DOT__u_new__DOT__Unpack__DOT__signedShiftSize 
        = (0x1ffU & ((IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftLeft)
                      ? ((IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__exponent) 
                         - (IData)(0x17U)) : ((IData)(0x17U) 
                                              - (IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__exponent))));
    f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftSize 
        = (0x1fU & (IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__signedShiftSize));
    if (f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftLeft) {
        vlSelf->f2xtop__DOT__u_new__DOT__one_round = 0U;
        vlSelf->f2xtop__DOT__u_new__DOT__one_number 
            = (f2xtop__DOT__u_new__DOT__Unpack__DOT__number 
               << (IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftSize));
        f2xtop__DOT__u_new__DOT__one_shiftedOut = (1U 
                                                   & VL_LTES_III(9, 0x20U, (IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__signedShiftSize)));
    } else {
        vlSelf->f2xtop__DOT__u_new__DOT__one_round 
            = (1U & (f2xtop__DOT__u_new__DOT__Unpack__DOT__number 
                     >> (0x1fU & ((IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftSize) 
                                  - (IData)(1U)))));
        vlSelf->f2xtop__DOT__u_new__DOT__one_number 
            = (f2xtop__DOT__u_new__DOT__Unpack__DOT__number 
               >> (IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__shiftSize));
        f2xtop__DOT__u_new__DOT__one_shiftedOut = 0U;
    }
    f2xtop__DOT__u_new__DOT__one_underflow = VL_GTS_III(32, 0U, 
                                                        VL_EXTENDS_II(32,9, (IData)(f2xtop__DOT__u_new__DOT__Unpack__DOT__exponent)));
    f2xtop__DOT__u_new__DOT__Pack__DOT__number = ((IData)(f2xtop__DOT__u_new__DOT__one_underflow)
                                                   ? 
                                                  ((IData)(vlSelf->f2xtop__DOT__u_new__DOT__one_round)
                                                    ? 1U
                                                    : 0U)
                                                   : 
                                                  (vlSelf->f2xtop__DOT__u_new__DOT__one_number 
                                                   + (IData)(vlSelf->f2xtop__DOT__u_new__DOT__one_round)));
    f2xtop__DOT__u_new__DOT__Pack__DOT__sign = (vlSelf->v 
                                                >> 0x1fU);
    f2xtop__DOT__u_new__DOT__two_out = ((IData)(f2xtop__DOT__u_new__DOT__one_shiftedOut)
                                         ? 0U : ((IData)(f2xtop__DOT__u_new__DOT__Pack__DOT__sign)
                                                  ? 
                                                 ((IData)(1U) 
                                                  + 
                                                  (~ f2xtop__DOT__u_new__DOT__Pack__DOT__number))
                                                  : f2xtop__DOT__u_new__DOT__Pack__DOT__number));
    vlSelf->b = f2xtop__DOT__u_new__DOT__two_out;
}

VL_ATTR_COLD void Vf2xtop___024root___eval_stl(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vf2xtop___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vf2xtop___024root___eval_triggers__stl(Vf2xtop___024root* vlSelf);

VL_ATTR_COLD bool Vf2xtop___024root___eval_phase__stl(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vf2xtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vf2xtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__ico(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__act(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__nba(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vf2xtop___024root___ctor_var_reset(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->v = VL_RAND_RESET_I(32);
    vlSelf->off = VL_RAND_RESET_I(8);
    vlSelf->a = VL_RAND_RESET_I(32);
    vlSelf->b = VL_RAND_RESET_I(32);
    vlSelf->f2xtop__DOT__u_ref__DOT__one_number = VL_RAND_RESET_I(32);
    vlSelf->f2xtop__DOT__u_ref__DOT__one_sign = VL_RAND_RESET_I(1);
    vlSelf->f2xtop__DOT__u_ref__DOT__one_shiftedOut = VL_RAND_RESET_I(1);
    vlSelf->f2xtop__DOT__u_ref__DOT__one_underflow = VL_RAND_RESET_I(1);
    vlSelf->f2xtop__DOT__u_ref__DOT__one_round = VL_RAND_RESET_I(1);
    vlSelf->f2xtop__DOT__u_ref__DOT__two_out = VL_RAND_RESET_I(32);
    vlSelf->f2xtop__DOT__u_new__DOT__one_number = VL_RAND_RESET_I(32);
    vlSelf->f2xtop__DOT__u_new__DOT__one_round = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}

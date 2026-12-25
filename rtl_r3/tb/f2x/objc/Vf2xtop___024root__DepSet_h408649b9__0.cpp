// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vf2xtop.h for the primary calling header

#include "Vf2xtop__pch.h"
#include "Vf2xtop___024root.h"

VL_INLINE_OPT void Vf2xtop___024root___ico_sequent__TOP__0(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___ico_sequent__TOP__0\n"); );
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

void Vf2xtop___024root___eval_ico(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vf2xtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vf2xtop___024root___eval_triggers__ico(Vf2xtop___024root* vlSelf);

bool Vf2xtop___024root___eval_phase__ico(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vf2xtop___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vf2xtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vf2xtop___024root___eval_act(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vf2xtop___024root___nba_sequent__TOP__0(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___nba_sequent__TOP__0\n"); );
    // Init
    SData/*8:0*/ f2xtop__DOT__u_ref__DOT__Unpack__DOT__exponent;
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__exponent = 0;
    SData/*8:0*/ f2xtop__DOT__u_ref__DOT__Unpack__DOT__signedShiftSize;
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__signedShiftSize = 0;
    IData/*31:0*/ f2xtop__DOT__u_ref__DOT__Unpack__DOT__number;
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__number = 0;
    CData/*0:0*/ f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftLeft;
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftLeft = 0;
    CData/*4:0*/ f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftSize;
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftSize = 0;
    CData/*0:0*/ f2xtop__DOT__u_ref__DOT__Pack__DOT__sign;
    f2xtop__DOT__u_ref__DOT__Pack__DOT__sign = 0;
    IData/*31:0*/ f2xtop__DOT__u_ref__DOT__Pack__DOT__number;
    f2xtop__DOT__u_ref__DOT__Pack__DOT__number = 0;
    // Body
    f2xtop__DOT__u_ref__DOT__Pack__DOT__number = ((IData)(vlSelf->f2xtop__DOT__u_ref__DOT__one_underflow)
                                                   ? 
                                                  ((IData)(vlSelf->f2xtop__DOT__u_ref__DOT__one_round)
                                                    ? 1U
                                                    : 0U)
                                                   : 
                                                  (vlSelf->f2xtop__DOT__u_ref__DOT__one_number 
                                                   + (IData)(vlSelf->f2xtop__DOT__u_ref__DOT__one_round)));
    f2xtop__DOT__u_ref__DOT__Pack__DOT__sign = vlSelf->f2xtop__DOT__u_ref__DOT__one_sign;
    vlSelf->f2xtop__DOT__u_ref__DOT__two_out = ((IData)(vlSelf->f2xtop__DOT__u_ref__DOT__one_shiftedOut)
                                                 ? 0U
                                                 : 
                                                ((IData)(f2xtop__DOT__u_ref__DOT__Pack__DOT__sign)
                                                  ? 
                                                 ((IData)(1U) 
                                                  + 
                                                  (~ f2xtop__DOT__u_ref__DOT__Pack__DOT__number))
                                                  : f2xtop__DOT__u_ref__DOT__Pack__DOT__number));
    vlSelf->a = vlSelf->f2xtop__DOT__u_ref__DOT__two_out;
    vlSelf->f2xtop__DOT__u_ref__DOT__one_sign = (vlSelf->v 
                                                 >> 0x1fU);
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__exponent 
        = (0x1ffU & ((0xffU & (vlSelf->v >> 0x17U)) 
                     - (0xffU & ((IData)(0x7fU) + (IData)(vlSelf->off)))));
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__number = 
        (0x800000U | (0x7fffffU & vlSelf->v));
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftLeft 
        = VL_LTS_III(9, 0x17U, (IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__exponent));
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__signedShiftSize 
        = (0x1ffU & ((IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftLeft)
                      ? ((IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__exponent) 
                         - (IData)(0x17U)) : ((IData)(0x17U) 
                                              - (IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__exponent))));
    f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftSize 
        = (0x1fU & (IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__signedShiftSize));
    if (f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftLeft) {
        vlSelf->f2xtop__DOT__u_ref__DOT__one_round = 0U;
        vlSelf->f2xtop__DOT__u_ref__DOT__one_number 
            = (f2xtop__DOT__u_ref__DOT__Unpack__DOT__number 
               << (IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftSize));
        vlSelf->f2xtop__DOT__u_ref__DOT__one_shiftedOut 
            = (1U & VL_LTES_III(9, 0x20U, (IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__signedShiftSize)));
    } else {
        vlSelf->f2xtop__DOT__u_ref__DOT__one_round 
            = (1U & (f2xtop__DOT__u_ref__DOT__Unpack__DOT__number 
                     >> (0x1fU & ((IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftSize) 
                                  - (IData)(1U)))));
        vlSelf->f2xtop__DOT__u_ref__DOT__one_number 
            = (f2xtop__DOT__u_ref__DOT__Unpack__DOT__number 
               >> (IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__shiftSize));
        vlSelf->f2xtop__DOT__u_ref__DOT__one_shiftedOut = 0U;
    }
    vlSelf->f2xtop__DOT__u_ref__DOT__one_underflow 
        = VL_GTS_III(32, 0U, VL_EXTENDS_II(32,9, (IData)(f2xtop__DOT__u_ref__DOT__Unpack__DOT__exponent)));
}

void Vf2xtop___024root___eval_nba(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vf2xtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vf2xtop___024root___eval_triggers__act(Vf2xtop___024root* vlSelf);

bool Vf2xtop___024root___eval_phase__act(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vf2xtop___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vf2xtop___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vf2xtop___024root___eval_phase__nba(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vf2xtop___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__ico(Vf2xtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__nba(Vf2xtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vf2xtop___024root___dump_triggers__act(Vf2xtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vf2xtop___024root___eval(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval\n"); );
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
            Vf2xtop___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("top.v", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vf2xtop___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vf2xtop___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("top.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vf2xtop___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("top.v", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vf2xtop___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vf2xtop___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vf2xtop___024root___eval_debug_assertions(Vf2xtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vf2xtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vf2xtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
}
#endif  // VL_DEBUG

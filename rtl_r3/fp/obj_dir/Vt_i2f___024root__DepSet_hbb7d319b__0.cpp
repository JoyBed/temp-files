// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vt_i2f.h for the primary calling header

#include "Vt_i2f__pch.h"
#include "Vt_i2f___024root.h"

void Vt_i2f___024root___eval_act(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_act\n"); );
}

void Vt_i2f___024root___eval_nba(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_nba\n"); );
}

void Vt_i2f___024root___eval_triggers__act(Vt_i2f___024root* vlSelf);

bool Vt_i2f___024root___eval_phase__act(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<0> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vt_i2f___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vt_i2f___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vt_i2f___024root___eval_phase__nba(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vt_i2f___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vt_i2f___024root___dump_triggers__nba(Vt_i2f___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vt_i2f___024root___dump_triggers__act(Vt_i2f___024root* vlSelf);
#endif  // VL_DEBUG

void Vt_i2f___024root___eval(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vt_i2f___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("t_i2f.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vt_i2f___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("t_i2f.v", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vt_i2f___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vt_i2f___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vt_i2f___024root___eval_debug_assertions(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG

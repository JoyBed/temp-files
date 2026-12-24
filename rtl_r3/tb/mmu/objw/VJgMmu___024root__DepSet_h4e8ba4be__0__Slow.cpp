// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgMmu.h for the primary calling header

#include "VJgMmu__pch.h"
#include "VJgMmu___024root.h"

VL_ATTR_COLD void VJgMmu___024root___eval_static(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_static\n"); );
}

VL_ATTR_COLD void VJgMmu___024root___eval_initial(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void VJgMmu___024root___eval_final(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__stl(VJgMmu___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VJgMmu___024root___eval_phase__stl(VJgMmu___024root* vlSelf);

VL_ATTR_COLD void VJgMmu___024root___eval_settle(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_settle\n"); );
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
            VJgMmu___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgMmu.v", 9, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VJgMmu___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__stl(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void VJgMmu___024root___ico_sequent__TOP__0(VJgMmu___024root* vlSelf);

VL_ATTR_COLD void VJgMmu___024root___eval_stl(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VJgMmu___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VJgMmu___024root___eval_triggers__stl(VJgMmu___024root* vlSelf);

VL_ATTR_COLD bool VJgMmu___024root___eval_phase__stl(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VJgMmu___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VJgMmu___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__ico(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__act(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__nba(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgMmu___024root___ctor_var_reset(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->enable = VL_RAND_RESET_I(1);
    vlSelf->pt_base = VL_RAND_RESET_I(32);
    vlSelf->flush = VL_RAND_RESET_I(1);
    vlSelf->s_addr = VL_RAND_RESET_I(32);
    vlSelf->s_valid = VL_RAND_RESET_I(1);
    vlSelf->s_ready = VL_RAND_RESET_I(1);
    vlSelf->m_addr = VL_RAND_RESET_I(32);
    vlSelf->m_coherent = VL_RAND_RESET_I(1);
    vlSelf->m_valid = VL_RAND_RESET_I(1);
    vlSelf->m_ready = VL_RAND_RESET_I(1);
    vlSelf->w_addr = VL_RAND_RESET_I(32);
    vlSelf->w_req = VL_RAND_RESET_I(1);
    vlSelf->w_ack = VL_RAND_RESET_I(1);
    vlSelf->w_data = VL_RAND_RESET_I(32);
    vlSelf->fault = VL_RAND_RESET_I(1);
    vlSelf->fault_va = VL_RAND_RESET_I(32);
    vlSelf->fault_kind = VL_RAND_RESET_I(2);
    vlSelf->fault_clr = VL_RAND_RESET_I(1);
    vlSelf->ev_miss = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->JgMmu__DOT__t_tag[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->JgMmu__DOT__t_ppn[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->JgMmu__DOT__t_val = VL_RAND_RESET_I(16);
    vlSelf->JgMmu__DOT__t_wr = VL_RAND_RESET_I(16);
    vlSelf->JgMmu__DOT__t_coh = VL_RAND_RESET_I(16);
    vlSelf->JgMmu__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->JgMmu__DOT__perm = VL_RAND_RESET_I(1);
    vlSelf->JgMmu__DOT__st = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgRing.h for the primary calling header

#include "VJgRing__pch.h"
#include "VJgRing___024root.h"

VL_ATTR_COLD void VJgRing___024root___eval_static(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_static\n"); );
}

VL_ATTR_COLD void VJgRing___024root___eval_initial__TOP(VJgRing___024root* vlSelf);

VL_ATTR_COLD void VJgRing___024root___eval_initial(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_initial\n"); );
    // Body
    VJgRing___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void VJgRing___024root___eval_initial__TOP(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->m_rready = 1U;
    vlSelf->m_bready = 1U;
}

VL_ATTR_COLD void VJgRing___024root___eval_final(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgRing___024root___dump_triggers__stl(VJgRing___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VJgRing___024root___eval_phase__stl(VJgRing___024root* vlSelf);

VL_ATTR_COLD void VJgRing___024root___eval_settle(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_settle\n"); );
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
            VJgRing___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgRing.v", 5, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VJgRing___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgRing___024root___dump_triggers__stl(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgRing___024root___stl_sequent__TOP__0(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___stl_sequent__TOP__0\n"); );
    // Init
    QData/*63:0*/ JgRing__DOT__fq_q;
    JgRing__DOT__fq_q = 0;
    IData/*31:0*/ JgRing__DOT__avail;
    JgRing__DOT__avail = 0;
    IData/*31:0*/ JgRing__DOT__to_end;
    JgRing__DOT__to_end = 0;
    IData/*31:0*/ JgRing__DOT__to_4k;
    JgRing__DOT__to_4k = 0;
    IData/*31:0*/ JgRing__DOT__lim1;
    JgRing__DOT__lim1 = 0;
    IData/*31:0*/ JgRing__DOT__lim2;
    JgRing__DOT__lim2 = 0;
    // Body
    vlSelf->fence_busy = vlSelf->JgRing__DOT__fbusy;
    JgRing__DOT__fq_q = vlSelf->JgRing__DOT__fq[(0x1fU 
                                                 & ((IData)(vlSelf->JgRing__DOT__frp) 
                                                    >> 1U))];
    JgRing__DOT__to_4k = ((IData)(0x1000U) - (0xfffU 
                                              & (vlSelf->JgRing__DOT__fptr 
                                                 + vlSelf->base)));
    JgRing__DOT__to_end = (((IData)(1U) + (((IData)(1U) 
                                            << (IData)(vlSelf->size_lg)) 
                                           - (IData)(1U))) 
                           - vlSelf->JgRing__DOT__fptr);
    vlSelf->JgRing__DOT__fcnt = (0x7fU & ((IData)(vlSelf->JgRing__DOT__fwp) 
                                          - (IData)(vlSelf->JgRing__DOT__frp)));
    JgRing__DOT__avail = ((vlSelf->head - vlSelf->JgRing__DOT__fptr) 
                          & (((IData)(1U) << (IData)(vlSelf->size_lg)) 
                             - (IData)(1U)));
    vlSelf->cp_data = ((1U & (IData)(vlSelf->JgRing__DOT__frp))
                        ? (IData)((JgRing__DOT__fq_q 
                                   >> 0x20U)) : (IData)(JgRing__DOT__fq_q));
    vlSelf->cp_valid = (0U != (IData)(vlSelf->JgRing__DOT__fcnt));
    JgRing__DOT__lim1 = ((JgRing__DOT__avail < JgRing__DOT__to_end)
                          ? JgRing__DOT__avail : JgRing__DOT__to_end);
    vlSelf->JgRing__DOT__pop = ((IData)(vlSelf->cp_pop) 
                                & (IData)(vlSelf->cp_valid));
    vlSelf->ev_starve = (1U & (~ ((IData)(vlSelf->cp_valid) 
                                  | (vlSelf->head == vlSelf->tail))));
    JgRing__DOT__lim2 = ((JgRing__DOT__lim1 < JgRing__DOT__to_4k)
                          ? JgRing__DOT__lim1 : JgRing__DOT__to_4k);
    vlSelf->JgRing__DOT__beats = ((0x80U > JgRing__DOT__lim2)
                                   ? (0x1fU & (JgRing__DOT__lim2 
                                               >> 3U))
                                   : 0x10U);
}

VL_ATTR_COLD void VJgRing___024root___eval_stl(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VJgRing___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VJgRing___024root___eval_triggers__stl(VJgRing___024root* vlSelf);

VL_ATTR_COLD bool VJgRing___024root___eval_phase__stl(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VJgRing___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VJgRing___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgRing___024root___dump_triggers__ico(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VJgRing___024root___dump_triggers__act(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void VJgRing___024root___dump_triggers__nba(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgRing___024root___ctor_var_reset(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->base = VL_RAND_RESET_I(32);
    vlSelf->size_lg = VL_RAND_RESET_I(5);
    vlSelf->head = VL_RAND_RESET_I(32);
    vlSelf->tail = VL_RAND_RESET_I(32);
    vlSelf->reset_ring = VL_RAND_RESET_I(1);
    vlSelf->fence_addr = VL_RAND_RESET_I(32);
    vlSelf->cp_data = VL_RAND_RESET_I(32);
    vlSelf->cp_valid = VL_RAND_RESET_I(1);
    vlSelf->cp_pop = VL_RAND_RESET_I(1);
    vlSelf->fence_val = VL_RAND_RESET_I(32);
    vlSelf->fence_we = VL_RAND_RESET_I(1);
    vlSelf->fence_busy = VL_RAND_RESET_I(1);
    vlSelf->m_araddr = VL_RAND_RESET_I(32);
    vlSelf->m_arlen = VL_RAND_RESET_I(8);
    vlSelf->m_arvalid = VL_RAND_RESET_I(1);
    vlSelf->m_arready = VL_RAND_RESET_I(1);
    vlSelf->m_rdata = VL_RAND_RESET_Q(64);
    vlSelf->m_rlast = VL_RAND_RESET_I(1);
    vlSelf->m_rvalid = VL_RAND_RESET_I(1);
    vlSelf->m_rready = VL_RAND_RESET_I(1);
    vlSelf->m_awaddr = VL_RAND_RESET_I(32);
    vlSelf->m_awvalid = VL_RAND_RESET_I(1);
    vlSelf->m_awready = VL_RAND_RESET_I(1);
    vlSelf->m_wdata = VL_RAND_RESET_Q(64);
    vlSelf->m_wstrb = VL_RAND_RESET_I(8);
    vlSelf->m_wvalid = VL_RAND_RESET_I(1);
    vlSelf->m_wready = VL_RAND_RESET_I(1);
    vlSelf->m_bvalid = VL_RAND_RESET_I(1);
    vlSelf->m_bready = VL_RAND_RESET_I(1);
    vlSelf->ev_starve = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->JgRing__DOT__fq[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->JgRing__DOT__fwp = VL_RAND_RESET_I(7);
    vlSelf->JgRing__DOT__frp = VL_RAND_RESET_I(7);
    vlSelf->JgRing__DOT__fcnt = VL_RAND_RESET_I(7);
    vlSelf->JgRing__DOT__pop = VL_RAND_RESET_I(1);
    vlSelf->JgRing__DOT__fptr = VL_RAND_RESET_I(32);
    vlSelf->JgRing__DOT__rbusy = VL_RAND_RESET_I(1);
    vlSelf->JgRing__DOT__beats = VL_RAND_RESET_I(5);
    vlSelf->JgRing__DOT__fbusy = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}

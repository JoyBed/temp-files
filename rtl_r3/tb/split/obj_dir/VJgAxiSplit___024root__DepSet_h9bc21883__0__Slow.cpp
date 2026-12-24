// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgAxiSplit.h for the primary calling header

#include "VJgAxiSplit__pch.h"
#include "VJgAxiSplit___024root.h"

VL_ATTR_COLD void VJgAxiSplit___024root___eval_static(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_static\n"); );
}

VL_ATTR_COLD void VJgAxiSplit___024root___eval_initial(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void VJgAxiSplit___024root___eval_final(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__stl(VJgAxiSplit___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VJgAxiSplit___024root___eval_phase__stl(VJgAxiSplit___024root* vlSelf);

VL_ATTR_COLD void VJgAxiSplit___024root___eval_settle(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_settle\n"); );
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
            VJgAxiSplit___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgAxiSplit.v", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VJgAxiSplit___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__stl(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgAxiSplit___024root___stl_sequent__TOP__0(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ JgAxiSplit__DOT__arp;
    JgAxiSplit__DOT__arp = 0;
    CData/*0:0*/ JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0;
    JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0 = 0;
    // Body
    vlSelf->m_arid = (0xfffU & (((IData)(vlSelf->s_arid) 
                                 << 6U) | (IData)(vlSelf->s_arid)));
    vlSelf->m_awid = (0xfffU & (((IData)(vlSelf->s_awid) 
                                 << 6U) | (IData)(vlSelf->s_awid)));
    vlSelf->m_wlast = (3U & (- (IData)((IData)(vlSelf->s_wlast))));
    vlSelf->m_araddr = (((QData)((IData)(vlSelf->s_araddr)) 
                         << 0x20U) | (QData)((IData)(vlSelf->s_araddr)));
    vlSelf->m_arlen = (0xffffU & (((IData)(vlSelf->s_arlen) 
                                   << 8U) | (IData)(vlSelf->s_arlen)));
    vlSelf->m_arsize = (0x3fU & (((IData)(vlSelf->s_arsize) 
                                  << 3U) | (IData)(vlSelf->s_arsize)));
    vlSelf->m_arburst = (0xfU & (((IData)(vlSelf->s_arburst) 
                                  << 2U) | (IData)(vlSelf->s_arburst)));
    vlSelf->m_awaddr = (((QData)((IData)(vlSelf->s_awaddr)) 
                         << 0x20U) | (QData)((IData)(vlSelf->s_awaddr)));
    vlSelf->m_awlen = (0xffffU & (((IData)(vlSelf->s_awlen) 
                                   << 8U) | (IData)(vlSelf->s_awlen)));
    vlSelf->m_awsize = (0x3fU & (((IData)(vlSelf->s_awsize) 
                                  << 3U) | (IData)(vlSelf->s_awsize)));
    vlSelf->m_awburst = (0xfU & (((IData)(vlSelf->s_awburst) 
                                  << 2U) | (IData)(vlSelf->s_awburst)));
    vlSelf->m_wdata[0U] = (IData)(vlSelf->s_wdata);
    vlSelf->m_wdata[1U] = (IData)((vlSelf->s_wdata 
                                   >> 0x20U));
    vlSelf->m_wdata[2U] = (IData)(vlSelf->s_wdata);
    vlSelf->m_wdata[3U] = (IData)((vlSelf->s_wdata 
                                   >> 0x20U));
    vlSelf->m_wstrb = (0xffffU & (((IData)(vlSelf->s_wstrb) 
                                   << 8U) | (IData)(vlSelf->s_wstrb)));
    JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0 = ((IData)(vlSelf->s_wvalid) 
                                               & (0U 
                                                  != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)));
    JgAxiSplit__DOT__arp = (1U & (IData)((vlSelf->route_ar 
                                          >> (IData)(vlSelf->s_arid))));
    vlSelf->JgAxiSplit__DOT__awp = (1U & (IData)((vlSelf->route_aw 
                                                  >> (IData)(vlSelf->s_awid))));
    vlSelf->JgAxiSplit__DOT__wp = (1U & ((IData)(vlSelf->JgAxiSplit__DOT__wq) 
                                         >> (IData)(vlSelf->JgAxiSplit__DOT__wq_rp)));
    vlSelf->JgAxiSplit__DOT__b_pick = (1U & ((1U & 
                                              ((IData)(vlSelf->m_bvalid) 
                                               >> (IData)(vlSelf->JgAxiSplit__DOT__b_sel)))
                                              ? (IData)(vlSelf->JgAxiSplit__DOT__b_sel)
                                              : (~ (IData)(vlSelf->JgAxiSplit__DOT__b_sel))));
    vlSelf->JgAxiSplit__DOT__r_pick = (1U & ((IData)(vlSelf->JgAxiSplit__DOT__r_lock)
                                              ? (IData)(vlSelf->JgAxiSplit__DOT__r_sel)
                                              : ((1U 
                                                  & ((IData)(vlSelf->m_rvalid) 
                                                     >> (IData)(vlSelf->JgAxiSplit__DOT__r_sel)))
                                                  ? (IData)(vlSelf->JgAxiSplit__DOT__r_sel)
                                                  : 
                                                 (~ (IData)(vlSelf->JgAxiSplit__DOT__r_sel)))));
    vlSelf->s_arready = (1U & ((IData)(JgAxiSplit__DOT__arp)
                                ? ((IData)(vlSelf->m_arready) 
                                   >> 1U) : (IData)(vlSelf->m_arready)));
    vlSelf->m_arvalid = ((((IData)(vlSelf->s_arvalid) 
                           & (IData)(JgAxiSplit__DOT__arp)) 
                          << 1U) | ((~ (IData)(JgAxiSplit__DOT__arp)) 
                                    & (IData)(vlSelf->s_arvalid)));
    vlSelf->m_awvalid = ((((IData)(vlSelf->s_awvalid) 
                           & ((4U != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)) 
                              & (IData)(vlSelf->JgAxiSplit__DOT__awp))) 
                          << 1U) | ((IData)(vlSelf->s_awvalid) 
                                    & ((~ (IData)(vlSelf->JgAxiSplit__DOT__awp)) 
                                       & (4U != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)))));
    vlSelf->s_awready = ((4U != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)) 
                         & ((IData)(vlSelf->JgAxiSplit__DOT__awp)
                             ? ((IData)(vlSelf->m_awready) 
                                >> 1U) : (IData)(vlSelf->m_awready)));
    vlSelf->m_wvalid = ((((IData)(JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0) 
                          & (IData)(vlSelf->JgAxiSplit__DOT__wp)) 
                         << 1U) | ((~ (IData)(vlSelf->JgAxiSplit__DOT__wp)) 
                                   & (IData)(JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0)));
    vlSelf->s_wready = ((0U != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)) 
                        & ((IData)(vlSelf->JgAxiSplit__DOT__wp)
                            ? ((IData)(vlSelf->m_wready) 
                               >> 1U) : (IData)(vlSelf->m_wready)));
    if (vlSelf->JgAxiSplit__DOT__b_pick) {
        vlSelf->s_bid = (0x3fU & ((IData)(vlSelf->m_bid) 
                                  >> 6U));
        vlSelf->s_bresp = (3U & ((IData)(vlSelf->m_bresp) 
                                 >> 2U));
    } else {
        vlSelf->s_bid = (0x3fU & (IData)(vlSelf->m_bid));
        vlSelf->s_bresp = (3U & (IData)(vlSelf->m_bresp));
    }
    vlSelf->s_bvalid = (1U & ((IData)(vlSelf->m_bvalid) 
                              >> (IData)(vlSelf->JgAxiSplit__DOT__b_pick)));
    vlSelf->m_bready = ((((IData)(vlSelf->s_bready) 
                          & (IData)(vlSelf->JgAxiSplit__DOT__b_pick)) 
                         << 1U) | ((~ (IData)(vlSelf->JgAxiSplit__DOT__b_pick)) 
                                   & (IData)(vlSelf->s_bready)));
    if (vlSelf->JgAxiSplit__DOT__r_pick) {
        vlSelf->s_rid = (0x3fU & ((IData)(vlSelf->m_rid) 
                                  >> 6U));
        vlSelf->s_rdata = (((QData)((IData)(vlSelf->m_rdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->m_rdata[2U])));
        vlSelf->s_rresp = (3U & ((IData)(vlSelf->m_rresp) 
                                 >> 2U));
        vlSelf->s_rlast = (1U & ((IData)(vlSelf->m_rlast) 
                                 >> 1U));
    } else {
        vlSelf->s_rid = (0x3fU & (IData)(vlSelf->m_rid));
        vlSelf->s_rdata = (((QData)((IData)(vlSelf->m_rdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->m_rdata[0U])));
        vlSelf->s_rresp = (3U & (IData)(vlSelf->m_rresp));
        vlSelf->s_rlast = (1U & (IData)(vlSelf->m_rlast));
    }
    vlSelf->s_rvalid = (1U & ((IData)(vlSelf->m_rvalid) 
                              >> (IData)(vlSelf->JgAxiSplit__DOT__r_pick)));
    vlSelf->m_rready = ((((IData)(vlSelf->s_rready) 
                          & (IData)(vlSelf->JgAxiSplit__DOT__r_pick)) 
                         << 1U) | ((~ (IData)(vlSelf->JgAxiSplit__DOT__r_pick)) 
                                   & (IData)(vlSelf->s_rready)));
    vlSelf->JgAxiSplit__DOT__aw_go = ((IData)(vlSelf->s_awvalid) 
                                      & (IData)(vlSelf->s_awready));
    vlSelf->JgAxiSplit__DOT__w_done = ((IData)(vlSelf->s_wvalid) 
                                       & ((IData)(vlSelf->s_wready) 
                                          & (IData)(vlSelf->s_wlast)));
}

VL_ATTR_COLD void VJgAxiSplit___024root___eval_stl(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VJgAxiSplit___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VJgAxiSplit___024root___eval_triggers__stl(VJgAxiSplit___024root* vlSelf);

VL_ATTR_COLD bool VJgAxiSplit___024root___eval_phase__stl(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VJgAxiSplit___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VJgAxiSplit___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__ico(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__act(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__nba(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgAxiSplit___024root___ctor_var_reset(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->route_ar = VL_RAND_RESET_Q(64);
    vlSelf->route_aw = VL_RAND_RESET_Q(64);
    vlSelf->s_arid = VL_RAND_RESET_I(6);
    vlSelf->s_araddr = VL_RAND_RESET_I(32);
    vlSelf->s_arlen = VL_RAND_RESET_I(8);
    vlSelf->s_arsize = VL_RAND_RESET_I(3);
    vlSelf->s_arburst = VL_RAND_RESET_I(2);
    vlSelf->s_arvalid = VL_RAND_RESET_I(1);
    vlSelf->s_arready = VL_RAND_RESET_I(1);
    vlSelf->s_rid = VL_RAND_RESET_I(6);
    vlSelf->s_rdata = VL_RAND_RESET_Q(64);
    vlSelf->s_rresp = VL_RAND_RESET_I(2);
    vlSelf->s_rlast = VL_RAND_RESET_I(1);
    vlSelf->s_rvalid = VL_RAND_RESET_I(1);
    vlSelf->s_rready = VL_RAND_RESET_I(1);
    vlSelf->s_awid = VL_RAND_RESET_I(6);
    vlSelf->s_awaddr = VL_RAND_RESET_I(32);
    vlSelf->s_awlen = VL_RAND_RESET_I(8);
    vlSelf->s_awsize = VL_RAND_RESET_I(3);
    vlSelf->s_awburst = VL_RAND_RESET_I(2);
    vlSelf->s_awvalid = VL_RAND_RESET_I(1);
    vlSelf->s_awready = VL_RAND_RESET_I(1);
    vlSelf->s_wdata = VL_RAND_RESET_Q(64);
    vlSelf->s_wstrb = VL_RAND_RESET_I(8);
    vlSelf->s_wlast = VL_RAND_RESET_I(1);
    vlSelf->s_wvalid = VL_RAND_RESET_I(1);
    vlSelf->s_wready = VL_RAND_RESET_I(1);
    vlSelf->s_bid = VL_RAND_RESET_I(6);
    vlSelf->s_bresp = VL_RAND_RESET_I(2);
    vlSelf->s_bvalid = VL_RAND_RESET_I(1);
    vlSelf->s_bready = VL_RAND_RESET_I(1);
    vlSelf->m_arid = VL_RAND_RESET_I(12);
    vlSelf->m_araddr = VL_RAND_RESET_Q(64);
    vlSelf->m_arlen = VL_RAND_RESET_I(16);
    vlSelf->m_arsize = VL_RAND_RESET_I(6);
    vlSelf->m_arburst = VL_RAND_RESET_I(4);
    vlSelf->m_arvalid = VL_RAND_RESET_I(2);
    vlSelf->m_arready = VL_RAND_RESET_I(2);
    vlSelf->m_rid = VL_RAND_RESET_I(12);
    VL_RAND_RESET_W(128, vlSelf->m_rdata);
    vlSelf->m_rresp = VL_RAND_RESET_I(4);
    vlSelf->m_rlast = VL_RAND_RESET_I(2);
    vlSelf->m_rvalid = VL_RAND_RESET_I(2);
    vlSelf->m_rready = VL_RAND_RESET_I(2);
    vlSelf->m_awid = VL_RAND_RESET_I(12);
    vlSelf->m_awaddr = VL_RAND_RESET_Q(64);
    vlSelf->m_awlen = VL_RAND_RESET_I(16);
    vlSelf->m_awsize = VL_RAND_RESET_I(6);
    vlSelf->m_awburst = VL_RAND_RESET_I(4);
    vlSelf->m_awvalid = VL_RAND_RESET_I(2);
    vlSelf->m_awready = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(128, vlSelf->m_wdata);
    vlSelf->m_wstrb = VL_RAND_RESET_I(16);
    vlSelf->m_wlast = VL_RAND_RESET_I(2);
    vlSelf->m_wvalid = VL_RAND_RESET_I(2);
    vlSelf->m_wready = VL_RAND_RESET_I(2);
    vlSelf->m_bid = VL_RAND_RESET_I(12);
    vlSelf->m_bresp = VL_RAND_RESET_I(4);
    vlSelf->m_bvalid = VL_RAND_RESET_I(2);
    vlSelf->m_bready = VL_RAND_RESET_I(2);
    vlSelf->JgAxiSplit__DOT__wq = VL_RAND_RESET_I(4);
    vlSelf->JgAxiSplit__DOT__wq_n = VL_RAND_RESET_I(3);
    vlSelf->JgAxiSplit__DOT__wq_rp = VL_RAND_RESET_I(2);
    vlSelf->JgAxiSplit__DOT__wq_wp = VL_RAND_RESET_I(2);
    vlSelf->JgAxiSplit__DOT__awp = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__aw_go = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__wp = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__w_done = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__r_sel = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__r_lock = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__r_pick = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__b_sel = VL_RAND_RESET_I(1);
    vlSelf->JgAxiSplit__DOT__b_pick = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}

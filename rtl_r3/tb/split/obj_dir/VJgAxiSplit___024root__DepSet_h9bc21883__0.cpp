// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgAxiSplit.h for the primary calling header

#include "VJgAxiSplit__pch.h"
#include "VJgAxiSplit___024root.h"

VL_INLINE_OPT void VJgAxiSplit___024root___ico_sequent__TOP__0(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___ico_sequent__TOP__0\n"); );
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
    vlSelf->s_wready = ((0U != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)) 
                        & ((IData)(vlSelf->JgAxiSplit__DOT__wp)
                            ? ((IData)(vlSelf->m_wready) 
                               >> 1U) : (IData)(vlSelf->m_wready)));
    JgAxiSplit__DOT__arp = (1U & (IData)((vlSelf->route_ar 
                                          >> (IData)(vlSelf->s_arid))));
    vlSelf->JgAxiSplit__DOT__awp = (1U & (IData)((vlSelf->route_aw 
                                                  >> (IData)(vlSelf->s_awid))));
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
    vlSelf->m_wvalid = ((((IData)(JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0) 
                          & (IData)(vlSelf->JgAxiSplit__DOT__wp)) 
                         << 1U) | ((~ (IData)(vlSelf->JgAxiSplit__DOT__wp)) 
                                   & (IData)(JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0)));
    vlSelf->JgAxiSplit__DOT__w_done = ((IData)(vlSelf->s_wvalid) 
                                       & ((IData)(vlSelf->s_wready) 
                                          & (IData)(vlSelf->s_wlast)));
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
}

void VJgAxiSplit___024root___eval_ico(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VJgAxiSplit___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VJgAxiSplit___024root___eval_triggers__ico(VJgAxiSplit___024root* vlSelf);

bool VJgAxiSplit___024root___eval_phase__ico(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VJgAxiSplit___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VJgAxiSplit___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VJgAxiSplit___024root___eval_act(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_act\n"); );
}

VL_INLINE_OPT void VJgAxiSplit___024root___nba_sequent__TOP__0(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0;
    JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0 = 0;
    CData/*1:0*/ __Vdly__JgAxiSplit__DOT__wq_rp;
    __Vdly__JgAxiSplit__DOT__wq_rp = 0;
    CData/*1:0*/ __Vdly__JgAxiSplit__DOT__wq_wp;
    __Vdly__JgAxiSplit__DOT__wq_wp = 0;
    // Body
    __Vdly__JgAxiSplit__DOT__wq_wp = vlSelf->JgAxiSplit__DOT__wq_wp;
    __Vdly__JgAxiSplit__DOT__wq_rp = vlSelf->JgAxiSplit__DOT__wq_rp;
    if (vlSelf->rst) {
        __Vdly__JgAxiSplit__DOT__wq_rp = 0U;
        vlSelf->JgAxiSplit__DOT__wq_n = 0U;
        vlSelf->JgAxiSplit__DOT__b_sel = 0U;
        __Vdly__JgAxiSplit__DOT__wq_wp = 0U;
        vlSelf->JgAxiSplit__DOT__r_lock = 0U;
        vlSelf->JgAxiSplit__DOT__r_sel = 0U;
    } else {
        if (vlSelf->JgAxiSplit__DOT__w_done) {
            __Vdly__JgAxiSplit__DOT__wq_rp = (3U & 
                                              ((IData)(1U) 
                                               + (IData)(vlSelf->JgAxiSplit__DOT__wq_rp)));
        }
        vlSelf->JgAxiSplit__DOT__wq_n = (7U & (((IData)(vlSelf->JgAxiSplit__DOT__wq_n) 
                                                + ((IData)(vlSelf->JgAxiSplit__DOT__aw_go)
                                                    ? 1U
                                                    : 0U)) 
                                               - ((IData)(vlSelf->JgAxiSplit__DOT__w_done)
                                                   ? 1U
                                                   : 0U)));
        if (((IData)(vlSelf->s_bvalid) & (IData)(vlSelf->s_bready))) {
            vlSelf->JgAxiSplit__DOT__b_sel = (1U & 
                                              (~ (IData)(vlSelf->JgAxiSplit__DOT__b_pick)));
        }
        if (vlSelf->JgAxiSplit__DOT__aw_go) {
            vlSelf->JgAxiSplit__DOT__wq = (((~ ((IData)(1U) 
                                                << (IData)(vlSelf->JgAxiSplit__DOT__wq_wp))) 
                                            & (IData)(vlSelf->JgAxiSplit__DOT__wq)) 
                                           | (0xfU 
                                              & ((IData)(vlSelf->JgAxiSplit__DOT__awp) 
                                                 << (IData)(vlSelf->JgAxiSplit__DOT__wq_wp))));
            __Vdly__JgAxiSplit__DOT__wq_wp = (3U & 
                                              ((IData)(1U) 
                                               + (IData)(vlSelf->JgAxiSplit__DOT__wq_wp)));
        }
        if (((IData)(vlSelf->s_rvalid) & (IData)(vlSelf->s_rready))) {
            vlSelf->JgAxiSplit__DOT__r_lock = (1U & 
                                               (~ (IData)(vlSelf->s_rlast)));
            vlSelf->JgAxiSplit__DOT__r_sel = (1U & 
                                              ((IData)(vlSelf->s_rlast)
                                                ? (~ (IData)(vlSelf->JgAxiSplit__DOT__r_pick))
                                                : (IData)(vlSelf->JgAxiSplit__DOT__r_pick)));
        }
    }
    vlSelf->JgAxiSplit__DOT__wq_rp = __Vdly__JgAxiSplit__DOT__wq_rp;
    vlSelf->JgAxiSplit__DOT__wq_wp = __Vdly__JgAxiSplit__DOT__wq_wp;
    JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0 = ((IData)(vlSelf->s_wvalid) 
                                               & (0U 
                                                  != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)));
    vlSelf->JgAxiSplit__DOT__b_pick = (1U & ((1U & 
                                              ((IData)(vlSelf->m_bvalid) 
                                               >> (IData)(vlSelf->JgAxiSplit__DOT__b_sel)))
                                              ? (IData)(vlSelf->JgAxiSplit__DOT__b_sel)
                                              : (~ (IData)(vlSelf->JgAxiSplit__DOT__b_sel))));
    vlSelf->JgAxiSplit__DOT__wp = (1U & ((IData)(vlSelf->JgAxiSplit__DOT__wq) 
                                         >> (IData)(vlSelf->JgAxiSplit__DOT__wq_rp)));
    vlSelf->JgAxiSplit__DOT__r_pick = (1U & ((IData)(vlSelf->JgAxiSplit__DOT__r_lock)
                                              ? (IData)(vlSelf->JgAxiSplit__DOT__r_sel)
                                              : ((1U 
                                                  & ((IData)(vlSelf->m_rvalid) 
                                                     >> (IData)(vlSelf->JgAxiSplit__DOT__r_sel)))
                                                  ? (IData)(vlSelf->JgAxiSplit__DOT__r_sel)
                                                  : 
                                                 (~ (IData)(vlSelf->JgAxiSplit__DOT__r_sel)))));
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
    vlSelf->m_wvalid = ((((IData)(JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0) 
                          & (IData)(vlSelf->JgAxiSplit__DOT__wp)) 
                         << 1U) | ((~ (IData)(vlSelf->JgAxiSplit__DOT__wp)) 
                                   & (IData)(JgAxiSplit__DOT____VdfgTmp_h2a77ba03__0)));
    vlSelf->s_wready = ((0U != (IData)(vlSelf->JgAxiSplit__DOT__wq_n)) 
                        & ((IData)(vlSelf->JgAxiSplit__DOT__wp)
                            ? ((IData)(vlSelf->m_wready) 
                               >> 1U) : (IData)(vlSelf->m_wready)));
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
    vlSelf->JgAxiSplit__DOT__w_done = ((IData)(vlSelf->s_wvalid) 
                                       & ((IData)(vlSelf->s_wready) 
                                          & (IData)(vlSelf->s_wlast)));
}

VL_INLINE_OPT void VJgAxiSplit___024root___nba_sequent__TOP__1(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___nba_sequent__TOP__1\n"); );
    // Body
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
    vlSelf->JgAxiSplit__DOT__aw_go = ((IData)(vlSelf->s_awvalid) 
                                      & (IData)(vlSelf->s_awready));
}

void VJgAxiSplit___024root___eval_nba(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VJgAxiSplit___024root___nba_sequent__TOP__0(vlSelf);
        VJgAxiSplit___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void VJgAxiSplit___024root___eval_triggers__act(VJgAxiSplit___024root* vlSelf);

bool VJgAxiSplit___024root___eval_phase__act(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VJgAxiSplit___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VJgAxiSplit___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VJgAxiSplit___024root___eval_phase__nba(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VJgAxiSplit___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__ico(VJgAxiSplit___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__nba(VJgAxiSplit___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgAxiSplit___024root___dump_triggers__act(VJgAxiSplit___024root* vlSelf);
#endif  // VL_DEBUG

void VJgAxiSplit___024root___eval(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval\n"); );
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
            VJgAxiSplit___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgAxiSplit.v", 4, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VJgAxiSplit___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VJgAxiSplit___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgAxiSplit.v", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VJgAxiSplit___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../mem/JgAxiSplit.v", 4, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VJgAxiSplit___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VJgAxiSplit___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VJgAxiSplit___024root___eval_debug_assertions(VJgAxiSplit___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgAxiSplit__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgAxiSplit___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->s_arid & 0xc0U))) {
        Verilated::overWidthError("s_arid");}
    if (VL_UNLIKELY((vlSelf->s_arsize & 0xf8U))) {
        Verilated::overWidthError("s_arsize");}
    if (VL_UNLIKELY((vlSelf->s_arburst & 0xfcU))) {
        Verilated::overWidthError("s_arburst");}
    if (VL_UNLIKELY((vlSelf->s_arvalid & 0xfeU))) {
        Verilated::overWidthError("s_arvalid");}
    if (VL_UNLIKELY((vlSelf->s_rready & 0xfeU))) {
        Verilated::overWidthError("s_rready");}
    if (VL_UNLIKELY((vlSelf->s_awid & 0xc0U))) {
        Verilated::overWidthError("s_awid");}
    if (VL_UNLIKELY((vlSelf->s_awsize & 0xf8U))) {
        Verilated::overWidthError("s_awsize");}
    if (VL_UNLIKELY((vlSelf->s_awburst & 0xfcU))) {
        Verilated::overWidthError("s_awburst");}
    if (VL_UNLIKELY((vlSelf->s_awvalid & 0xfeU))) {
        Verilated::overWidthError("s_awvalid");}
    if (VL_UNLIKELY((vlSelf->s_wlast & 0xfeU))) {
        Verilated::overWidthError("s_wlast");}
    if (VL_UNLIKELY((vlSelf->s_wvalid & 0xfeU))) {
        Verilated::overWidthError("s_wvalid");}
    if (VL_UNLIKELY((vlSelf->s_bready & 0xfeU))) {
        Verilated::overWidthError("s_bready");}
    if (VL_UNLIKELY((vlSelf->m_arready & 0xfcU))) {
        Verilated::overWidthError("m_arready");}
    if (VL_UNLIKELY((vlSelf->m_rid & 0xf000U))) {
        Verilated::overWidthError("m_rid");}
    if (VL_UNLIKELY((vlSelf->m_rresp & 0xf0U))) {
        Verilated::overWidthError("m_rresp");}
    if (VL_UNLIKELY((vlSelf->m_rlast & 0xfcU))) {
        Verilated::overWidthError("m_rlast");}
    if (VL_UNLIKELY((vlSelf->m_rvalid & 0xfcU))) {
        Verilated::overWidthError("m_rvalid");}
    if (VL_UNLIKELY((vlSelf->m_awready & 0xfcU))) {
        Verilated::overWidthError("m_awready");}
    if (VL_UNLIKELY((vlSelf->m_wready & 0xfcU))) {
        Verilated::overWidthError("m_wready");}
    if (VL_UNLIKELY((vlSelf->m_bid & 0xf000U))) {
        Verilated::overWidthError("m_bid");}
    if (VL_UNLIKELY((vlSelf->m_bresp & 0xf0U))) {
        Verilated::overWidthError("m_bresp");}
    if (VL_UNLIKELY((vlSelf->m_bvalid & 0xfcU))) {
        Verilated::overWidthError("m_bvalid");}
}
#endif  // VL_DEBUG

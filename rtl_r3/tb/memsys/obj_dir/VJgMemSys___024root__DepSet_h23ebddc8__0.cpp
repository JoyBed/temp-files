// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgMemSys.h for the primary calling header

#include "VJgMemSys__pch.h"
#include "VJgMemSys___024root.h"

VL_INLINE_OPT void VJgMemSys___024root___ico_sequent__TOP__0(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___ico_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ JgMemSys__DOT__xw_mrdy;
    JgMemSys__DOT__xw_mrdy = 0;
    CData/*0:0*/ JgMemSys__DOT__u_var__DOT__pass;
    JgMemSys__DOT__u_var__DOT__pass = 0;
    CData/*0:0*/ JgMemSys__DOT__u_vaw__DOT__pass;
    JgMemSys__DOT__u_vaw__DOT__pass = 0;
    CData/*0:0*/ JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0;
    JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0 = 0;
    // Body
    vlSelf->h_arid = (0xfffU & (((IData)(vlSelf->x_arid) 
                                 << 6U) | (IData)(vlSelf->x_arid)));
    vlSelf->h_awid = (0xfffU & (((IData)(vlSelf->x_awid) 
                                 << 6U) | (IData)(vlSelf->x_awid)));
    vlSelf->h_wlast = (3U & (- (IData)((IData)(vlSelf->x_wlast))));
    vlSelf->h_arlen = (0xffffU & (((IData)(vlSelf->x_arlen) 
                                   << 8U) | (IData)(vlSelf->x_arlen)));
    vlSelf->h_arsize = (0x3fU & (((IData)(vlSelf->x_arsize) 
                                  << 3U) | (IData)(vlSelf->x_arsize)));
    vlSelf->h_arburst = (0xfU & (((IData)(vlSelf->x_arburst) 
                                  << 2U) | (IData)(vlSelf->x_arburst)));
    vlSelf->h_awlen = (0xffffU & (((IData)(vlSelf->x_awlen) 
                                   << 8U) | (IData)(vlSelf->x_awlen)));
    vlSelf->h_awsize = (0x3fU & (((IData)(vlSelf->x_awsize) 
                                  << 3U) | (IData)(vlSelf->x_awsize)));
    vlSelf->h_awburst = (0xfU & (((IData)(vlSelf->x_awburst) 
                                  << 2U) | (IData)(vlSelf->x_awburst)));
    vlSelf->h_wdata[0U] = (IData)(vlSelf->x_wdata);
    vlSelf->h_wdata[1U] = (IData)((vlSelf->x_wdata 
                                   >> 0x20U));
    vlSelf->h_wdata[2U] = (IData)(vlSelf->x_wdata);
    vlSelf->h_wdata[3U] = (IData)((vlSelf->x_wdata 
                                   >> 0x20U));
    vlSelf->h_wstrb = (0xffffU & (((IData)(vlSelf->x_wstrb) 
                                   << 8U) | (IData)(vlSelf->x_wstrb)));
    vlSelf->h_araddr = (((QData)((IData)(((IData)(vlSelf->mmu_en)
                                           ? ((vlSelf->JgMemSys__DOT__u_xar__DOT__t_ppn
                                               [(0x1fU 
                                                 & (vlSelf->x_araddr 
                                                    >> 0xcU))] 
                                               << 0xcU) 
                                              | (0xfffU 
                                                 & vlSelf->x_araddr))
                                           : vlSelf->x_araddr))) 
                         << 0x20U) | (QData)((IData)(
                                                     ((IData)(vlSelf->mmu_en)
                                                       ? 
                                                      ((vlSelf->JgMemSys__DOT__u_xar__DOT__t_ppn
                                                        [
                                                        (0x1fU 
                                                         & (vlSelf->x_araddr 
                                                            >> 0xcU))] 
                                                        << 0xcU) 
                                                       | (0xfffU 
                                                          & vlSelf->x_araddr))
                                                       : vlSelf->x_araddr))));
    vlSelf->h_awaddr = (((QData)((IData)(((IData)(vlSelf->mmu_en)
                                           ? ((vlSelf->JgMemSys__DOT__u_xaw__DOT__t_ppn
                                               [(0xfU 
                                                 & (vlSelf->x_awaddr 
                                                    >> 0xcU))] 
                                               << 0xcU) 
                                              | (0xfffU 
                                                 & vlSelf->x_awaddr))
                                           : vlSelf->x_awaddr))) 
                         << 0x20U) | (QData)((IData)(
                                                     ((IData)(vlSelf->mmu_en)
                                                       ? 
                                                      ((vlSelf->JgMemSys__DOT__u_xaw__DOT__t_ppn
                                                        [
                                                        (0xfU 
                                                         & (vlSelf->x_awaddr 
                                                            >> 0xcU))] 
                                                        << 0xcU) 
                                                       | (0xfffU 
                                                          & vlSelf->x_awaddr))
                                                       : vlSelf->x_awaddr))));
    if (vlSelf->mmu_en) {
        vlSelf->p3_araddr = ((vlSelf->JgMemSys__DOT__u_var__DOT__t_ppn
                              [(0xfU & (vlSelf->v_araddr 
                                        >> 0xcU))] 
                              << 0xcU) | (0xfffU & vlSelf->v_araddr));
        vlSelf->p3_awaddr = ((vlSelf->JgMemSys__DOT__u_vaw__DOT__t_ppn
                              [(7U & (vlSelf->v_awaddr 
                                      >> 0xcU))] << 0xcU) 
                             | (0xfffU & vlSelf->v_awaddr));
    } else {
        vlSelf->p3_araddr = vlSelf->v_araddr;
        vlSelf->p3_awaddr = vlSelf->v_awaddr;
    }
    JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0 
        = ((IData)(vlSelf->x_wvalid) & (0U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)));
    vlSelf->x_wready = ((0U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)) 
                        & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wp)
                            ? ((IData)(vlSelf->h_wready) 
                               >> 1U) : (IData)(vlSelf->h_wready)));
    vlSelf->JgMemSys__DOT__u_split__DOT__arp = (1U 
                                                & (IData)(
                                                          (vlSelf->route_ar 
                                                           >> (IData)(vlSelf->x_arid))));
    vlSelf->JgMemSys__DOT__u_vaw__DOT__perm = (1U & 
                                               ((IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__t_wr) 
                                                >> 
                                                (7U 
                                                 & (vlSelf->v_awaddr 
                                                    >> 0xcU))));
    vlSelf->JgMemSys__DOT__u_split__DOT__b_pick = (1U 
                                                   & ((1U 
                                                       & ((IData)(vlSelf->h_bvalid) 
                                                          >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_sel)))
                                                       ? (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_sel)
                                                       : 
                                                      (~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_sel))));
    vlSelf->JgMemSys__DOT__u_split__DOT__awp = (1U 
                                                & (IData)(
                                                          (vlSelf->route_aw 
                                                           >> (IData)(vlSelf->x_awid))));
    vlSelf->JgMemSys__DOT__u_xaw__DOT__perm = (1U & 
                                               ((IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__t_wr) 
                                                >> 
                                                (0xfU 
                                                 & (vlSelf->x_awaddr 
                                                    >> 0xcU))));
    vlSelf->JgMemSys__DOT__u_split__DOT__r_pick = (1U 
                                                   & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_lock)
                                                       ? (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)
                                                       : 
                                                      ((1U 
                                                        & ((IData)(vlSelf->h_rvalid) 
                                                           >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)))
                                                        ? (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)
                                                        : 
                                                       (~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)))));
    vlSelf->JgMemSys__DOT__u_var__DOT__hit = (((IData)(vlSelf->JgMemSys__DOT__u_var__DOT__t_val) 
                                               >> (0xfU 
                                                   & (vlSelf->v_araddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_var__DOT__t_tag
                                                 [(0xfU 
                                                   & (vlSelf->v_araddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->v_araddr 
                                                  >> 0x10U)));
    vlSelf->JgMemSys__DOT__u_vaw__DOT__hit = (((IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val) 
                                               >> (7U 
                                                   & (vlSelf->v_awaddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_vaw__DOT__t_tag
                                                 [(7U 
                                                   & (vlSelf->v_awaddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->v_awaddr 
                                                  >> 0xfU)));
    vlSelf->JgMemSys__DOT__u_xar__DOT__hit = ((vlSelf->JgMemSys__DOT__u_xar__DOT__t_val 
                                               >> (0x1fU 
                                                   & (vlSelf->x_araddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_xar__DOT__t_tag
                                                 [(0x1fU 
                                                   & (vlSelf->x_araddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->x_araddr 
                                                  >> 0x11U)));
    vlSelf->JgMemSys__DOT__u_xaw__DOT__hit = (((IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val) 
                                               >> (0xfU 
                                                   & (vlSelf->x_awaddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_xaw__DOT__t_tag
                                                 [(0xfU 
                                                   & (vlSelf->x_awaddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->x_awaddr 
                                                  >> 0x10U)));
    vlSelf->h_wvalid = ((((IData)(JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0) 
                          & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wp)) 
                         << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wp)) 
                                   & (IData)(JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0)));
    vlSelf->JgMemSys__DOT__u_split__DOT__w_done = ((IData)(vlSelf->x_wvalid) 
                                                   & ((IData)(vlSelf->x_wready) 
                                                      & (IData)(vlSelf->x_wlast)));
    if (vlSelf->JgMemSys__DOT__u_split__DOT__b_pick) {
        vlSelf->x_bid = (0x3fU & ((IData)(vlSelf->h_bid) 
                                  >> 6U));
        vlSelf->x_bresp = (3U & ((IData)(vlSelf->h_bresp) 
                                 >> 2U));
    } else {
        vlSelf->x_bid = (0x3fU & (IData)(vlSelf->h_bid));
        vlSelf->x_bresp = (3U & (IData)(vlSelf->h_bresp));
    }
    vlSelf->x_bvalid = (1U & ((IData)(vlSelf->h_bvalid) 
                              >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_pick)));
    vlSelf->h_bready = ((((IData)(vlSelf->x_bready) 
                          & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_pick)) 
                         << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_pick)) 
                                   & (IData)(vlSelf->x_bready)));
    JgMemSys__DOT__xw_mrdy = ((4U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)) 
                              & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__awp)
                                  ? ((IData)(vlSelf->h_awready) 
                                     >> 1U) : (IData)(vlSelf->h_awready)));
    if (vlSelf->JgMemSys__DOT__u_split__DOT__r_pick) {
        vlSelf->x_rid = (0x3fU & ((IData)(vlSelf->h_rid) 
                                  >> 6U));
        vlSelf->x_rdata = (((QData)((IData)(vlSelf->h_rdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->h_rdata[2U])));
        vlSelf->x_rresp = (3U & ((IData)(vlSelf->h_rresp) 
                                 >> 2U));
        vlSelf->x_rlast = (1U & ((IData)(vlSelf->h_rlast) 
                                 >> 1U));
    } else {
        vlSelf->x_rid = (0x3fU & (IData)(vlSelf->h_rid));
        vlSelf->x_rdata = (((QData)((IData)(vlSelf->h_rdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->h_rdata[0U])));
        vlSelf->x_rresp = (3U & (IData)(vlSelf->h_rresp));
        vlSelf->x_rlast = (1U & (IData)(vlSelf->h_rlast));
    }
    vlSelf->x_rvalid = (1U & ((IData)(vlSelf->h_rvalid) 
                              >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick)));
    vlSelf->h_rready = ((((IData)(vlSelf->x_rready) 
                          & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick)) 
                         << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick)) 
                                   & (IData)(vlSelf->x_rready)));
    JgMemSys__DOT__u_var__DOT__pass = (1U & ((~ (IData)(vlSelf->mmu_en)) 
                                             | ((0U 
                                                 == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st)) 
                                                & (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__hit))));
    JgMemSys__DOT__u_vaw__DOT__pass = (1U & ((~ (IData)(vlSelf->mmu_en)) 
                                             | ((0U 
                                                 == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st)) 
                                                & ((IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__hit) 
                                                   & (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__perm)))));
    vlSelf->JgMemSys__DOT__u_xar__DOT__pass = (1U & 
                                               ((~ (IData)(vlSelf->mmu_en)) 
                                                | ((0U 
                                                    == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st)) 
                                                   & (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__hit))));
    vlSelf->ev_tlb_miss = ((((IData)(vlSelf->mmu_en) 
                             & ((IData)(vlSelf->v_awvalid) 
                                & ((~ (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__hit)) 
                                   & (0U == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st))))) 
                            << 3U) | ((((IData)(vlSelf->mmu_en) 
                                        & ((IData)(vlSelf->v_arvalid) 
                                           & ((~ (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__hit)) 
                                              & (0U 
                                                 == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st))))) 
                                       << 2U) | ((((IData)(vlSelf->mmu_en) 
                                                   & ((IData)(vlSelf->x_awvalid) 
                                                      & ((~ (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__hit)) 
                                                         & (0U 
                                                            == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st))))) 
                                                  << 1U) 
                                                 | ((IData)(vlSelf->mmu_en) 
                                                    & ((IData)(vlSelf->x_arvalid) 
                                                       & ((~ (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__hit)) 
                                                          & (0U 
                                                             == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st))))))));
    vlSelf->JgMemSys__DOT__u_xaw__DOT__pass = (1U & 
                                               ((~ (IData)(vlSelf->mmu_en)) 
                                                | ((0U 
                                                    == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st)) 
                                                   & ((IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__hit) 
                                                      & (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__perm)))));
    vlSelf->v_arready = ((IData)(vlSelf->p3_arready) 
                         & (IData)(JgMemSys__DOT__u_var__DOT__pass));
    vlSelf->p3_arvalid = ((IData)(vlSelf->v_arvalid) 
                          & (IData)(JgMemSys__DOT__u_var__DOT__pass));
    vlSelf->v_awready = ((IData)(vlSelf->p3_awready) 
                         & (IData)(JgMemSys__DOT__u_vaw__DOT__pass));
    vlSelf->p3_awvalid = ((IData)(vlSelf->v_awvalid) 
                          & (IData)(JgMemSys__DOT__u_vaw__DOT__pass));
    vlSelf->x_arready = (((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__arp)
                           ? ((IData)(vlSelf->h_arready) 
                              >> 1U) : (IData)(vlSelf->h_arready)) 
                         & (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__pass));
    vlSelf->JgMemSys__DOT__xa_v = ((IData)(vlSelf->x_arvalid) 
                                   & (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__pass));
    vlSelf->x_awready = ((IData)(JgMemSys__DOT__xw_mrdy) 
                         & (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__pass));
    vlSelf->JgMemSys__DOT__xw_v = ((IData)(vlSelf->x_awvalid) 
                                   & (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__pass));
    vlSelf->h_arvalid = ((((IData)(vlSelf->JgMemSys__DOT__xa_v) 
                           & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__arp)) 
                          << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__arp)) 
                                    & (IData)(vlSelf->JgMemSys__DOT__xa_v)));
    vlSelf->JgMemSys__DOT__u_split__DOT__aw_go = ((IData)(vlSelf->JgMemSys__DOT__xw_v) 
                                                  & (IData)(JgMemSys__DOT__xw_mrdy));
    vlSelf->h_awvalid = ((((IData)(vlSelf->JgMemSys__DOT__xw_v) 
                           & ((4U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)) 
                              & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__awp))) 
                          << 1U) | ((IData)(vlSelf->JgMemSys__DOT__xw_v) 
                                    & ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__awp)) 
                                       & (4U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)))));
}

void VJgMemSys___024root___eval_ico(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VJgMemSys___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VJgMemSys___024root___eval_triggers__ico(VJgMemSys___024root* vlSelf);

bool VJgMemSys___024root___eval_phase__ico(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VJgMemSys___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VJgMemSys___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VJgMemSys___024root___eval_act(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_act\n"); );
}

VL_INLINE_OPT void VJgMemSys___024root___nba_sequent__TOP__0(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ JgMemSys__DOT__u_xar__DOT__t_wr;
    JgMemSys__DOT__u_xar__DOT__t_wr = 0;
    IData/*31:0*/ JgMemSys__DOT__u_xar__DOT__t_coh;
    JgMemSys__DOT__u_xar__DOT__t_coh = 0;
    SData/*15:0*/ JgMemSys__DOT__u_xaw__DOT__t_coh;
    JgMemSys__DOT__u_xaw__DOT__t_coh = 0;
    SData/*15:0*/ JgMemSys__DOT__u_var__DOT__t_wr;
    JgMemSys__DOT__u_var__DOT__t_wr = 0;
    SData/*15:0*/ JgMemSys__DOT__u_var__DOT__t_coh;
    JgMemSys__DOT__u_var__DOT__t_coh = 0;
    CData/*0:0*/ JgMemSys__DOT__u_var__DOT__pass;
    JgMemSys__DOT__u_var__DOT__pass = 0;
    CData/*7:0*/ JgMemSys__DOT__u_vaw__DOT__t_coh;
    JgMemSys__DOT__u_vaw__DOT__t_coh = 0;
    CData/*0:0*/ JgMemSys__DOT__u_vaw__DOT__pass;
    JgMemSys__DOT__u_vaw__DOT__pass = 0;
    CData/*0:0*/ JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0;
    JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0 = 0;
    CData/*3:0*/ __Vdly__fault_src;
    __Vdly__fault_src = 0;
    CData/*3:0*/ __Vdly__JgMemSys__DOT__w_ack;
    __Vdly__JgMemSys__DOT__w_ack = 0;
    CData/*0:0*/ __Vdly__JgMemSys__DOT__w_busy;
    __Vdly__JgMemSys__DOT__w_busy = 0;
    CData/*0:0*/ __Vdly__acp_arvalid;
    __Vdly__acp_arvalid = 0;
    CData/*1:0*/ __Vdly__JgMemSys__DOT__w_cur;
    __Vdly__JgMemSys__DOT__w_cur = 0;
    CData/*0:0*/ __Vdly__JgMemSys__DOT__w_ar_done;
    __Vdly__JgMemSys__DOT__w_ar_done = 0;
    CData/*1:0*/ __Vdly__JgMemSys__DOT__u_xar__DOT__st;
    __Vdly__JgMemSys__DOT__u_xar__DOT__st = 0;
    CData/*4:0*/ __Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_tag__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_tag__v0 = 0;
    SData/*14:0*/ __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_tag__v0;
    __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_tag__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgMemSys__DOT__u_xar__DOT__t_tag__v0;
    __Vdlyvset__JgMemSys__DOT__u_xar__DOT__t_tag__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_ppn__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_ppn__v0 = 0;
    IData/*19:0*/ __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_ppn__v0;
    __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_ppn__v0 = 0;
    CData/*1:0*/ __Vdly__JgMemSys__DOT__u_xaw__DOT__st;
    __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 0;
    CData/*3:0*/ __Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_tag__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_tag__v0 = 0;
    SData/*15:0*/ __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_tag__v0;
    __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_tag__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgMemSys__DOT__u_xaw__DOT__t_tag__v0;
    __Vdlyvset__JgMemSys__DOT__u_xaw__DOT__t_tag__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0 = 0;
    IData/*19:0*/ __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0;
    __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0 = 0;
    CData/*1:0*/ __Vdly__JgMemSys__DOT__u_var__DOT__st;
    __Vdly__JgMemSys__DOT__u_var__DOT__st = 0;
    CData/*3:0*/ __Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_tag__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_tag__v0 = 0;
    SData/*15:0*/ __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_tag__v0;
    __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_tag__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgMemSys__DOT__u_var__DOT__t_tag__v0;
    __Vdlyvset__JgMemSys__DOT__u_var__DOT__t_tag__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_ppn__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_ppn__v0 = 0;
    IData/*19:0*/ __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_ppn__v0;
    __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_ppn__v0 = 0;
    CData/*1:0*/ __Vdly__JgMemSys__DOT__u_vaw__DOT__st;
    __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 0;
    CData/*2:0*/ __Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_tag__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_tag__v0 = 0;
    IData/*16:0*/ __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_tag__v0;
    __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_tag__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgMemSys__DOT__u_vaw__DOT__t_tag__v0;
    __Vdlyvset__JgMemSys__DOT__u_vaw__DOT__t_tag__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0;
    __Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0 = 0;
    IData/*19:0*/ __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0;
    __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0 = 0;
    CData/*1:0*/ __Vdly__JgMemSys__DOT__u_split__DOT__wq_rp;
    __Vdly__JgMemSys__DOT__u_split__DOT__wq_rp = 0;
    CData/*1:0*/ __Vdly__JgMemSys__DOT__u_split__DOT__wq_wp;
    __Vdly__JgMemSys__DOT__u_split__DOT__wq_wp = 0;
    // Body
    __Vdly__fault_src = vlSelf->fault_src;
    __Vdly__JgMemSys__DOT__u_split__DOT__wq_wp = vlSelf->JgMemSys__DOT__u_split__DOT__wq_wp;
    __Vdly__JgMemSys__DOT__u_split__DOT__wq_rp = vlSelf->JgMemSys__DOT__u_split__DOT__wq_rp;
    __Vdly__JgMemSys__DOT__w_ar_done = vlSelf->JgMemSys__DOT__w_ar_done;
    __Vdly__JgMemSys__DOT__w_cur = vlSelf->JgMemSys__DOT__w_cur;
    __Vdly__acp_arvalid = vlSelf->acp_arvalid;
    __Vdly__JgMemSys__DOT__w_busy = vlSelf->JgMemSys__DOT__w_busy;
    __Vdly__JgMemSys__DOT__w_ack = vlSelf->JgMemSys__DOT__w_ack;
    __Vdly__JgMemSys__DOT__u_var__DOT__st = vlSelf->JgMemSys__DOT__u_var__DOT__st;
    __Vdlyvset__JgMemSys__DOT__u_var__DOT__t_tag__v0 = 0U;
    __Vdly__JgMemSys__DOT__u_xar__DOT__st = vlSelf->JgMemSys__DOT__u_xar__DOT__st;
    __Vdly__JgMemSys__DOT__u_vaw__DOT__st = vlSelf->JgMemSys__DOT__u_vaw__DOT__st;
    __Vdlyvset__JgMemSys__DOT__u_xar__DOT__t_tag__v0 = 0U;
    __Vdlyvset__JgMemSys__DOT__u_vaw__DOT__t_tag__v0 = 0U;
    __Vdly__JgMemSys__DOT__u_xaw__DOT__st = vlSelf->JgMemSys__DOT__u_xaw__DOT__st;
    __Vdlyvset__JgMemSys__DOT__u_xaw__DOT__t_tag__v0 = 0U;
    if (vlSelf->rst) {
        __Vdly__JgMemSys__DOT__u_split__DOT__wq_rp = 0U;
        vlSelf->JgMemSys__DOT__u_split__DOT__wq_rp 
            = __Vdly__JgMemSys__DOT__u_split__DOT__wq_rp;
        vlSelf->JgMemSys__DOT__u_split__DOT__wq_n = 0U;
        vlSelf->fault_va = 0U;
        __Vdly__fault_src = 0U;
        vlSelf->fault_src = __Vdly__fault_src;
        vlSelf->JgMemSys__DOT__u_split__DOT__b_sel = 0U;
        vlSelf->JgMemSys__DOT__u_split__DOT__r_lock = 0U;
        __Vdly__JgMemSys__DOT__u_split__DOT__wq_wp = 0U;
        vlSelf->JgMemSys__DOT__u_split__DOT__wq_wp 
            = __Vdly__JgMemSys__DOT__u_split__DOT__wq_wp;
        vlSelf->JgMemSys__DOT__u_split__DOT__r_sel = 0U;
        __Vdly__JgMemSys__DOT__u_var__DOT__st = 0U;
        vlSelf->JgMemSys__DOT__u_var__DOT__t_val = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_var__w_req = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_var__fault = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_var__fault_va = 0U;
    } else {
        if (vlSelf->JgMemSys__DOT__u_split__DOT__w_done) {
            __Vdly__JgMemSys__DOT__u_split__DOT__wq_rp 
                = (3U & ((IData)(1U) + (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_rp)));
        }
        vlSelf->JgMemSys__DOT__u_split__DOT__wq_rp 
            = __Vdly__JgMemSys__DOT__u_split__DOT__wq_rp;
        vlSelf->JgMemSys__DOT__u_split__DOT__wq_n = 
            (7U & (((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n) 
                    + ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__aw_go)
                        ? 1U : 0U)) - ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__w_done)
                                        ? 1U : 0U)));
        if (vlSelf->fault_clr) {
            __Vdly__fault_src = 0U;
        } else if (((0U != (IData)(vlSelf->fault)) 
                    & (0U == (IData)(vlSelf->fault_src)))) {
            __Vdly__fault_src = vlSelf->fault;
            vlSelf->fault_va = ((1U & (IData)(vlSelf->fault))
                                 ? vlSelf->JgMemSys__DOT__f_va
                                [0U] : ((2U & (IData)(vlSelf->fault))
                                         ? vlSelf->JgMemSys__DOT__f_va
                                        [1U] : ((4U 
                                                 & (IData)(vlSelf->fault))
                                                 ? 
                                                vlSelf->JgMemSys__DOT__f_va
                                                [2U]
                                                 : 
                                                vlSelf->JgMemSys__DOT__f_va
                                                [3U])));
        }
        vlSelf->fault_src = __Vdly__fault_src;
        if (((IData)(vlSelf->x_bvalid) & (IData)(vlSelf->x_bready))) {
            vlSelf->JgMemSys__DOT__u_split__DOT__b_sel 
                = (1U & (~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_pick)));
        }
        if (((IData)(vlSelf->x_rvalid) & (IData)(vlSelf->x_rready))) {
            vlSelf->JgMemSys__DOT__u_split__DOT__r_lock 
                = (1U & (~ (IData)(vlSelf->x_rlast)));
            vlSelf->JgMemSys__DOT__u_split__DOT__r_sel 
                = (1U & ((IData)(vlSelf->x_rlast) ? 
                         (~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick))
                          : (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick)));
        }
        if (vlSelf->JgMemSys__DOT__u_split__DOT__aw_go) {
            vlSelf->JgMemSys__DOT__u_split__DOT__wq 
                = (((~ ((IData)(1U) << (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_wp))) 
                    & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq)) 
                   | (0xfU & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__awp) 
                              << (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_wp))));
            __Vdly__JgMemSys__DOT__u_split__DOT__wq_wp 
                = (3U & ((IData)(1U) + (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_wp)));
        }
        vlSelf->JgMemSys__DOT__u_split__DOT__wq_wp 
            = __Vdly__JgMemSys__DOT__u_split__DOT__wq_wp;
        if (vlSelf->tlb_flush) {
            vlSelf->JgMemSys__DOT__u_var__DOT__t_val = 0U;
        }
        if ((0U == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st))) {
            if ((((IData)(vlSelf->mmu_en) & (IData)(vlSelf->v_arvalid)) 
                 & (~ (IData)(vlSelf->tlb_flush)))) {
                if ((1U & (~ (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__hit)))) {
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__w_addr 
                        = ((0xfffff000U & vlSelf->pt_base) 
                           | (0xffcU & (vlSelf->v_araddr 
                                        >> 0x14U)));
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__w_req = 1U;
                    __Vdly__JgMemSys__DOT__u_var__DOT__st = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st))) {
            if ((4U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__w_addr 
                        = ((0xfffff000U & vlSelf->JgMemSys__DOT__w_data) 
                           | (0xffcU & (vlSelf->v_araddr 
                                        >> 0xaU)));
                    __Vdly__JgMemSys__DOT__u_var__DOT__st = 2U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__w_req = 0U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__fault_va 
                        = vlSelf->v_araddr;
                    __Vdly__JgMemSys__DOT__u_var__DOT__st = 3U;
                }
            }
        } else if ((2U == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st))) {
            if ((4U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                vlSelf->JgMemSys__DOT____Vcellout__u_var__w_req = 0U;
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_tag__v0 
                        = (vlSelf->v_araddr >> 0x10U);
                    __Vdlyvset__JgMemSys__DOT__u_var__DOT__t_tag__v0 = 1U;
                    __Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_tag__v0 
                        = (0xfU & (vlSelf->v_araddr 
                                   >> 0xcU));
                    __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_ppn__v0 
                        = (vlSelf->JgMemSys__DOT__w_data 
                           >> 0xcU);
                    __Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_ppn__v0 
                        = (0xfU & (vlSelf->v_araddr 
                                   >> 0xcU));
                    vlSelf->JgMemSys__DOT__u_var__DOT__t_val 
                        = ((IData)(vlSelf->JgMemSys__DOT__u_var__DOT__t_val) 
                           | (0xffffU & ((IData)(1U) 
                                         << (0xfU & 
                                             (vlSelf->v_araddr 
                                              >> 0xcU)))));
                    JgMemSys__DOT__u_var__DOT__t_wr 
                        = (((~ ((IData)(1U) << (0xfU 
                                                & (vlSelf->v_araddr 
                                                   >> 0xcU)))) 
                            & (IData)(JgMemSys__DOT__u_var__DOT__t_wr)) 
                           | (0xffffU & ((1U & (vlSelf->JgMemSys__DOT__w_data 
                                                >> 1U)) 
                                         << (0xfU & 
                                             (vlSelf->v_araddr 
                                              >> 0xcU)))));
                    JgMemSys__DOT__u_var__DOT__t_coh 
                        = (((~ ((IData)(1U) << (0xfU 
                                                & (vlSelf->v_araddr 
                                                   >> 0xcU)))) 
                            & (IData)(JgMemSys__DOT__u_var__DOT__t_coh)) 
                           | (0xffffU & ((1U & (vlSelf->JgMemSys__DOT__w_data 
                                                >> 2U)) 
                                         << (0xfU & 
                                             (vlSelf->v_araddr 
                                              >> 0xcU)))));
                    __Vdly__JgMemSys__DOT__u_var__DOT__st = 0U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_var__fault_va 
                        = vlSelf->v_araddr;
                    __Vdly__JgMemSys__DOT__u_var__DOT__st = 3U;
                }
            }
        } else if ((3U == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st))) {
            if (vlSelf->fault_clr) {
                vlSelf->JgMemSys__DOT____Vcellout__u_var__fault = 0U;
                vlSelf->JgMemSys__DOT__u_var__DOT__t_val = 0U;
                __Vdly__JgMemSys__DOT__u_var__DOT__st = 0U;
            }
        }
    }
    vlSelf->JgMemSys__DOT__u_var__DOT__st = __Vdly__JgMemSys__DOT__u_var__DOT__st;
    if (__Vdlyvset__JgMemSys__DOT__u_var__DOT__t_tag__v0) {
        vlSelf->JgMemSys__DOT__u_var__DOT__t_ppn[__Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_ppn__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_ppn__v0;
        vlSelf->JgMemSys__DOT__u_var__DOT__t_tag[__Vdlyvdim0__JgMemSys__DOT__u_var__DOT__t_tag__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_var__DOT__t_tag__v0;
    }
    if (vlSelf->rst) {
        __Vdly__JgMemSys__DOT__u_xar__DOT__st = 0U;
        vlSelf->JgMemSys__DOT__u_xar__DOT__t_val = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_req = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault_va = 0U;
    } else {
        if (vlSelf->tlb_flush) {
            vlSelf->JgMemSys__DOT__u_xar__DOT__t_val = 0U;
        }
        if ((0U == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st))) {
            if ((((IData)(vlSelf->mmu_en) & (IData)(vlSelf->x_arvalid)) 
                 & (~ (IData)(vlSelf->tlb_flush)))) {
                if ((1U & (~ (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__hit)))) {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_addr 
                        = ((0xfffff000U & vlSelf->pt_base) 
                           | (0xffcU & (vlSelf->x_araddr 
                                        >> 0x14U)));
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_req = 1U;
                    __Vdly__JgMemSys__DOT__u_xar__DOT__st = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st))) {
            if ((1U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_addr 
                        = ((0xfffff000U & vlSelf->JgMemSys__DOT__w_data) 
                           | (0xffcU & (vlSelf->x_araddr 
                                        >> 0xaU)));
                    __Vdly__JgMemSys__DOT__u_xar__DOT__st = 2U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_req = 0U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault_va 
                        = vlSelf->x_araddr;
                    __Vdly__JgMemSys__DOT__u_xar__DOT__st = 3U;
                }
            }
        } else if ((2U == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st))) {
            if ((1U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_req = 0U;
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_tag__v0 
                        = (vlSelf->x_araddr >> 0x11U);
                    __Vdlyvset__JgMemSys__DOT__u_xar__DOT__t_tag__v0 = 1U;
                    __Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_tag__v0 
                        = (0x1fU & (vlSelf->x_araddr 
                                    >> 0xcU));
                    __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_ppn__v0 
                        = (vlSelf->JgMemSys__DOT__w_data 
                           >> 0xcU);
                    __Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_ppn__v0 
                        = (0x1fU & (vlSelf->x_araddr 
                                    >> 0xcU));
                    vlSelf->JgMemSys__DOT__u_xar__DOT__t_val 
                        = (vlSelf->JgMemSys__DOT__u_xar__DOT__t_val 
                           | (0xffffffffULL & ((IData)(1U) 
                                               << (0x1fU 
                                                   & (vlSelf->x_araddr 
                                                      >> 0xcU)))));
                    JgMemSys__DOT__u_xar__DOT__t_wr 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & (vlSelf->x_araddr 
                                                   >> 0xcU)))) 
                            & JgMemSys__DOT__u_xar__DOT__t_wr) 
                           | (0xffffffffULL & ((1U 
                                                & (vlSelf->JgMemSys__DOT__w_data 
                                                   >> 1U)) 
                                               << (0x1fU 
                                                   & (vlSelf->x_araddr 
                                                      >> 0xcU)))));
                    JgMemSys__DOT__u_xar__DOT__t_coh 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & (vlSelf->x_araddr 
                                                   >> 0xcU)))) 
                            & JgMemSys__DOT__u_xar__DOT__t_coh) 
                           | (0xffffffffULL & ((1U 
                                                & (vlSelf->JgMemSys__DOT__w_data 
                                                   >> 2U)) 
                                               << (0x1fU 
                                                   & (vlSelf->x_araddr 
                                                      >> 0xcU)))));
                    __Vdly__JgMemSys__DOT__u_xar__DOT__st = 0U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault_va 
                        = vlSelf->x_araddr;
                    __Vdly__JgMemSys__DOT__u_xar__DOT__st = 3U;
                }
            }
        } else if ((3U == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st))) {
            if (vlSelf->fault_clr) {
                vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault = 0U;
                vlSelf->JgMemSys__DOT__u_xar__DOT__t_val = 0U;
                __Vdly__JgMemSys__DOT__u_xar__DOT__st = 0U;
            }
        }
    }
    vlSelf->JgMemSys__DOT__u_xar__DOT__st = __Vdly__JgMemSys__DOT__u_xar__DOT__st;
    if (__Vdlyvset__JgMemSys__DOT__u_xar__DOT__t_tag__v0) {
        vlSelf->JgMemSys__DOT__u_xar__DOT__t_ppn[__Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_ppn__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_ppn__v0;
        vlSelf->JgMemSys__DOT__u_xar__DOT__t_tag[__Vdlyvdim0__JgMemSys__DOT__u_xar__DOT__t_tag__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_xar__DOT__t_tag__v0;
    }
    if (vlSelf->rst) {
        __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 0U;
        vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_req = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault_va = 0U;
    } else {
        if (vlSelf->tlb_flush) {
            vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val = 0U;
        }
        if ((0U == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st))) {
            if ((((IData)(vlSelf->mmu_en) & (IData)(vlSelf->v_awvalid)) 
                 & (~ (IData)(vlSelf->tlb_flush)))) {
                if (vlSelf->JgMemSys__DOT__u_vaw__DOT__hit) {
                    if ((1U & (~ (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__perm)))) {
                        vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault = 1U;
                        vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault_va 
                            = vlSelf->v_awaddr;
                        __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 3U;
                    }
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_addr 
                        = ((0xfffff000U & vlSelf->pt_base) 
                           | (0xffcU & (vlSelf->v_awaddr 
                                        >> 0x14U)));
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_req = 1U;
                    __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st))) {
            if ((8U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_addr 
                        = ((0xfffff000U & vlSelf->JgMemSys__DOT__w_data) 
                           | (0xffcU & (vlSelf->v_awaddr 
                                        >> 0xaU)));
                    __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 2U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_req = 0U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault_va 
                        = vlSelf->v_awaddr;
                    __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 3U;
                }
            }
        } else if ((2U == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st))) {
            if ((8U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_req = 0U;
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_tag__v0 
                        = (vlSelf->v_awaddr >> 0xfU);
                    __Vdlyvset__JgMemSys__DOT__u_vaw__DOT__t_tag__v0 = 1U;
                    __Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_tag__v0 
                        = (7U & (vlSelf->v_awaddr >> 0xcU));
                    __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0 
                        = (vlSelf->JgMemSys__DOT__w_data 
                           >> 0xcU);
                    __Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0 
                        = (7U & (vlSelf->v_awaddr >> 0xcU));
                    vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val 
                        = ((IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val) 
                           | (0xffU & ((IData)(1U) 
                                       << (7U & (vlSelf->v_awaddr 
                                                 >> 0xcU)))));
                    vlSelf->JgMemSys__DOT__u_vaw__DOT__t_wr 
                        = (((~ ((IData)(1U) << (7U 
                                                & (vlSelf->v_awaddr 
                                                   >> 0xcU)))) 
                            & (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__t_wr)) 
                           | (0xffU & ((1U & (vlSelf->JgMemSys__DOT__w_data 
                                              >> 1U)) 
                                       << (7U & (vlSelf->v_awaddr 
                                                 >> 0xcU)))));
                    JgMemSys__DOT__u_vaw__DOT__t_coh 
                        = (((~ ((IData)(1U) << (7U 
                                                & (vlSelf->v_awaddr 
                                                   >> 0xcU)))) 
                            & (IData)(JgMemSys__DOT__u_vaw__DOT__t_coh)) 
                           | (0xffU & ((1U & (vlSelf->JgMemSys__DOT__w_data 
                                              >> 2U)) 
                                       << (7U & (vlSelf->v_awaddr 
                                                 >> 0xcU)))));
                    __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 0U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault_va 
                        = vlSelf->v_awaddr;
                    __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 3U;
                }
            }
        } else if ((3U == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st))) {
            if (vlSelf->fault_clr) {
                vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault = 0U;
                vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val = 0U;
                __Vdly__JgMemSys__DOT__u_vaw__DOT__st = 0U;
            }
        }
    }
    vlSelf->JgMemSys__DOT__u_vaw__DOT__st = __Vdly__JgMemSys__DOT__u_vaw__DOT__st;
    if (__Vdlyvset__JgMemSys__DOT__u_vaw__DOT__t_tag__v0) {
        vlSelf->JgMemSys__DOT__u_vaw__DOT__t_ppn[__Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_ppn__v0;
        vlSelf->JgMemSys__DOT__u_vaw__DOT__t_tag[__Vdlyvdim0__JgMemSys__DOT__u_vaw__DOT__t_tag__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_vaw__DOT__t_tag__v0;
    }
    if (vlSelf->rst) {
        __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 0U;
        vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_req = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault = 0U;
        vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault_va = 0U;
    } else {
        if (vlSelf->tlb_flush) {
            vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val = 0U;
        }
        if ((0U == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st))) {
            if ((((IData)(vlSelf->mmu_en) & (IData)(vlSelf->x_awvalid)) 
                 & (~ (IData)(vlSelf->tlb_flush)))) {
                if (vlSelf->JgMemSys__DOT__u_xaw__DOT__hit) {
                    if ((1U & (~ (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__perm)))) {
                        vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault = 1U;
                        vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault_va 
                            = vlSelf->x_awaddr;
                        __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 3U;
                    }
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_addr 
                        = ((0xfffff000U & vlSelf->pt_base) 
                           | (0xffcU & (vlSelf->x_awaddr 
                                        >> 0x14U)));
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_req = 1U;
                    __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st))) {
            if ((2U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_addr 
                        = ((0xfffff000U & vlSelf->JgMemSys__DOT__w_data) 
                           | (0xffcU & (vlSelf->x_awaddr 
                                        >> 0xaU)));
                    __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 2U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_req = 0U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault_va 
                        = vlSelf->x_awaddr;
                    __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 3U;
                }
            }
        } else if ((2U == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st))) {
            if ((2U & (IData)(vlSelf->JgMemSys__DOT__w_ack))) {
                vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_req = 0U;
                if ((1U & vlSelf->JgMemSys__DOT__w_data)) {
                    __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_tag__v0 
                        = (vlSelf->x_awaddr >> 0x10U);
                    __Vdlyvset__JgMemSys__DOT__u_xaw__DOT__t_tag__v0 = 1U;
                    __Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_tag__v0 
                        = (0xfU & (vlSelf->x_awaddr 
                                   >> 0xcU));
                    __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0 
                        = (vlSelf->JgMemSys__DOT__w_data 
                           >> 0xcU);
                    __Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0 
                        = (0xfU & (vlSelf->x_awaddr 
                                   >> 0xcU));
                    vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val 
                        = ((IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val) 
                           | (0xffffU & ((IData)(1U) 
                                         << (0xfU & 
                                             (vlSelf->x_awaddr 
                                              >> 0xcU)))));
                    vlSelf->JgMemSys__DOT__u_xaw__DOT__t_wr 
                        = (((~ ((IData)(1U) << (0xfU 
                                                & (vlSelf->x_awaddr 
                                                   >> 0xcU)))) 
                            & (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__t_wr)) 
                           | (0xffffU & ((1U & (vlSelf->JgMemSys__DOT__w_data 
                                                >> 1U)) 
                                         << (0xfU & 
                                             (vlSelf->x_awaddr 
                                              >> 0xcU)))));
                    JgMemSys__DOT__u_xaw__DOT__t_coh 
                        = (((~ ((IData)(1U) << (0xfU 
                                                & (vlSelf->x_awaddr 
                                                   >> 0xcU)))) 
                            & (IData)(JgMemSys__DOT__u_xaw__DOT__t_coh)) 
                           | (0xffffU & ((1U & (vlSelf->JgMemSys__DOT__w_data 
                                                >> 2U)) 
                                         << (0xfU & 
                                             (vlSelf->x_awaddr 
                                              >> 0xcU)))));
                    __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 0U;
                } else {
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault = 1U;
                    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault_va 
                        = vlSelf->x_awaddr;
                    __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 3U;
                }
            }
        } else if ((3U == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st))) {
            if (vlSelf->fault_clr) {
                vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault = 0U;
                vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val = 0U;
                __Vdly__JgMemSys__DOT__u_xaw__DOT__st = 0U;
            }
        }
    }
    vlSelf->JgMemSys__DOT__u_xaw__DOT__st = __Vdly__JgMemSys__DOT__u_xaw__DOT__st;
    if (__Vdlyvset__JgMemSys__DOT__u_xaw__DOT__t_tag__v0) {
        vlSelf->JgMemSys__DOT__u_xaw__DOT__t_ppn[__Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_ppn__v0;
        vlSelf->JgMemSys__DOT__u_xaw__DOT__t_tag[__Vdlyvdim0__JgMemSys__DOT__u_xaw__DOT__t_tag__v0] 
            = __Vdlyvval__JgMemSys__DOT__u_xaw__DOT__t_tag__v0;
    }
    JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0 
        = ((IData)(vlSelf->x_wvalid) & (0U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)));
    vlSelf->JgMemSys__DOT__u_split__DOT__b_pick = (1U 
                                                   & ((1U 
                                                       & ((IData)(vlSelf->h_bvalid) 
                                                          >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_sel)))
                                                       ? (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_sel)
                                                       : 
                                                      (~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_sel))));
    vlSelf->JgMemSys__DOT__u_split__DOT__wp = (1U & 
                                               ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq) 
                                                >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_rp)));
    vlSelf->JgMemSys__DOT__u_split__DOT__r_pick = (1U 
                                                   & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_lock)
                                                       ? (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)
                                                       : 
                                                      ((1U 
                                                        & ((IData)(vlSelf->h_rvalid) 
                                                           >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)))
                                                        ? (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)
                                                        : 
                                                       (~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_sel)))));
    vlSelf->JgMemSys__DOT__f_va[2U] = vlSelf->JgMemSys__DOT____Vcellout__u_var__fault_va;
    if (vlSelf->mmu_en) {
        vlSelf->p3_araddr = ((vlSelf->JgMemSys__DOT__u_var__DOT__t_ppn
                              [(0xfU & (vlSelf->v_araddr 
                                        >> 0xcU))] 
                              << 0xcU) | (0xfffU & vlSelf->v_araddr));
        vlSelf->p3_awaddr = ((vlSelf->JgMemSys__DOT__u_vaw__DOT__t_ppn
                              [(7U & (vlSelf->v_awaddr 
                                      >> 0xcU))] << 0xcU) 
                             | (0xfffU & vlSelf->v_awaddr));
    } else {
        vlSelf->p3_araddr = vlSelf->v_araddr;
        vlSelf->p3_awaddr = vlSelf->v_awaddr;
    }
    vlSelf->JgMemSys__DOT__u_var__DOT__hit = (((IData)(vlSelf->JgMemSys__DOT__u_var__DOT__t_val) 
                                               >> (0xfU 
                                                   & (vlSelf->v_araddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_var__DOT__t_tag
                                                 [(0xfU 
                                                   & (vlSelf->v_araddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->v_araddr 
                                                  >> 0x10U)));
    vlSelf->JgMemSys__DOT__f_va[0U] = vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault_va;
    vlSelf->h_araddr = (((QData)((IData)(((IData)(vlSelf->mmu_en)
                                           ? ((vlSelf->JgMemSys__DOT__u_xar__DOT__t_ppn
                                               [(0x1fU 
                                                 & (vlSelf->x_araddr 
                                                    >> 0xcU))] 
                                               << 0xcU) 
                                              | (0xfffU 
                                                 & vlSelf->x_araddr))
                                           : vlSelf->x_araddr))) 
                         << 0x20U) | (QData)((IData)(
                                                     ((IData)(vlSelf->mmu_en)
                                                       ? 
                                                      ((vlSelf->JgMemSys__DOT__u_xar__DOT__t_ppn
                                                        [
                                                        (0x1fU 
                                                         & (vlSelf->x_araddr 
                                                            >> 0xcU))] 
                                                        << 0xcU) 
                                                       | (0xfffU 
                                                          & vlSelf->x_araddr))
                                                       : vlSelf->x_araddr))));
    vlSelf->JgMemSys__DOT__u_xar__DOT__hit = ((vlSelf->JgMemSys__DOT__u_xar__DOT__t_val 
                                               >> (0x1fU 
                                                   & (vlSelf->x_araddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_xar__DOT__t_tag
                                                 [(0x1fU 
                                                   & (vlSelf->x_araddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->x_araddr 
                                                  >> 0x11U)));
    vlSelf->JgMemSys__DOT__f_va[3U] = vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault_va;
    vlSelf->JgMemSys__DOT__u_vaw__DOT__perm = (1U & 
                                               ((IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__t_wr) 
                                                >> 
                                                (7U 
                                                 & (vlSelf->v_awaddr 
                                                    >> 0xcU))));
    vlSelf->JgMemSys__DOT__u_vaw__DOT__hit = (((IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val) 
                                               >> (7U 
                                                   & (vlSelf->v_awaddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_vaw__DOT__t_tag
                                                 [(7U 
                                                   & (vlSelf->v_awaddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->v_awaddr 
                                                  >> 0xfU)));
    vlSelf->fault = (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault) 
                      << 3U) | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_var__fault) 
                                 << 2U) | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault) 
                                            << 1U) 
                                           | (IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault))));
    vlSelf->JgMemSys__DOT__f_va[1U] = vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault_va;
    vlSelf->JgMemSys__DOT__u_xaw__DOT__perm = (1U & 
                                               ((IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__t_wr) 
                                                >> 
                                                (0xfU 
                                                 & (vlSelf->x_awaddr 
                                                    >> 0xcU))));
    vlSelf->h_awaddr = (((QData)((IData)(((IData)(vlSelf->mmu_en)
                                           ? ((vlSelf->JgMemSys__DOT__u_xaw__DOT__t_ppn
                                               [(0xfU 
                                                 & (vlSelf->x_awaddr 
                                                    >> 0xcU))] 
                                               << 0xcU) 
                                              | (0xfffU 
                                                 & vlSelf->x_awaddr))
                                           : vlSelf->x_awaddr))) 
                         << 0x20U) | (QData)((IData)(
                                                     ((IData)(vlSelf->mmu_en)
                                                       ? 
                                                      ((vlSelf->JgMemSys__DOT__u_xaw__DOT__t_ppn
                                                        [
                                                        (0xfU 
                                                         & (vlSelf->x_awaddr 
                                                            >> 0xcU))] 
                                                        << 0xcU) 
                                                       | (0xfffU 
                                                          & vlSelf->x_awaddr))
                                                       : vlSelf->x_awaddr))));
    vlSelf->JgMemSys__DOT__u_xaw__DOT__hit = (((IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val) 
                                               >> (0xfU 
                                                   & (vlSelf->x_awaddr 
                                                      >> 0xcU))) 
                                              & (vlSelf->JgMemSys__DOT__u_xaw__DOT__t_tag
                                                 [(0xfU 
                                                   & (vlSelf->x_awaddr 
                                                      >> 0xcU))] 
                                                 == 
                                                 (vlSelf->x_awaddr 
                                                  >> 0x10U)));
    __Vdly__JgMemSys__DOT__w_ack = 0U;
    if (vlSelf->rst) {
        __Vdly__JgMemSys__DOT__w_busy = 0U;
        __Vdly__acp_arvalid = 0U;
        __Vdly__JgMemSys__DOT__w_cur = 0U;
        __Vdly__JgMemSys__DOT__w_ar_done = 0U;
    } else if (vlSelf->JgMemSys__DOT__w_busy) {
        if (((IData)(vlSelf->acp_arvalid) & (IData)(vlSelf->acp_arready))) {
            __Vdly__acp_arvalid = 0U;
            __Vdly__JgMemSys__DOT__w_ar_done = 1U;
        }
        if (((IData)(vlSelf->acp_rvalid) & ((IData)(vlSelf->JgMemSys__DOT__w_ar_done) 
                                            | ((IData)(vlSelf->acp_arvalid) 
                                               & (IData)(vlSelf->acp_arready))))) {
            vlSelf->JgMemSys__DOT__w_data = ((4U & vlSelf->acp_araddr)
                                              ? (IData)(
                                                        (vlSelf->acp_rdata 
                                                         >> 0x20U))
                                              : (IData)(vlSelf->acp_rdata));
            __Vdly__JgMemSys__DOT__w_ack = ((IData)(__Vdly__JgMemSys__DOT__w_ack) 
                                            | (0xfU 
                                               & ((IData)(1U) 
                                                  << (IData)(vlSelf->JgMemSys__DOT__w_cur))));
            __Vdly__JgMemSys__DOT__w_busy = 0U;
        }
    } else {
        vlSelf->JgMemSys__DOT__pick__DOT__found = 0U;
        vlSelf->JgMemSys__DOT__pick__DOT__c = vlSelf->JgMemSys__DOT__w_cur;
        if ((1U & ((IData)(vlSelf->JgMemSys__DOT__w_req) 
                   >> (3U & ((IData)(1U) + (IData)(vlSelf->JgMemSys__DOT__w_cur)))))) {
            vlSelf->JgMemSys__DOT__pick__DOT__found = 1U;
            vlSelf->JgMemSys__DOT__pick__DOT__c = (3U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->JgMemSys__DOT__w_cur)));
        }
        if ((1U & ((~ (IData)(vlSelf->JgMemSys__DOT__pick__DOT__found)) 
                   & ((IData)(vlSelf->JgMemSys__DOT__w_req) 
                      >> (3U & ((IData)(2U) + (IData)(vlSelf->JgMemSys__DOT__w_cur))))))) {
            vlSelf->JgMemSys__DOT__pick__DOT__found = 1U;
            vlSelf->JgMemSys__DOT__pick__DOT__c = (3U 
                                                   & ((IData)(2U) 
                                                      + (IData)(vlSelf->JgMemSys__DOT__w_cur)));
        }
        if ((1U & ((~ (IData)(vlSelf->JgMemSys__DOT__pick__DOT__found)) 
                   & ((IData)(vlSelf->JgMemSys__DOT__w_req) 
                      >> (3U & ((IData)(3U) + (IData)(vlSelf->JgMemSys__DOT__w_cur))))))) {
            vlSelf->JgMemSys__DOT__pick__DOT__found = 1U;
            vlSelf->JgMemSys__DOT__pick__DOT__c = (3U 
                                                   & ((IData)(3U) 
                                                      + (IData)(vlSelf->JgMemSys__DOT__w_cur)));
        }
        if ((1U & ((~ (IData)(vlSelf->JgMemSys__DOT__pick__DOT__found)) 
                   & ((IData)(vlSelf->JgMemSys__DOT__w_req) 
                      >> (IData)(vlSelf->JgMemSys__DOT__w_cur))))) {
            vlSelf->JgMemSys__DOT__pick__DOT__found = 1U;
            vlSelf->JgMemSys__DOT__pick__DOT__c = vlSelf->JgMemSys__DOT__w_cur;
        }
        if (((IData)(vlSelf->JgMemSys__DOT__pick__DOT__found) 
             & (0U == (IData)(vlSelf->JgMemSys__DOT__w_ack)))) {
            __Vdly__JgMemSys__DOT__w_cur = vlSelf->JgMemSys__DOT__pick__DOT__c;
            __Vdly__JgMemSys__DOT__w_busy = 1U;
            __Vdly__acp_arvalid = 1U;
            __Vdly__JgMemSys__DOT__w_ar_done = 0U;
            vlSelf->acp_araddr = vlSelf->JgMemSys__DOT__w_addr
                [vlSelf->JgMemSys__DOT__pick__DOT__c];
        }
    }
    if (vlSelf->JgMemSys__DOT__u_split__DOT__b_pick) {
        vlSelf->x_bid = (0x3fU & ((IData)(vlSelf->h_bid) 
                                  >> 6U));
        vlSelf->x_bresp = (3U & ((IData)(vlSelf->h_bresp) 
                                 >> 2U));
    } else {
        vlSelf->x_bid = (0x3fU & (IData)(vlSelf->h_bid));
        vlSelf->x_bresp = (3U & (IData)(vlSelf->h_bresp));
    }
    vlSelf->x_bvalid = (1U & ((IData)(vlSelf->h_bvalid) 
                              >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_pick)));
    vlSelf->h_bready = ((((IData)(vlSelf->x_bready) 
                          & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_pick)) 
                         << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__b_pick)) 
                                   & (IData)(vlSelf->x_bready)));
    vlSelf->h_wvalid = ((((IData)(JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0) 
                          & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wp)) 
                         << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wp)) 
                                   & (IData)(JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0)));
    vlSelf->x_wready = ((0U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)) 
                        & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wp)
                            ? ((IData)(vlSelf->h_wready) 
                               >> 1U) : (IData)(vlSelf->h_wready)));
    if (vlSelf->JgMemSys__DOT__u_split__DOT__r_pick) {
        vlSelf->x_rid = (0x3fU & ((IData)(vlSelf->h_rid) 
                                  >> 6U));
        vlSelf->x_rdata = (((QData)((IData)(vlSelf->h_rdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->h_rdata[2U])));
        vlSelf->x_rresp = (3U & ((IData)(vlSelf->h_rresp) 
                                 >> 2U));
        vlSelf->x_rlast = (1U & ((IData)(vlSelf->h_rlast) 
                                 >> 1U));
    } else {
        vlSelf->x_rid = (0x3fU & (IData)(vlSelf->h_rid));
        vlSelf->x_rdata = (((QData)((IData)(vlSelf->h_rdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->h_rdata[0U])));
        vlSelf->x_rresp = (3U & (IData)(vlSelf->h_rresp));
        vlSelf->x_rlast = (1U & (IData)(vlSelf->h_rlast));
    }
    vlSelf->x_rvalid = (1U & ((IData)(vlSelf->h_rvalid) 
                              >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick)));
    vlSelf->h_rready = ((((IData)(vlSelf->x_rready) 
                          & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick)) 
                         << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__r_pick)) 
                                   & (IData)(vlSelf->x_rready)));
    JgMemSys__DOT__u_var__DOT__pass = (1U & ((~ (IData)(vlSelf->mmu_en)) 
                                             | ((0U 
                                                 == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st)) 
                                                & (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__hit))));
    vlSelf->JgMemSys__DOT__u_xar__DOT__pass = (1U & 
                                               ((~ (IData)(vlSelf->mmu_en)) 
                                                | ((0U 
                                                    == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st)) 
                                                   & (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__hit))));
    JgMemSys__DOT__u_vaw__DOT__pass = (1U & ((~ (IData)(vlSelf->mmu_en)) 
                                             | ((0U 
                                                 == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st)) 
                                                & ((IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__hit) 
                                                   & (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__perm)))));
    vlSelf->ev_tlb_miss = ((((IData)(vlSelf->mmu_en) 
                             & ((IData)(vlSelf->v_awvalid) 
                                & ((~ (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__hit)) 
                                   & (0U == (IData)(vlSelf->JgMemSys__DOT__u_vaw__DOT__st))))) 
                            << 3U) | ((((IData)(vlSelf->mmu_en) 
                                        & ((IData)(vlSelf->v_arvalid) 
                                           & ((~ (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__hit)) 
                                              & (0U 
                                                 == (IData)(vlSelf->JgMemSys__DOT__u_var__DOT__st))))) 
                                       << 2U) | ((((IData)(vlSelf->mmu_en) 
                                                   & ((IData)(vlSelf->x_awvalid) 
                                                      & ((~ (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__hit)) 
                                                         & (0U 
                                                            == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st))))) 
                                                  << 1U) 
                                                 | ((IData)(vlSelf->mmu_en) 
                                                    & ((IData)(vlSelf->x_arvalid) 
                                                       & ((~ (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__hit)) 
                                                          & (0U 
                                                             == (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__st))))))));
    vlSelf->JgMemSys__DOT__u_xaw__DOT__pass = (1U & 
                                               ((~ (IData)(vlSelf->mmu_en)) 
                                                | ((0U 
                                                    == (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__st)) 
                                                   & ((IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__hit) 
                                                      & (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__perm)))));
    vlSelf->JgMemSys__DOT__w_busy = __Vdly__JgMemSys__DOT__w_busy;
    vlSelf->acp_arvalid = __Vdly__acp_arvalid;
    vlSelf->JgMemSys__DOT__w_cur = __Vdly__JgMemSys__DOT__w_cur;
    vlSelf->JgMemSys__DOT__w_ar_done = __Vdly__JgMemSys__DOT__w_ar_done;
    vlSelf->JgMemSys__DOT__w_req = (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_req) 
                                     << 3U) | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_var__w_req) 
                                                << 2U) 
                                               | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_req) 
                                                   << 1U) 
                                                  | (IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_req))));
    vlSelf->JgMemSys__DOT__w_ack = __Vdly__JgMemSys__DOT__w_ack;
    vlSelf->JgMemSys__DOT__w_addr[0U] = vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_addr;
    vlSelf->JgMemSys__DOT__w_addr[1U] = vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_addr;
    vlSelf->JgMemSys__DOT__w_addr[2U] = vlSelf->JgMemSys__DOT____Vcellout__u_var__w_addr;
    vlSelf->JgMemSys__DOT__w_addr[3U] = vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_addr;
    vlSelf->JgMemSys__DOT__u_split__DOT__w_done = ((IData)(vlSelf->x_wvalid) 
                                                   & ((IData)(vlSelf->x_wready) 
                                                      & (IData)(vlSelf->x_wlast)));
    vlSelf->v_arready = ((IData)(vlSelf->p3_arready) 
                         & (IData)(JgMemSys__DOT__u_var__DOT__pass));
    vlSelf->p3_arvalid = ((IData)(vlSelf->v_arvalid) 
                          & (IData)(JgMemSys__DOT__u_var__DOT__pass));
    vlSelf->JgMemSys__DOT__xa_v = ((IData)(vlSelf->x_arvalid) 
                                   & (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__pass));
    vlSelf->v_awready = ((IData)(vlSelf->p3_awready) 
                         & (IData)(JgMemSys__DOT__u_vaw__DOT__pass));
    vlSelf->p3_awvalid = ((IData)(vlSelf->v_awvalid) 
                          & (IData)(JgMemSys__DOT__u_vaw__DOT__pass));
    vlSelf->JgMemSys__DOT__xw_v = ((IData)(vlSelf->x_awvalid) 
                                   & (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__pass));
}

VL_INLINE_OPT void VJgMemSys___024root___nba_sequent__TOP__1(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*0:0*/ JgMemSys__DOT__xw_mrdy;
    JgMemSys__DOT__xw_mrdy = 0;
    // Body
    vlSelf->x_arready = (((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__arp)
                           ? ((IData)(vlSelf->h_arready) 
                              >> 1U) : (IData)(vlSelf->h_arready)) 
                         & (IData)(vlSelf->JgMemSys__DOT__u_xar__DOT__pass));
    vlSelf->h_arvalid = ((((IData)(vlSelf->JgMemSys__DOT__xa_v) 
                           & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__arp)) 
                          << 1U) | ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__arp)) 
                                    & (IData)(vlSelf->JgMemSys__DOT__xa_v)));
    JgMemSys__DOT__xw_mrdy = ((4U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)) 
                              & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__awp)
                                  ? ((IData)(vlSelf->h_awready) 
                                     >> 1U) : (IData)(vlSelf->h_awready)));
    vlSelf->h_awvalid = ((((IData)(vlSelf->JgMemSys__DOT__xw_v) 
                           & ((4U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)) 
                              & (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__awp))) 
                          << 1U) | ((IData)(vlSelf->JgMemSys__DOT__xw_v) 
                                    & ((~ (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__awp)) 
                                       & (4U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)))));
    vlSelf->x_awready = ((IData)(JgMemSys__DOT__xw_mrdy) 
                         & (IData)(vlSelf->JgMemSys__DOT__u_xaw__DOT__pass));
    vlSelf->JgMemSys__DOT__u_split__DOT__aw_go = ((IData)(vlSelf->JgMemSys__DOT__xw_v) 
                                                  & (IData)(JgMemSys__DOT__xw_mrdy));
}

void VJgMemSys___024root___eval_nba(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VJgMemSys___024root___nba_sequent__TOP__0(vlSelf);
        VJgMemSys___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void VJgMemSys___024root___eval_triggers__act(VJgMemSys___024root* vlSelf);

bool VJgMemSys___024root___eval_phase__act(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VJgMemSys___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VJgMemSys___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VJgMemSys___024root___eval_phase__nba(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VJgMemSys___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__ico(VJgMemSys___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__nba(VJgMemSys___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__act(VJgMemSys___024root* vlSelf);
#endif  // VL_DEBUG

void VJgMemSys___024root___eval(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval\n"); );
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
            VJgMemSys___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgMemSys.v", 9, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VJgMemSys___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VJgMemSys___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgMemSys.v", 9, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VJgMemSys___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../mem/JgMemSys.v", 9, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VJgMemSys___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VJgMemSys___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VJgMemSys___024root___eval_debug_assertions(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->mmu_en & 0xfeU))) {
        Verilated::overWidthError("mmu_en");}
    if (VL_UNLIKELY((vlSelf->tlb_flush & 0xfeU))) {
        Verilated::overWidthError("tlb_flush");}
    if (VL_UNLIKELY((vlSelf->fault_clr & 0xfeU))) {
        Verilated::overWidthError("fault_clr");}
    if (VL_UNLIKELY((vlSelf->x_arid & 0xc0U))) {
        Verilated::overWidthError("x_arid");}
    if (VL_UNLIKELY((vlSelf->x_arsize & 0xf8U))) {
        Verilated::overWidthError("x_arsize");}
    if (VL_UNLIKELY((vlSelf->x_arburst & 0xfcU))) {
        Verilated::overWidthError("x_arburst");}
    if (VL_UNLIKELY((vlSelf->x_arvalid & 0xfeU))) {
        Verilated::overWidthError("x_arvalid");}
    if (VL_UNLIKELY((vlSelf->x_rready & 0xfeU))) {
        Verilated::overWidthError("x_rready");}
    if (VL_UNLIKELY((vlSelf->x_awid & 0xc0U))) {
        Verilated::overWidthError("x_awid");}
    if (VL_UNLIKELY((vlSelf->x_awsize & 0xf8U))) {
        Verilated::overWidthError("x_awsize");}
    if (VL_UNLIKELY((vlSelf->x_awburst & 0xfcU))) {
        Verilated::overWidthError("x_awburst");}
    if (VL_UNLIKELY((vlSelf->x_awvalid & 0xfeU))) {
        Verilated::overWidthError("x_awvalid");}
    if (VL_UNLIKELY((vlSelf->x_wlast & 0xfeU))) {
        Verilated::overWidthError("x_wlast");}
    if (VL_UNLIKELY((vlSelf->x_wvalid & 0xfeU))) {
        Verilated::overWidthError("x_wvalid");}
    if (VL_UNLIKELY((vlSelf->x_bready & 0xfeU))) {
        Verilated::overWidthError("x_bready");}
    if (VL_UNLIKELY((vlSelf->h_arready & 0xfcU))) {
        Verilated::overWidthError("h_arready");}
    if (VL_UNLIKELY((vlSelf->h_rid & 0xf000U))) {
        Verilated::overWidthError("h_rid");}
    if (VL_UNLIKELY((vlSelf->h_rresp & 0xf0U))) {
        Verilated::overWidthError("h_rresp");}
    if (VL_UNLIKELY((vlSelf->h_rlast & 0xfcU))) {
        Verilated::overWidthError("h_rlast");}
    if (VL_UNLIKELY((vlSelf->h_rvalid & 0xfcU))) {
        Verilated::overWidthError("h_rvalid");}
    if (VL_UNLIKELY((vlSelf->h_awready & 0xfcU))) {
        Verilated::overWidthError("h_awready");}
    if (VL_UNLIKELY((vlSelf->h_wready & 0xfcU))) {
        Verilated::overWidthError("h_wready");}
    if (VL_UNLIKELY((vlSelf->h_bid & 0xf000U))) {
        Verilated::overWidthError("h_bid");}
    if (VL_UNLIKELY((vlSelf->h_bresp & 0xf0U))) {
        Verilated::overWidthError("h_bresp");}
    if (VL_UNLIKELY((vlSelf->h_bvalid & 0xfcU))) {
        Verilated::overWidthError("h_bvalid");}
    if (VL_UNLIKELY((vlSelf->v_arvalid & 0xfeU))) {
        Verilated::overWidthError("v_arvalid");}
    if (VL_UNLIKELY((vlSelf->p3_arready & 0xfeU))) {
        Verilated::overWidthError("p3_arready");}
    if (VL_UNLIKELY((vlSelf->v_awvalid & 0xfeU))) {
        Verilated::overWidthError("v_awvalid");}
    if (VL_UNLIKELY((vlSelf->p3_awready & 0xfeU))) {
        Verilated::overWidthError("p3_awready");}
    if (VL_UNLIKELY((vlSelf->acp_arready & 0xfeU))) {
        Verilated::overWidthError("acp_arready");}
    if (VL_UNLIKELY((vlSelf->acp_rvalid & 0xfeU))) {
        Verilated::overWidthError("acp_rvalid");}
}
#endif  // VL_DEBUG

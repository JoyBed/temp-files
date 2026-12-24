// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgMemSys.h for the primary calling header

#include "VJgMemSys__pch.h"
#include "VJgMemSys___024root.h"

VL_ATTR_COLD void VJgMemSys___024root___eval_static(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_static\n"); );
}

VL_ATTR_COLD void VJgMemSys___024root___eval_initial__TOP(VJgMemSys___024root* vlSelf);

VL_ATTR_COLD void VJgMemSys___024root___eval_initial(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_initial\n"); );
    // Body
    VJgMemSys___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void VJgMemSys___024root___eval_initial__TOP(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->acp_rready = 1U;
}

VL_ATTR_COLD void VJgMemSys___024root___eval_final(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__stl(VJgMemSys___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VJgMemSys___024root___eval_phase__stl(VJgMemSys___024root* vlSelf);

VL_ATTR_COLD void VJgMemSys___024root___eval_settle(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_settle\n"); );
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
            VJgMemSys___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgMemSys.v", 9, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VJgMemSys___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__stl(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgMemSys___024root___stl_sequent__TOP__0(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___stl_sequent__TOP__0\n"); );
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
    vlSelf->fault = (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault) 
                      << 3U) | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_var__fault) 
                                 << 2U) | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault) 
                                            << 1U) 
                                           | (IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault))));
    vlSelf->JgMemSys__DOT__f_va[0U] = vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault_va;
    vlSelf->JgMemSys__DOT__f_va[1U] = vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault_va;
    vlSelf->JgMemSys__DOT__f_va[2U] = vlSelf->JgMemSys__DOT____Vcellout__u_var__fault_va;
    vlSelf->JgMemSys__DOT__f_va[3U] = vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault_va;
    vlSelf->JgMemSys__DOT__w_req = (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_req) 
                                     << 3U) | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_var__w_req) 
                                                << 2U) 
                                               | (((IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_req) 
                                                   << 1U) 
                                                  | (IData)(vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_req))));
    vlSelf->JgMemSys__DOT__w_addr[0U] = vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_addr;
    vlSelf->JgMemSys__DOT__w_addr[1U] = vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_addr;
    vlSelf->JgMemSys__DOT__w_addr[2U] = vlSelf->JgMemSys__DOT____Vcellout__u_var__w_addr;
    vlSelf->JgMemSys__DOT__w_addr[3U] = vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_addr;
    JgMemSys__DOT__u_split__DOT____VdfgTmp_h2a77ba03__0 
        = ((IData)(vlSelf->x_wvalid) & (0U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)));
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
    vlSelf->JgMemSys__DOT__u_split__DOT__wp = (1U & 
                                               ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq) 
                                                >> (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_rp)));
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
    vlSelf->x_wready = ((0U != (IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wq_n)) 
                        & ((IData)(vlSelf->JgMemSys__DOT__u_split__DOT__wp)
                            ? ((IData)(vlSelf->h_wready) 
                               >> 1U) : (IData)(vlSelf->h_wready)));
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
    vlSelf->JgMemSys__DOT__u_split__DOT__w_done = ((IData)(vlSelf->x_wvalid) 
                                                   & ((IData)(vlSelf->x_wready) 
                                                      & (IData)(vlSelf->x_wlast)));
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

VL_ATTR_COLD void VJgMemSys___024root___eval_stl(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VJgMemSys___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VJgMemSys___024root___eval_triggers__stl(VJgMemSys___024root* vlSelf);

VL_ATTR_COLD bool VJgMemSys___024root___eval_phase__stl(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VJgMemSys___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VJgMemSys___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__ico(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__act(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void VJgMemSys___024root___dump_triggers__nba(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgMemSys___024root___ctor_var_reset(VJgMemSys___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMemSys__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMemSys___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->mmu_en = VL_RAND_RESET_I(1);
    vlSelf->pt_base = VL_RAND_RESET_I(32);
    vlSelf->tlb_flush = VL_RAND_RESET_I(1);
    vlSelf->route_ar = VL_RAND_RESET_Q(64);
    vlSelf->route_aw = VL_RAND_RESET_Q(64);
    vlSelf->fault = VL_RAND_RESET_I(4);
    vlSelf->fault_va = VL_RAND_RESET_I(32);
    vlSelf->fault_src = VL_RAND_RESET_I(4);
    vlSelf->fault_clr = VL_RAND_RESET_I(1);
    vlSelf->ev_tlb_miss = VL_RAND_RESET_I(4);
    vlSelf->x_arid = VL_RAND_RESET_I(6);
    vlSelf->x_araddr = VL_RAND_RESET_I(32);
    vlSelf->x_arlen = VL_RAND_RESET_I(8);
    vlSelf->x_arsize = VL_RAND_RESET_I(3);
    vlSelf->x_arburst = VL_RAND_RESET_I(2);
    vlSelf->x_arvalid = VL_RAND_RESET_I(1);
    vlSelf->x_arready = VL_RAND_RESET_I(1);
    vlSelf->x_rid = VL_RAND_RESET_I(6);
    vlSelf->x_rdata = VL_RAND_RESET_Q(64);
    vlSelf->x_rresp = VL_RAND_RESET_I(2);
    vlSelf->x_rlast = VL_RAND_RESET_I(1);
    vlSelf->x_rvalid = VL_RAND_RESET_I(1);
    vlSelf->x_rready = VL_RAND_RESET_I(1);
    vlSelf->x_awid = VL_RAND_RESET_I(6);
    vlSelf->x_awaddr = VL_RAND_RESET_I(32);
    vlSelf->x_awlen = VL_RAND_RESET_I(8);
    vlSelf->x_awsize = VL_RAND_RESET_I(3);
    vlSelf->x_awburst = VL_RAND_RESET_I(2);
    vlSelf->x_awvalid = VL_RAND_RESET_I(1);
    vlSelf->x_awready = VL_RAND_RESET_I(1);
    vlSelf->x_wdata = VL_RAND_RESET_Q(64);
    vlSelf->x_wstrb = VL_RAND_RESET_I(8);
    vlSelf->x_wlast = VL_RAND_RESET_I(1);
    vlSelf->x_wvalid = VL_RAND_RESET_I(1);
    vlSelf->x_wready = VL_RAND_RESET_I(1);
    vlSelf->x_bid = VL_RAND_RESET_I(6);
    vlSelf->x_bresp = VL_RAND_RESET_I(2);
    vlSelf->x_bvalid = VL_RAND_RESET_I(1);
    vlSelf->x_bready = VL_RAND_RESET_I(1);
    vlSelf->h_arid = VL_RAND_RESET_I(12);
    vlSelf->h_araddr = VL_RAND_RESET_Q(64);
    vlSelf->h_arlen = VL_RAND_RESET_I(16);
    vlSelf->h_arsize = VL_RAND_RESET_I(6);
    vlSelf->h_arburst = VL_RAND_RESET_I(4);
    vlSelf->h_arvalid = VL_RAND_RESET_I(2);
    vlSelf->h_arready = VL_RAND_RESET_I(2);
    vlSelf->h_rid = VL_RAND_RESET_I(12);
    VL_RAND_RESET_W(128, vlSelf->h_rdata);
    vlSelf->h_rresp = VL_RAND_RESET_I(4);
    vlSelf->h_rlast = VL_RAND_RESET_I(2);
    vlSelf->h_rvalid = VL_RAND_RESET_I(2);
    vlSelf->h_rready = VL_RAND_RESET_I(2);
    vlSelf->h_awid = VL_RAND_RESET_I(12);
    vlSelf->h_awaddr = VL_RAND_RESET_Q(64);
    vlSelf->h_awlen = VL_RAND_RESET_I(16);
    vlSelf->h_awsize = VL_RAND_RESET_I(6);
    vlSelf->h_awburst = VL_RAND_RESET_I(4);
    vlSelf->h_awvalid = VL_RAND_RESET_I(2);
    vlSelf->h_awready = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(128, vlSelf->h_wdata);
    vlSelf->h_wstrb = VL_RAND_RESET_I(16);
    vlSelf->h_wlast = VL_RAND_RESET_I(2);
    vlSelf->h_wvalid = VL_RAND_RESET_I(2);
    vlSelf->h_wready = VL_RAND_RESET_I(2);
    vlSelf->h_bid = VL_RAND_RESET_I(12);
    vlSelf->h_bresp = VL_RAND_RESET_I(4);
    vlSelf->h_bvalid = VL_RAND_RESET_I(2);
    vlSelf->h_bready = VL_RAND_RESET_I(2);
    vlSelf->v_araddr = VL_RAND_RESET_I(32);
    vlSelf->v_arvalid = VL_RAND_RESET_I(1);
    vlSelf->v_arready = VL_RAND_RESET_I(1);
    vlSelf->p3_araddr = VL_RAND_RESET_I(32);
    vlSelf->p3_arvalid = VL_RAND_RESET_I(1);
    vlSelf->p3_arready = VL_RAND_RESET_I(1);
    vlSelf->v_awaddr = VL_RAND_RESET_I(32);
    vlSelf->v_awvalid = VL_RAND_RESET_I(1);
    vlSelf->v_awready = VL_RAND_RESET_I(1);
    vlSelf->p3_awaddr = VL_RAND_RESET_I(32);
    vlSelf->p3_awvalid = VL_RAND_RESET_I(1);
    vlSelf->p3_awready = VL_RAND_RESET_I(1);
    vlSelf->acp_araddr = VL_RAND_RESET_I(32);
    vlSelf->acp_arvalid = VL_RAND_RESET_I(1);
    vlSelf->acp_arready = VL_RAND_RESET_I(1);
    vlSelf->acp_rdata = VL_RAND_RESET_Q(64);
    vlSelf->acp_rvalid = VL_RAND_RESET_I(1);
    vlSelf->acp_rready = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->JgMemSys__DOT__w_addr[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->JgMemSys__DOT__w_req = VL_RAND_RESET_I(4);
    vlSelf->JgMemSys__DOT__w_ack = VL_RAND_RESET_I(4);
    vlSelf->JgMemSys__DOT__w_data = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->JgMemSys__DOT__f_va[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->JgMemSys__DOT__xa_v = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__xw_v = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault_va = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT____Vcellout__u_xar__fault = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_req = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_xar__w_addr = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault_va = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__fault = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_req = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_xaw__w_addr = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT____Vcellout__u_var__fault_va = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT____Vcellout__u_var__fault = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_var__w_req = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_var__w_addr = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault_va = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__fault = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_req = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT____Vcellout__u_vaw__w_addr = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT__w_cur = VL_RAND_RESET_I(2);
    vlSelf->JgMemSys__DOT__w_busy = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__w_ar_done = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__pick__DOT__c = VL_RAND_RESET_I(2);
    vlSelf->JgMemSys__DOT__pick__DOT__found = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_xar__DOT__t_tag[__Vi0] = VL_RAND_RESET_I(15);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_xar__DOT__t_ppn[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->JgMemSys__DOT__u_xar__DOT__t_val = VL_RAND_RESET_I(32);
    vlSelf->JgMemSys__DOT__u_xar__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_xar__DOT__st = VL_RAND_RESET_I(2);
    vlSelf->JgMemSys__DOT__u_xar__DOT__pass = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_xaw__DOT__t_tag[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_xaw__DOT__t_ppn[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->JgMemSys__DOT__u_xaw__DOT__t_val = VL_RAND_RESET_I(16);
    vlSelf->JgMemSys__DOT__u_xaw__DOT__t_wr = VL_RAND_RESET_I(16);
    vlSelf->JgMemSys__DOT__u_xaw__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_xaw__DOT__perm = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_xaw__DOT__st = VL_RAND_RESET_I(2);
    vlSelf->JgMemSys__DOT__u_xaw__DOT__pass = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_var__DOT__t_tag[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_var__DOT__t_ppn[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->JgMemSys__DOT__u_var__DOT__t_val = VL_RAND_RESET_I(16);
    vlSelf->JgMemSys__DOT__u_var__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_var__DOT__st = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_vaw__DOT__t_tag[__Vi0] = VL_RAND_RESET_I(17);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->JgMemSys__DOT__u_vaw__DOT__t_ppn[__Vi0] = VL_RAND_RESET_I(20);
    }
    vlSelf->JgMemSys__DOT__u_vaw__DOT__t_val = VL_RAND_RESET_I(8);
    vlSelf->JgMemSys__DOT__u_vaw__DOT__t_wr = VL_RAND_RESET_I(8);
    vlSelf->JgMemSys__DOT__u_vaw__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_vaw__DOT__perm = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_vaw__DOT__st = VL_RAND_RESET_I(2);
    vlSelf->JgMemSys__DOT__u_split__DOT__arp = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__wq = VL_RAND_RESET_I(4);
    vlSelf->JgMemSys__DOT__u_split__DOT__wq_n = VL_RAND_RESET_I(3);
    vlSelf->JgMemSys__DOT__u_split__DOT__wq_rp = VL_RAND_RESET_I(2);
    vlSelf->JgMemSys__DOT__u_split__DOT__wq_wp = VL_RAND_RESET_I(2);
    vlSelf->JgMemSys__DOT__u_split__DOT__awp = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__aw_go = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__wp = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__w_done = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__r_sel = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__r_lock = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__r_pick = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__b_sel = VL_RAND_RESET_I(1);
    vlSelf->JgMemSys__DOT__u_split__DOT__b_pick = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VFrameStreamingCore.h for the primary calling header

#include "VFrameStreamingCore__pch.h"
#include "VFrameStreamingCore___024root.h"

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_static__TOP(VFrameStreamingCore___024root* vlSelf);

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_static(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_static\n"); );
    // Body
    VFrameStreamingCore___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_static__TOP(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter = 0U;
}

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_initial__TOP(VFrameStreamingCore___024root* vlSelf);

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_initial(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_initial\n"); );
    // Body
    VFrameStreamingCore___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = vlSelf->aclk;
}

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_initial__TOP(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->m_mem_axi_wstrb = 0xffU;
    vlSelf->m_mem_axi_bready = 1U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axid = 0U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axlen = 7U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axsize = 3U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axburst = 1U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axlock = 0U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axcache = 3U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axprot = 0U;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid = 0U;
}

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_final(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__stl(VFrameStreamingCore___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VFrameStreamingCore___024root___eval_phase__stl(VFrameStreamingCore___024root* vlSelf);

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_settle(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_settle\n"); );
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
            VFrameStreamingCore___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/FrameStreamingCore.v", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VFrameStreamingCore___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__stl(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VFrameStreamingCore___024root___stl_sequent__TOP__0(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->m_mem_axi_wvalid = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull;
    vlSelf->m_mem_axi_wdata = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wBuf;
    vlSelf->m_mem_axi_wlast = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLast;
    vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrNext 
        = (0xfffffffU & ((IData)(0x40U) + vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addr));
    vlSelf->m_st0_axis_tvalid = ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid));
    vlSelf->m_st0_axis_tlast = ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestLast));
    vlSelf->s_st0_axis_tready = ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisSourceReady));
    vlSelf->m_st1_axis_tvalid = ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid));
    vlSelf->m_st1_axis_tlast = ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestLast));
    vlSelf->s_st1_axis_tready = ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisSourceReady));
    vlSelf->FrameStreamingCore__DOT__memDestReady = 
        (1U & ((~ (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull)) 
               | (IData)(vlSelf->m_mem_axi_wready)));
    vlSelf->m_mem_axi_arvalid = ((IData)(vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__readAddressGeneration));
    vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue 
        = ((IData)(vlSelf->m_mem_axi_bready) & (IData)(vlSelf->m_mem_axi_bvalid));
    vlSelf->idle = ((~ ((IData)(vlSelf->s_st0_axis_tvalid) 
                        | ((IData)(vlSelf->FrameStreamingCore__DOT__enableAddressChannel) 
                           | (IData)(vlSelf->FrameStreamingCore__DOT__outstandingWriteActive)))) 
                    & (1U == (IData)(vlSelf->FrameStreamingCore__DOT__state)));
    vlSelf->m_st0_axis_tdata = vlSelf->FrameStreamingCore__DOT__axisDestData;
    vlSelf->m_mem_axi_awid = vlSelf->FrameStreamingCore__DOT__mem_axi_axid;
    vlSelf->m_mem_axi_awaddr = vlSelf->FrameStreamingCore__DOT__mem_axi_axaddr;
    vlSelf->m_mem_axi_awlen = vlSelf->FrameStreamingCore__DOT__mem_axi_axlen;
    vlSelf->m_mem_axi_awsize = vlSelf->FrameStreamingCore__DOT__mem_axi_axsize;
    vlSelf->m_mem_axi_awburst = vlSelf->FrameStreamingCore__DOT__mem_axi_axburst;
    vlSelf->m_mem_axi_awlock = vlSelf->FrameStreamingCore__DOT__mem_axi_axlock;
    vlSelf->m_mem_axi_awcache = vlSelf->FrameStreamingCore__DOT__mem_axi_axcache;
    vlSelf->m_mem_axi_awprot = vlSelf->FrameStreamingCore__DOT__mem_axi_axprot;
    vlSelf->FrameStreamingCore__DOT__mem_axi_axready 
        = (((IData)(vlSelf->FrameStreamingCore__DOT__writeAddressGeneration) 
            & (IData)(vlSelf->m_mem_axi_awready)) | 
           ((IData)(vlSelf->FrameStreamingCore__DOT__readAddressGeneration) 
            & (IData)(vlSelf->m_mem_axi_arready)));
    vlSelf->m_mem_axi_awvalid = ((IData)(vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__writeAddressGeneration));
    vlSelf->dbg = ((0xe000U & ((IData)(vlSelf->FrameStreamingCore__DOT__state) 
                               << 0xdU)) | (((IData)(vlSelf->FrameStreamingCore__DOT__muxIn) 
                                             << 0xbU) 
                                            | (((IData)(vlSelf->FrameStreamingCore__DOT__muxOut) 
                                                << 9U) 
                                               | (((IData)(vlSelf->FrameStreamingCore__DOT__axisSourceValid) 
                                                   << 8U) 
                                                  | (((IData)(vlSelf->FrameStreamingCore__DOT__axisSourceReady) 
                                                      << 7U) 
                                                     | (((IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid) 
                                                         << 6U) 
                                                        | (((IData)(vlSelf->FrameStreamingCore__DOT__axisDestReady) 
                                                            << 5U) 
                                                           | (0x1fU 
                                                              & vlSelf->FrameStreamingCore__DOT__counter))))))));
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rConsume 
        = ((IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull) 
           & ((IData)(vlSelf->FrameStreamingCore__DOT__axisSourceReady) 
              & (3U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn))));
    vlSelf->m_st1_axis_tdata = vlSelf->m_st0_axis_tdata;
    vlSelf->m_mem_axi_arid = vlSelf->m_mem_axi_awid;
    vlSelf->m_mem_axi_araddr = vlSelf->m_mem_axi_awaddr;
    vlSelf->m_mem_axi_arlen = vlSelf->m_mem_axi_awlen;
    vlSelf->m_mem_axi_arsize = vlSelf->m_mem_axi_awsize;
    vlSelf->m_mem_axi_arburst = vlSelf->m_mem_axi_awburst;
    vlSelf->m_mem_axi_arlock = vlSelf->m_mem_axi_awlock;
    vlSelf->m_mem_axi_arcache = vlSelf->m_mem_axi_awcache;
    vlSelf->m_mem_axi_arprot = vlSelf->m_mem_axi_awprot;
    vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue 
        = ((IData)(vlSelf->m_mem_axi_awvalid) & (IData)(vlSelf->m_mem_axi_awready));
    vlSelf->m_mem_axi_rready = ((3U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn)) 
                                & ((~ (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull)) 
                                   | ((IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rConsume) 
                                      & (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane))));
}

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_stl(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VFrameStreamingCore___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VFrameStreamingCore___024root___eval_triggers__stl(VFrameStreamingCore___024root* vlSelf);

VL_ATTR_COLD bool VFrameStreamingCore___024root___eval_phase__stl(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VFrameStreamingCore___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VFrameStreamingCore___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__ico(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__act(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge aclk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__nba(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge aclk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VFrameStreamingCore___024root___ctor_var_reset(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->aclk = VL_RAND_RESET_I(1);
    vlSelf->resetn = VL_RAND_RESET_I(1);
    vlSelf->idle = VL_RAND_RESET_I(1);
    vlSelf->dbg = VL_RAND_RESET_I(16);
    vlSelf->m_st0_axis_tvalid = VL_RAND_RESET_I(1);
    vlSelf->m_st0_axis_tready = VL_RAND_RESET_I(1);
    vlSelf->m_st0_axis_tlast = VL_RAND_RESET_I(1);
    vlSelf->m_st0_axis_tdata = VL_RAND_RESET_I(32);
    vlSelf->s_st0_axis_tvalid = VL_RAND_RESET_I(1);
    vlSelf->s_st0_axis_tready = VL_RAND_RESET_I(1);
    vlSelf->s_st0_axis_tlast = VL_RAND_RESET_I(1);
    vlSelf->s_st0_axis_tdata = VL_RAND_RESET_I(32);
    vlSelf->m_st1_axis_tvalid = VL_RAND_RESET_I(1);
    vlSelf->m_st1_axis_tready = VL_RAND_RESET_I(1);
    vlSelf->m_st1_axis_tlast = VL_RAND_RESET_I(1);
    vlSelf->m_st1_axis_tdata = VL_RAND_RESET_I(32);
    vlSelf->s_st1_axis_tvalid = VL_RAND_RESET_I(1);
    vlSelf->s_st1_axis_tready = VL_RAND_RESET_I(1);
    vlSelf->s_st1_axis_tlast = VL_RAND_RESET_I(1);
    vlSelf->s_st1_axis_tdata = VL_RAND_RESET_I(32);
    vlSelf->m_mem_axi_awid = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_awaddr = VL_RAND_RESET_I(28);
    vlSelf->m_mem_axi_awlen = VL_RAND_RESET_I(8);
    vlSelf->m_mem_axi_awsize = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_awburst = VL_RAND_RESET_I(2);
    vlSelf->m_mem_axi_awlock = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_awcache = VL_RAND_RESET_I(4);
    vlSelf->m_mem_axi_awprot = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_awvalid = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_awready = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_wdata = VL_RAND_RESET_Q(64);
    vlSelf->m_mem_axi_wstrb = VL_RAND_RESET_I(8);
    vlSelf->m_mem_axi_wlast = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_wvalid = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_wready = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_bid = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_bresp = VL_RAND_RESET_I(2);
    vlSelf->m_mem_axi_bvalid = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_bready = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_arid = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_araddr = VL_RAND_RESET_I(28);
    vlSelf->m_mem_axi_arlen = VL_RAND_RESET_I(8);
    vlSelf->m_mem_axi_arsize = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_arburst = VL_RAND_RESET_I(2);
    vlSelf->m_mem_axi_arlock = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_arcache = VL_RAND_RESET_I(4);
    vlSelf->m_mem_axi_arprot = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_arvalid = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_arready = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_rid = VL_RAND_RESET_I(3);
    vlSelf->m_mem_axi_rdata = VL_RAND_RESET_Q(64);
    vlSelf->m_mem_axi_rresp = VL_RAND_RESET_I(2);
    vlSelf->m_mem_axi_rlast = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_rvalid = VL_RAND_RESET_I(1);
    vlSelf->m_mem_axi_rready = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__state = VL_RAND_RESET_I(6);
    vlSelf->FrameStreamingCore__DOT__muxIn = VL_RAND_RESET_I(2);
    vlSelf->FrameStreamingCore__DOT__muxOut = VL_RAND_RESET_I(2);
    vlSelf->FrameStreamingCore__DOT__tmpMuxIn = VL_RAND_RESET_I(2);
    vlSelf->FrameStreamingCore__DOT__tmpMuxOut = VL_RAND_RESET_I(2);
    vlSelf->FrameStreamingCore__DOT__counter = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__dataSizeInBeats = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__addrStart = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__enableAddressChannel = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__startAddressGeneration = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__addressGenerationDone = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__readAddressGeneration = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__writeAddressGeneration = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axisDestValid = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axisDestReady = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axisDestLast = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axiDestLast = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axisDestData = VL_RAND_RESET_I(32);
    vlSelf->FrameStreamingCore__DOT__axisSourceValid = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axisSourceReady = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axisSourceLastNext = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axiSourceLastNext = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__axisSourceDataNext = VL_RAND_RESET_I(32);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axid = VL_RAND_RESET_I(3);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axaddr = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axlen = VL_RAND_RESET_I(8);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axsize = VL_RAND_RESET_I(3);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axburst = VL_RAND_RESET_I(2);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axlock = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axcache = VL_RAND_RESET_I(4);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axprot = VL_RAND_RESET_I(3);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__mem_axi_axready = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__outstandingWriteActive = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__memDestReady = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wBuf = VL_RAND_RESET_Q(64);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLane = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLast = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rBuf = VL_RAND_RESET_Q(64);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rConsume = VL_RAND_RESET_I(1);
    vlSelf->FrameStreamingCore__DOT__CommandParsing__DOT__counterConverted = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__Addr__DOT__addrTmp = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__intBusTerminate__DOT__intVal = VL_RAND_RESET_I(32);
    vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter = VL_RAND_RESET_I(8);
    vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addr = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast = VL_RAND_RESET_I(28);
    vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrNext = VL_RAND_RESET_I(28);
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = VL_RAND_RESET_I(1);
}

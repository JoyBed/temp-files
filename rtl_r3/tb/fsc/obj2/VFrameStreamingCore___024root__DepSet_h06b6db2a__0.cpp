// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VFrameStreamingCore.h for the primary calling header

#include "VFrameStreamingCore__pch.h"
#include "VFrameStreamingCore___024root.h"

VL_INLINE_OPT void VFrameStreamingCore___024root___ico_sequent__TOP__0(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->FrameStreamingCore__DOT__memDestReady = 
        (1U & ((~ (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull)) 
               | (IData)(vlSelf->m_mem_axi_wready)));
    vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue 
        = ((IData)(vlSelf->m_mem_axi_awvalid) & (IData)(vlSelf->m_mem_axi_awready));
    vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue 
        = ((IData)(vlSelf->m_mem_axi_bready) & (IData)(vlSelf->m_mem_axi_bvalid));
    vlSelf->idle = ((~ ((IData)(vlSelf->s_st0_axis_tvalid) 
                        | ((IData)(vlSelf->FrameStreamingCore__DOT__enableAddressChannel) 
                           | (IData)(vlSelf->FrameStreamingCore__DOT__outstandingWriteActive)))) 
                    & (1U == (IData)(vlSelf->FrameStreamingCore__DOT__state)));
    vlSelf->FrameStreamingCore__DOT__mem_axi_axready 
        = (((IData)(vlSelf->FrameStreamingCore__DOT__writeAddressGeneration) 
            & (IData)(vlSelf->m_mem_axi_awready)) | 
           ((IData)(vlSelf->FrameStreamingCore__DOT__readAddressGeneration) 
            & (IData)(vlSelf->m_mem_axi_arready)));
}

void VFrameStreamingCore___024root___eval_ico(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VFrameStreamingCore___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VFrameStreamingCore___024root___eval_triggers__ico(VFrameStreamingCore___024root* vlSelf);

bool VFrameStreamingCore___024root___eval_phase__ico(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VFrameStreamingCore___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VFrameStreamingCore___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VFrameStreamingCore___024root___eval_act(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_act\n"); );
}

VL_INLINE_OPT void VFrameStreamingCore___024root___nba_sequent__TOP__0(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ FrameStreamingCore__DOT__axisSourceData;
    FrameStreamingCore__DOT__axisSourceData = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__wLane;
    __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__wLane = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__rLane;
    __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__rLane = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__axisDestValid;
    __Vdly__FrameStreamingCore__DOT__axisDestValid = 0;
    CData/*1:0*/ __Vdly__FrameStreamingCore__DOT__muxOut;
    __Vdly__FrameStreamingCore__DOT__muxOut = 0;
    CData/*5:0*/ __Vdly__FrameStreamingCore__DOT__state;
    __Vdly__FrameStreamingCore__DOT__state = 0;
    CData/*1:0*/ __Vdly__FrameStreamingCore__DOT__tmpMuxIn;
    __Vdly__FrameStreamingCore__DOT__tmpMuxIn = 0;
    CData/*1:0*/ __Vdly__FrameStreamingCore__DOT__tmpMuxOut;
    __Vdly__FrameStreamingCore__DOT__tmpMuxOut = 0;
    IData/*27:0*/ __Vdly__FrameStreamingCore__DOT__counter;
    __Vdly__FrameStreamingCore__DOT__counter = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__enableAddressChannel;
    __Vdly__FrameStreamingCore__DOT__enableAddressChannel = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__startAddressGeneration;
    __Vdly__FrameStreamingCore__DOT__startAddressGeneration = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__axisSourceLastNext;
    __Vdly__FrameStreamingCore__DOT__axisSourceLastNext = 0;
    IData/*31:0*/ __Vdly__FrameStreamingCore__DOT__axisSourceDataNext;
    __Vdly__FrameStreamingCore__DOT__axisSourceDataNext = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__axiSourceLastNext;
    __Vdly__FrameStreamingCore__DOT__axiSourceLastNext = 0;
    CData/*7:0*/ __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter;
    __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter = 0;
    IData/*27:0*/ __Vdly__FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast;
    __Vdly__FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid;
    __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid = 0;
    CData/*0:0*/ __Vdly__FrameStreamingCore__DOT__addressGenerationDone;
    __Vdly__FrameStreamingCore__DOT__addressGenerationDone = 0;
    // Body
    __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter 
        = vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter;
    __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__rLane 
        = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane;
    __Vdly__FrameStreamingCore__DOT__axiSourceLastNext 
        = vlSelf->FrameStreamingCore__DOT__axiSourceLastNext;
    __Vdly__FrameStreamingCore__DOT__axisSourceDataNext 
        = vlSelf->FrameStreamingCore__DOT__axisSourceDataNext;
    __Vdly__FrameStreamingCore__DOT__axisSourceLastNext 
        = vlSelf->FrameStreamingCore__DOT__axisSourceLastNext;
    __Vdly__FrameStreamingCore__DOT__startAddressGeneration 
        = vlSelf->FrameStreamingCore__DOT__startAddressGeneration;
    __Vdly__FrameStreamingCore__DOT__tmpMuxOut = vlSelf->FrameStreamingCore__DOT__tmpMuxOut;
    __Vdly__FrameStreamingCore__DOT__tmpMuxIn = vlSelf->FrameStreamingCore__DOT__tmpMuxIn;
    __Vdly__FrameStreamingCore__DOT__enableAddressChannel 
        = vlSelf->FrameStreamingCore__DOT__enableAddressChannel;
    __Vdly__FrameStreamingCore__DOT__counter = vlSelf->FrameStreamingCore__DOT__counter;
    __Vdly__FrameStreamingCore__DOT__state = vlSelf->FrameStreamingCore__DOT__state;
    __Vdly__FrameStreamingCore__DOT__axisDestValid 
        = vlSelf->FrameStreamingCore__DOT__axisDestValid;
    __Vdly__FrameStreamingCore__DOT__muxOut = vlSelf->FrameStreamingCore__DOT__muxOut;
    __Vdly__FrameStreamingCore__DOT__addressGenerationDone 
        = vlSelf->FrameStreamingCore__DOT__addressGenerationDone;
    __Vdly__FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast 
        = vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast;
    __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid 
        = vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid;
    __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__wLane 
        = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLane;
    if (vlSelf->resetn) {
        if (((IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue) 
             & (IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue))) {
            vlSelf->FrameStreamingCore__DOT__outstandingWriteActive = 1U;
        }
        if (((IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue) 
             & (~ (IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue)))) {
            __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter 
                = (0xffU & ((IData)(vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter) 
                            - (IData)(1U)));
            vlSelf->FrameStreamingCore__DOT__outstandingWriteActive = 1U;
        }
        if (((~ (IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue)) 
             & (IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue))) {
            __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter 
                = (0xffU & ((IData)(1U) + (IData)(vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter)));
            vlSelf->FrameStreamingCore__DOT__outstandingWriteActive = 1U;
        }
        if ((1U & ((~ (IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue)) 
                   & (~ (IData)(vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue))))) {
            vlSelf->FrameStreamingCore__DOT__outstandingWriteActive 
                = (0U != (IData)(vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter));
        }
        vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter 
            = __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter;
        if (((IData)(vlSelf->FrameStreamingCore__DOT__startAddressGeneration) 
             & (IData)(vlSelf->FrameStreamingCore__DOT__addressGenerationDone))) {
            vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addr 
                = vlSelf->FrameStreamingCore__DOT__addrStart;
            __Vdly__FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast 
                = (0xfffffffU & (vlSelf->FrameStreamingCore__DOT__addrStart 
                                 + VL_SHIFTL_III(28,28,32, vlSelf->FrameStreamingCore__DOT__dataSizeInBeats, 3U)));
            vlSelf->FrameStreamingCore__DOT__mem_axi_axaddr 
                = vlSelf->FrameStreamingCore__DOT__addrStart;
            __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid = 1U;
            __Vdly__FrameStreamingCore__DOT__addressGenerationDone = 0U;
        }
        if ((1U & (~ (IData)(vlSelf->FrameStreamingCore__DOT__addressGenerationDone)))) {
            if ((vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrNext 
                 < vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast)) {
                if (((IData)(vlSelf->FrameStreamingCore__DOT__mem_axi_axready) 
                     & (IData)(vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid))) {
                    vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addr 
                        = vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrNext;
                    vlSelf->FrameStreamingCore__DOT__mem_axi_axaddr 
                        = vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrNext;
                }
            } else if (vlSelf->FrameStreamingCore__DOT__mem_axi_axready) {
                __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid = 0U;
                __Vdly__FrameStreamingCore__DOT__addressGenerationDone = 1U;
            }
        }
        vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast 
            = __Vdly__FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast;
        vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid 
            = __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid;
        if (((IData)(vlSelf->m_mem_axi_wvalid) & (IData)(vlSelf->m_mem_axi_wready))) {
            vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull = 0U;
        }
        if (((IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid) 
             & ((3U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                & (IData)(vlSelf->FrameStreamingCore__DOT__memDestReady)))) {
            vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wBuf 
                = (((~ (0xffffffffULL << (0x3fU & VL_SHIFTL_III(6,32,32, (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLane), 5U)))) 
                    & vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wBuf) 
                   | ((QData)((IData)(vlSelf->FrameStreamingCore__DOT__axisDestData)) 
                      << (0x3fU & VL_SHIFTL_III(6,32,32, (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLane), 5U))));
            __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__wLane 
                = (1U & ((IData)(1U) + (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLane)));
            if (vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLane) {
                vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull = 1U;
                vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLast 
                    = vlSelf->FrameStreamingCore__DOT__axiDestLast;
            }
        }
    } else {
        __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter = 0U;
        vlSelf->FrameStreamingCore__DOT__outstandingWriteActive = 0U;
        vlSelf->FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter 
            = __Vdly__FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter;
        __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid = 0U;
        __Vdly__FrameStreamingCore__DOT__addressGenerationDone = 1U;
        vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast 
            = __Vdly__FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast;
        vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid 
            = __Vdly__FrameStreamingCore__DOT__mem_axi_axvalid;
        __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__wLane = 0U;
        vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull = 0U;
        vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLast = 0U;
    }
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLane 
        = __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__wLane;
    vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addrNext 
        = (0xfffffffU & ((IData)(0x40U) + vlSelf->FrameStreamingCore__DOT__readAddressGenerator__DOT__addr));
    vlSelf->m_mem_axi_awaddr = vlSelf->FrameStreamingCore__DOT__mem_axi_axaddr;
    vlSelf->m_mem_axi_wdata = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wBuf;
    vlSelf->m_mem_axi_wlast = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wLast;
    vlSelf->m_mem_axi_wvalid = vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull;
    vlSelf->FrameStreamingCore__DOT__axisDestReady 
        = ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut))
            ? (IData)(vlSelf->m_st0_axis_tready) : 
           ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut))
             ? (IData)(vlSelf->m_st1_axis_tready) : 
            ((3U != (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
             || (IData)(vlSelf->FrameStreamingCore__DOT__memDestReady))));
    if ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn))) {
        vlSelf->FrameStreamingCore__DOT__axisSourceValid 
            = vlSelf->s_st0_axis_tvalid;
        FrameStreamingCore__DOT__axisSourceData = vlSelf->s_st0_axis_tdata;
    } else if ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn))) {
        vlSelf->FrameStreamingCore__DOT__axisSourceValid 
            = vlSelf->s_st1_axis_tvalid;
        FrameStreamingCore__DOT__axisSourceData = vlSelf->s_st1_axis_tdata;
    } else {
        vlSelf->FrameStreamingCore__DOT__axisSourceValid 
            = ((3U != (IData)(vlSelf->FrameStreamingCore__DOT__muxIn)) 
               || (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull));
        FrameStreamingCore__DOT__axisSourceData = (
                                                   (3U 
                                                    == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn))
                                                    ? (IData)(
                                                              (vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rBuf 
                                                               >> 
                                                               (0x3fU 
                                                                & VL_SHIFTL_III(6,6,32, (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane), 5U))))
                                                    : vlSelf->FrameStreamingCore__DOT__intBusTerminate__DOT__intVal);
    }
    if (vlSelf->resetn) {
        if ((0U == (IData)(vlSelf->FrameStreamingCore__DOT__state))) {
            vlSelf->FrameStreamingCore__DOT__axisDestLast = 0U;
            vlSelf->FrameStreamingCore__DOT__axiDestLast = 0U;
            __Vdly__FrameStreamingCore__DOT__axisDestValid = 0U;
            vlSelf->FrameStreamingCore__DOT__axisSourceReady = 1U;
            vlSelf->FrameStreamingCore__DOT__muxIn = 1U;
            __Vdly__FrameStreamingCore__DOT__muxOut = 0U;
            __Vdly__FrameStreamingCore__DOT__state = 1U;
        } else if ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__state))) {
            if (vlSelf->FrameStreamingCore__DOT__axisSourceValid) {
                vlSelf->FrameStreamingCore__DOT__CommandParsing__DOT__counterConverted 
                    = (0xfffffffU & VL_SHIFTR_III(28,28,32, 
                                                  (0xfffffffU 
                                                   & FrameStreamingCore__DOT__axisSourceData), 2U));
                __Vdly__FrameStreamingCore__DOT__tmpMuxIn 
                    = (3U & (FrameStreamingCore__DOT__axisSourceData 
                             >> 0x1cU));
                __Vdly__FrameStreamingCore__DOT__tmpMuxOut 
                    = (FrameStreamingCore__DOT__axisSourceData 
                       >> 0x1eU);
                __Vdly__FrameStreamingCore__DOT__counter 
                    = vlSelf->FrameStreamingCore__DOT__CommandParsing__DOT__counterConverted;
                __Vdly__FrameStreamingCore__DOT__state 
                    = ((IData)((0U == (0xf0000000U 
                                       & FrameStreamingCore__DOT__axisSourceData)))
                        ? 1U : 2U);
            }
        } else if ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__state))) {
            if (vlSelf->FrameStreamingCore__DOT__axisSourceValid) {
                if ((0U < vlSelf->FrameStreamingCore__DOT__counter)) {
                    vlSelf->FrameStreamingCore__DOT__Addr__DOT__addrTmp 
                        = (0xfffffffU & FrameStreamingCore__DOT__axisSourceData);
                    vlSelf->FrameStreamingCore__DOT__writeAddressGeneration 
                        = (3U == (IData)(vlSelf->FrameStreamingCore__DOT__tmpMuxOut));
                    vlSelf->FrameStreamingCore__DOT__addrStart 
                        = vlSelf->FrameStreamingCore__DOT__Addr__DOT__addrTmp;
                    vlSelf->FrameStreamingCore__DOT__dataSizeInBeats 
                        = (0xfffffffU & VL_SHIFTR_III(28,28,32, vlSelf->FrameStreamingCore__DOT__counter, 1U));
                    __Vdly__FrameStreamingCore__DOT__state = 4U;
                    vlSelf->FrameStreamingCore__DOT__readAddressGeneration 
                        = (3U == (IData)(vlSelf->FrameStreamingCore__DOT__tmpMuxIn));
                    __Vdly__FrameStreamingCore__DOT__enableAddressChannel 
                        = ((3U == (IData)(vlSelf->FrameStreamingCore__DOT__tmpMuxIn)) 
                           | (3U == (IData)(vlSelf->FrameStreamingCore__DOT__tmpMuxOut)));
                    __Vdly__FrameStreamingCore__DOT__startAddressGeneration 
                        = ((3U == (IData)(vlSelf->FrameStreamingCore__DOT__tmpMuxIn)) 
                           | (3U == (IData)(vlSelf->FrameStreamingCore__DOT__tmpMuxOut)));
                    vlSelf->FrameStreamingCore__DOT__muxIn 
                        = vlSelf->FrameStreamingCore__DOT__tmpMuxIn;
                    __Vdly__FrameStreamingCore__DOT__muxOut 
                        = vlSelf->FrameStreamingCore__DOT__tmpMuxOut;
                } else {
                    vlSelf->FrameStreamingCore__DOT__axisSourceReady = 0U;
                    __Vdly__FrameStreamingCore__DOT__state = 0U;
                }
            }
        } else if ((4U == (IData)(vlSelf->FrameStreamingCore__DOT__state))) {
            if ((((IData)(vlSelf->FrameStreamingCore__DOT__axisDestReady) 
                  | (~ (IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid))) 
                 & (0U != vlSelf->FrameStreamingCore__DOT__counter))) {
                __Vdly__FrameStreamingCore__DOT__axisDestValid 
                    = vlSelf->FrameStreamingCore__DOT__axisSourceValid;
                vlSelf->FrameStreamingCore__DOT__axisDestData 
                    = FrameStreamingCore__DOT__axisSourceData;
                vlSelf->FrameStreamingCore__DOT__axisDestLast 
                    = (1U == vlSelf->FrameStreamingCore__DOT__counter);
                vlSelf->FrameStreamingCore__DOT__axiDestLast 
                    = (1U == (0xfU & vlSelf->FrameStreamingCore__DOT__counter));
                vlSelf->FrameStreamingCore__DOT__axisSourceReady 
                    = (1U & ((1U != vlSelf->FrameStreamingCore__DOT__counter) 
                             | (~ (IData)(vlSelf->FrameStreamingCore__DOT__axisSourceValid))));
                if (vlSelf->FrameStreamingCore__DOT__axisSourceValid) {
                    __Vdly__FrameStreamingCore__DOT__counter 
                        = (0xfffffffU & (vlSelf->FrameStreamingCore__DOT__counter 
                                         - (IData)(1U)));
                }
            } else if ((((0U < vlSelf->FrameStreamingCore__DOT__counter) 
                         & (~ (IData)(vlSelf->FrameStreamingCore__DOT__axisDestReady))) 
                        & (IData)(vlSelf->FrameStreamingCore__DOT__axisSourceValid))) {
                vlSelf->FrameStreamingCore__DOT__axisSourceReady = 0U;
                __Vdly__FrameStreamingCore__DOT__axisSourceLastNext 
                    = (1U == vlSelf->FrameStreamingCore__DOT__counter);
                __Vdly__FrameStreamingCore__DOT__axisSourceDataNext 
                    = FrameStreamingCore__DOT__axisSourceData;
                __Vdly__FrameStreamingCore__DOT__state = 5U;
                __Vdly__FrameStreamingCore__DOT__axiSourceLastNext 
                    = (1U == (0xfU & vlSelf->FrameStreamingCore__DOT__counter));
                __Vdly__FrameStreamingCore__DOT__counter 
                    = (0xfffffffU & (vlSelf->FrameStreamingCore__DOT__counter 
                                     - (IData)(1U)));
            }
            if (((0U == vlSelf->FrameStreamingCore__DOT__counter) 
                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestReady))) {
                __Vdly__FrameStreamingCore__DOT__axisDestValid = 0U;
                vlSelf->FrameStreamingCore__DOT__axisSourceReady = 0U;
                vlSelf->FrameStreamingCore__DOT__axisDestLast = 0U;
                if ((1U & (~ (IData)(vlSelf->FrameStreamingCore__DOT__enableAddressChannel)))) {
                    __Vdly__FrameStreamingCore__DOT__state = 0U;
                }
            }
        } else if ((5U == (IData)(vlSelf->FrameStreamingCore__DOT__state))) {
            if (vlSelf->FrameStreamingCore__DOT__axisDestReady) {
                if ((0U < vlSelf->FrameStreamingCore__DOT__counter)) {
                    vlSelf->FrameStreamingCore__DOT__axisSourceReady = 1U;
                }
                vlSelf->FrameStreamingCore__DOT__axisDestData 
                    = vlSelf->FrameStreamingCore__DOT__axisSourceDataNext;
                vlSelf->FrameStreamingCore__DOT__axisDestLast 
                    = vlSelf->FrameStreamingCore__DOT__axisSourceLastNext;
                vlSelf->FrameStreamingCore__DOT__axiDestLast 
                    = vlSelf->FrameStreamingCore__DOT__axiSourceLastNext;
                __Vdly__FrameStreamingCore__DOT__state = 4U;
            }
        }
        if (((IData)(vlSelf->m_mem_axi_rvalid) & (IData)(vlSelf->m_mem_axi_rready))) {
            vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rBuf 
                = vlSelf->m_mem_axi_rdata;
            vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull = 1U;
            __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__rLane = 0U;
        } else if (vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rConsume) {
            __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__rLane 
                = (1U & ((IData)(1U) + (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane)));
            if (vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane) {
                vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull = 0U;
            }
        }
    } else {
        __Vdly__FrameStreamingCore__DOT__axisDestValid = 0U;
        vlSelf->FrameStreamingCore__DOT__axisDestLast = 0U;
        vlSelf->FrameStreamingCore__DOT__axiDestLast = 0U;
        vlSelf->FrameStreamingCore__DOT__axisSourceReady = 0U;
        vlSelf->FrameStreamingCore__DOT__addrStart = 0U;
        __Vdly__FrameStreamingCore__DOT__enableAddressChannel = 0U;
        __Vdly__FrameStreamingCore__DOT__startAddressGeneration = 0U;
        vlSelf->FrameStreamingCore__DOT__readAddressGeneration = 0U;
        vlSelf->FrameStreamingCore__DOT__writeAddressGeneration = 0U;
        __Vdly__FrameStreamingCore__DOT__state = 0U;
        vlSelf->FrameStreamingCore__DOT__muxIn = 1U;
        __Vdly__FrameStreamingCore__DOT__muxOut = 0U;
        vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull = 0U;
        __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__rLane = 0U;
    }
    if (((IData)(vlSelf->FrameStreamingCore__DOT__startAddressGeneration) 
         & (~ (IData)(vlSelf->FrameStreamingCore__DOT__addressGenerationDone)))) {
        __Vdly__FrameStreamingCore__DOT__startAddressGeneration = 0U;
    }
    if ((((~ (IData)(vlSelf->FrameStreamingCore__DOT__startAddressGeneration)) 
          & (IData)(vlSelf->FrameStreamingCore__DOT__enableAddressChannel)) 
         & (IData)(vlSelf->FrameStreamingCore__DOT__addressGenerationDone))) {
        vlSelf->FrameStreamingCore__DOT__readAddressGeneration = 0U;
        vlSelf->FrameStreamingCore__DOT__writeAddressGeneration = 0U;
        __Vdly__FrameStreamingCore__DOT__enableAddressChannel = 0U;
    }
    vlSelf->m_mem_axi_araddr = vlSelf->m_mem_axi_awaddr;
    vlSelf->FrameStreamingCore__DOT__tmpMuxIn = __Vdly__FrameStreamingCore__DOT__tmpMuxIn;
    vlSelf->FrameStreamingCore__DOT__tmpMuxOut = __Vdly__FrameStreamingCore__DOT__tmpMuxOut;
    vlSelf->FrameStreamingCore__DOT__axisSourceLastNext 
        = __Vdly__FrameStreamingCore__DOT__axisSourceLastNext;
    vlSelf->FrameStreamingCore__DOT__axisSourceDataNext 
        = __Vdly__FrameStreamingCore__DOT__axisSourceDataNext;
    vlSelf->FrameStreamingCore__DOT__axiSourceLastNext 
        = __Vdly__FrameStreamingCore__DOT__axiSourceLastNext;
    vlSelf->FrameStreamingCore__DOT__startAddressGeneration 
        = __Vdly__FrameStreamingCore__DOT__startAddressGeneration;
    vlSelf->FrameStreamingCore__DOT__addressGenerationDone 
        = __Vdly__FrameStreamingCore__DOT__addressGenerationDone;
    vlSelf->FrameStreamingCore__DOT__memDestReady = 
        (1U & ((~ (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__wFull)) 
               | (IData)(vlSelf->m_mem_axi_wready)));
    vlSelf->FrameStreamingCore__DOT__enableAddressChannel 
        = __Vdly__FrameStreamingCore__DOT__enableAddressChannel;
    vlSelf->FrameStreamingCore__DOT__counter = __Vdly__FrameStreamingCore__DOT__counter;
    vlSelf->FrameStreamingCore__DOT__state = __Vdly__FrameStreamingCore__DOT__state;
    vlSelf->m_mem_axi_arvalid = ((IData)(vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__readAddressGeneration));
    vlSelf->FrameStreamingCore__DOT__mem_axi_axready 
        = (((IData)(vlSelf->FrameStreamingCore__DOT__writeAddressGeneration) 
            & (IData)(vlSelf->m_mem_axi_awready)) | 
           ((IData)(vlSelf->FrameStreamingCore__DOT__readAddressGeneration) 
            & (IData)(vlSelf->m_mem_axi_arready)));
    vlSelf->m_mem_axi_awvalid = ((IData)(vlSelf->FrameStreamingCore__DOT__mem_axi_axvalid) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__writeAddressGeneration));
    vlSelf->idle = ((~ ((IData)(vlSelf->s_st0_axis_tvalid) 
                        | ((IData)(vlSelf->FrameStreamingCore__DOT__enableAddressChannel) 
                           | (IData)(vlSelf->FrameStreamingCore__DOT__outstandingWriteActive)))) 
                    & (1U == (IData)(vlSelf->FrameStreamingCore__DOT__state)));
    vlSelf->s_st0_axis_tready = ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisSourceReady));
    vlSelf->s_st1_axis_tready = ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisSourceReady));
    if (((0U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
         & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid))) {
        vlSelf->FrameStreamingCore__DOT__intBusTerminate__DOT__intVal 
            = vlSelf->m_st0_axis_tdata;
    }
    vlSelf->FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue 
        = ((IData)(vlSelf->m_mem_axi_awvalid) & (IData)(vlSelf->m_mem_axi_awready));
    vlSelf->m_st0_axis_tdata = vlSelf->FrameStreamingCore__DOT__axisDestData;
    vlSelf->FrameStreamingCore__DOT__axisDestValid 
        = __Vdly__FrameStreamingCore__DOT__axisDestValid;
    vlSelf->FrameStreamingCore__DOT__muxOut = __Vdly__FrameStreamingCore__DOT__muxOut;
    vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane 
        = __Vdly__FrameStreamingCore__DOT__MemPacker__DOT__rLane;
    vlSelf->m_st1_axis_tdata = vlSelf->m_st0_axis_tdata;
    vlSelf->m_st0_axis_tvalid = ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid));
    vlSelf->m_st0_axis_tlast = ((1U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestLast));
    vlSelf->m_st1_axis_tvalid = ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                 & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestValid));
    vlSelf->m_st1_axis_tlast = ((2U == (IData)(vlSelf->FrameStreamingCore__DOT__muxOut)) 
                                & (IData)(vlSelf->FrameStreamingCore__DOT__axisDestLast));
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
    vlSelf->m_mem_axi_rready = ((3U == (IData)(vlSelf->FrameStreamingCore__DOT__muxIn)) 
                                & ((~ (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rFull)) 
                                   | ((IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rConsume) 
                                      & (IData)(vlSelf->FrameStreamingCore__DOT__MemPacker__DOT__rLane))));
}

void VFrameStreamingCore___024root___eval_nba(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VFrameStreamingCore___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VFrameStreamingCore___024root___eval_triggers__act(VFrameStreamingCore___024root* vlSelf);

bool VFrameStreamingCore___024root___eval_phase__act(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VFrameStreamingCore___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VFrameStreamingCore___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VFrameStreamingCore___024root___eval_phase__nba(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VFrameStreamingCore___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__ico(VFrameStreamingCore___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__nba(VFrameStreamingCore___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VFrameStreamingCore___024root___dump_triggers__act(VFrameStreamingCore___024root* vlSelf);
#endif  // VL_DEBUG

void VFrameStreamingCore___024root___eval(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval\n"); );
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
            VFrameStreamingCore___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/FrameStreamingCore.v", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VFrameStreamingCore___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VFrameStreamingCore___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../RasterIX/FrameStreamingCore.v", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VFrameStreamingCore___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../RasterIX/FrameStreamingCore.v", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VFrameStreamingCore___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VFrameStreamingCore___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VFrameStreamingCore___024root___eval_debug_assertions(VFrameStreamingCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFrameStreamingCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFrameStreamingCore___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->aclk & 0xfeU))) {
        Verilated::overWidthError("aclk");}
    if (VL_UNLIKELY((vlSelf->resetn & 0xfeU))) {
        Verilated::overWidthError("resetn");}
    if (VL_UNLIKELY((vlSelf->m_st0_axis_tready & 0xfeU))) {
        Verilated::overWidthError("m_st0_axis_tready");}
    if (VL_UNLIKELY((vlSelf->s_st0_axis_tvalid & 0xfeU))) {
        Verilated::overWidthError("s_st0_axis_tvalid");}
    if (VL_UNLIKELY((vlSelf->s_st0_axis_tlast & 0xfeU))) {
        Verilated::overWidthError("s_st0_axis_tlast");}
    if (VL_UNLIKELY((vlSelf->m_st1_axis_tready & 0xfeU))) {
        Verilated::overWidthError("m_st1_axis_tready");}
    if (VL_UNLIKELY((vlSelf->s_st1_axis_tvalid & 0xfeU))) {
        Verilated::overWidthError("s_st1_axis_tvalid");}
    if (VL_UNLIKELY((vlSelf->s_st1_axis_tlast & 0xfeU))) {
        Verilated::overWidthError("s_st1_axis_tlast");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_awready & 0xfeU))) {
        Verilated::overWidthError("m_mem_axi_awready");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_wready & 0xfeU))) {
        Verilated::overWidthError("m_mem_axi_wready");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_bid & 0xf8U))) {
        Verilated::overWidthError("m_mem_axi_bid");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_bresp & 0xfcU))) {
        Verilated::overWidthError("m_mem_axi_bresp");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_bvalid & 0xfeU))) {
        Verilated::overWidthError("m_mem_axi_bvalid");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_arready & 0xfeU))) {
        Verilated::overWidthError("m_mem_axi_arready");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_rid & 0xf8U))) {
        Verilated::overWidthError("m_mem_axi_rid");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_rresp & 0xfcU))) {
        Verilated::overWidthError("m_mem_axi_rresp");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_rlast & 0xfeU))) {
        Verilated::overWidthError("m_mem_axi_rlast");}
    if (VL_UNLIKELY((vlSelf->m_mem_axi_rvalid & 0xfeU))) {
        Verilated::overWidthError("m_mem_axi_rvalid");}
}
#endif  // VL_DEBUG

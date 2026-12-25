// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VFrameStreamingCore.h for the primary calling header

#ifndef VERILATED_VFRAMESTREAMINGCORE___024ROOT_H_
#define VERILATED_VFRAMESTREAMINGCORE___024ROOT_H_  // guard

#include "verilated.h"


class VFrameStreamingCore__Syms;

class alignas(VL_CACHE_LINE_BYTES) VFrameStreamingCore___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(aclk,0,0);
        VL_IN8(resetn,0,0);
        VL_OUT8(idle,0,0);
        VL_OUT8(m_st0_axis_tvalid,0,0);
        VL_IN8(m_st0_axis_tready,0,0);
        VL_OUT8(m_st0_axis_tlast,0,0);
        VL_IN8(s_st0_axis_tvalid,0,0);
        VL_OUT8(s_st0_axis_tready,0,0);
        VL_IN8(s_st0_axis_tlast,0,0);
        VL_OUT8(m_st1_axis_tvalid,0,0);
        VL_IN8(m_st1_axis_tready,0,0);
        VL_OUT8(m_st1_axis_tlast,0,0);
        VL_IN8(s_st1_axis_tvalid,0,0);
        VL_OUT8(s_st1_axis_tready,0,0);
        VL_IN8(s_st1_axis_tlast,0,0);
        VL_OUT8(m_mem_axi_awid,2,0);
        VL_OUT8(m_mem_axi_awlen,7,0);
        VL_OUT8(m_mem_axi_awsize,2,0);
        VL_OUT8(m_mem_axi_awburst,1,0);
        VL_OUT8(m_mem_axi_awlock,0,0);
        VL_OUT8(m_mem_axi_awcache,3,0);
        VL_OUT8(m_mem_axi_awprot,2,0);
        VL_OUT8(m_mem_axi_awvalid,0,0);
        VL_IN8(m_mem_axi_awready,0,0);
        VL_OUT8(m_mem_axi_wstrb,7,0);
        VL_OUT8(m_mem_axi_wlast,0,0);
        VL_OUT8(m_mem_axi_wvalid,0,0);
        VL_IN8(m_mem_axi_wready,0,0);
        VL_IN8(m_mem_axi_bid,2,0);
        VL_IN8(m_mem_axi_bresp,1,0);
        VL_IN8(m_mem_axi_bvalid,0,0);
        VL_OUT8(m_mem_axi_bready,0,0);
        VL_OUT8(m_mem_axi_arid,2,0);
        VL_OUT8(m_mem_axi_arlen,7,0);
        VL_OUT8(m_mem_axi_arsize,2,0);
        VL_OUT8(m_mem_axi_arburst,1,0);
        VL_OUT8(m_mem_axi_arlock,0,0);
        VL_OUT8(m_mem_axi_arcache,3,0);
        VL_OUT8(m_mem_axi_arprot,2,0);
        VL_OUT8(m_mem_axi_arvalid,0,0);
        VL_IN8(m_mem_axi_arready,0,0);
        VL_IN8(m_mem_axi_rid,2,0);
        VL_IN8(m_mem_axi_rresp,1,0);
        VL_IN8(m_mem_axi_rlast,0,0);
        VL_IN8(m_mem_axi_rvalid,0,0);
        VL_OUT8(m_mem_axi_rready,0,0);
        CData/*5:0*/ FrameStreamingCore__DOT__state;
        CData/*1:0*/ FrameStreamingCore__DOT__muxIn;
        CData/*1:0*/ FrameStreamingCore__DOT__muxOut;
        CData/*1:0*/ FrameStreamingCore__DOT__tmpMuxIn;
        CData/*1:0*/ FrameStreamingCore__DOT__tmpMuxOut;
        CData/*0:0*/ FrameStreamingCore__DOT__enableAddressChannel;
        CData/*0:0*/ FrameStreamingCore__DOT__startAddressGeneration;
        CData/*0:0*/ FrameStreamingCore__DOT__addressGenerationDone;
        CData/*0:0*/ FrameStreamingCore__DOT__readAddressGeneration;
        CData/*0:0*/ FrameStreamingCore__DOT__writeAddressGeneration;
        CData/*0:0*/ FrameStreamingCore__DOT__axisDestValid;
        CData/*0:0*/ FrameStreamingCore__DOT__axisDestReady;
        CData/*0:0*/ FrameStreamingCore__DOT__axisDestLast;
        CData/*0:0*/ FrameStreamingCore__DOT__axiDestLast;
        CData/*0:0*/ FrameStreamingCore__DOT__axisSourceValid;
        CData/*0:0*/ FrameStreamingCore__DOT__axisSourceReady;
        CData/*0:0*/ FrameStreamingCore__DOT__axisSourceLastNext;
        CData/*0:0*/ FrameStreamingCore__DOT__axiSourceLastNext;
    };
    struct {
        CData/*2:0*/ FrameStreamingCore__DOT__mem_axi_axid;
        CData/*7:0*/ FrameStreamingCore__DOT__mem_axi_axlen;
        CData/*2:0*/ FrameStreamingCore__DOT__mem_axi_axsize;
        CData/*1:0*/ FrameStreamingCore__DOT__mem_axi_axburst;
        CData/*0:0*/ FrameStreamingCore__DOT__mem_axi_axlock;
        CData/*3:0*/ FrameStreamingCore__DOT__mem_axi_axcache;
        CData/*2:0*/ FrameStreamingCore__DOT__mem_axi_axprot;
        CData/*0:0*/ FrameStreamingCore__DOT__mem_axi_axvalid;
        CData/*0:0*/ FrameStreamingCore__DOT__mem_axi_axready;
        CData/*0:0*/ FrameStreamingCore__DOT__outstandingWriteActive;
        CData/*0:0*/ FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigOutgoingValue;
        CData/*0:0*/ FrameStreamingCore__DOT____Vcellinp__outstandingWriteTrack__sigIncomingValue;
        CData/*0:0*/ FrameStreamingCore__DOT__memDestReady;
        CData/*0:0*/ FrameStreamingCore__DOT__MemPacker__DOT__wLane;
        CData/*0:0*/ FrameStreamingCore__DOT__MemPacker__DOT__wFull;
        CData/*0:0*/ FrameStreamingCore__DOT__MemPacker__DOT__wLast;
        CData/*0:0*/ FrameStreamingCore__DOT__MemPacker__DOT__rLane;
        CData/*0:0*/ FrameStreamingCore__DOT__MemPacker__DOT__rFull;
        CData/*0:0*/ FrameStreamingCore__DOT__MemPacker__DOT__rConsume;
        CData/*7:0*/ FrameStreamingCore__DOT__outstandingWriteTrack__DOT__valuesCounter;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__aclk__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(dbg,15,0);
        VL_OUT(m_st0_axis_tdata,31,0);
        VL_IN(s_st0_axis_tdata,31,0);
        VL_OUT(m_st1_axis_tdata,31,0);
        VL_IN(s_st1_axis_tdata,31,0);
        VL_OUT(m_mem_axi_awaddr,27,0);
        VL_OUT(m_mem_axi_araddr,27,0);
        IData/*27:0*/ FrameStreamingCore__DOT__counter;
        IData/*27:0*/ FrameStreamingCore__DOT__dataSizeInBeats;
        IData/*27:0*/ FrameStreamingCore__DOT__addrStart;
        IData/*31:0*/ FrameStreamingCore__DOT__axisDestData;
        IData/*31:0*/ FrameStreamingCore__DOT__axisSourceDataNext;
        IData/*27:0*/ FrameStreamingCore__DOT__mem_axi_axaddr;
        IData/*27:0*/ FrameStreamingCore__DOT__CommandParsing__DOT__counterConverted;
        IData/*27:0*/ FrameStreamingCore__DOT__Addr__DOT__addrTmp;
        IData/*31:0*/ FrameStreamingCore__DOT__intBusTerminate__DOT__intVal;
        IData/*27:0*/ FrameStreamingCore__DOT__readAddressGenerator__DOT__addr;
        IData/*27:0*/ FrameStreamingCore__DOT__readAddressGenerator__DOT__addrLast;
        IData/*27:0*/ FrameStreamingCore__DOT__readAddressGenerator__DOT__addrNext;
        IData/*31:0*/ __VactIterCount;
        VL_OUT64(m_mem_axi_wdata,63,0);
        VL_IN64(m_mem_axi_rdata,63,0);
        QData/*63:0*/ FrameStreamingCore__DOT__MemPacker__DOT__wBuf;
        QData/*63:0*/ FrameStreamingCore__DOT__MemPacker__DOT__rBuf;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VFrameStreamingCore__Syms* const vlSymsp;

    // CONSTRUCTORS
    VFrameStreamingCore___024root(VFrameStreamingCore__Syms* symsp, const char* v__name);
    ~VFrameStreamingCore___024root();
    VL_UNCOPYABLE(VFrameStreamingCore___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

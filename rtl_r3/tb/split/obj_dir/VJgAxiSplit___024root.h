// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VJgAxiSplit.h for the primary calling header

#ifndef VERILATED_VJGAXISPLIT___024ROOT_H_
#define VERILATED_VJGAXISPLIT___024ROOT_H_  // guard

#include "verilated.h"


class VJgAxiSplit__Syms;

class alignas(VL_CACHE_LINE_BYTES) VJgAxiSplit___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        VL_IN8(s_arid,5,0);
        VL_IN8(s_arlen,7,0);
        VL_IN8(s_arsize,2,0);
        VL_IN8(s_arburst,1,0);
        VL_IN8(s_arvalid,0,0);
        VL_OUT8(s_arready,0,0);
        VL_OUT8(s_rid,5,0);
        VL_OUT8(s_rresp,1,0);
        VL_OUT8(s_rlast,0,0);
        VL_OUT8(s_rvalid,0,0);
        VL_IN8(s_rready,0,0);
        VL_IN8(s_awid,5,0);
        VL_IN8(s_awlen,7,0);
        VL_IN8(s_awsize,2,0);
        VL_IN8(s_awburst,1,0);
        VL_IN8(s_awvalid,0,0);
        VL_OUT8(s_awready,0,0);
        VL_IN8(s_wstrb,7,0);
        VL_IN8(s_wlast,0,0);
        VL_IN8(s_wvalid,0,0);
        VL_OUT8(s_wready,0,0);
        VL_OUT8(s_bid,5,0);
        VL_OUT8(s_bresp,1,0);
        VL_OUT8(s_bvalid,0,0);
        VL_IN8(s_bready,0,0);
        VL_OUT8(m_arsize,5,0);
        VL_OUT8(m_arburst,3,0);
        VL_OUT8(m_arvalid,1,0);
        VL_IN8(m_arready,1,0);
        VL_IN8(m_rresp,3,0);
        VL_IN8(m_rlast,1,0);
        VL_IN8(m_rvalid,1,0);
        VL_OUT8(m_rready,1,0);
        VL_OUT8(m_awsize,5,0);
        VL_OUT8(m_awburst,3,0);
        VL_OUT8(m_awvalid,1,0);
        VL_IN8(m_awready,1,0);
        VL_OUT8(m_wlast,1,0);
        VL_OUT8(m_wvalid,1,0);
        VL_IN8(m_wready,1,0);
        VL_IN8(m_bresp,3,0);
        VL_IN8(m_bvalid,1,0);
        VL_OUT8(m_bready,1,0);
        CData/*3:0*/ JgAxiSplit__DOT__wq;
        CData/*2:0*/ JgAxiSplit__DOT__wq_n;
        CData/*1:0*/ JgAxiSplit__DOT__wq_rp;
        CData/*1:0*/ JgAxiSplit__DOT__wq_wp;
        CData/*0:0*/ JgAxiSplit__DOT__awp;
        CData/*0:0*/ JgAxiSplit__DOT__aw_go;
        CData/*0:0*/ JgAxiSplit__DOT__wp;
        CData/*0:0*/ JgAxiSplit__DOT__w_done;
        CData/*0:0*/ JgAxiSplit__DOT__r_sel;
        CData/*0:0*/ JgAxiSplit__DOT__r_lock;
        CData/*0:0*/ JgAxiSplit__DOT__r_pick;
        CData/*0:0*/ JgAxiSplit__DOT__b_sel;
        CData/*0:0*/ JgAxiSplit__DOT__b_pick;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(m_arid,11,0);
        VL_OUT16(m_arlen,15,0);
    };
    struct {
        VL_IN16(m_rid,11,0);
        VL_OUT16(m_awid,11,0);
        VL_OUT16(m_awlen,15,0);
        VL_OUT16(m_wstrb,15,0);
        VL_IN16(m_bid,11,0);
        VL_IN(s_araddr,31,0);
        VL_IN(s_awaddr,31,0);
        VL_INW(m_rdata,127,0,4);
        VL_OUTW(m_wdata,127,0,4);
        IData/*31:0*/ __VactIterCount;
        VL_IN64(route_ar,63,0);
        VL_IN64(route_aw,63,0);
        VL_OUT64(s_rdata,63,0);
        VL_IN64(s_wdata,63,0);
        VL_OUT64(m_araddr,63,0);
        VL_OUT64(m_awaddr,63,0);
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VJgAxiSplit__Syms* const vlSymsp;

    // CONSTRUCTORS
    VJgAxiSplit___024root(VJgAxiSplit__Syms* symsp, const char* v__name);
    ~VJgAxiSplit___024root();
    VL_UNCOPYABLE(VJgAxiSplit___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

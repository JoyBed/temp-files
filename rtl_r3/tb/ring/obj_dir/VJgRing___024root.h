// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VJgRing.h for the primary calling header

#ifndef VERILATED_VJGRING___024ROOT_H_
#define VERILATED_VJGRING___024ROOT_H_  // guard

#include "verilated.h"


class VJgRing__Syms;

class alignas(VL_CACHE_LINE_BYTES) VJgRing___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(size_lg,4,0);
    VL_IN8(reset_ring,0,0);
    VL_OUT8(cp_valid,0,0);
    VL_IN8(cp_pop,0,0);
    VL_IN8(fence_we,0,0);
    VL_OUT8(fence_busy,0,0);
    VL_OUT8(m_arlen,7,0);
    VL_OUT8(m_arvalid,0,0);
    VL_IN8(m_arready,0,0);
    VL_IN8(m_rlast,0,0);
    VL_IN8(m_rvalid,0,0);
    VL_OUT8(m_rready,0,0);
    VL_OUT8(m_awvalid,0,0);
    VL_IN8(m_awready,0,0);
    VL_OUT8(m_wstrb,7,0);
    VL_OUT8(m_wvalid,0,0);
    VL_IN8(m_wready,0,0);
    VL_IN8(m_bvalid,0,0);
    VL_OUT8(m_bready,0,0);
    VL_OUT8(ev_starve,0,0);
    CData/*6:0*/ JgRing__DOT__fwp;
    CData/*6:0*/ JgRing__DOT__frp;
    CData/*6:0*/ JgRing__DOT__fcnt;
    CData/*0:0*/ JgRing__DOT__pop;
    CData/*0:0*/ JgRing__DOT__rbusy;
    CData/*4:0*/ JgRing__DOT__beats;
    CData/*0:0*/ JgRing__DOT__fbusy;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_IN(base,31,0);
    VL_IN(head,31,0);
    VL_OUT(tail,31,0);
    VL_IN(fence_addr,31,0);
    VL_OUT(cp_data,31,0);
    VL_IN(fence_val,31,0);
    VL_OUT(m_araddr,31,0);
    VL_OUT(m_awaddr,31,0);
    IData/*31:0*/ JgRing__DOT__fptr;
    IData/*31:0*/ __VactIterCount;
    VL_IN64(m_rdata,63,0);
    VL_OUT64(m_wdata,63,0);
    VlUnpacked<QData/*63:0*/, 32> JgRing__DOT__fq;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VJgRing__Syms* const vlSymsp;

    // CONSTRUCTORS
    VJgRing___024root(VJgRing__Syms* symsp, const char* v__name);
    ~VJgRing___024root();
    VL_UNCOPYABLE(VJgRing___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

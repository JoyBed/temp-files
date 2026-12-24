// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VJgMmu.h for the primary calling header

#ifndef VERILATED_VJGMMU___024ROOT_H_
#define VERILATED_VJGMMU___024ROOT_H_  // guard

#include "verilated.h"


class VJgMmu__Syms;

class alignas(VL_CACHE_LINE_BYTES) VJgMmu___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(enable,0,0);
    VL_IN8(flush,0,0);
    VL_IN8(s_valid,0,0);
    VL_OUT8(s_ready,0,0);
    VL_OUT8(m_coherent,0,0);
    VL_OUT8(m_valid,0,0);
    VL_IN8(m_ready,0,0);
    VL_OUT8(w_req,0,0);
    VL_IN8(w_ack,0,0);
    VL_OUT8(fault,0,0);
    VL_OUT8(fault_kind,1,0);
    VL_IN8(fault_clr,0,0);
    VL_OUT8(ev_miss,0,0);
    CData/*0:0*/ JgMmu__DOT__hit;
    CData/*0:0*/ JgMmu__DOT__perm;
    CData/*1:0*/ JgMmu__DOT__st;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    SData/*15:0*/ JgMmu__DOT__t_val;
    SData/*15:0*/ JgMmu__DOT__t_wr;
    SData/*15:0*/ JgMmu__DOT__t_coh;
    VL_IN(pt_base,31,0);
    VL_IN(s_addr,31,0);
    VL_OUT(m_addr,31,0);
    VL_OUT(w_addr,31,0);
    VL_IN(w_data,31,0);
    VL_OUT(fault_va,31,0);
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<SData/*15:0*/, 16> JgMmu__DOT__t_tag;
    VlUnpacked<IData/*19:0*/, 16> JgMmu__DOT__t_ppn;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VJgMmu__Syms* const vlSymsp;

    // CONSTRUCTORS
    VJgMmu___024root(VJgMmu__Syms* symsp, const char* v__name);
    ~VJgMmu___024root();
    VL_UNCOPYABLE(VJgMmu___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

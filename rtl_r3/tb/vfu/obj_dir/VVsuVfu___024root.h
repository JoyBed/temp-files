// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VVsuVfu.h for the primary calling header

#ifndef VERILATED_VVSUVFU___024ROOT_H_
#define VERILATED_VVSUVFU___024ROOT_H_  // guard

#include "verilated.h"


class VVsuVfu__Syms;

class alignas(VL_CACHE_LINE_BYTES) VVsuVfu___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        VL_IN8(w_addr,7,0);
        VL_IN8(w_we,0,0);
        VL_IN8(r_rd,0,0);
        VL_OUT8(own,0,0);
        VL_IN8(t_rd,0,0);
        VL_OUT8(v_start,0,0);
        VL_IN8(v_busy,0,0);
        VL_OUT8(v_we,0,0);
        VL_OUT8(v_waddr,5,0);
        VL_OUT8(v_raddr,5,0);
        VL_OUT8(m_arlen,7,0);
        VL_OUT8(m_arvalid,0,0);
        VL_IN8(m_arready,0,0);
        VL_IN8(m_rresp,1,0);
        VL_IN8(m_rlast,0,0);
        VL_IN8(m_rvalid,0,0);
        VL_OUT8(m_rready,0,0);
        CData/*4:0*/ VsuVfu__DOT__cfg_nin;
        CData/*4:0*/ VsuVfu__DOT__cfg_nout;
        CData/*7:0*/ VsuVfu__DOT__q_wp;
        CData/*7:0*/ VsuVfu__DOT__q_rp;
        CData/*0:0*/ VsuVfu__DOT__err;
        CData/*0:0*/ VsuVfu__DOT__q_empty;
        CData/*0:0*/ VsuVfu__DOT__clr;
        CData/*4:0*/ VsuVfu__DOT__st;
        CData/*4:0*/ VsuVfu__DOT__ri;
        CData/*3:0*/ VsuVfu__DOT__ro;
        CData/*1:0*/ VsuVfu__DOT__lane;
        CData/*2:0*/ VsuVfu__DOT__beat;
        CData/*2:0*/ VsuVfu__DOT__ldk;
        CData/*0:0*/ VsuVfu__DOT__r_has;
        CData/*5:0*/ VsuVfu__DOT__r_dst;
        CData/*2:0*/ VsuVfu__DOT__r_n;
        CData/*2:0*/ VsuVfu__DOT__r_typ;
        CData/*2:0*/ VsuVfu__DOT__a_off;
        CData/*3:0*/ VsuVfu__DOT__o_mask;
        CData/*7:0*/ VsuVfu__DOT__u8_a;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        VL_IN16(t_addr,10,0);
        VL_OUT16(v_entry,10,0);
        SData/*10:0*/ VsuVfu__DOT__cfg_entry;
        SData/*10:0*/ VsuVfu__DOT__res_wp;
        SData/*10:0*/ VsuVfu__DOT__res_rp;
        SData/*15:0*/ VsuVfu__DOT__nvtx;
        SData/*15:0*/ VsuVfu__DOT__idx;
        SData/*15:0*/ VsuVfu__DOT__r_str;
        VL_IN(w_data,31,0);
        VL_OUT(r_data,31,0);
        VL_OUT(t_q,31,0);
        VL_OUTW(v_wdata,127,0,4);
        VL_INW(v_rdata,127,0,4);
        VL_OUT(m_araddr,31,0);
        IData/*31:0*/ VsuVfu__DOT__itab_q;
        IData/*31:0*/ VsuVfu__DOT__res_q;
        VlWide<6>/*191:0*/ VsuVfu__DOT__bq;
        VlWide<4>/*127:0*/ VsuVfu__DOT__vec;
        IData/*31:0*/ VsuVfu__DOT__r_base;
        IData/*16:0*/ VsuVfu__DOT__r_ctl;
        IData/*31:0*/ VsuVfu__DOT__a_addr;
    };
    struct {
        IData/*31:0*/ VsuVfu__DOT__u8_q;
        IData/*31:0*/ VsuVfu__DOT__mul;
        IData/*27:0*/ VsuVfu__DOT__pop__DOT__qe;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(m_rdata,63,0);
        QData/*63:0*/ VsuVfu__DOT____Vlvbound_h44f24dbe__0;
        VlUnpacked<IData/*31:0*/, 128> VsuVfu__DOT__itab;
        VlUnpacked<SData/*11:0*/, 16> VsuVfu__DOT__otab;
        VlUnpacked<IData/*27:0*/, 128> VsuVfu__DOT__q;
        VlUnpacked<IData/*31:0*/, 2048> VsuVfu__DOT__res;
        VlUnpacked<IData/*31:0*/, 256> VsuVfu__DOT__u_u8__DOT__mem;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VVsuVfu__Syms* const vlSymsp;

    // CONSTRUCTORS
    VVsuVfu___024root(VVsuVfu__Syms* symsp, const char* v__name);
    ~VVsuVfu___024root();
    VL_UNCOPYABLE(VVsuVfu___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

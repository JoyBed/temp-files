// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VJgMemSys.h for the primary calling header

#ifndef VERILATED_VJGMEMSYS___024ROOT_H_
#define VERILATED_VJGMEMSYS___024ROOT_H_  // guard

#include "verilated.h"


class VJgMemSys__Syms;

class alignas(VL_CACHE_LINE_BYTES) VJgMemSys___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        VL_IN8(mmu_en,0,0);
        VL_IN8(tlb_flush,0,0);
        VL_OUT8(fault,3,0);
        VL_OUT8(fault_src,3,0);
        VL_IN8(fault_clr,0,0);
        VL_OUT8(ev_tlb_miss,3,0);
        VL_IN8(x_arid,5,0);
        VL_IN8(x_arlen,7,0);
        VL_IN8(x_arsize,2,0);
        VL_IN8(x_arburst,1,0);
        VL_IN8(x_arvalid,0,0);
        VL_OUT8(x_arready,0,0);
        VL_OUT8(x_rid,5,0);
        VL_OUT8(x_rresp,1,0);
        VL_OUT8(x_rlast,0,0);
        VL_OUT8(x_rvalid,0,0);
        VL_IN8(x_rready,0,0);
        VL_IN8(x_awid,5,0);
        VL_IN8(x_awlen,7,0);
        VL_IN8(x_awsize,2,0);
        VL_IN8(x_awburst,1,0);
        VL_IN8(x_awvalid,0,0);
        VL_OUT8(x_awready,0,0);
        VL_IN8(x_wstrb,7,0);
        VL_IN8(x_wlast,0,0);
        VL_IN8(x_wvalid,0,0);
        VL_OUT8(x_wready,0,0);
        VL_OUT8(x_bid,5,0);
        VL_OUT8(x_bresp,1,0);
        VL_OUT8(x_bvalid,0,0);
        VL_IN8(x_bready,0,0);
        VL_OUT8(h_arsize,5,0);
        VL_OUT8(h_arburst,3,0);
        VL_OUT8(h_arvalid,1,0);
        VL_IN8(h_arready,1,0);
        VL_IN8(h_rresp,3,0);
        VL_IN8(h_rlast,1,0);
        VL_IN8(h_rvalid,1,0);
        VL_OUT8(h_rready,1,0);
        VL_OUT8(h_awsize,5,0);
        VL_OUT8(h_awburst,3,0);
        VL_OUT8(h_awvalid,1,0);
        VL_IN8(h_awready,1,0);
        VL_OUT8(h_wlast,1,0);
        VL_OUT8(h_wvalid,1,0);
        VL_IN8(h_wready,1,0);
        VL_IN8(h_bresp,3,0);
        VL_IN8(h_bvalid,1,0);
        VL_OUT8(h_bready,1,0);
        VL_IN8(v_arvalid,0,0);
        VL_OUT8(v_arready,0,0);
        VL_OUT8(p3_arvalid,0,0);
        VL_IN8(p3_arready,0,0);
        VL_IN8(v_awvalid,0,0);
        VL_OUT8(v_awready,0,0);
        VL_OUT8(p3_awvalid,0,0);
        VL_IN8(p3_awready,0,0);
        VL_OUT8(acp_arvalid,0,0);
        VL_IN8(acp_arready,0,0);
        VL_IN8(acp_rvalid,0,0);
        VL_OUT8(acp_rready,0,0);
        CData/*3:0*/ JgMemSys__DOT__w_req;
    };
    struct {
        CData/*3:0*/ JgMemSys__DOT__w_ack;
        CData/*0:0*/ JgMemSys__DOT__xa_v;
        CData/*0:0*/ JgMemSys__DOT__xw_v;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_xar__fault;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_xar__w_req;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_xaw__fault;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_xaw__w_req;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_var__fault;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_var__w_req;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_vaw__fault;
        CData/*0:0*/ JgMemSys__DOT____Vcellout__u_vaw__w_req;
        CData/*1:0*/ JgMemSys__DOT__w_cur;
        CData/*0:0*/ JgMemSys__DOT__w_busy;
        CData/*0:0*/ JgMemSys__DOT__w_ar_done;
        CData/*1:0*/ JgMemSys__DOT__pick__DOT__c;
        CData/*0:0*/ JgMemSys__DOT__pick__DOT__found;
        CData/*0:0*/ JgMemSys__DOT__u_xar__DOT__hit;
        CData/*1:0*/ JgMemSys__DOT__u_xar__DOT__st;
        CData/*0:0*/ JgMemSys__DOT__u_xar__DOT__pass;
        CData/*0:0*/ JgMemSys__DOT__u_xaw__DOT__hit;
        CData/*0:0*/ JgMemSys__DOT__u_xaw__DOT__perm;
        CData/*1:0*/ JgMemSys__DOT__u_xaw__DOT__st;
        CData/*0:0*/ JgMemSys__DOT__u_xaw__DOT__pass;
        CData/*0:0*/ JgMemSys__DOT__u_var__DOT__hit;
        CData/*1:0*/ JgMemSys__DOT__u_var__DOT__st;
        CData/*7:0*/ JgMemSys__DOT__u_vaw__DOT__t_val;
        CData/*7:0*/ JgMemSys__DOT__u_vaw__DOT__t_wr;
        CData/*0:0*/ JgMemSys__DOT__u_vaw__DOT__hit;
        CData/*0:0*/ JgMemSys__DOT__u_vaw__DOT__perm;
        CData/*1:0*/ JgMemSys__DOT__u_vaw__DOT__st;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__arp;
        CData/*3:0*/ JgMemSys__DOT__u_split__DOT__wq;
        CData/*2:0*/ JgMemSys__DOT__u_split__DOT__wq_n;
        CData/*1:0*/ JgMemSys__DOT__u_split__DOT__wq_rp;
        CData/*1:0*/ JgMemSys__DOT__u_split__DOT__wq_wp;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__awp;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__aw_go;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__wp;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__w_done;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__r_sel;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__r_lock;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__r_pick;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__b_sel;
        CData/*0:0*/ JgMemSys__DOT__u_split__DOT__b_pick;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(h_arid,11,0);
        VL_OUT16(h_arlen,15,0);
        VL_IN16(h_rid,11,0);
        VL_OUT16(h_awid,11,0);
        VL_OUT16(h_awlen,15,0);
        VL_OUT16(h_wstrb,15,0);
        VL_IN16(h_bid,11,0);
        SData/*15:0*/ JgMemSys__DOT__u_xaw__DOT__t_val;
        SData/*15:0*/ JgMemSys__DOT__u_xaw__DOT__t_wr;
        SData/*15:0*/ JgMemSys__DOT__u_var__DOT__t_val;
        VL_IN(pt_base,31,0);
        VL_OUT(fault_va,31,0);
        VL_IN(x_araddr,31,0);
        VL_IN(x_awaddr,31,0);
        VL_INW(h_rdata,127,0,4);
        VL_OUTW(h_wdata,127,0,4);
    };
    struct {
        VL_IN(v_araddr,31,0);
        VL_OUT(p3_araddr,31,0);
        VL_IN(v_awaddr,31,0);
        VL_OUT(p3_awaddr,31,0);
        VL_OUT(acp_araddr,31,0);
        IData/*31:0*/ JgMemSys__DOT__w_data;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_xar__fault_va;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_xar__w_addr;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_xaw__fault_va;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_xaw__w_addr;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_var__fault_va;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_var__w_addr;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_vaw__fault_va;
        IData/*31:0*/ JgMemSys__DOT____Vcellout__u_vaw__w_addr;
        IData/*31:0*/ JgMemSys__DOT__u_xar__DOT__t_val;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(route_ar,63,0);
        VL_IN64(route_aw,63,0);
        VL_OUT64(x_rdata,63,0);
        VL_IN64(x_wdata,63,0);
        VL_OUT64(h_araddr,63,0);
        VL_OUT64(h_awaddr,63,0);
        VL_IN64(acp_rdata,63,0);
        VlUnpacked<IData/*31:0*/, 4> JgMemSys__DOT__w_addr;
        VlUnpacked<IData/*31:0*/, 4> JgMemSys__DOT__f_va;
        VlUnpacked<SData/*14:0*/, 32> JgMemSys__DOT__u_xar__DOT__t_tag;
        VlUnpacked<IData/*19:0*/, 32> JgMemSys__DOT__u_xar__DOT__t_ppn;
        VlUnpacked<SData/*15:0*/, 16> JgMemSys__DOT__u_xaw__DOT__t_tag;
        VlUnpacked<IData/*19:0*/, 16> JgMemSys__DOT__u_xaw__DOT__t_ppn;
        VlUnpacked<SData/*15:0*/, 16> JgMemSys__DOT__u_var__DOT__t_tag;
        VlUnpacked<IData/*19:0*/, 16> JgMemSys__DOT__u_var__DOT__t_ppn;
        VlUnpacked<IData/*16:0*/, 8> JgMemSys__DOT__u_vaw__DOT__t_tag;
        VlUnpacked<IData/*19:0*/, 8> JgMemSys__DOT__u_vaw__DOT__t_ppn;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VJgMemSys__Syms* const vlSymsp;

    // CONSTRUCTORS
    VJgMemSys___024root(VJgMemSys__Syms* symsp, const char* v__name);
    ~VJgMemSys___024root();
    VL_UNCOPYABLE(VJgMemSys___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard

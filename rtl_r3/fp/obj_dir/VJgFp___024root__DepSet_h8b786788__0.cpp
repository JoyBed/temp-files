// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgFp.h for the primary calling header

#include "VJgFp__pch.h"
#include "VJgFp___024root.h"

VL_INLINE_OPT void VJgFp___024root___ico_sequent__TOP__0(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->JgFp__DOT__t_pop = ((IData)(vlSelf->t_req_valid) 
                                & (IData)(vlSelf->t_req_ready));
    vlSelf->t_rsp_ready = (1U & (~ (IData)(vlSelf->rst)));
    vlSelf->s_ready = ((~ (IData)(vlSelf->JgFp__DOT__ld_busy)) 
                       & ((~ ((IData)(vlSelf->JgFp__DOT__c_valid) 
                              >> (IData)(vlSelf->JgFp__DOT__alloc))) 
                          & (IData)(vlSelf->t_rsp_ready)));
    vlSelf->JgFp__DOT__inject = ((IData)(vlSelf->t_rsp_ready) 
                                 & (IData)(vlSelf->t_rsp_valid));
    vlSelf->JgFp__DOT__issue = ((~ (IData)(vlSelf->JgFp__DOT__inject)) 
                                & ((~ (IData)(((0x3400000000000000ULL 
                                                == 
                                                (0xfc00000000000000ULL 
                                                 & vlSelf->JgFp__DOT__ins0)) 
                                               & (2U 
                                                  <= 
                                                  (7U 
                                                   & ((IData)(vlSelf->JgFp__DOT__tq_n) 
                                                      + 
                                                      ((((IData)(vlSelf->JgFp__DOT__s1_v) 
                                                         & ((~ (IData)(vlSelf->JgFp__DOT__s1_texwb)) 
                                                            & (0x3400000000000000ULL 
                                                               == 
                                                               (0xfc00000000000000ULL 
                                                                & vlSelf->JgFp__DOT__s1_ins))))
                                                         ? 1U
                                                         : 0U) 
                                                       + 
                                                       ((IData)(vlSelf->JgFp__DOT__t_push)
                                                         ? 1U
                                                         : 0U)))))))) 
                                   & (IData)(vlSelf->JgFp__DOT__pick_v)));
}

void VJgFp___024root___eval_ico(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VJgFp___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VJgFp___024root___eval_triggers__ico(VJgFp___024root* vlSelf);

bool VJgFp___024root___eval_phase__ico(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VJgFp___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VJgFp___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VJgFp___024root___eval_act(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_act\n"); );
}

VL_INLINE_OPT void VJgFp___024root___nba_sequent__TOP__0(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___nba_sequent__TOP__0\n"); );
    // Init
    VlWide<4>/*127:0*/ JgFp__DOT__wr_old;
    VL_ZERO_W(128, JgFp__DOT__wr_old);
    CData/*7:0*/ JgFp__DOT__ready_c;
    JgFp__DOT__ready_c = 0;
    VlWide<4>/*127:0*/ JgFp__DOT__ra;
    VL_ZERO_W(128, JgFp__DOT__ra);
    VlWide<4>/*127:0*/ JgFp__DOT__rb;
    VL_ZERO_W(128, JgFp__DOT__rb);
    VlWide<4>/*127:0*/ JgFp__DOT__rc;
    VL_ZERO_W(128, JgFp__DOT__rc);
    CData/*0:0*/ JgFp__DOT____Vlvbound_hdc1f86a7__0;
    JgFp__DOT____Vlvbound_hdc1f86a7__0 = 0;
    CData/*2:0*/ JgFp__DOT____Vlvbound_ha1cd09c7__0;
    JgFp__DOT____Vlvbound_ha1cd09c7__0 = 0;
    CData/*5:0*/ JgFp__DOT____Vlvbound_h0305615e__0;
    JgFp__DOT____Vlvbound_h0305615e__0 = 0;
    CData/*3:0*/ JgFp__DOT____Vlvbound_h11ff06cd__0;
    JgFp__DOT____Vlvbound_h11ff06cd__0 = 0;
    CData/*3:0*/ JgFp__DOT____Vlvbound_h8ec81f33__0;
    JgFp__DOT____Vlvbound_h8ec81f33__0 = 0;
    CData/*0:0*/ JgFp__DOT____Vlvbound_h1763ab15__0;
    JgFp__DOT____Vlvbound_h1763ab15__0 = 0;
    CData/*0:0*/ JgFp__DOT____Vlvbound_h1e812e75__0;
    JgFp__DOT____Vlvbound_h1e812e75__0 = 0;
    VlWide<4>/*127:0*/ JgFp__DOT____Vlvbound_h03fd1053__0;
    VL_ZERO_W(128, JgFp__DOT____Vlvbound_h03fd1053__0);
    CData/*0:0*/ JgFp__DOT____VdfgTmp_h9ecc8f30__0;
    JgFp__DOT____VdfgTmp_h9ecc8f30__0 = 0;
    IData/*27:0*/ JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm;
    JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm;
    JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm;
    JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm;
    JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFp__DOT__swz__3__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFp__DOT__swz__3__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFp__DOT__swz__3__v;
    VL_ZERO_W(128, __Vfunc_JgFp__DOT__swz__3__v);
    SData/*15:0*/ __Vfunc_JgFp__DOT__swz__3__s;
    __Vfunc_JgFp__DOT__swz__3__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFp__DOT__swz__8__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFp__DOT__swz__8__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFp__DOT__swz__8__v;
    VL_ZERO_W(128, __Vfunc_JgFp__DOT__swz__8__v);
    SData/*15:0*/ __Vfunc_JgFp__DOT__swz__8__s;
    __Vfunc_JgFp__DOT__swz__8__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFp__DOT__swz__13__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFp__DOT__swz__13__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFp__DOT__swz__13__v;
    VL_ZERO_W(128, __Vfunc_JgFp__DOT__swz__13__v);
    SData/*15:0*/ __Vfunc_JgFp__DOT__swz__13__s;
    __Vfunc_JgFp__DOT__swz__13__s = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFp__DOT__iram__v0;
    __Vdlyvdim0__JgFp__DOT__iram__v0 = 0;
    QData/*63:0*/ __Vdlyvval__JgFp__DOT__iram__v0;
    __Vdlyvval__JgFp__DOT__iram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__iram__v0;
    __Vdlyvset__JgFp__DOT__iram__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFp__DOT__rfa__v0;
    __Vdlyvdim0__JgFp__DOT__rfa__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__rfa__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__rfa__v0);
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__rfa__v0;
    __Vdlyvset__JgFp__DOT__rfa__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFp__DOT__rfb__v0;
    __Vdlyvdim0__JgFp__DOT__rfb__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__rfb__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__rfb__v0);
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__rfb__v0;
    __Vdlyvset__JgFp__DOT__rfb__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFp__DOT__rfc__v0;
    __Vdlyvdim0__JgFp__DOT__rfc__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__rfc__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__rfc__v0);
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__rfc__v0;
    __Vdlyvset__JgFp__DOT__rfc__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_v__v0;
    __Vdlyvval__JgFp__DOT__p_v__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_v__v1;
    __Vdlyvval__JgFp__DOT__p_v__v1 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_v__v2;
    __Vdlyvval__JgFp__DOT__p_v__v2 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_v__v3;
    __Vdlyvval__JgFp__DOT__p_v__v3 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_v__v4;
    __Vdlyvval__JgFp__DOT__p_v__v4 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_v__v5;
    __Vdlyvval__JgFp__DOT__p_v__v5 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_v__v6;
    __Vdlyvval__JgFp__DOT__p_v__v6 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_dst__v0;
    __Vdlyvval__JgFp__DOT__p_dst__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_dst__v1;
    __Vdlyvval__JgFp__DOT__p_dst__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_dst__v2;
    __Vdlyvval__JgFp__DOT__p_dst__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_dst__v3;
    __Vdlyvval__JgFp__DOT__p_dst__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_dst__v4;
    __Vdlyvval__JgFp__DOT__p_dst__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_dst__v5;
    __Vdlyvval__JgFp__DOT__p_dst__v5 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_dst__v6;
    __Vdlyvval__JgFp__DOT__p_dst__v6 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__p_ctx__v0;
    __Vdlyvval__JgFp__DOT__p_ctx__v0 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__p_ctx__v1;
    __Vdlyvval__JgFp__DOT__p_ctx__v1 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__p_ctx__v2;
    __Vdlyvval__JgFp__DOT__p_ctx__v2 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__p_ctx__v3;
    __Vdlyvval__JgFp__DOT__p_ctx__v3 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__p_ctx__v4;
    __Vdlyvval__JgFp__DOT__p_ctx__v4 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__p_ctx__v5;
    __Vdlyvval__JgFp__DOT__p_ctx__v5 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__p_ctx__v6;
    __Vdlyvval__JgFp__DOT__p_ctx__v6 = 0;
    CData/*5:0*/ __Vdlyvval__JgFp__DOT__p_op__v0;
    __Vdlyvval__JgFp__DOT__p_op__v0 = 0;
    CData/*5:0*/ __Vdlyvval__JgFp__DOT__p_op__v1;
    __Vdlyvval__JgFp__DOT__p_op__v1 = 0;
    CData/*5:0*/ __Vdlyvval__JgFp__DOT__p_op__v2;
    __Vdlyvval__JgFp__DOT__p_op__v2 = 0;
    CData/*5:0*/ __Vdlyvval__JgFp__DOT__p_op__v3;
    __Vdlyvval__JgFp__DOT__p_op__v3 = 0;
    CData/*5:0*/ __Vdlyvval__JgFp__DOT__p_op__v4;
    __Vdlyvval__JgFp__DOT__p_op__v4 = 0;
    CData/*5:0*/ __Vdlyvval__JgFp__DOT__p_op__v5;
    __Vdlyvval__JgFp__DOT__p_op__v5 = 0;
    CData/*5:0*/ __Vdlyvval__JgFp__DOT__p_op__v6;
    __Vdlyvval__JgFp__DOT__p_op__v6 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_mask__v0;
    __Vdlyvval__JgFp__DOT__p_mask__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_mask__v1;
    __Vdlyvval__JgFp__DOT__p_mask__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_mask__v2;
    __Vdlyvval__JgFp__DOT__p_mask__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_mask__v3;
    __Vdlyvval__JgFp__DOT__p_mask__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_mask__v4;
    __Vdlyvval__JgFp__DOT__p_mask__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_mask__v5;
    __Vdlyvval__JgFp__DOT__p_mask__v5 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__p_mask__v6;
    __Vdlyvval__JgFp__DOT__p_mask__v6 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_sat__v0;
    __Vdlyvval__JgFp__DOT__p_sat__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_sat__v1;
    __Vdlyvval__JgFp__DOT__p_sat__v1 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_sat__v2;
    __Vdlyvval__JgFp__DOT__p_sat__v2 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_sat__v3;
    __Vdlyvval__JgFp__DOT__p_sat__v3 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_sat__v4;
    __Vdlyvval__JgFp__DOT__p_sat__v4 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_sat__v5;
    __Vdlyvval__JgFp__DOT__p_sat__v5 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_sat__v6;
    __Vdlyvval__JgFp__DOT__p_sat__v6 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_tw__v0;
    __Vdlyvval__JgFp__DOT__p_tw__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_tw__v1;
    __Vdlyvval__JgFp__DOT__p_tw__v1 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_tw__v2;
    __Vdlyvval__JgFp__DOT__p_tw__v2 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_tw__v3;
    __Vdlyvval__JgFp__DOT__p_tw__v3 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_tw__v4;
    __Vdlyvval__JgFp__DOT__p_tw__v4 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_tw__v5;
    __Vdlyvval__JgFp__DOT__p_tw__v5 = 0;
    CData/*0:0*/ __Vdlyvval__JgFp__DOT__p_tw__v6;
    __Vdlyvval__JgFp__DOT__p_tw__v6 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__p_misc__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__p_misc__v0);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__p_misc__v1;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__p_misc__v1);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__p_misc__v2;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__p_misc__v2);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__p_misc__v3;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__p_misc__v3);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__p_misc__v4;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__p_misc__v4);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__p_misc__v5;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__p_misc__v5);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__p_misc__v6;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__p_misc__v6);
    CData/*1:0*/ __Vdly__JgFp__DOT__tq_n;
    __Vdly__JgFp__DOT__tq_n = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFp__DOT__tq_ctx__v0;
    __Vdlyvdim0__JgFp__DOT__tq_ctx__v0 = 0;
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__tq_ctx__v0;
    __Vdlyvval__JgFp__DOT__tq_ctx__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__tq_ctx__v0;
    __Vdlyvset__JgFp__DOT__tq_ctx__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFp__DOT__tq_dst__v0;
    __Vdlyvdim0__JgFp__DOT__tq_dst__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_dst__v0;
    __Vdlyvval__JgFp__DOT__tq_dst__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFp__DOT__tq_mask__v0;
    __Vdlyvdim0__JgFp__DOT__tq_mask__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_mask__v0;
    __Vdlyvval__JgFp__DOT__tq_mask__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFp__DOT__tq_unit__v0;
    __Vdlyvdim0__JgFp__DOT__tq_unit__v0 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_unit__v0;
    __Vdlyvval__JgFp__DOT__tq_unit__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFp__DOT__tq_mode__v0;
    __Vdlyvdim0__JgFp__DOT__tq_mode__v0 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_mode__v0;
    __Vdlyvval__JgFp__DOT__tq_mode__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFp__DOT__tq_coord__v0;
    __Vdlyvdim0__JgFp__DOT__tq_coord__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__tq_coord__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__tq_coord__v0);
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__tq_ctx__v1;
    __Vdlyvval__JgFp__DOT__tq_ctx__v1 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__tq_ctx__v1;
    __Vdlyvset__JgFp__DOT__tq_ctx__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_dst__v1;
    __Vdlyvval__JgFp__DOT__tq_dst__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_mask__v1;
    __Vdlyvval__JgFp__DOT__tq_mask__v1 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_unit__v1;
    __Vdlyvval__JgFp__DOT__tq_unit__v1 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_mode__v1;
    __Vdlyvval__JgFp__DOT__tq_mode__v1 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__tq_coord__v1;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__tq_coord__v1);
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__tq_ctx__v2;
    __Vdlyvval__JgFp__DOT__tq_ctx__v2 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__tq_ctx__v2;
    __Vdlyvset__JgFp__DOT__tq_ctx__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_dst__v2;
    __Vdlyvval__JgFp__DOT__tq_dst__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_mask__v2;
    __Vdlyvval__JgFp__DOT__tq_mask__v2 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_unit__v2;
    __Vdlyvval__JgFp__DOT__tq_unit__v2 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_mode__v2;
    __Vdlyvval__JgFp__DOT__tq_mode__v2 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__tq_coord__v2;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__tq_coord__v2);
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__tq_ctx__v3;
    __Vdlyvval__JgFp__DOT__tq_ctx__v3 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__tq_ctx__v3;
    __Vdlyvset__JgFp__DOT__tq_ctx__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_dst__v3;
    __Vdlyvval__JgFp__DOT__tq_dst__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_mask__v3;
    __Vdlyvval__JgFp__DOT__tq_mask__v3 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_unit__v3;
    __Vdlyvval__JgFp__DOT__tq_unit__v3 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_mode__v3;
    __Vdlyvval__JgFp__DOT__tq_mode__v3 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__tq_coord__v3;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__tq_coord__v3);
    CData/*2:0*/ __Vdlyvval__JgFp__DOT__tq_ctx__v4;
    __Vdlyvval__JgFp__DOT__tq_ctx__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_dst__v4;
    __Vdlyvval__JgFp__DOT__tq_dst__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFp__DOT__tq_mask__v4;
    __Vdlyvval__JgFp__DOT__tq_mask__v4 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_unit__v4;
    __Vdlyvval__JgFp__DOT__tq_unit__v4 = 0;
    CData/*1:0*/ __Vdlyvval__JgFp__DOT__tq_mode__v4;
    __Vdlyvval__JgFp__DOT__tq_mode__v4 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__tq_coord__v4;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__tq_coord__v4);
    CData/*2:0*/ __Vdly__JgFp__DOT__alloc;
    __Vdly__JgFp__DOT__alloc = 0;
    CData/*2:0*/ __Vdly__JgFp__DOT__outp;
    __Vdly__JgFp__DOT__outp = 0;
    CData/*0:0*/ __Vdly__JgFp__DOT__ld_busy;
    __Vdly__JgFp__DOT__ld_busy = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFp__DOT__c_pc__v0;
    __Vdlyvdim0__JgFp__DOT__c_pc__v0 = 0;
    CData/*7:0*/ __Vdlyvval__JgFp__DOT__c_pc__v0;
    __Vdlyvval__JgFp__DOT__c_pc__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__c_pc__v0;
    __Vdlyvset__JgFp__DOT__c_pc__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFp__DOT__c_pc__v1;
    __Vdlyvdim0__JgFp__DOT__c_pc__v1 = 0;
    CData/*7:0*/ __Vdlyvval__JgFp__DOT__c_pc__v1;
    __Vdlyvval__JgFp__DOT__c_pc__v1 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__c_pc__v1;
    __Vdlyvset__JgFp__DOT__c_pc__v1 = 0;
    CData/*2:0*/ __Vdly__JgFp__DOT__ld_i;
    __Vdly__JgFp__DOT__ld_i = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFp__DOT__c_user__v0;
    __Vdlyvdim0__JgFp__DOT__c_user__v0 = 0;
    QData/*63:0*/ __Vdlyvval__JgFp__DOT__c_user__v0;
    __Vdlyvval__JgFp__DOT__c_user__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__c_user__v0;
    __Vdlyvset__JgFp__DOT__c_user__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFp__DOT__c_pc__v2;
    __Vdlyvdim0__JgFp__DOT__c_pc__v2 = 0;
    CData/*7:0*/ __Vdlyvval__JgFp__DOT__c_pc__v2;
    __Vdlyvval__JgFp__DOT__c_pc__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFp__DOT__c_out__v0;
    __Vdlyvdim0__JgFp__DOT__c_out__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFp__DOT__c_out__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFp__DOT__c_out__v0);
    CData/*0:0*/ __Vdlyvset__JgFp__DOT__c_out__v0;
    __Vdlyvset__JgFp__DOT__c_out__v0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_5;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<3>/*95:0*/ __Vtemp_16;
    VlWide<3>/*95:0*/ __Vtemp_17;
    VlWide<3>/*95:0*/ __Vtemp_18;
    // Body
    __Vdlyvset__JgFp__DOT__iram__v0 = 0U;
    __Vdlyvset__JgFp__DOT__c_out__v0 = 0U;
    __Vdly__JgFp__DOT__ld_i = vlSelf->JgFp__DOT__ld_i;
    __Vdly__JgFp__DOT__ld_busy = vlSelf->JgFp__DOT__ld_busy;
    __Vdly__JgFp__DOT__alloc = vlSelf->JgFp__DOT__alloc;
    __Vdly__JgFp__DOT__outp = vlSelf->JgFp__DOT__outp;
    __Vdlyvset__JgFp__DOT__c_pc__v0 = 0U;
    __Vdlyvset__JgFp__DOT__c_pc__v1 = 0U;
    __Vdlyvset__JgFp__DOT__c_user__v0 = 0U;
    __Vdlyvset__JgFp__DOT__rfc__v0 = 0U;
    __Vdlyvset__JgFp__DOT__rfb__v0 = 0U;
    __Vdlyvset__JgFp__DOT__rfa__v0 = 0U;
    __Vdly__JgFp__DOT__tq_n = vlSelf->JgFp__DOT__tq_n;
    __Vdlyvset__JgFp__DOT__tq_ctx__v0 = 0U;
    __Vdlyvset__JgFp__DOT__tq_ctx__v1 = 0U;
    __Vdlyvset__JgFp__DOT__tq_ctx__v2 = 0U;
    __Vdlyvset__JgFp__DOT__tq_ctx__v3 = 0U;
    if (vlSelf->iw_we) {
        __Vdlyvval__JgFp__DOT__iram__v0 = vlSelf->iw_data;
        __Vdlyvset__JgFp__DOT__iram__v0 = 1U;
        __Vdlyvdim0__JgFp__DOT__iram__v0 = vlSelf->iw_addr;
    }
    __Vdlyvval__JgFp__DOT__p_v__v0 = vlSelf->JgFp__DOT__r_v;
    JgFp__DOT____Vlvbound_hdc1f86a7__0 = vlSelf->JgFp__DOT__p_v
        [0U];
    __Vdlyvval__JgFp__DOT__p_v__v1 = JgFp__DOT____Vlvbound_hdc1f86a7__0;
    JgFp__DOT____Vlvbound_hdc1f86a7__0 = vlSelf->JgFp__DOT__p_v
        [1U];
    __Vdlyvval__JgFp__DOT__p_v__v2 = JgFp__DOT____Vlvbound_hdc1f86a7__0;
    JgFp__DOT____Vlvbound_hdc1f86a7__0 = vlSelf->JgFp__DOT__p_v
        [2U];
    __Vdlyvval__JgFp__DOT__p_v__v3 = JgFp__DOT____Vlvbound_hdc1f86a7__0;
    JgFp__DOT____Vlvbound_hdc1f86a7__0 = vlSelf->JgFp__DOT__p_v
        [3U];
    __Vdlyvval__JgFp__DOT__p_v__v4 = JgFp__DOT____Vlvbound_hdc1f86a7__0;
    JgFp__DOT____Vlvbound_hdc1f86a7__0 = vlSelf->JgFp__DOT__p_v
        [4U];
    __Vdlyvval__JgFp__DOT__p_v__v5 = JgFp__DOT____Vlvbound_hdc1f86a7__0;
    JgFp__DOT____Vlvbound_hdc1f86a7__0 = vlSelf->JgFp__DOT__p_v
        [5U];
    __Vdlyvval__JgFp__DOT__p_v__v6 = JgFp__DOT____Vlvbound_hdc1f86a7__0;
    __Vdlyvval__JgFp__DOT__p_ctx__v0 = vlSelf->JgFp__DOT__r_ctx;
    JgFp__DOT____Vlvbound_ha1cd09c7__0 = vlSelf->JgFp__DOT__p_ctx
        [0U];
    __Vdlyvval__JgFp__DOT__p_ctx__v1 = JgFp__DOT____Vlvbound_ha1cd09c7__0;
    JgFp__DOT____Vlvbound_ha1cd09c7__0 = vlSelf->JgFp__DOT__p_ctx
        [1U];
    __Vdlyvval__JgFp__DOT__p_ctx__v2 = JgFp__DOT____Vlvbound_ha1cd09c7__0;
    JgFp__DOT____Vlvbound_ha1cd09c7__0 = vlSelf->JgFp__DOT__p_ctx
        [2U];
    __Vdlyvval__JgFp__DOT__p_ctx__v3 = JgFp__DOT____Vlvbound_ha1cd09c7__0;
    JgFp__DOT____Vlvbound_ha1cd09c7__0 = vlSelf->JgFp__DOT__p_ctx
        [3U];
    __Vdlyvval__JgFp__DOT__p_ctx__v4 = JgFp__DOT____Vlvbound_ha1cd09c7__0;
    JgFp__DOT____Vlvbound_ha1cd09c7__0 = vlSelf->JgFp__DOT__p_ctx
        [4U];
    __Vdlyvval__JgFp__DOT__p_ctx__v5 = JgFp__DOT____Vlvbound_ha1cd09c7__0;
    JgFp__DOT____Vlvbound_ha1cd09c7__0 = vlSelf->JgFp__DOT__p_ctx
        [5U];
    __Vdlyvval__JgFp__DOT__p_ctx__v6 = JgFp__DOT____Vlvbound_ha1cd09c7__0;
    if (vlSelf->JgFp__DOT__r_texwb) {
        __Vdlyvval__JgFp__DOT__p_tw__v0 = 1U;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [0U];
        __Vdlyvval__JgFp__DOT__p_tw__v1 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [1U];
        __Vdlyvval__JgFp__DOT__p_tw__v2 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [2U];
        __Vdlyvval__JgFp__DOT__p_tw__v3 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [3U];
        __Vdlyvval__JgFp__DOT__p_tw__v4 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [4U];
        __Vdlyvval__JgFp__DOT__p_tw__v5 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [5U];
        __Vdlyvval__JgFp__DOT__p_tw__v6 = JgFp__DOT____Vlvbound_h1e812e75__0;
        __Vdlyvval__JgFp__DOT__p_misc__v0[0U] = vlSelf->JgFp__DOT__r_twt[0U];
        __Vdlyvval__JgFp__DOT__p_misc__v0[1U] = vlSelf->JgFp__DOT__r_twt[1U];
        __Vdlyvval__JgFp__DOT__p_misc__v0[2U] = vlSelf->JgFp__DOT__r_twt[2U];
        __Vdlyvval__JgFp__DOT__p_misc__v0[3U] = vlSelf->JgFp__DOT__r_twt[3U];
        __Vdlyvval__JgFp__DOT__p_mask__v0 = (0xfU & (IData)(vlSelf->JgFp__DOT__r_twm));
        __Vdlyvval__JgFp__DOT__p_dst__v0 = (0xfU & (IData)(vlSelf->JgFp__DOT__r_twd));
        __Vdlyvval__JgFp__DOT__p_op__v0 = 4U;
    } else {
        __Vdlyvval__JgFp__DOT__p_tw__v0 = 0U;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [0U];
        __Vdlyvval__JgFp__DOT__p_tw__v1 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [1U];
        __Vdlyvval__JgFp__DOT__p_tw__v2 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [2U];
        __Vdlyvval__JgFp__DOT__p_tw__v3 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [3U];
        __Vdlyvval__JgFp__DOT__p_tw__v4 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [4U];
        __Vdlyvval__JgFp__DOT__p_tw__v5 = JgFp__DOT____Vlvbound_h1e812e75__0;
        JgFp__DOT____Vlvbound_h1e812e75__0 = vlSelf->JgFp__DOT__p_tw
            [5U];
        __Vdlyvval__JgFp__DOT__p_tw__v6 = JgFp__DOT____Vlvbound_h1e812e75__0;
        __Vdlyvval__JgFp__DOT__p_misc__v0[0U] = vlSelf->JgFp__DOT__misc[0U];
        __Vdlyvval__JgFp__DOT__p_misc__v0[1U] = vlSelf->JgFp__DOT__misc[1U];
        __Vdlyvval__JgFp__DOT__p_misc__v0[2U] = vlSelf->JgFp__DOT__misc[2U];
        __Vdlyvval__JgFp__DOT__p_misc__v0[3U] = vlSelf->JgFp__DOT__misc[3U];
        __Vdlyvval__JgFp__DOT__p_mask__v0 = (0xfU & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x31U)));
        __Vdlyvval__JgFp__DOT__p_dst__v0 = (0xfU & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x35U)));
        __Vdlyvval__JgFp__DOT__p_op__v0 = (0x3fU & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x3aU)));
    }
    JgFp__DOT____Vlvbound_h03fd1053__0[0U] = vlSelf->JgFp__DOT__p_misc
        [0U][0U];
    JgFp__DOT____Vlvbound_h03fd1053__0[1U] = vlSelf->JgFp__DOT__p_misc
        [0U][1U];
    JgFp__DOT____Vlvbound_h03fd1053__0[2U] = vlSelf->JgFp__DOT__p_misc
        [0U][2U];
    JgFp__DOT____Vlvbound_h03fd1053__0[3U] = vlSelf->JgFp__DOT__p_misc
        [0U][3U];
    __Vdlyvval__JgFp__DOT__p_misc__v1[0U] = JgFp__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFp__DOT__p_misc__v1[1U] = JgFp__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFp__DOT__p_misc__v1[2U] = JgFp__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFp__DOT__p_misc__v1[3U] = JgFp__DOT____Vlvbound_h03fd1053__0[3U];
    JgFp__DOT____Vlvbound_h03fd1053__0[0U] = vlSelf->JgFp__DOT__p_misc
        [1U][0U];
    JgFp__DOT____Vlvbound_h03fd1053__0[1U] = vlSelf->JgFp__DOT__p_misc
        [1U][1U];
    JgFp__DOT____Vlvbound_h03fd1053__0[2U] = vlSelf->JgFp__DOT__p_misc
        [1U][2U];
    JgFp__DOT____Vlvbound_h03fd1053__0[3U] = vlSelf->JgFp__DOT__p_misc
        [1U][3U];
    __Vdlyvval__JgFp__DOT__p_misc__v2[0U] = JgFp__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFp__DOT__p_misc__v2[1U] = JgFp__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFp__DOT__p_misc__v2[2U] = JgFp__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFp__DOT__p_misc__v2[3U] = JgFp__DOT____Vlvbound_h03fd1053__0[3U];
    JgFp__DOT____Vlvbound_h03fd1053__0[0U] = vlSelf->JgFp__DOT__p_misc
        [2U][0U];
    JgFp__DOT____Vlvbound_h03fd1053__0[1U] = vlSelf->JgFp__DOT__p_misc
        [2U][1U];
    JgFp__DOT____Vlvbound_h03fd1053__0[2U] = vlSelf->JgFp__DOT__p_misc
        [2U][2U];
    JgFp__DOT____Vlvbound_h03fd1053__0[3U] = vlSelf->JgFp__DOT__p_misc
        [2U][3U];
    __Vdlyvval__JgFp__DOT__p_misc__v3[0U] = JgFp__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFp__DOT__p_misc__v3[1U] = JgFp__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFp__DOT__p_misc__v3[2U] = JgFp__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFp__DOT__p_misc__v3[3U] = JgFp__DOT____Vlvbound_h03fd1053__0[3U];
    JgFp__DOT____Vlvbound_h03fd1053__0[0U] = vlSelf->JgFp__DOT__p_misc
        [3U][0U];
    JgFp__DOT____Vlvbound_h03fd1053__0[1U] = vlSelf->JgFp__DOT__p_misc
        [3U][1U];
    JgFp__DOT____Vlvbound_h03fd1053__0[2U] = vlSelf->JgFp__DOT__p_misc
        [3U][2U];
    JgFp__DOT____Vlvbound_h03fd1053__0[3U] = vlSelf->JgFp__DOT__p_misc
        [3U][3U];
    __Vdlyvval__JgFp__DOT__p_misc__v4[0U] = JgFp__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFp__DOT__p_misc__v4[1U] = JgFp__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFp__DOT__p_misc__v4[2U] = JgFp__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFp__DOT__p_misc__v4[3U] = JgFp__DOT____Vlvbound_h03fd1053__0[3U];
    JgFp__DOT____Vlvbound_h03fd1053__0[0U] = vlSelf->JgFp__DOT__p_misc
        [4U][0U];
    JgFp__DOT____Vlvbound_h03fd1053__0[1U] = vlSelf->JgFp__DOT__p_misc
        [4U][1U];
    JgFp__DOT____Vlvbound_h03fd1053__0[2U] = vlSelf->JgFp__DOT__p_misc
        [4U][2U];
    JgFp__DOT____Vlvbound_h03fd1053__0[3U] = vlSelf->JgFp__DOT__p_misc
        [4U][3U];
    __Vdlyvval__JgFp__DOT__p_misc__v5[0U] = JgFp__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFp__DOT__p_misc__v5[1U] = JgFp__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFp__DOT__p_misc__v5[2U] = JgFp__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFp__DOT__p_misc__v5[3U] = JgFp__DOT____Vlvbound_h03fd1053__0[3U];
    JgFp__DOT____Vlvbound_h03fd1053__0[0U] = vlSelf->JgFp__DOT__p_misc
        [5U][0U];
    JgFp__DOT____Vlvbound_h03fd1053__0[1U] = vlSelf->JgFp__DOT__p_misc
        [5U][1U];
    JgFp__DOT____Vlvbound_h03fd1053__0[2U] = vlSelf->JgFp__DOT__p_misc
        [5U][2U];
    JgFp__DOT____Vlvbound_h03fd1053__0[3U] = vlSelf->JgFp__DOT__p_misc
        [5U][3U];
    __Vdlyvval__JgFp__DOT__p_misc__v6[0U] = JgFp__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFp__DOT__p_misc__v6[1U] = JgFp__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFp__DOT__p_misc__v6[2U] = JgFp__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFp__DOT__p_misc__v6[3U] = JgFp__DOT____Vlvbound_h03fd1053__0[3U];
    JgFp__DOT____Vlvbound_h8ec81f33__0 = vlSelf->JgFp__DOT__p_mask
        [0U];
    __Vdlyvval__JgFp__DOT__p_mask__v1 = JgFp__DOT____Vlvbound_h8ec81f33__0;
    JgFp__DOT____Vlvbound_h8ec81f33__0 = vlSelf->JgFp__DOT__p_mask
        [1U];
    __Vdlyvval__JgFp__DOT__p_mask__v2 = JgFp__DOT____Vlvbound_h8ec81f33__0;
    JgFp__DOT____Vlvbound_h8ec81f33__0 = vlSelf->JgFp__DOT__p_mask
        [2U];
    __Vdlyvval__JgFp__DOT__p_mask__v3 = JgFp__DOT____Vlvbound_h8ec81f33__0;
    JgFp__DOT____Vlvbound_h8ec81f33__0 = vlSelf->JgFp__DOT__p_mask
        [3U];
    __Vdlyvval__JgFp__DOT__p_mask__v4 = JgFp__DOT____Vlvbound_h8ec81f33__0;
    JgFp__DOT____Vlvbound_h8ec81f33__0 = vlSelf->JgFp__DOT__p_mask
        [4U];
    __Vdlyvval__JgFp__DOT__p_mask__v5 = JgFp__DOT____Vlvbound_h8ec81f33__0;
    JgFp__DOT____Vlvbound_h8ec81f33__0 = vlSelf->JgFp__DOT__p_mask
        [5U];
    __Vdlyvval__JgFp__DOT__p_mask__v6 = JgFp__DOT____Vlvbound_h8ec81f33__0;
    JgFp__DOT____Vlvbound_h11ff06cd__0 = vlSelf->JgFp__DOT__p_dst
        [0U];
    __Vdlyvval__JgFp__DOT__p_dst__v1 = JgFp__DOT____Vlvbound_h11ff06cd__0;
    JgFp__DOT____Vlvbound_h11ff06cd__0 = vlSelf->JgFp__DOT__p_dst
        [1U];
    __Vdlyvval__JgFp__DOT__p_dst__v2 = JgFp__DOT____Vlvbound_h11ff06cd__0;
    JgFp__DOT____Vlvbound_h11ff06cd__0 = vlSelf->JgFp__DOT__p_dst
        [2U];
    __Vdlyvval__JgFp__DOT__p_dst__v3 = JgFp__DOT____Vlvbound_h11ff06cd__0;
    JgFp__DOT____Vlvbound_h11ff06cd__0 = vlSelf->JgFp__DOT__p_dst
        [3U];
    __Vdlyvval__JgFp__DOT__p_dst__v4 = JgFp__DOT____Vlvbound_h11ff06cd__0;
    JgFp__DOT____Vlvbound_h11ff06cd__0 = vlSelf->JgFp__DOT__p_dst
        [4U];
    __Vdlyvval__JgFp__DOT__p_dst__v5 = JgFp__DOT____Vlvbound_h11ff06cd__0;
    JgFp__DOT____Vlvbound_h11ff06cd__0 = vlSelf->JgFp__DOT__p_dst
        [5U];
    __Vdlyvval__JgFp__DOT__p_dst__v6 = JgFp__DOT____Vlvbound_h11ff06cd__0;
    __Vdlyvval__JgFp__DOT__p_sat__v0 = (1U & ((~ (IData)(vlSelf->JgFp__DOT__r_texwb)) 
                                              & (IData)(
                                                        (vlSelf->JgFp__DOT__r_ins 
                                                         >> 0x30U))));
    JgFp__DOT____Vlvbound_h1763ab15__0 = vlSelf->JgFp__DOT__p_sat
        [0U];
    __Vdlyvval__JgFp__DOT__p_sat__v1 = JgFp__DOT____Vlvbound_h1763ab15__0;
    JgFp__DOT____Vlvbound_h1763ab15__0 = vlSelf->JgFp__DOT__p_sat
        [1U];
    __Vdlyvval__JgFp__DOT__p_sat__v2 = JgFp__DOT____Vlvbound_h1763ab15__0;
    JgFp__DOT____Vlvbound_h1763ab15__0 = vlSelf->JgFp__DOT__p_sat
        [2U];
    __Vdlyvval__JgFp__DOT__p_sat__v3 = JgFp__DOT____Vlvbound_h1763ab15__0;
    JgFp__DOT____Vlvbound_h1763ab15__0 = vlSelf->JgFp__DOT__p_sat
        [3U];
    __Vdlyvval__JgFp__DOT__p_sat__v4 = JgFp__DOT____Vlvbound_h1763ab15__0;
    JgFp__DOT____Vlvbound_h1763ab15__0 = vlSelf->JgFp__DOT__p_sat
        [4U];
    __Vdlyvval__JgFp__DOT__p_sat__v5 = JgFp__DOT____Vlvbound_h1763ab15__0;
    JgFp__DOT____Vlvbound_h1763ab15__0 = vlSelf->JgFp__DOT__p_sat
        [5U];
    __Vdlyvval__JgFp__DOT__p_sat__v6 = JgFp__DOT____Vlvbound_h1763ab15__0;
    JgFp__DOT____Vlvbound_h0305615e__0 = vlSelf->JgFp__DOT__p_op
        [0U];
    __Vdlyvval__JgFp__DOT__p_op__v1 = JgFp__DOT____Vlvbound_h0305615e__0;
    JgFp__DOT____Vlvbound_h0305615e__0 = vlSelf->JgFp__DOT__p_op
        [1U];
    __Vdlyvval__JgFp__DOT__p_op__v2 = JgFp__DOT____Vlvbound_h0305615e__0;
    JgFp__DOT____Vlvbound_h0305615e__0 = vlSelf->JgFp__DOT__p_op
        [2U];
    __Vdlyvval__JgFp__DOT__p_op__v3 = JgFp__DOT____Vlvbound_h0305615e__0;
    JgFp__DOT____Vlvbound_h0305615e__0 = vlSelf->JgFp__DOT__p_op
        [3U];
    __Vdlyvval__JgFp__DOT__p_op__v4 = JgFp__DOT____Vlvbound_h0305615e__0;
    JgFp__DOT____Vlvbound_h0305615e__0 = vlSelf->JgFp__DOT__p_op
        [4U];
    __Vdlyvval__JgFp__DOT__p_op__v5 = JgFp__DOT____Vlvbound_h0305615e__0;
    JgFp__DOT____Vlvbound_h0305615e__0 = vlSelf->JgFp__DOT__p_op
        [5U];
    __Vdlyvval__JgFp__DOT__p_op__v6 = JgFp__DOT____Vlvbound_h0305615e__0;
    if (vlSelf->JgFp__DOT__wr_en) {
        __Vdlyvval__JgFp__DOT__rfc__v0[0U] = vlSelf->JgFp__DOT__wr_val[0U];
        __Vdlyvval__JgFp__DOT__rfc__v0[1U] = vlSelf->JgFp__DOT__wr_val[1U];
        __Vdlyvval__JgFp__DOT__rfc__v0[2U] = vlSelf->JgFp__DOT__wr_val[2U];
        __Vdlyvval__JgFp__DOT__rfc__v0[3U] = vlSelf->JgFp__DOT__wr_val[3U];
        __Vdlyvset__JgFp__DOT__rfc__v0 = 1U;
        __Vdlyvdim0__JgFp__DOT__rfc__v0 = vlSelf->JgFp__DOT__wr_addr;
        __Vdlyvval__JgFp__DOT__rfb__v0[0U] = vlSelf->JgFp__DOT__wr_val[0U];
        __Vdlyvval__JgFp__DOT__rfb__v0[1U] = vlSelf->JgFp__DOT__wr_val[1U];
        __Vdlyvval__JgFp__DOT__rfb__v0[2U] = vlSelf->JgFp__DOT__wr_val[2U];
        __Vdlyvval__JgFp__DOT__rfb__v0[3U] = vlSelf->JgFp__DOT__wr_val[3U];
        __Vdlyvset__JgFp__DOT__rfb__v0 = 1U;
        __Vdlyvdim0__JgFp__DOT__rfb__v0 = vlSelf->JgFp__DOT__wr_addr;
        __Vdlyvval__JgFp__DOT__rfa__v0[0U] = vlSelf->JgFp__DOT__wr_val[0U];
        __Vdlyvval__JgFp__DOT__rfa__v0[1U] = vlSelf->JgFp__DOT__wr_val[1U];
        __Vdlyvval__JgFp__DOT__rfa__v0[2U] = vlSelf->JgFp__DOT__wr_val[2U];
        __Vdlyvval__JgFp__DOT__rfa__v0[3U] = vlSelf->JgFp__DOT__wr_val[3U];
        __Vdlyvset__JgFp__DOT__rfa__v0 = 1U;
        __Vdlyvdim0__JgFp__DOT__rfa__v0 = vlSelf->JgFp__DOT__wr_addr;
    }
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr))))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr))))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr))))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr))))));
    if ((1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    if ((1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    if ((1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    if ((1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d))))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d))))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d))))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d))))));
    if (__Vdlyvset__JgFp__DOT__iram__v0) {
        vlSelf->JgFp__DOT__iram[__Vdlyvdim0__JgFp__DOT__iram__v0] 
            = __Vdlyvval__JgFp__DOT__iram__v0;
    }
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        if (vlSelf->JgFp__DOT__p_v[6U]) {
            if ((0xfU == vlSelf->JgFp__DOT__p_op[6U])) {
                __Vdlyvval__JgFp__DOT__c_out__v0[0U] 
                    = vlSelf->JgFp__DOT__w_res[0U];
                __Vdlyvval__JgFp__DOT__c_out__v0[1U] 
                    = vlSelf->JgFp__DOT__w_res[1U];
                __Vdlyvval__JgFp__DOT__c_out__v0[2U] 
                    = vlSelf->JgFp__DOT__w_res[2U];
                __Vdlyvval__JgFp__DOT__c_out__v0[3U] 
                    = vlSelf->JgFp__DOT__w_res[3U];
                __Vdlyvset__JgFp__DOT__c_out__v0 = 1U;
                __Vdlyvdim0__JgFp__DOT__c_out__v0 = 
                    vlSelf->JgFp__DOT__p_ctx[6U];
            }
        }
    }
    if (__Vdlyvset__JgFp__DOT__c_out__v0) {
        vlSelf->JgFp__DOT__c_out[__Vdlyvdim0__JgFp__DOT__c_out__v0][0U] 
            = __Vdlyvval__JgFp__DOT__c_out__v0[0U];
        vlSelf->JgFp__DOT__c_out[__Vdlyvdim0__JgFp__DOT__c_out__v0][1U] 
            = __Vdlyvval__JgFp__DOT__c_out__v0[1U];
        vlSelf->JgFp__DOT__c_out[__Vdlyvdim0__JgFp__DOT__c_out__v0][2U] 
            = __Vdlyvval__JgFp__DOT__c_out__v0[2U];
        vlSelf->JgFp__DOT__c_out[__Vdlyvdim0__JgFp__DOT__c_out__v0][3U] 
            = __Vdlyvval__JgFp__DOT__c_out__v0[3U];
    }
    vlSelf->JgFp__DOT__p_misc[0U][0U] = __Vdlyvval__JgFp__DOT__p_misc__v0[0U];
    vlSelf->JgFp__DOT__p_misc[0U][1U] = __Vdlyvval__JgFp__DOT__p_misc__v0[1U];
    vlSelf->JgFp__DOT__p_misc[0U][2U] = __Vdlyvval__JgFp__DOT__p_misc__v0[2U];
    vlSelf->JgFp__DOT__p_misc[0U][3U] = __Vdlyvval__JgFp__DOT__p_misc__v0[3U];
    vlSelf->JgFp__DOT__p_misc[1U][0U] = __Vdlyvval__JgFp__DOT__p_misc__v1[0U];
    vlSelf->JgFp__DOT__p_misc[1U][1U] = __Vdlyvval__JgFp__DOT__p_misc__v1[1U];
    vlSelf->JgFp__DOT__p_misc[1U][2U] = __Vdlyvval__JgFp__DOT__p_misc__v1[2U];
    vlSelf->JgFp__DOT__p_misc[1U][3U] = __Vdlyvval__JgFp__DOT__p_misc__v1[3U];
    vlSelf->JgFp__DOT__p_misc[2U][0U] = __Vdlyvval__JgFp__DOT__p_misc__v2[0U];
    vlSelf->JgFp__DOT__p_misc[2U][1U] = __Vdlyvval__JgFp__DOT__p_misc__v2[1U];
    vlSelf->JgFp__DOT__p_misc[2U][2U] = __Vdlyvval__JgFp__DOT__p_misc__v2[2U];
    vlSelf->JgFp__DOT__p_misc[2U][3U] = __Vdlyvval__JgFp__DOT__p_misc__v2[3U];
    vlSelf->JgFp__DOT__p_misc[3U][0U] = __Vdlyvval__JgFp__DOT__p_misc__v3[0U];
    vlSelf->JgFp__DOT__p_misc[3U][1U] = __Vdlyvval__JgFp__DOT__p_misc__v3[1U];
    vlSelf->JgFp__DOT__p_misc[3U][2U] = __Vdlyvval__JgFp__DOT__p_misc__v3[2U];
    vlSelf->JgFp__DOT__p_misc[3U][3U] = __Vdlyvval__JgFp__DOT__p_misc__v3[3U];
    vlSelf->JgFp__DOT__p_misc[4U][0U] = __Vdlyvval__JgFp__DOT__p_misc__v4[0U];
    vlSelf->JgFp__DOT__p_misc[4U][1U] = __Vdlyvval__JgFp__DOT__p_misc__v4[1U];
    vlSelf->JgFp__DOT__p_misc[4U][2U] = __Vdlyvval__JgFp__DOT__p_misc__v4[2U];
    vlSelf->JgFp__DOT__p_misc[4U][3U] = __Vdlyvval__JgFp__DOT__p_misc__v4[3U];
    vlSelf->JgFp__DOT__p_misc[5U][0U] = __Vdlyvval__JgFp__DOT__p_misc__v5[0U];
    vlSelf->JgFp__DOT__p_misc[5U][1U] = __Vdlyvval__JgFp__DOT__p_misc__v5[1U];
    vlSelf->JgFp__DOT__p_misc[5U][2U] = __Vdlyvval__JgFp__DOT__p_misc__v5[2U];
    vlSelf->JgFp__DOT__p_misc[5U][3U] = __Vdlyvval__JgFp__DOT__p_misc__v5[3U];
    vlSelf->JgFp__DOT__p_misc[6U][0U] = __Vdlyvval__JgFp__DOT__p_misc__v6[0U];
    vlSelf->JgFp__DOT__p_misc[6U][1U] = __Vdlyvval__JgFp__DOT__p_misc__v6[1U];
    vlSelf->JgFp__DOT__p_misc[6U][2U] = __Vdlyvval__JgFp__DOT__p_misc__v6[2U];
    vlSelf->JgFp__DOT__p_misc[6U][3U] = __Vdlyvval__JgFp__DOT__p_misc__v6[3U];
    vlSelf->JgFp__DOT__p_sat[0U] = __Vdlyvval__JgFp__DOT__p_sat__v0;
    vlSelf->JgFp__DOT__p_sat[1U] = __Vdlyvval__JgFp__DOT__p_sat__v1;
    vlSelf->JgFp__DOT__p_sat[2U] = __Vdlyvval__JgFp__DOT__p_sat__v2;
    vlSelf->JgFp__DOT__p_sat[3U] = __Vdlyvval__JgFp__DOT__p_sat__v3;
    vlSelf->JgFp__DOT__p_sat[4U] = __Vdlyvval__JgFp__DOT__p_sat__v4;
    vlSelf->JgFp__DOT__p_sat[5U] = __Vdlyvval__JgFp__DOT__p_sat__v5;
    vlSelf->JgFp__DOT__p_sat[6U] = __Vdlyvval__JgFp__DOT__p_sat__v6;
    if (__Vdlyvset__JgFp__DOT__rfc__v0) {
        vlSelf->JgFp__DOT__rfc[__Vdlyvdim0__JgFp__DOT__rfc__v0][0U] 
            = __Vdlyvval__JgFp__DOT__rfc__v0[0U];
        vlSelf->JgFp__DOT__rfc[__Vdlyvdim0__JgFp__DOT__rfc__v0][1U] 
            = __Vdlyvval__JgFp__DOT__rfc__v0[1U];
        vlSelf->JgFp__DOT__rfc[__Vdlyvdim0__JgFp__DOT__rfc__v0][2U] 
            = __Vdlyvval__JgFp__DOT__rfc__v0[2U];
        vlSelf->JgFp__DOT__rfc[__Vdlyvdim0__JgFp__DOT__rfc__v0][3U] 
            = __Vdlyvval__JgFp__DOT__rfc__v0[3U];
    }
    if (__Vdlyvset__JgFp__DOT__rfb__v0) {
        vlSelf->JgFp__DOT__rfb[__Vdlyvdim0__JgFp__DOT__rfb__v0][0U] 
            = __Vdlyvval__JgFp__DOT__rfb__v0[0U];
        vlSelf->JgFp__DOT__rfb[__Vdlyvdim0__JgFp__DOT__rfb__v0][1U] 
            = __Vdlyvval__JgFp__DOT__rfb__v0[1U];
        vlSelf->JgFp__DOT__rfb[__Vdlyvdim0__JgFp__DOT__rfb__v0][2U] 
            = __Vdlyvval__JgFp__DOT__rfb__v0[2U];
        vlSelf->JgFp__DOT__rfb[__Vdlyvdim0__JgFp__DOT__rfb__v0][3U] 
            = __Vdlyvval__JgFp__DOT__rfb__v0[3U];
    }
    if (__Vdlyvset__JgFp__DOT__rfa__v0) {
        vlSelf->JgFp__DOT__rfa[__Vdlyvdim0__JgFp__DOT__rfa__v0][0U] 
            = __Vdlyvval__JgFp__DOT__rfa__v0[0U];
        vlSelf->JgFp__DOT__rfa[__Vdlyvdim0__JgFp__DOT__rfa__v0][1U] 
            = __Vdlyvval__JgFp__DOT__rfa__v0[1U];
        vlSelf->JgFp__DOT__rfa[__Vdlyvdim0__JgFp__DOT__rfa__v0][2U] 
            = __Vdlyvval__JgFp__DOT__rfa__v0[2U];
        vlSelf->JgFp__DOT__rfa[__Vdlyvdim0__JgFp__DOT__rfa__v0][3U] 
            = __Vdlyvval__JgFp__DOT__rfa__v0[3U];
    }
    if (vlSelf->rst) {
        __Vdly__JgFp__DOT__tq_n = 0U;
    } else if (((IData)(vlSelf->JgFp__DOT__t_push) 
                & (~ (IData)(vlSelf->JgFp__DOT__t_pop)))) {
        __Vdlyvval__JgFp__DOT__tq_ctx__v0 = vlSelf->JgFp__DOT__r_ctx;
        __Vdlyvset__JgFp__DOT__tq_ctx__v0 = 1U;
        __Vdlyvdim0__JgFp__DOT__tq_ctx__v0 = (1U & (IData)(vlSelf->JgFp__DOT__tq_n));
        __Vdlyvval__JgFp__DOT__tq_dst__v0 = (0xfU & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x35U)));
        __Vdlyvdim0__JgFp__DOT__tq_dst__v0 = (1U & (IData)(vlSelf->JgFp__DOT__tq_n));
        __Vdlyvval__JgFp__DOT__tq_mask__v0 = (0xfU 
                                              & (IData)(
                                                        (vlSelf->JgFp__DOT__r_ins 
                                                         >> 0x31U)));
        __Vdlyvdim0__JgFp__DOT__tq_mask__v0 = (1U & (IData)(vlSelf->JgFp__DOT__tq_n));
        __Vdlyvval__JgFp__DOT__tq_unit__v0 = (3U & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x18U)));
        __Vdlyvdim0__JgFp__DOT__tq_unit__v0 = (1U & (IData)(vlSelf->JgFp__DOT__tq_n));
        __Vdlyvval__JgFp__DOT__tq_mode__v0 = (3U & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x10U)));
        __Vdlyvdim0__JgFp__DOT__tq_mode__v0 = (1U & (IData)(vlSelf->JgFp__DOT__tq_n));
        __Vdlyvval__JgFp__DOT__tq_coord__v0[0U] = vlSelf->JgFp__DOT__va[0U];
        __Vdlyvval__JgFp__DOT__tq_coord__v0[1U] = vlSelf->JgFp__DOT__va[1U];
        __Vdlyvval__JgFp__DOT__tq_coord__v0[2U] = vlSelf->JgFp__DOT__va[2U];
        __Vdlyvval__JgFp__DOT__tq_coord__v0[3U] = vlSelf->JgFp__DOT__va[3U];
        __Vdlyvdim0__JgFp__DOT__tq_coord__v0 = (1U 
                                                & (IData)(vlSelf->JgFp__DOT__tq_n));
        __Vdly__JgFp__DOT__tq_n = (3U & ((IData)(1U) 
                                         + (IData)(vlSelf->JgFp__DOT__tq_n)));
    } else if (((IData)(vlSelf->JgFp__DOT__t_pop) & 
                (~ (IData)(vlSelf->JgFp__DOT__t_push)))) {
        __Vdlyvval__JgFp__DOT__tq_ctx__v1 = vlSelf->JgFp__DOT__tq_ctx
            [1U];
        __Vdlyvset__JgFp__DOT__tq_ctx__v1 = 1U;
        __Vdlyvval__JgFp__DOT__tq_dst__v1 = vlSelf->JgFp__DOT__tq_dst
            [1U];
        __Vdlyvval__JgFp__DOT__tq_mask__v1 = vlSelf->JgFp__DOT__tq_mask
            [1U];
        __Vdlyvval__JgFp__DOT__tq_unit__v1 = vlSelf->JgFp__DOT__tq_unit
            [1U];
        __Vdlyvval__JgFp__DOT__tq_mode__v1 = vlSelf->JgFp__DOT__tq_mode
            [1U];
        __Vdlyvval__JgFp__DOT__tq_coord__v1[0U] = vlSelf->JgFp__DOT__tq_coord
            [1U][0U];
        __Vdlyvval__JgFp__DOT__tq_coord__v1[1U] = vlSelf->JgFp__DOT__tq_coord
            [1U][1U];
        __Vdlyvval__JgFp__DOT__tq_coord__v1[2U] = vlSelf->JgFp__DOT__tq_coord
            [1U][2U];
        __Vdlyvval__JgFp__DOT__tq_coord__v1[3U] = vlSelf->JgFp__DOT__tq_coord
            [1U][3U];
        __Vdly__JgFp__DOT__tq_n = (3U & ((IData)(vlSelf->JgFp__DOT__tq_n) 
                                         - (IData)(1U)));
    } else if (((IData)(vlSelf->JgFp__DOT__t_pop) & (IData)(vlSelf->JgFp__DOT__t_push))) {
        if ((1U == (IData)(vlSelf->JgFp__DOT__tq_n))) {
            __Vdlyvval__JgFp__DOT__tq_ctx__v2 = vlSelf->JgFp__DOT__r_ctx;
            __Vdlyvset__JgFp__DOT__tq_ctx__v2 = 1U;
            __Vdlyvval__JgFp__DOT__tq_dst__v2 = (0xfU 
                                                 & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x35U)));
            __Vdlyvval__JgFp__DOT__tq_mask__v2 = (0xfU 
                                                  & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x31U)));
            __Vdlyvval__JgFp__DOT__tq_unit__v2 = (3U 
                                                  & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x18U)));
            __Vdlyvval__JgFp__DOT__tq_mode__v2 = (3U 
                                                  & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x10U)));
            __Vdlyvval__JgFp__DOT__tq_coord__v2[0U] 
                = vlSelf->JgFp__DOT__va[0U];
            __Vdlyvval__JgFp__DOT__tq_coord__v2[1U] 
                = vlSelf->JgFp__DOT__va[1U];
            __Vdlyvval__JgFp__DOT__tq_coord__v2[2U] 
                = vlSelf->JgFp__DOT__va[2U];
            __Vdlyvval__JgFp__DOT__tq_coord__v2[3U] 
                = vlSelf->JgFp__DOT__va[3U];
        } else {
            __Vdlyvval__JgFp__DOT__tq_ctx__v3 = vlSelf->JgFp__DOT__tq_ctx
                [1U];
            __Vdlyvset__JgFp__DOT__tq_ctx__v3 = 1U;
            __Vdlyvval__JgFp__DOT__tq_dst__v3 = vlSelf->JgFp__DOT__tq_dst
                [1U];
            __Vdlyvval__JgFp__DOT__tq_mask__v3 = vlSelf->JgFp__DOT__tq_mask
                [1U];
            __Vdlyvval__JgFp__DOT__tq_unit__v3 = vlSelf->JgFp__DOT__tq_unit
                [1U];
            __Vdlyvval__JgFp__DOT__tq_mode__v3 = vlSelf->JgFp__DOT__tq_mode
                [1U];
            __Vdlyvval__JgFp__DOT__tq_coord__v3[0U] 
                = vlSelf->JgFp__DOT__tq_coord[1U][0U];
            __Vdlyvval__JgFp__DOT__tq_coord__v3[1U] 
                = vlSelf->JgFp__DOT__tq_coord[1U][1U];
            __Vdlyvval__JgFp__DOT__tq_coord__v3[2U] 
                = vlSelf->JgFp__DOT__tq_coord[1U][2U];
            __Vdlyvval__JgFp__DOT__tq_coord__v3[3U] 
                = vlSelf->JgFp__DOT__tq_coord[1U][3U];
            __Vdlyvval__JgFp__DOT__tq_ctx__v4 = vlSelf->JgFp__DOT__r_ctx;
            __Vdlyvval__JgFp__DOT__tq_dst__v4 = (0xfU 
                                                 & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x35U)));
            __Vdlyvval__JgFp__DOT__tq_mask__v4 = (0xfU 
                                                  & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x31U)));
            __Vdlyvval__JgFp__DOT__tq_unit__v4 = (3U 
                                                  & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x18U)));
            __Vdlyvval__JgFp__DOT__tq_mode__v4 = (3U 
                                                  & (IData)(
                                                            (vlSelf->JgFp__DOT__r_ins 
                                                             >> 0x10U)));
            __Vdlyvval__JgFp__DOT__tq_coord__v4[0U] 
                = vlSelf->JgFp__DOT__va[0U];
            __Vdlyvval__JgFp__DOT__tq_coord__v4[1U] 
                = vlSelf->JgFp__DOT__va[1U];
            __Vdlyvval__JgFp__DOT__tq_coord__v4[2U] 
                = vlSelf->JgFp__DOT__va[2U];
            __Vdlyvval__JgFp__DOT__tq_coord__v4[3U] 
                = vlSelf->JgFp__DOT__va[3U];
        }
    }
    vlSelf->JgFp__DOT__tq_n = __Vdly__JgFp__DOT__tq_n;
    if (__Vdlyvset__JgFp__DOT__tq_ctx__v0) {
        vlSelf->JgFp__DOT__tq_coord[__Vdlyvdim0__JgFp__DOT__tq_coord__v0][0U] 
            = __Vdlyvval__JgFp__DOT__tq_coord__v0[0U];
        vlSelf->JgFp__DOT__tq_coord[__Vdlyvdim0__JgFp__DOT__tq_coord__v0][1U] 
            = __Vdlyvval__JgFp__DOT__tq_coord__v0[1U];
        vlSelf->JgFp__DOT__tq_coord[__Vdlyvdim0__JgFp__DOT__tq_coord__v0][2U] 
            = __Vdlyvval__JgFp__DOT__tq_coord__v0[2U];
        vlSelf->JgFp__DOT__tq_coord[__Vdlyvdim0__JgFp__DOT__tq_coord__v0][3U] 
            = __Vdlyvval__JgFp__DOT__tq_coord__v0[3U];
        vlSelf->JgFp__DOT__tq_mode[__Vdlyvdim0__JgFp__DOT__tq_mode__v0] 
            = __Vdlyvval__JgFp__DOT__tq_mode__v0;
        vlSelf->JgFp__DOT__tq_unit[__Vdlyvdim0__JgFp__DOT__tq_unit__v0] 
            = __Vdlyvval__JgFp__DOT__tq_unit__v0;
        vlSelf->JgFp__DOT__tq_mask[__Vdlyvdim0__JgFp__DOT__tq_mask__v0] 
            = __Vdlyvval__JgFp__DOT__tq_mask__v0;
        vlSelf->JgFp__DOT__tq_dst[__Vdlyvdim0__JgFp__DOT__tq_dst__v0] 
            = __Vdlyvval__JgFp__DOT__tq_dst__v0;
        vlSelf->JgFp__DOT__tq_ctx[__Vdlyvdim0__JgFp__DOT__tq_ctx__v0] 
            = __Vdlyvval__JgFp__DOT__tq_ctx__v0;
    }
    if (__Vdlyvset__JgFp__DOT__tq_ctx__v1) {
        vlSelf->JgFp__DOT__tq_coord[0U][0U] = __Vdlyvval__JgFp__DOT__tq_coord__v1[0U];
        vlSelf->JgFp__DOT__tq_coord[0U][1U] = __Vdlyvval__JgFp__DOT__tq_coord__v1[1U];
        vlSelf->JgFp__DOT__tq_coord[0U][2U] = __Vdlyvval__JgFp__DOT__tq_coord__v1[2U];
        vlSelf->JgFp__DOT__tq_coord[0U][3U] = __Vdlyvval__JgFp__DOT__tq_coord__v1[3U];
        vlSelf->JgFp__DOT__tq_mode[0U] = __Vdlyvval__JgFp__DOT__tq_mode__v1;
        vlSelf->JgFp__DOT__tq_unit[0U] = __Vdlyvval__JgFp__DOT__tq_unit__v1;
        vlSelf->JgFp__DOT__tq_mask[0U] = __Vdlyvval__JgFp__DOT__tq_mask__v1;
        vlSelf->JgFp__DOT__tq_dst[0U] = __Vdlyvval__JgFp__DOT__tq_dst__v1;
        vlSelf->JgFp__DOT__tq_ctx[0U] = __Vdlyvval__JgFp__DOT__tq_ctx__v1;
    }
    if (__Vdlyvset__JgFp__DOT__tq_ctx__v2) {
        vlSelf->JgFp__DOT__tq_coord[0U][0U] = __Vdlyvval__JgFp__DOT__tq_coord__v2[0U];
        vlSelf->JgFp__DOT__tq_coord[0U][1U] = __Vdlyvval__JgFp__DOT__tq_coord__v2[1U];
        vlSelf->JgFp__DOT__tq_coord[0U][2U] = __Vdlyvval__JgFp__DOT__tq_coord__v2[2U];
        vlSelf->JgFp__DOT__tq_coord[0U][3U] = __Vdlyvval__JgFp__DOT__tq_coord__v2[3U];
        vlSelf->JgFp__DOT__tq_mode[0U] = __Vdlyvval__JgFp__DOT__tq_mode__v2;
        vlSelf->JgFp__DOT__tq_unit[0U] = __Vdlyvval__JgFp__DOT__tq_unit__v2;
        vlSelf->JgFp__DOT__tq_mask[0U] = __Vdlyvval__JgFp__DOT__tq_mask__v2;
        vlSelf->JgFp__DOT__tq_dst[0U] = __Vdlyvval__JgFp__DOT__tq_dst__v2;
        vlSelf->JgFp__DOT__tq_ctx[0U] = __Vdlyvval__JgFp__DOT__tq_ctx__v2;
    }
    if (__Vdlyvset__JgFp__DOT__tq_ctx__v3) {
        vlSelf->JgFp__DOT__tq_coord[0U][0U] = __Vdlyvval__JgFp__DOT__tq_coord__v3[0U];
        vlSelf->JgFp__DOT__tq_coord[0U][1U] = __Vdlyvval__JgFp__DOT__tq_coord__v3[1U];
        vlSelf->JgFp__DOT__tq_coord[0U][2U] = __Vdlyvval__JgFp__DOT__tq_coord__v3[2U];
        vlSelf->JgFp__DOT__tq_coord[0U][3U] = __Vdlyvval__JgFp__DOT__tq_coord__v3[3U];
        vlSelf->JgFp__DOT__tq_coord[1U][0U] = __Vdlyvval__JgFp__DOT__tq_coord__v4[0U];
        vlSelf->JgFp__DOT__tq_coord[1U][1U] = __Vdlyvval__JgFp__DOT__tq_coord__v4[1U];
        vlSelf->JgFp__DOT__tq_coord[1U][2U] = __Vdlyvval__JgFp__DOT__tq_coord__v4[2U];
        vlSelf->JgFp__DOT__tq_coord[1U][3U] = __Vdlyvval__JgFp__DOT__tq_coord__v4[3U];
        vlSelf->JgFp__DOT__tq_mode[0U] = __Vdlyvval__JgFp__DOT__tq_mode__v3;
        vlSelf->JgFp__DOT__tq_mode[1U] = __Vdlyvval__JgFp__DOT__tq_mode__v4;
        vlSelf->JgFp__DOT__tq_unit[0U] = __Vdlyvval__JgFp__DOT__tq_unit__v3;
        vlSelf->JgFp__DOT__tq_unit[1U] = __Vdlyvval__JgFp__DOT__tq_unit__v4;
        vlSelf->JgFp__DOT__tq_mask[0U] = __Vdlyvval__JgFp__DOT__tq_mask__v3;
        vlSelf->JgFp__DOT__tq_mask[1U] = __Vdlyvval__JgFp__DOT__tq_mask__v4;
        vlSelf->JgFp__DOT__tq_dst[0U] = __Vdlyvval__JgFp__DOT__tq_dst__v3;
        vlSelf->JgFp__DOT__tq_dst[1U] = __Vdlyvval__JgFp__DOT__tq_dst__v4;
        vlSelf->JgFp__DOT__tq_ctx[0U] = __Vdlyvval__JgFp__DOT__tq_ctx__v3;
        vlSelf->JgFp__DOT__tq_ctx[1U] = __Vdlyvval__JgFp__DOT__tq_ctx__v4;
    }
    vlSelf->JgFp__DOT__r_v = ((IData)(vlSelf->JgFp__DOT__s1_v) 
                              & (~ (IData)(vlSelf->rst)));
    vlSelf->JgFp__DOT__r_twt[0U] = vlSelf->JgFp__DOT__tw_texel[0U];
    vlSelf->JgFp__DOT__r_twt[1U] = vlSelf->JgFp__DOT__tw_texel[1U];
    vlSelf->JgFp__DOT__r_twt[2U] = vlSelf->JgFp__DOT__tw_texel[2U];
    vlSelf->JgFp__DOT__r_twt[3U] = vlSelf->JgFp__DOT__tw_texel[3U];
    vlSelf->JgFp__DOT__r_twm = vlSelf->JgFp__DOT__tw_mask;
    vlSelf->JgFp__DOT__r_twd = vlSelf->JgFp__DOT__tw_dst;
    vlSelf->JgFp__DOT__r_texwb = vlSelf->JgFp__DOT__s1_texwb;
    vlSelf->JgFp__DOT__wr_en = 0U;
    if (vlSelf->rst) {
        vlSelf->JgFp__DOT__rr = 0U;
        vlSelf->JgFp__DOT__c_valid = 0U;
        vlSelf->JgFp__DOT__c_busy = 0U;
        vlSelf->JgFp__DOT__c_sleep = 0U;
        vlSelf->JgFp__DOT__c_done = 0U;
        vlSelf->JgFp__DOT__c_kill = 0U;
        __Vdly__JgFp__DOT__alloc = 0U;
        __Vdly__JgFp__DOT__outp = 0U;
        __Vdly__JgFp__DOT__ld_busy = 0U;
    } else {
        if (vlSelf->JgFp__DOT__issue) {
            vlSelf->JgFp__DOT__rr = (7U & ((IData)(1U) 
                                           + (IData)(vlSelf->JgFp__DOT__pick)));
            __Vdlyvval__JgFp__DOT__c_pc__v0 = (0xffU 
                                               & ((IData)(1U) 
                                                  + 
                                                  vlSelf->JgFp__DOT__c_pc
                                                  [vlSelf->JgFp__DOT__pick]));
            __Vdlyvset__JgFp__DOT__c_pc__v0 = 1U;
            __Vdlyvdim0__JgFp__DOT__c_pc__v0 = vlSelf->JgFp__DOT__pick;
            if ((0xdU == (0x3fU & (IData)((vlSelf->JgFp__DOT__ins0 
                                           >> 0x3aU))))) {
                vlSelf->JgFp__DOT__c_sleep = ((IData)(vlSelf->JgFp__DOT__c_sleep) 
                                              | (0xffU 
                                                 & ((IData)(1U) 
                                                    << (IData)(vlSelf->JgFp__DOT__pick))));
            } else {
                vlSelf->JgFp__DOT__c_busy = ((IData)(vlSelf->JgFp__DOT__c_busy) 
                                             | (0xffU 
                                                & ((IData)(1U) 
                                                   << (IData)(vlSelf->JgFp__DOT__pick))));
            }
        }
        if (vlSelf->JgFp__DOT__p_v[6U]) {
            if ((vlSelf->JgFp__DOT__p_v[6U] & (((0x13U 
                                                 == 
                                                 vlSelf->JgFp__DOT__p_op
                                                 [6U]) 
                                                | (0x14U 
                                                   == 
                                                   vlSelf->JgFp__DOT__p_op
                                                   [6U])) 
                                               & (vlSelf->JgFp__DOT__w_res0[0U] 
                                                  >> 8U)))) {
                __Vdlyvval__JgFp__DOT__c_pc__v1 = (0xffU 
                                                   & vlSelf->JgFp__DOT__w_res0[0U]);
                __Vdlyvset__JgFp__DOT__c_pc__v1 = 1U;
                __Vdlyvdim0__JgFp__DOT__c_pc__v1 = 
                    vlSelf->JgFp__DOT__p_ctx[6U];
            }
            if (vlSelf->JgFp__DOT__p_tw[6U]) {
                vlSelf->JgFp__DOT__c_sleep = ((~ ((IData)(1U) 
                                                  << 
                                                  vlSelf->JgFp__DOT__p_ctx
                                                  [6U])) 
                                              & (IData)(vlSelf->JgFp__DOT__c_sleep));
            } else {
                vlSelf->JgFp__DOT__c_busy = ((~ ((IData)(1U) 
                                                 << 
                                                 vlSelf->JgFp__DOT__p_ctx
                                                 [6U])) 
                                             & (IData)(vlSelf->JgFp__DOT__c_busy));
            }
            if ((0xfU == vlSelf->JgFp__DOT__p_op[6U])) {
                vlSelf->JgFp__DOT__c_done = ((IData)(vlSelf->JgFp__DOT__c_done) 
                                             | (0xffU 
                                                & ((IData)(1U) 
                                                   << 
                                                   vlSelf->JgFp__DOT__p_ctx
                                                   [6U])));
            }
            if ((vlSelf->JgFp__DOT__p_v[6U] & ((0xeU 
                                                == 
                                                vlSelf->JgFp__DOT__p_op
                                                [6U]) 
                                               & (((vlSelf->JgFp__DOT__w_res0[0U] 
                                                    >> 0x1fU) 
                                                   & (0U 
                                                      != 
                                                      (0x7fffffffU 
                                                       & vlSelf->JgFp__DOT__w_res0[0U]))) 
                                                  | (((vlSelf->JgFp__DOT__w_res0[1U] 
                                                       >> 0x1fU) 
                                                      & (0U 
                                                         != 
                                                         (0x7fffffffU 
                                                          & vlSelf->JgFp__DOT__w_res0[1U]))) 
                                                     | (((vlSelf->JgFp__DOT__w_res0[2U] 
                                                          >> 0x1fU) 
                                                         & (0U 
                                                            != 
                                                            (0x7fffffffU 
                                                             & vlSelf->JgFp__DOT__w_res0[2U]))) 
                                                        | ((vlSelf->JgFp__DOT__w_res0[3U] 
                                                            >> 0x1fU) 
                                                           & (0U 
                                                              != 
                                                              (0x7fffffffU 
                                                               & vlSelf->JgFp__DOT__w_res0[3U]))))))))) {
                vlSelf->JgFp__DOT__c_kill = ((IData)(vlSelf->JgFp__DOT__c_kill) 
                                             | (0xffU 
                                                & ((IData)(1U) 
                                                   << 
                                                   vlSelf->JgFp__DOT__p_ctx
                                                   [6U])));
            }
        }
        if ((vlSelf->JgFp__DOT__p_v[6U] & ((0xfU != 
                                            vlSelf->JgFp__DOT__p_op
                                            [6U]) & 
                                           ((0xeU != 
                                             vlSelf->JgFp__DOT__p_op
                                             [6U]) 
                                            & ((0xdU 
                                                != 
                                                vlSelf->JgFp__DOT__p_op
                                                [6U]) 
                                               & ((0U 
                                                   != 
                                                   vlSelf->JgFp__DOT__p_op
                                                   [6U]) 
                                                  & ((0x13U 
                                                      != 
                                                      vlSelf->JgFp__DOT__p_op
                                                      [6U]) 
                                                     & (0x14U 
                                                        != 
                                                        vlSelf->JgFp__DOT__p_op
                                                        [6U])))))))) {
            vlSelf->JgFp__DOT__wr_en = 1U;
            vlSelf->JgFp__DOT__wr_addr = ((vlSelf->JgFp__DOT__p_ctx
                                           [6U] << 4U) 
                                          | vlSelf->JgFp__DOT__p_dst
                                          [6U]);
            vlSelf->JgFp__DOT__wr_data[0U] = vlSelf->JgFp__DOT__w_res[0U];
            vlSelf->JgFp__DOT__wr_data[1U] = vlSelf->JgFp__DOT__w_res[1U];
            vlSelf->JgFp__DOT__wr_data[2U] = vlSelf->JgFp__DOT__w_res[2U];
            vlSelf->JgFp__DOT__wr_data[3U] = vlSelf->JgFp__DOT__w_res[3U];
            vlSelf->JgFp__DOT__wr_mask = vlSelf->JgFp__DOT__p_mask
                [6U];
        } else if (vlSelf->JgFp__DOT__ld_busy) {
            vlSelf->JgFp__DOT__wr_en = 1U;
            vlSelf->JgFp__DOT__wr_addr = (0x80U | (
                                                   ((IData)(vlSelf->JgFp__DOT__ld_ctx) 
                                                    << 3U) 
                                                   | (IData)(vlSelf->JgFp__DOT__ld_i)));
            vlSelf->JgFp__DOT__wr_mask = 0xfU;
            vlSelf->JgFp__DOT__wr_data[0U] = (((0U 
                                                == 
                                                (0x1fU 
                                                 & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U)))
                                                ? 0U
                                                : (
                                                   vlSelf->JgFp__DOT__ld_in[
                                                   ((IData)(1U) 
                                                    + 
                                                    (0x1fU 
                                                     & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                        >> 5U)))] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))))) 
                                              | (vlSelf->JgFp__DOT__ld_in[
                                                 (0x1fU 
                                                  & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                     >> 5U))] 
                                                 >> 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))));
            vlSelf->JgFp__DOT__wr_data[1U] = (((0U 
                                                == 
                                                (0x1fU 
                                                 & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U)))
                                                ? 0U
                                                : (
                                                   vlSelf->JgFp__DOT__ld_in[
                                                   ((IData)(2U) 
                                                    + 
                                                    (0x1fU 
                                                     & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                        >> 5U)))] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))))) 
                                              | (vlSelf->JgFp__DOT__ld_in[
                                                 ((IData)(1U) 
                                                  + 
                                                  (0x1fU 
                                                   & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                      >> 5U)))] 
                                                 >> 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))));
            vlSelf->JgFp__DOT__wr_data[2U] = (((0U 
                                                == 
                                                (0x1fU 
                                                 & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U)))
                                                ? 0U
                                                : (
                                                   vlSelf->JgFp__DOT__ld_in[
                                                   ((IData)(3U) 
                                                    + 
                                                    (0x1fU 
                                                     & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                        >> 5U)))] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))))) 
                                              | (vlSelf->JgFp__DOT__ld_in[
                                                 ((IData)(2U) 
                                                  + 
                                                  (0x1fU 
                                                   & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                      >> 5U)))] 
                                                 >> 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))));
            vlSelf->JgFp__DOT__wr_data[3U] = (((0U 
                                                == 
                                                (0x1fU 
                                                 & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U)))
                                                ? 0U
                                                : (
                                                   vlSelf->JgFp__DOT__ld_in[
                                                   ((IData)(4U) 
                                                    + 
                                                    (0x1fU 
                                                     & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                        >> 5U)))] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))))) 
                                              | (vlSelf->JgFp__DOT__ld_in[
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x1fU 
                                                   & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U) 
                                                      >> 5U)))] 
                                                 >> 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFp__DOT__ld_i), 7U))));
            __Vdly__JgFp__DOT__ld_i = (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->JgFp__DOT__ld_i)));
            if ((7U == (IData)(vlSelf->JgFp__DOT__ld_i))) {
                __Vdly__JgFp__DOT__ld_busy = 0U;
                vlSelf->JgFp__DOT__c_valid = ((IData)(vlSelf->JgFp__DOT__c_valid) 
                                              | (0xffU 
                                                 & ((IData)(1U) 
                                                    << (IData)(vlSelf->JgFp__DOT__ld_ctx))));
            }
        } else if (vlSelf->cw_we) {
            vlSelf->JgFp__DOT__wr_en = 1U;
            vlSelf->JgFp__DOT__wr_addr = (0xc0U | (IData)(vlSelf->cw_addr));
            vlSelf->JgFp__DOT__wr_data[0U] = vlSelf->cw_data[0U];
            vlSelf->JgFp__DOT__wr_data[1U] = vlSelf->cw_data[1U];
            vlSelf->JgFp__DOT__wr_data[2U] = vlSelf->cw_data[2U];
            vlSelf->JgFp__DOT__wr_data[3U] = vlSelf->cw_data[3U];
            vlSelf->JgFp__DOT__wr_mask = 0xfU;
        }
        if (((IData)(vlSelf->s_valid) & (IData)(vlSelf->s_ready))) {
            __Vdly__JgFp__DOT__ld_busy = 1U;
            __Vdly__JgFp__DOT__ld_i = 0U;
            vlSelf->JgFp__DOT__ld_ctx = vlSelf->JgFp__DOT__alloc;
            __Vdlyvval__JgFp__DOT__c_user__v0 = vlSelf->s_user;
            __Vdlyvset__JgFp__DOT__c_user__v0 = 1U;
            __Vdlyvdim0__JgFp__DOT__c_user__v0 = vlSelf->JgFp__DOT__alloc;
            __Vdlyvval__JgFp__DOT__c_pc__v2 = vlSelf->entry;
            __Vdlyvdim0__JgFp__DOT__c_pc__v2 = vlSelf->JgFp__DOT__alloc;
            vlSelf->JgFp__DOT__c_done = ((~ ((IData)(1U) 
                                             << (IData)(vlSelf->JgFp__DOT__alloc))) 
                                         & (IData)(vlSelf->JgFp__DOT__c_done));
            vlSelf->JgFp__DOT__c_kill = ((~ ((IData)(1U) 
                                             << (IData)(vlSelf->JgFp__DOT__alloc))) 
                                         & (IData)(vlSelf->JgFp__DOT__c_kill));
            vlSelf->JgFp__DOT__c_busy = ((~ ((IData)(1U) 
                                             << (IData)(vlSelf->JgFp__DOT__alloc))) 
                                         & (IData)(vlSelf->JgFp__DOT__c_busy));
            vlSelf->JgFp__DOT__c_sleep = ((~ ((IData)(1U) 
                                              << (IData)(vlSelf->JgFp__DOT__alloc))) 
                                          & (IData)(vlSelf->JgFp__DOT__c_sleep));
            __Vdly__JgFp__DOT__alloc = (7U & ((IData)(1U) 
                                              + (IData)(vlSelf->JgFp__DOT__alloc)));
        }
        if (((IData)(vlSelf->m_valid) & (IData)(vlSelf->m_ready))) {
            vlSelf->JgFp__DOT__c_valid = ((~ ((IData)(1U) 
                                              << (IData)(vlSelf->JgFp__DOT__outp))) 
                                          & (IData)(vlSelf->JgFp__DOT__c_valid));
            vlSelf->JgFp__DOT__c_done = ((~ ((IData)(1U) 
                                             << (IData)(vlSelf->JgFp__DOT__outp))) 
                                         & (IData)(vlSelf->JgFp__DOT__c_done));
            __Vdly__JgFp__DOT__outp = (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->JgFp__DOT__outp)));
        }
    }
    vlSelf->t_req_valid = (0U != (IData)(vlSelf->JgFp__DOT__tq_n));
    vlSelf->t_req_coord[0U] = vlSelf->JgFp__DOT__tq_coord
        [0U][0U];
    vlSelf->t_req_coord[1U] = vlSelf->JgFp__DOT__tq_coord
        [0U][1U];
    vlSelf->t_req_coord[2U] = vlSelf->JgFp__DOT__tq_coord
        [0U][2U];
    vlSelf->t_req_coord[3U] = vlSelf->JgFp__DOT__tq_coord
        [0U][3U];
    vlSelf->t_req_mode = vlSelf->JgFp__DOT__tq_mode
        [0U];
    vlSelf->t_req_unit = vlSelf->JgFp__DOT__tq_unit
        [0U];
    vlSelf->t_req_mask = vlSelf->JgFp__DOT__tq_mask
        [0U];
    vlSelf->t_req_dst = vlSelf->JgFp__DOT__tq_dst[0U];
    vlSelf->t_req_ctx = vlSelf->JgFp__DOT__tq_ctx[0U];
    vlSelf->JgFp__DOT__r_ctx = vlSelf->JgFp__DOT__s1_ctx;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_exp;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_exp;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_exp;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_exp;
    JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)));
    JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)));
    JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)));
    JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFp__DOT__va[3U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFp__DOT__va[3U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFp__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b))))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFp__DOT__va[2U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFp__DOT__va[2U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFp__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b))))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFp__DOT__va[1U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFp__DOT__va[1U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFp__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b))))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFp__DOT__va[0U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFp__DOT__va[0U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFp__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b))))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFp__DOT__mc_d3[3U]) >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFp__DOT__mc_d3[2U]) >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFp__DOT__mc_d3[1U]) >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFp__DOT__mc_d3[0U]) >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFp__DOT__mc_d3[3U] 
                                           << 9U) | 
                                          (vlSelf->JgFp__DOT__mc_d3[3U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFp__DOT__mc_d3[3U] 
                              << 9U) | (vlSelf->JgFp__DOT__mc_d3[3U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFp__DOT__mc_d3[2U] 
                                           << 9U) | 
                                          (vlSelf->JgFp__DOT__mc_d3[2U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFp__DOT__mc_d3[2U] 
                              << 9U) | (vlSelf->JgFp__DOT__mc_d3[2U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFp__DOT__mc_d3[1U] 
                                           << 9U) | 
                                          (vlSelf->JgFp__DOT__mc_d3[1U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFp__DOT__mc_d3[1U] 
                              << 9U) | (vlSelf->JgFp__DOT__mc_d3[1U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n));
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFp__DOT__mc_d3[0U] 
                                           << 9U) | 
                                          (vlSelf->JgFp__DOT__mc_d3[0U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFp__DOT__mc_d3[0U] 
                              << 9U) | (vlSelf->JgFp__DOT__mc_d3[0U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFp__DOT__ld_i = __Vdly__JgFp__DOT__ld_i;
    vlSelf->JgFp__DOT__alloc = __Vdly__JgFp__DOT__alloc;
    vlSelf->JgFp__DOT__ld_busy = __Vdly__JgFp__DOT__ld_busy;
    vlSelf->JgFp__DOT__p_dst[0U] = __Vdlyvval__JgFp__DOT__p_dst__v0;
    vlSelf->JgFp__DOT__p_dst[1U] = __Vdlyvval__JgFp__DOT__p_dst__v1;
    vlSelf->JgFp__DOT__p_dst[2U] = __Vdlyvval__JgFp__DOT__p_dst__v2;
    vlSelf->JgFp__DOT__p_dst[3U] = __Vdlyvval__JgFp__DOT__p_dst__v3;
    vlSelf->JgFp__DOT__p_dst[4U] = __Vdlyvval__JgFp__DOT__p_dst__v4;
    vlSelf->JgFp__DOT__p_dst[5U] = __Vdlyvval__JgFp__DOT__p_dst__v5;
    vlSelf->JgFp__DOT__p_dst[6U] = __Vdlyvval__JgFp__DOT__p_dst__v6;
    vlSelf->JgFp__DOT__p_mask[0U] = __Vdlyvval__JgFp__DOT__p_mask__v0;
    vlSelf->JgFp__DOT__p_mask[1U] = __Vdlyvval__JgFp__DOT__p_mask__v1;
    vlSelf->JgFp__DOT__p_mask[2U] = __Vdlyvval__JgFp__DOT__p_mask__v2;
    vlSelf->JgFp__DOT__p_mask[3U] = __Vdlyvval__JgFp__DOT__p_mask__v3;
    vlSelf->JgFp__DOT__p_mask[4U] = __Vdlyvval__JgFp__DOT__p_mask__v4;
    vlSelf->JgFp__DOT__p_mask[5U] = __Vdlyvval__JgFp__DOT__p_mask__v5;
    vlSelf->JgFp__DOT__p_mask[6U] = __Vdlyvval__JgFp__DOT__p_mask__v6;
    vlSelf->JgFp__DOT__p_v[0U] = __Vdlyvval__JgFp__DOT__p_v__v0;
    vlSelf->JgFp__DOT__p_v[1U] = __Vdlyvval__JgFp__DOT__p_v__v1;
    vlSelf->JgFp__DOT__p_v[2U] = __Vdlyvval__JgFp__DOT__p_v__v2;
    vlSelf->JgFp__DOT__p_v[3U] = __Vdlyvval__JgFp__DOT__p_v__v3;
    vlSelf->JgFp__DOT__p_v[4U] = __Vdlyvval__JgFp__DOT__p_v__v4;
    vlSelf->JgFp__DOT__p_v[5U] = __Vdlyvval__JgFp__DOT__p_v__v5;
    vlSelf->JgFp__DOT__p_v[6U] = __Vdlyvval__JgFp__DOT__p_v__v6;
    vlSelf->JgFp__DOT__p_ctx[0U] = __Vdlyvval__JgFp__DOT__p_ctx__v0;
    vlSelf->JgFp__DOT__p_ctx[1U] = __Vdlyvval__JgFp__DOT__p_ctx__v1;
    vlSelf->JgFp__DOT__p_ctx[2U] = __Vdlyvval__JgFp__DOT__p_ctx__v2;
    vlSelf->JgFp__DOT__p_ctx[3U] = __Vdlyvval__JgFp__DOT__p_ctx__v3;
    vlSelf->JgFp__DOT__p_ctx[4U] = __Vdlyvval__JgFp__DOT__p_ctx__v4;
    vlSelf->JgFp__DOT__p_ctx[5U] = __Vdlyvval__JgFp__DOT__p_ctx__v5;
    vlSelf->JgFp__DOT__p_ctx[6U] = __Vdlyvval__JgFp__DOT__p_ctx__v6;
    vlSelf->JgFp__DOT__outp = __Vdly__JgFp__DOT__outp;
    if (__Vdlyvset__JgFp__DOT__c_pc__v0) {
        vlSelf->JgFp__DOT__c_pc[__Vdlyvdim0__JgFp__DOT__c_pc__v0] 
            = __Vdlyvval__JgFp__DOT__c_pc__v0;
    }
    if (__Vdlyvset__JgFp__DOT__c_pc__v1) {
        vlSelf->JgFp__DOT__c_pc[__Vdlyvdim0__JgFp__DOT__c_pc__v1] 
            = __Vdlyvval__JgFp__DOT__c_pc__v1;
    }
    if (__Vdlyvset__JgFp__DOT__c_user__v0) {
        vlSelf->JgFp__DOT__c_user[__Vdlyvdim0__JgFp__DOT__c_user__v0] 
            = __Vdlyvval__JgFp__DOT__c_user__v0;
        vlSelf->JgFp__DOT__c_pc[__Vdlyvdim0__JgFp__DOT__c_pc__v2] 
            = __Vdlyvval__JgFp__DOT__c_pc__v2;
    }
    vlSelf->JgFp__DOT__p_tw[0U] = __Vdlyvval__JgFp__DOT__p_tw__v0;
    vlSelf->JgFp__DOT__p_tw[1U] = __Vdlyvval__JgFp__DOT__p_tw__v1;
    vlSelf->JgFp__DOT__p_tw[2U] = __Vdlyvval__JgFp__DOT__p_tw__v2;
    vlSelf->JgFp__DOT__p_tw[3U] = __Vdlyvval__JgFp__DOT__p_tw__v3;
    vlSelf->JgFp__DOT__p_tw[4U] = __Vdlyvval__JgFp__DOT__p_tw__v4;
    vlSelf->JgFp__DOT__p_tw[5U] = __Vdlyvval__JgFp__DOT__p_tw__v5;
    vlSelf->JgFp__DOT__p_tw[6U] = __Vdlyvval__JgFp__DOT__p_tw__v6;
    vlSelf->JgFp__DOT__p_op[0U] = __Vdlyvval__JgFp__DOT__p_op__v0;
    vlSelf->JgFp__DOT__p_op[1U] = __Vdlyvval__JgFp__DOT__p_op__v1;
    vlSelf->JgFp__DOT__p_op[2U] = __Vdlyvval__JgFp__DOT__p_op__v2;
    vlSelf->JgFp__DOT__p_op[3U] = __Vdlyvval__JgFp__DOT__p_op__v3;
    vlSelf->JgFp__DOT__p_op[4U] = __Vdlyvval__JgFp__DOT__p_op__v4;
    vlSelf->JgFp__DOT__p_op[5U] = __Vdlyvval__JgFp__DOT__p_op__v5;
    vlSelf->JgFp__DOT__p_op[6U] = __Vdlyvval__JgFp__DOT__p_op__v6;
    vlSelf->JgFp__DOT__t_pop = ((IData)(vlSelf->t_req_valid) 
                                & (IData)(vlSelf->t_req_ready));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFp__DOT__s1_v = ((1U & (~ (IData)(vlSelf->rst))) 
                               && ((IData)(vlSelf->JgFp__DOT__issue) 
                                   | (IData)(vlSelf->JgFp__DOT__inject)));
    vlSelf->JgFp__DOT__s1_texwb = ((1U & (~ (IData)(vlSelf->rst))) 
                                   && (IData)(vlSelf->JgFp__DOT__inject));
    JgFp__DOT__wr_old[0U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][0U];
    JgFp__DOT__wr_old[1U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][1U];
    JgFp__DOT__wr_old[2U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][2U];
    JgFp__DOT__wr_old[3U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][3U];
    vlSelf->m_color[0U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][0U];
    vlSelf->m_color[1U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][1U];
    vlSelf->m_color[2U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][2U];
    vlSelf->m_color[3U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][3U];
    vlSelf->m_kill = (1U & ((IData)(vlSelf->JgFp__DOT__c_kill) 
                            >> (IData)(vlSelf->JgFp__DOT__outp)));
    vlSelf->m_user = vlSelf->JgFp__DOT__c_user[vlSelf->JgFp__DOT__outp];
    if (((~ vlSelf->JgFp__DOT__p_tw[6U]) & ((1U == 
                                             vlSelf->JgFp__DOT__p_op
                                             [6U]) 
                                            | ((2U 
                                                == 
                                                vlSelf->JgFp__DOT__p_op
                                                [6U]) 
                                               | ((3U 
                                                   == 
                                                   vlSelf->JgFp__DOT__p_op
                                                   [6U]) 
                                                  | (4U 
                                                     == 
                                                     vlSelf->JgFp__DOT__p_op
                                                     [6U])))))) {
        vlSelf->JgFp__DOT__w_res0[0U] = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__r;
        vlSelf->JgFp__DOT__w_res0[1U] = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__r;
        vlSelf->JgFp__DOT__w_res0[2U] = (IData)((((QData)((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r)) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r))));
        vlSelf->JgFp__DOT__w_res0[3U] = (IData)(((((QData)((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r)) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r))) 
                                                 >> 0x20U));
    } else {
        vlSelf->JgFp__DOT__w_res0[0U] = vlSelf->JgFp__DOT__p_misc
            [6U][0U];
        vlSelf->JgFp__DOT__w_res0[1U] = vlSelf->JgFp__DOT__p_misc
            [6U][1U];
        vlSelf->JgFp__DOT__w_res0[2U] = vlSelf->JgFp__DOT__p_misc
            [6U][2U];
        vlSelf->JgFp__DOT__w_res0[3U] = vlSelf->JgFp__DOT__p_misc
            [6U][3U];
    }
    vlSelf->m_valid = (1U & (((IData)(vlSelf->JgFp__DOT__c_valid) 
                              & (IData)(vlSelf->JgFp__DOT__c_done)) 
                             >> (IData)(vlSelf->JgFp__DOT__outp)));
    JgFp__DOT__ready_c = ((~ ((IData)(vlSelf->JgFp__DOT__c_busy) 
                              | ((IData)(vlSelf->JgFp__DOT__c_done) 
                                 | (IData)(vlSelf->JgFp__DOT__c_sleep)))) 
                          & (IData)(vlSelf->JgFp__DOT__c_valid));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sign;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sign;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sign;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sign;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFp__DOT__mc_d3[0U] = vlSelf->JgFp__DOT__mc_d2[0U];
    vlSelf->JgFp__DOT__mc_d3[1U] = vlSelf->JgFp__DOT__mc_d2[1U];
    vlSelf->JgFp__DOT__mc_d3[2U] = vlSelf->JgFp__DOT__mc_d2[2U];
    vlSelf->JgFp__DOT__mc_d3[3U] = vlSelf->JgFp__DOT__mc_d2[3U];
    vlSelf->JgFp__DOT__wr_val[0U] = ((1U & (IData)(vlSelf->JgFp__DOT__wr_mask))
                                      ? vlSelf->JgFp__DOT__wr_data[0U]
                                      : JgFp__DOT__wr_old[0U]);
    vlSelf->JgFp__DOT__wr_val[1U] = ((2U & (IData)(vlSelf->JgFp__DOT__wr_mask))
                                      ? vlSelf->JgFp__DOT__wr_data[1U]
                                      : JgFp__DOT__wr_old[1U]);
    vlSelf->JgFp__DOT__wr_val[2U] = (IData)((((QData)((IData)(
                                                              ((8U 
                                                                & (IData)(vlSelf->JgFp__DOT__wr_mask))
                                                                ? 
                                                               vlSelf->JgFp__DOT__wr_data[3U]
                                                                : 
                                                               JgFp__DOT__wr_old[3U]))) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               ((4U 
                                                                 & (IData)(vlSelf->JgFp__DOT__wr_mask))
                                                                 ? 
                                                                vlSelf->JgFp__DOT__wr_data[2U]
                                                                 : 
                                                                JgFp__DOT__wr_old[2U])))));
    vlSelf->JgFp__DOT__wr_val[3U] = (IData)(((((QData)((IData)(
                                                               ((8U 
                                                                 & (IData)(vlSelf->JgFp__DOT__wr_mask))
                                                                 ? 
                                                                vlSelf->JgFp__DOT__wr_data[3U]
                                                                 : 
                                                                JgFp__DOT__wr_old[3U]))) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                ((4U 
                                                                  & (IData)(vlSelf->JgFp__DOT__wr_mask))
                                                                  ? 
                                                                 vlSelf->JgFp__DOT__wr_data[2U]
                                                                  : 
                                                                 JgFp__DOT__wr_old[2U])))) 
                                             >> 0x20U));
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        if (vlSelf->JgFp__DOT__inject) {
            vlSelf->JgFp__DOT__tw_texel[0U] = vlSelf->t_rsp_texel[0U];
            vlSelf->JgFp__DOT__tw_texel[1U] = vlSelf->t_rsp_texel[1U];
            vlSelf->JgFp__DOT__tw_texel[2U] = vlSelf->t_rsp_texel[2U];
            vlSelf->JgFp__DOT__tw_texel[3U] = vlSelf->t_rsp_texel[3U];
            vlSelf->JgFp__DOT__tw_mask = vlSelf->t_rsp_mask;
            vlSelf->JgFp__DOT__tw_dst = vlSelf->t_rsp_dst;
            vlSelf->JgFp__DOT__s1_ctx = vlSelf->t_rsp_ctx;
        }
        if (((IData)(vlSelf->s_valid) & (IData)(vlSelf->s_ready))) {
            vlSelf->JgFp__DOT__ld_in[0U] = vlSelf->s_in[0U];
            vlSelf->JgFp__DOT__ld_in[1U] = vlSelf->s_in[1U];
            vlSelf->JgFp__DOT__ld_in[2U] = vlSelf->s_in[2U];
            vlSelf->JgFp__DOT__ld_in[3U] = vlSelf->s_in[3U];
            vlSelf->JgFp__DOT__ld_in[4U] = vlSelf->s_in[4U];
            vlSelf->JgFp__DOT__ld_in[5U] = vlSelf->s_in[5U];
            vlSelf->JgFp__DOT__ld_in[6U] = vlSelf->s_in[6U];
            vlSelf->JgFp__DOT__ld_in[7U] = vlSelf->s_in[7U];
            vlSelf->JgFp__DOT__ld_in[8U] = vlSelf->s_in[8U];
            vlSelf->JgFp__DOT__ld_in[9U] = vlSelf->s_in[9U];
            vlSelf->JgFp__DOT__ld_in[0xaU] = vlSelf->s_in[0xaU];
            vlSelf->JgFp__DOT__ld_in[0xbU] = vlSelf->s_in[0xbU];
            vlSelf->JgFp__DOT__ld_in[0xcU] = vlSelf->s_in[0xcU];
            vlSelf->JgFp__DOT__ld_in[0xdU] = vlSelf->s_in[0xdU];
            vlSelf->JgFp__DOT__ld_in[0xeU] = vlSelf->s_in[0xeU];
            vlSelf->JgFp__DOT__ld_in[0xfU] = vlSelf->s_in[0xfU];
            vlSelf->JgFp__DOT__ld_in[0x10U] = vlSelf->s_in[0x10U];
            vlSelf->JgFp__DOT__ld_in[0x11U] = vlSelf->s_in[0x11U];
            vlSelf->JgFp__DOT__ld_in[0x12U] = vlSelf->s_in[0x12U];
            vlSelf->JgFp__DOT__ld_in[0x13U] = vlSelf->s_in[0x13U];
            vlSelf->JgFp__DOT__ld_in[0x14U] = vlSelf->s_in[0x14U];
            vlSelf->JgFp__DOT__ld_in[0x15U] = vlSelf->s_in[0x15U];
            vlSelf->JgFp__DOT__ld_in[0x16U] = vlSelf->s_in[0x16U];
            vlSelf->JgFp__DOT__ld_in[0x17U] = vlSelf->s_in[0x17U];
            vlSelf->JgFp__DOT__ld_in[0x18U] = vlSelf->s_in[0x18U];
            vlSelf->JgFp__DOT__ld_in[0x19U] = vlSelf->s_in[0x19U];
            vlSelf->JgFp__DOT__ld_in[0x1aU] = vlSelf->s_in[0x1aU];
            vlSelf->JgFp__DOT__ld_in[0x1bU] = vlSelf->s_in[0x1bU];
            vlSelf->JgFp__DOT__ld_in[0x1cU] = vlSelf->s_in[0x1cU];
            vlSelf->JgFp__DOT__ld_in[0x1dU] = vlSelf->s_in[0x1dU];
            vlSelf->JgFp__DOT__ld_in[0x1eU] = vlSelf->s_in[0x1eU];
            vlSelf->JgFp__DOT__ld_in[0x1fU] = vlSelf->s_in[0x1fU];
        }
        if (vlSelf->JgFp__DOT__issue) {
            vlSelf->JgFp__DOT__s1_ctx = vlSelf->JgFp__DOT__pick;
        }
    }
    VL_CONCAT_WQI(96,64,32, __Vtemp_5, (((QData)((IData)(
                                                         ([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__sat1__25__x 
                                    = vlSelf->JgFp__DOT__w_res0[3U];
                                vlSelf->__Vfunc_JgFp__DOT__sat1__25__Vfuncout 
                                    = ((vlSelf->__Vfunc_JgFp__DOT__sat1__25__x 
                                        >> 0x1fU) ? 0U
                                        : ((0x3f800000U 
                                            <= (0x7fffffffU 
                                                & vlSelf->__Vfunc_JgFp__DOT__sat1__25__x))
                                            ? 0x3f800000U
                                            : vlSelf->__Vfunc_JgFp__DOT__sat1__25__x));
                            }(), vlSelf->__Vfunc_JgFp__DOT__sat1__25__Vfuncout))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ([&]() {
                            vlSelf->__Vfunc_JgFp__DOT__sat1__26__x 
                                = vlSelf->JgFp__DOT__w_res0[2U];
                            vlSelf->__Vfunc_JgFp__DOT__sat1__26__Vfuncout 
                                = ((vlSelf->__Vfunc_JgFp__DOT__sat1__26__x 
                                    >> 0x1fU) ? 0U : 
                                   ((0x3f800000U <= 
                                     (0x7fffffffU & vlSelf->__Vfunc_JgFp__DOT__sat1__26__x))
                                     ? 0x3f800000U : vlSelf->__Vfunc_JgFp__DOT__sat1__26__x));
                        }(), vlSelf->__Vfunc_JgFp__DOT__sat1__26__Vfuncout)))), 
                  ([&]() {
                vlSelf->__Vfunc_JgFp__DOT__sat1__27__x 
                    = vlSelf->JgFp__DOT__w_res0[1U];
                vlSelf->__Vfunc_JgFp__DOT__sat1__27__Vfuncout 
                    = ((vlSelf->__Vfunc_JgFp__DOT__sat1__27__x 
                        >> 0x1fU) ? 0U : ((0x3f800000U 
                                           <= (0x7fffffffU 
                                               & vlSelf->__Vfunc_JgFp__DOT__sat1__27__x))
                                           ? 0x3f800000U
                                           : vlSelf->__Vfunc_JgFp__DOT__sat1__27__x));
            }(), vlSelf->__Vfunc_JgFp__DOT__sat1__27__Vfuncout));
    VL_CONCAT_WWI(128,96,32, __Vtemp_6, __Vtemp_5, 
                  ([&]() {
                vlSelf->__Vfunc_JgFp__DOT__sat1__28__x 
                    = vlSelf->JgFp__DOT__w_res0[0U];
                vlSelf->__Vfunc_JgFp__DOT__sat1__28__Vfuncout 
                    = ((vlSelf->__Vfunc_JgFp__DOT__sat1__28__x 
                        >> 0x1fU) ? 0U : ((0x3f800000U 
                                           <= (0x7fffffffU 
                                               & vlSelf->__Vfunc_JgFp__DOT__sat1__28__x))
                                           ? 0x3f800000U
                                           : vlSelf->__Vfunc_JgFp__DOT__sat1__28__x));
            }(), vlSelf->__Vfunc_JgFp__DOT__sat1__28__Vfuncout));
    if (vlSelf->JgFp__DOT__p_sat[6U]) {
        vlSelf->JgFp__DOT__w_res[0U] = __Vtemp_6[0U];
        vlSelf->JgFp__DOT__w_res[1U] = __Vtemp_6[1U];
        vlSelf->JgFp__DOT__w_res[2U] = __Vtemp_6[2U];
        vlSelf->JgFp__DOT__w_res[3U] = __Vtemp_6[3U];
    } else {
        vlSelf->JgFp__DOT__w_res[0U] = vlSelf->JgFp__DOT__w_res0[0U];
        vlSelf->JgFp__DOT__w_res[1U] = vlSelf->JgFp__DOT__w_res0[1U];
        vlSelf->JgFp__DOT__w_res[2U] = vlSelf->JgFp__DOT__w_res0[2U];
        vlSelf->JgFp__DOT__w_res[3U] = vlSelf->JgFp__DOT__w_res0[3U];
    }
    vlSelf->JgFp__DOT__pick_v = 0U;
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(7U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(6U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(5U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(4U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(3U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(2U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(1U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
    }
    vlSelf->JgFp__DOT__pick = vlSelf->JgFp__DOT__rr;
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(7U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick = (7U & ((IData)(7U) 
                                         + (IData)(vlSelf->JgFp__DOT__rr)));
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(6U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick = (7U & ((IData)(6U) 
                                         + (IData)(vlSelf->JgFp__DOT__rr)));
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(5U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick = (7U & ((IData)(5U) 
                                         + (IData)(vlSelf->JgFp__DOT__rr)));
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(4U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick = (7U & ((IData)(4U) 
                                         + (IData)(vlSelf->JgFp__DOT__rr)));
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(3U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick = (7U & ((IData)(3U) 
                                         + (IData)(vlSelf->JgFp__DOT__rr)));
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(2U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick = (7U & ((IData)(2U) 
                                         + (IData)(vlSelf->JgFp__DOT__rr)));
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (7U & 
                                               ((IData)(1U) 
                                                + (IData)(vlSelf->JgFp__DOT__rr)))))) {
        vlSelf->JgFp__DOT__pick = (7U & ((IData)(1U) 
                                         + (IData)(vlSelf->JgFp__DOT__rr)));
    }
    if ((1U & ((IData)(JgFp__DOT__ready_c) >> (IData)(vlSelf->JgFp__DOT__rr)))) {
        vlSelf->JgFp__DOT__pick_v = 1U;
        vlSelf->JgFp__DOT__pick = vlSelf->JgFp__DOT__rr;
    }
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFp__DOT__mc_d3[0U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFp__DOT__mc_d3[0U])));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFp__DOT__mc_d3[1U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFp__DOT__mc_d3[1U])));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFp__DOT__mc_d3[2U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFp__DOT__mc_d3[2U])));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFp__DOT__mc_d3[3U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFp__DOT__mc_d3[3U])));
    vlSelf->JgFp__DOT__mc_d2[0U] = vlSelf->JgFp__DOT__mc_d1[0U];
    vlSelf->JgFp__DOT__mc_d2[1U] = vlSelf->JgFp__DOT__mc_d1[1U];
    vlSelf->JgFp__DOT__mc_d2[2U] = vlSelf->JgFp__DOT__mc_d1[2U];
    vlSelf->JgFp__DOT__mc_d2[3U] = vlSelf->JgFp__DOT__mc_d1[3U];
    if (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r;
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__mc_d3[0U];
    } else {
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__mc_d3[0U];
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r;
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__mc_d3[1U];
    } else {
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__mc_d3[1U];
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r;
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__mc_d3[2U];
    } else {
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__mc_d3[2U];
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r;
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__mc_d3[3U];
    } else {
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFp__DOT__mc_d3[3U];
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r;
    }
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__va[3U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFp__DOT__va[3U] ^ vlSelf->JgFp__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b) 
           >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__va[2U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFp__DOT__va[2U] ^ vlSelf->JgFp__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b) 
           >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__va[1U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFp__DOT__va[1U] ^ vlSelf->JgFp__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b) 
           >> 0x1fU);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFp__DOT__va[0U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFp__DOT__va[0U] ^ vlSelf->JgFp__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b) 
           >> 0x1fU);
    if (((2U == (0x3fU & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3aU)))) | (4U 
                                                  == 
                                                  (0x3fU 
                                                   & (IData)(
                                                             (vlSelf->JgFp__DOT__r_ins 
                                                              >> 0x3aU)))))) {
        vlSelf->JgFp__DOT__mc_d1[0U] = 0U;
        vlSelf->JgFp__DOT__mc_d1[1U] = 0U;
        vlSelf->JgFp__DOT__mc_d1[2U] = 0U;
        vlSelf->JgFp__DOT__mc_d1[3U] = 0U;
    } else if ((3U == (0x3fU & (IData)((vlSelf->JgFp__DOT__r_ins 
                                        >> 0x3aU))))) {
        vlSelf->JgFp__DOT__mc_d1[0U] = vlSelf->JgFp__DOT__vb[0U];
        vlSelf->JgFp__DOT__mc_d1[1U] = vlSelf->JgFp__DOT__vb[1U];
        vlSelf->JgFp__DOT__mc_d1[2U] = vlSelf->JgFp__DOT__vb[2U];
        vlSelf->JgFp__DOT__mc_d1[3U] = vlSelf->JgFp__DOT__vb[3U];
    } else {
        vlSelf->JgFp__DOT__mc_d1[0U] = vlSelf->JgFp__DOT__vc[0U];
        vlSelf->JgFp__DOT__mc_d1[1U] = vlSelf->JgFp__DOT__vc[1U];
        vlSelf->JgFp__DOT__mc_d1[2U] = vlSelf->JgFp__DOT__vc[2U];
        vlSelf->JgFp__DOT__mc_d1[3U] = vlSelf->JgFp__DOT__vc[3U];
    }
    vlSelf->JgFp__DOT__va[0U] = vlSelf->JgFp__DOT__va0[0U];
    vlSelf->JgFp__DOT__va[1U] = vlSelf->JgFp__DOT__va0[1U];
    vlSelf->JgFp__DOT__va[2U] = vlSelf->JgFp__DOT__va0[2U];
    vlSelf->JgFp__DOT__va[3U] = vlSelf->JgFp__DOT__va0[3U];
    vlSelf->JgFp__DOT__vc[0U] = vlSelf->JgFp__DOT__vc0[0U];
    vlSelf->JgFp__DOT__vc[1U] = vlSelf->JgFp__DOT__vc0[1U];
    vlSelf->JgFp__DOT__vc[2U] = vlSelf->JgFp__DOT__vc0[2U];
    vlSelf->JgFp__DOT__vc[3U] = vlSelf->JgFp__DOT__vc0[3U];
    vlSelf->JgFp__DOT__vb[0U] = vlSelf->JgFp__DOT__vb0[0U];
    vlSelf->JgFp__DOT__vb[1U] = vlSelf->JgFp__DOT__vb0[1U];
    vlSelf->JgFp__DOT__vb[2U] = vlSelf->JgFp__DOT__vb0[2U];
    vlSelf->JgFp__DOT__vb[3U] = vlSelf->JgFp__DOT__vb0[3U];
    vlSelf->JgFp__DOT__r_ins = vlSelf->JgFp__DOT__s1_ins;
    vlSelf->JgFp__DOT__t_push = ((IData)(vlSelf->JgFp__DOT__r_v) 
                                 & ((~ (IData)(vlSelf->JgFp__DOT__r_texwb)) 
                                    & (0x3400000000000000ULL 
                                       == (0xfc00000000000000ULL 
                                           & vlSelf->JgFp__DOT__r_ins))));
    JgFp__DOT____VdfgTmp_h9ecc8f30__0 = ((3U == (0x3fU 
                                                 & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x3aU)))) 
                                         | (4U == (0x3fU 
                                                   & (IData)(
                                                             (vlSelf->JgFp__DOT__r_ins 
                                                              >> 0x3aU)))));
    vlSelf->JgFp__DOT__misc[0U] = 0U;
    vlSelf->JgFp__DOT__misc[1U] = 0U;
    vlSelf->JgFp__DOT__misc[2U] = 0U;
    vlSelf->JgFp__DOT__misc[3U] = 0U;
    if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins >> 0x3fU)))) {
        vlSelf->JgFp__DOT__misc[0U] = vlSelf->JgFp__DOT__va[0U];
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFp__DOT__misc[0U] = vlSelf->JgFp__DOT__va[0U];
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[0U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[0U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[0U]
                                                : (
                                                   ((0U 
                                                     == 
                                                     (0x7fffffffU 
                                                      & vlSelf->JgFp__DOT__va[0U])) 
                                                    << 8U) 
                                                   | (0xffU 
                                                      & (IData)(vlSelf->JgFp__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[0U] = (0x100U 
                                               | (0xffU 
                                                  & (IData)(vlSelf->JgFp__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__n 
                    = (0x1ffU & vlSelf->JgFp__DOT__vb[0U]);
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                    = vlSelf->JgFp__DOT__va[0U];
                vlSelf->JgFp__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n))));
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)
                        : ((0xffU <= (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)))));
                vlSelf->JgFp__DOT__misc[0U] = vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFp__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->JgFp__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8 
                                    = (0xffU & (((vlSelf->JgFp__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->JgFp__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->JgFp__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8) 
                                             >> 7U));
                                vlSelf->JgFp__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8)))
                                                 : (IData)(vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8)));
                                if ((0U == (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_JgFp__DOT__i2f__19__Vfuncout = 0U;
                                } else {
                                    vlSelf->JgFp__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->JgFp__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->JgFp__DOT__i2f__Vstatic__p));
                                    vlSelf->JgFp__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->JgFp__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_JgFp__DOT__i2f__19__Vfuncout 
                                        = (((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->JgFp__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_JgFp__DOT__i2f__19__Vfuncout))
                              : (0x7fffffffU & vlSelf->JgFp__DOT__va[0U])));
        }
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[0U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[0U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[0U]
                                                : ((IData)(0x5f3759dfU) 
                                                   - 
                                                   (0x3fffffffU 
                                                    & (vlSelf->JgFp__DOT__va[0U] 
                                                       >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[0U] = ((0x80000000U 
                                                & vlSelf->JgFp__DOT__va[0U]) 
                                               | (0x7fffffffU 
                                                  & ((IData)(0x7ef311c3U) 
                                                     - 
                                                     vlSelf->JgFp__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                    = vlSelf->JgFp__DOT__va[0U];
                vlSelf->JgFp__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFp__DOT__flr__20__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->__Vfunc_JgFp__DOT__flr__20__x;
                } else {
                    vlSelf->JgFp__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e));
                    vlSelf->JgFp__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFp__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                           | (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                              & vlSelf->JgFp__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                                 & (~ vlSelf->JgFp__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFp__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                               | (0x7fffffffU & (vlSelf->JgFp__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->JgFp__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFp__DOT__misc[0U] = vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFp__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFp__DOT__va[0U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__va[0U])))
                                  ? vlSelf->JgFp__DOT__vb[0U]
                                  : vlSelf->JgFp__DOT__vc[0U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                    = vlSelf->JgFp__DOT__vb[0U];
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                    = vlSelf->JgFp__DOT__va[0U];
                                vlSelf->JgFp__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__a));
                                vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__b));
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFp__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                        = vlSelf->JgFp__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                        = vlSelf->JgFp__DOT__va[0U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                        = vlSelf->JgFp__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                        = vlSelf->JgFp__DOT__va[0U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout))
                                                ? vlSelf->JgFp__DOT__vb[0U]
                                                : vlSelf->JgFp__DOT__va[0U]))
                              : ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                        = vlSelf->JgFp__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                        = vlSelf->JgFp__DOT__va[0U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout))
                                      ? vlSelf->JgFp__DOT__va[0U]
                                      : vlSelf->JgFp__DOT__vb[0U])
                                  : vlSelf->JgFp__DOT__va[0U]))
                          : vlSelf->JgFp__DOT__va[0U]));
    }
    if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins >> 0x3fU)))) {
        vlSelf->JgFp__DOT__misc[1U] = vlSelf->JgFp__DOT__va[1U];
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFp__DOT__misc[1U] = vlSelf->JgFp__DOT__va[1U];
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[1U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[1U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[1U]
                                                : (
                                                   ((0U 
                                                     == 
                                                     (0x7fffffffU 
                                                      & vlSelf->JgFp__DOT__va[0U])) 
                                                    << 8U) 
                                                   | (0xffU 
                                                      & (IData)(vlSelf->JgFp__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[1U] = (0x100U 
                                               | (0xffU 
                                                  & (IData)(vlSelf->JgFp__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__n 
                    = (0x1ffU & vlSelf->JgFp__DOT__vb[1U]);
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                    = vlSelf->JgFp__DOT__va[1U];
                vlSelf->JgFp__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n))));
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)
                        : ((0xffU <= (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)))));
                vlSelf->JgFp__DOT__misc[1U] = vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout;
            }
        } else {
            vlSelf->JgFp__DOT__misc[1U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3aU)))
                                            ? ((0U 
                                                == 
                                                (0xffU 
                                                 & (vlSelf->JgFp__DOT__va[0U] 
                                                    >> 0x17U)))
                                                ? 0U
                                                : (0x3f800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFp__DOT__va[0U])))
                                            : (0x7fffffffU 
                                               & vlSelf->JgFp__DOT__va[1U]));
        }
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[1U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[1U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[1U]
                                                : ((IData)(0x5f3759dfU) 
                                                   - 
                                                   (0x3fffffffU 
                                                    & (vlSelf->JgFp__DOT__va[0U] 
                                                       >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[1U] = ((0x80000000U 
                                                & vlSelf->JgFp__DOT__va[0U]) 
                                               | (0x7fffffffU 
                                                  & ((IData)(0x7ef311c3U) 
                                                     - 
                                                     vlSelf->JgFp__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                    = vlSelf->JgFp__DOT__va[1U];
                vlSelf->JgFp__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFp__DOT__flr__20__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->__Vfunc_JgFp__DOT__flr__20__x;
                } else {
                    vlSelf->JgFp__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e));
                    vlSelf->JgFp__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFp__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                           | (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                              & vlSelf->JgFp__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                                 & (~ vlSelf->JgFp__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFp__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                               | (0x7fffffffU & (vlSelf->JgFp__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->JgFp__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFp__DOT__misc[1U] = vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->JgFp__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFp__DOT__va[1U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__va[1U])))
                                  ? vlSelf->JgFp__DOT__vb[1U]
                                  : vlSelf->JgFp__DOT__vc[1U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                    = vlSelf->JgFp__DOT__vb[1U];
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                    = vlSelf->JgFp__DOT__va[1U];
                                vlSelf->JgFp__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__a));
                                vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__b));
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->JgFp__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                        = vlSelf->JgFp__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                        = vlSelf->JgFp__DOT__va[1U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                        = vlSelf->JgFp__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                        = vlSelf->JgFp__DOT__va[1U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout))
                                                ? vlSelf->JgFp__DOT__vb[1U]
                                                : vlSelf->JgFp__DOT__va[1U]))
                              : ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                        = vlSelf->JgFp__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                        = vlSelf->JgFp__DOT__va[1U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout))
                                      ? vlSelf->JgFp__DOT__va[1U]
                                      : vlSelf->JgFp__DOT__vb[1U])
                                  : vlSelf->JgFp__DOT__va[1U]))
                          : vlSelf->JgFp__DOT__va[1U]));
    }
    if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins >> 0x3fU)))) {
        vlSelf->JgFp__DOT__misc[2U] = vlSelf->JgFp__DOT__va[2U];
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFp__DOT__misc[2U] = vlSelf->JgFp__DOT__va[2U];
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[2U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[2U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[2U]
                                                : (
                                                   ((0U 
                                                     == 
                                                     (0x7fffffffU 
                                                      & vlSelf->JgFp__DOT__va[0U])) 
                                                    << 8U) 
                                                   | (0xffU 
                                                      & (IData)(vlSelf->JgFp__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[2U] = (0x100U 
                                               | (0xffU 
                                                  & (IData)(vlSelf->JgFp__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__n 
                    = (0x1ffU & vlSelf->JgFp__DOT__vb[2U]);
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                    = vlSelf->JgFp__DOT__va[2U];
                vlSelf->JgFp__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n))));
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)
                        : ((0xffU <= (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)))));
                vlSelf->JgFp__DOT__misc[2U] = vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFp__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->JgFp__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8 
                                    = (0xffU & (((vlSelf->JgFp__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->JgFp__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->JgFp__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8) 
                                             >> 7U));
                                vlSelf->JgFp__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8)))
                                                 : (IData)(vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8)));
                                if ((0U == (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_JgFp__DOT__i2f__19__Vfuncout = 0U;
                                } else {
                                    vlSelf->JgFp__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFp__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->JgFp__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->JgFp__DOT__i2f__Vstatic__p));
                                    vlSelf->JgFp__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->JgFp__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_JgFp__DOT__i2f__19__Vfuncout 
                                        = (((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->JgFp__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->JgFp__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_JgFp__DOT__i2f__19__Vfuncout))
                              : (0x7fffffffU & vlSelf->JgFp__DOT__va[2U])));
        }
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[2U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[2U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[2U]
                                                : ((IData)(0x5f3759dfU) 
                                                   - 
                                                   (0x3fffffffU 
                                                    & (vlSelf->JgFp__DOT__va[0U] 
                                                       >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[2U] = ((0x80000000U 
                                                & vlSelf->JgFp__DOT__va[0U]) 
                                               | (0x7fffffffU 
                                                  & ((IData)(0x7ef311c3U) 
                                                     - 
                                                     vlSelf->JgFp__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                    = vlSelf->JgFp__DOT__va[2U];
                vlSelf->JgFp__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFp__DOT__flr__20__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->__Vfunc_JgFp__DOT__flr__20__x;
                } else {
                    vlSelf->JgFp__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e));
                    vlSelf->JgFp__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFp__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                           | (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                              & vlSelf->JgFp__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                                 & (~ vlSelf->JgFp__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFp__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                               | (0x7fffffffU & (vlSelf->JgFp__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->JgFp__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFp__DOT__misc[2U] = vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFp__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFp__DOT__va[2U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__va[2U])))
                                  ? vlSelf->JgFp__DOT__vb[2U]
                                  : vlSelf->JgFp__DOT__vc[2U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                    = vlSelf->JgFp__DOT__vb[2U];
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                    = vlSelf->JgFp__DOT__va[2U];
                                vlSelf->JgFp__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__a));
                                vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__b));
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFp__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                        = vlSelf->JgFp__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                        = vlSelf->JgFp__DOT__va[2U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                        = vlSelf->JgFp__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                        = vlSelf->JgFp__DOT__va[2U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout))
                                                ? vlSelf->JgFp__DOT__vb[2U]
                                                : vlSelf->JgFp__DOT__va[2U]))
                              : ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                        = vlSelf->JgFp__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                        = vlSelf->JgFp__DOT__va[2U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout))
                                      ? vlSelf->JgFp__DOT__va[2U]
                                      : vlSelf->JgFp__DOT__vb[2U])
                                  : vlSelf->JgFp__DOT__va[2U]))
                          : vlSelf->JgFp__DOT__va[2U]));
    }
    if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins >> 0x3fU)))) {
        vlSelf->JgFp__DOT__misc[3U] = vlSelf->JgFp__DOT__va[3U];
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFp__DOT__misc[3U] = vlSelf->JgFp__DOT__va[3U];
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[3U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[3U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[3U]
                                                : (
                                                   ((0U 
                                                     == 
                                                     (0x7fffffffU 
                                                      & vlSelf->JgFp__DOT__va[0U])) 
                                                    << 8U) 
                                                   | (0xffU 
                                                      & (IData)(vlSelf->JgFp__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[3U] = (0x100U 
                                               | (0xffU 
                                                  & (IData)(vlSelf->JgFp__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__n 
                    = (0x1ffU & vlSelf->JgFp__DOT__vb[3U]);
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                    = vlSelf->JgFp__DOT__va[3U];
                vlSelf->JgFp__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFp__DOT__ldx__18__n))));
                vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFp__DOT__ldx__18__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)
                        : ((0xffU <= (IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFp__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFp__DOT__ldx__18__a)))));
                vlSelf->JgFp__DOT__misc[3U] = vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout;
            }
        } else {
            vlSelf->JgFp__DOT__misc[3U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3aU)))
                                            ? ((0U 
                                                == 
                                                (0xffU 
                                                 & (vlSelf->JgFp__DOT__va[0U] 
                                                    >> 0x17U)))
                                                ? 0U
                                                : (0x3f800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFp__DOT__va[0U])))
                                            : (0x7fffffffU 
                                               & vlSelf->JgFp__DOT__va[3U]));
        }
    } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFp__DOT__misc[3U] = ((1U & (IData)(
                                                         (vlSelf->JgFp__DOT__r_ins 
                                                          >> 0x3bU)))
                                            ? vlSelf->JgFp__DOT__va[3U]
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelf->JgFp__DOT__r_ins 
                                                           >> 0x3aU)))
                                                ? vlSelf->JgFp__DOT__va[3U]
                                                : ((IData)(0x5f3759dfU) 
                                                   - 
                                                   (0x3fffffffU 
                                                    & (vlSelf->JgFp__DOT__va[0U] 
                                                       >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFp__DOT__misc[3U] = ((0x80000000U 
                                                & vlSelf->JgFp__DOT__va[0U]) 
                                               | (0x7fffffffU 
                                                  & ((IData)(0x7ef311c3U) 
                                                     - 
                                                     vlSelf->JgFp__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                    = vlSelf->JgFp__DOT__va[3U];
                vlSelf->JgFp__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFp__DOT__flr__20__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->__Vfunc_JgFp__DOT__flr__20__x;
                } else {
                    vlSelf->JgFp__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFp__DOT__flr__Vstatic__e));
                    vlSelf->JgFp__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFp__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                           | (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                              & vlSelf->JgFp__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFp__DOT__flr__20__x 
                                                 & (~ vlSelf->JgFp__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFp__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFp__DOT__flr__20__x) 
                               | (0x7fffffffU & (vlSelf->JgFp__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFp__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout 
                        = vlSelf->JgFp__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFp__DOT__misc[3U] = vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->JgFp__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFp__DOT__va[3U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFp__DOT__va[3U])))
                                  ? vlSelf->JgFp__DOT__vb[3U]
                                  : vlSelf->JgFp__DOT__vc[3U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                    = vlSelf->JgFp__DOT__vb[3U];
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                    = vlSelf->JgFp__DOT__va[3U];
                                vlSelf->JgFp__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__a));
                                vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFp__DOT__lt__21__b));
                                vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFp__DOT__lt__21__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFp__DOT__lt__21__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFp__DOT__lt__21__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->JgFp__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                        = vlSelf->JgFp__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                        = vlSelf->JgFp__DOT__va[3U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__22__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__22__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__22__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__22__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                        = vlSelf->JgFp__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                        = vlSelf->JgFp__DOT__va[3U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__23__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__23__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__23__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__23__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout))
                                                ? vlSelf->JgFp__DOT__vb[3U]
                                                : vlSelf->JgFp__DOT__va[3U]))
                              : ((1U & (IData)((vlSelf->JgFp__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                        = vlSelf->JgFp__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                        = vlSelf->JgFp__DOT__va[3U];
                                    vlSelf->JgFp__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__a));
                                    vlSelf->JgFp__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFp__DOT__lt__24__b));
                                    vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFp__DOT__lt__24__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFp__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFp__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFp__DOT__lt__24__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFp__DOT__lt__24__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout))
                                      ? vlSelf->JgFp__DOT__va[3U]
                                      : vlSelf->JgFp__DOT__vb[3U])
                                  : vlSelf->JgFp__DOT__va[3U]))
                          : vlSelf->JgFp__DOT__va[3U]));
    }
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        if (vlSelf->JgFp__DOT__issue) {
            vlSelf->JgFp__DOT__s1_ins = vlSelf->JgFp__DOT__ins0;
        }
    }
    if (JgFp__DOT____VdfgTmp_h9ecc8f30__0) {
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb = 0x7fU;
    } else {
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b 
            = vlSelf->JgFp__DOT__vb[0U];
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b 
            = vlSelf->JgFp__DOT__vb[1U];
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b 
            = vlSelf->JgFp__DOT__vb[2U];
        vlSelf->JgFp__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b 
            = vlSelf->JgFp__DOT__vb[3U];
        vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFp__DOT__vb[0U] >> 0x17U));
        vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFp__DOT__vb[1U] >> 0x17U));
        vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFp__DOT__vb[2U] >> 0x17U));
        vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFp__DOT__vb[3U] >> 0x17U));
    }
    vlSelf->JgFp__DOT__ins0 = vlSelf->JgFp__DOT__iram
        [vlSelf->JgFp__DOT__c_pc[vlSelf->JgFp__DOT__pick]];
    VL_ASSIGN_W(128,JgFp__DOT__ra, vlSelf->JgFp__DOT__rfa
                [([&]() {
                vlSelf->__Vfunc_JgFp__DOT__sidx__0__s 
                    = (0xffffU & (IData)((vlSelf->JgFp__DOT__s1_ins 
                                          >> 0x20U)));
                vlSelf->__Vfunc_JgFp__DOT__sidx__0__ctx 
                    = vlSelf->JgFp__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFp__DOT__sidx__0__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__0__Vfuncout))]);
    VL_ASSIGN_W(128,JgFp__DOT__rb, vlSelf->JgFp__DOT__rfb
                [([&]() {
                vlSelf->__Vfunc_JgFp__DOT__sidx__1__s 
                    = (0xffffU & (IData)((vlSelf->JgFp__DOT__s1_ins 
                                          >> 0x10U)));
                vlSelf->__Vfunc_JgFp__DOT__sidx__1__ctx 
                    = vlSelf->JgFp__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFp__DOT__sidx__1__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__1__Vfuncout))]);
    VL_ASSIGN_W(128,JgFp__DOT__rc, vlSelf->JgFp__DOT__rfc
                [([&]() {
                vlSelf->__Vfunc_JgFp__DOT__sidx__2__s 
                    = (0xffffU & (IData)(vlSelf->JgFp__DOT__s1_ins));
                vlSelf->__Vfunc_JgFp__DOT__sidx__2__ctx 
                    = vlSelf->JgFp__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFp__DOT__sidx__2__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFp__DOT__sidx__2__Vfuncout))]);
    __Vfunc_JgFp__DOT__swz__3__s = (0xffffU & (IData)(
                                                      (vlSelf->JgFp__DOT__s1_ins 
                                                       >> 0x20U)));
    __Vfunc_JgFp__DOT__swz__3__v[0U] = JgFp__DOT__ra[0U];
    __Vfunc_JgFp__DOT__swz__3__v[1U] = JgFp__DOT__ra[1U];
    __Vfunc_JgFp__DOT__swz__3__v[2U] = JgFp__DOT__ra[2U];
    __Vfunc_JgFp__DOT__swz__3__v[3U] = JgFp__DOT__ra[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_16, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__4__i 
                                        = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__3__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[0U] 
                                        = __Vfunc_JgFp__DOT__swz__3__v[0U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[1U] 
                                        = __Vfunc_JgFp__DOT__swz__3__v[1U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[2U] 
                                        = __Vfunc_JgFp__DOT__swz__3__v[2U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[3U] 
                                        = __Vfunc_JgFp__DOT__swz__3__v[3U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__4__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__4__i))
                                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__4__i))
                                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__4__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFp__DOT__pick32__4__v[3U])));
                                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__4__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFp__DOT__swz__3__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__pick32__5__i 
                                    = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__3__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[0U] 
                                    = __Vfunc_JgFp__DOT__swz__3__v[0U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[1U] 
                                    = __Vfunc_JgFp__DOT__swz__3__v[1U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[2U] 
                                    = __Vfunc_JgFp__DOT__swz__3__v[2U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[3U] 
                                    = __Vfunc_JgFp__DOT__swz__3__v[3U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__5__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__5__i))
                                        ? vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__5__i))
                                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__5__i))
                                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[2U]
                                                : vlSelf->__Vfunc_JgFp__DOT__pick32__5__v[3U])));
                            }(), vlSelf->__Vfunc_JgFp__DOT__pick32__5__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFp__DOT__swz__3__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFp__DOT__pick32__6__i 
                        = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__3__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[0U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[0U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[1U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[1U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[2U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[2U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[3U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[3U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__6__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__6__i))
                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__6__i))
                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__6__i))
                                    ? vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[2U]
                                    : vlSelf->__Vfunc_JgFp__DOT__pick32__6__v[3U])));
                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__6__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFp__DOT__swz__3__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFp__DOT__swz__3__Vfuncout, __Vtemp_16, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFp__DOT__pick32__7__i 
                        = (3U & (IData)(__Vfunc_JgFp__DOT__swz__3__s));
                    vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[0U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[0U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[1U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[1U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[2U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[2U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[3U] 
                        = __Vfunc_JgFp__DOT__swz__3__v[3U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__7__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__7__i))
                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__7__i))
                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__7__i))
                                    ? vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[2U]
                                    : vlSelf->__Vfunc_JgFp__DOT__pick32__7__v[3U])));
                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__7__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFp__DOT__swz__3__s) 
                                     << 0x17U))));
    vlSelf->JgFp__DOT__va0[0U] = __Vfunc_JgFp__DOT__swz__3__Vfuncout[0U];
    vlSelf->JgFp__DOT__va0[1U] = __Vfunc_JgFp__DOT__swz__3__Vfuncout[1U];
    vlSelf->JgFp__DOT__va0[2U] = __Vfunc_JgFp__DOT__swz__3__Vfuncout[2U];
    vlSelf->JgFp__DOT__va0[3U] = __Vfunc_JgFp__DOT__swz__3__Vfuncout[3U];
    __Vfunc_JgFp__DOT__swz__8__s = (0xffffU & (IData)(
                                                      (vlSelf->JgFp__DOT__s1_ins 
                                                       >> 0x10U)));
    __Vfunc_JgFp__DOT__swz__8__v[0U] = JgFp__DOT__rb[0U];
    __Vfunc_JgFp__DOT__swz__8__v[1U] = JgFp__DOT__rb[1U];
    __Vfunc_JgFp__DOT__swz__8__v[2U] = JgFp__DOT__rb[2U];
    __Vfunc_JgFp__DOT__swz__8__v[3U] = JgFp__DOT__rb[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_17, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__9__i 
                                        = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__8__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[0U] 
                                        = __Vfunc_JgFp__DOT__swz__8__v[0U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[1U] 
                                        = __Vfunc_JgFp__DOT__swz__8__v[1U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[2U] 
                                        = __Vfunc_JgFp__DOT__swz__8__v[2U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[3U] 
                                        = __Vfunc_JgFp__DOT__swz__8__v[3U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__9__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__9__i))
                                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__9__i))
                                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__9__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFp__DOT__pick32__9__v[3U])));
                                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__9__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFp__DOT__swz__8__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__pick32__10__i 
                                    = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__8__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[0U] 
                                    = __Vfunc_JgFp__DOT__swz__8__v[0U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[1U] 
                                    = __Vfunc_JgFp__DOT__swz__8__v[1U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[2U] 
                                    = __Vfunc_JgFp__DOT__swz__8__v[2U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[3U] 
                                    = __Vfunc_JgFp__DOT__swz__8__v[3U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__10__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__10__i))
                                        ? vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__10__i))
                                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__10__i))
                                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[2U]
                                                : vlSelf->__Vfunc_JgFp__DOT__pick32__10__v[3U])));
                            }(), vlSelf->__Vfunc_JgFp__DOT__pick32__10__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFp__DOT__swz__8__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFp__DOT__pick32__11__i 
                        = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__8__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[0U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[0U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[1U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[1U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[2U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[2U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[3U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[3U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__11__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__11__i))
                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__11__i))
                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__11__i))
                                    ? vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[2U]
                                    : vlSelf->__Vfunc_JgFp__DOT__pick32__11__v[3U])));
                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__11__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFp__DOT__swz__8__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFp__DOT__swz__8__Vfuncout, __Vtemp_17, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFp__DOT__pick32__12__i 
                        = (3U & (IData)(__Vfunc_JgFp__DOT__swz__8__s));
                    vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[0U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[0U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[1U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[1U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[2U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[2U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[3U] 
                        = __Vfunc_JgFp__DOT__swz__8__v[3U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__12__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__12__i))
                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__12__i))
                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__12__i))
                                    ? vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[2U]
                                    : vlSelf->__Vfunc_JgFp__DOT__pick32__12__v[3U])));
                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__12__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFp__DOT__swz__8__s) 
                                     << 0x17U))));
    vlSelf->JgFp__DOT__vb0[0U] = __Vfunc_JgFp__DOT__swz__8__Vfuncout[0U];
    vlSelf->JgFp__DOT__vb0[1U] = __Vfunc_JgFp__DOT__swz__8__Vfuncout[1U];
    vlSelf->JgFp__DOT__vb0[2U] = __Vfunc_JgFp__DOT__swz__8__Vfuncout[2U];
    vlSelf->JgFp__DOT__vb0[3U] = __Vfunc_JgFp__DOT__swz__8__Vfuncout[3U];
    __Vfunc_JgFp__DOT__swz__13__s = (0xffffU & (IData)(vlSelf->JgFp__DOT__s1_ins));
    __Vfunc_JgFp__DOT__swz__13__v[0U] = JgFp__DOT__rc[0U];
    __Vfunc_JgFp__DOT__swz__13__v[1U] = JgFp__DOT__rc[1U];
    __Vfunc_JgFp__DOT__swz__13__v[2U] = JgFp__DOT__rc[2U];
    __Vfunc_JgFp__DOT__swz__13__v[3U] = JgFp__DOT__rc[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_18, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__14__i 
                                        = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__13__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[0U] 
                                        = __Vfunc_JgFp__DOT__swz__13__v[0U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[1U] 
                                        = __Vfunc_JgFp__DOT__swz__13__v[1U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[2U] 
                                        = __Vfunc_JgFp__DOT__swz__13__v[2U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[3U] 
                                        = __Vfunc_JgFp__DOT__swz__13__v[3U];
                                    vlSelf->__Vfunc_JgFp__DOT__pick32__14__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__14__i))
                                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__14__i))
                                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__14__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFp__DOT__pick32__14__v[3U])));
                                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__14__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFp__DOT__swz__13__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFp__DOT__pick32__15__i 
                                    = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__13__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[0U] 
                                    = __Vfunc_JgFp__DOT__swz__13__v[0U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[1U] 
                                    = __Vfunc_JgFp__DOT__swz__13__v[1U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[2U] 
                                    = __Vfunc_JgFp__DOT__swz__13__v[2U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[3U] 
                                    = __Vfunc_JgFp__DOT__swz__13__v[3U];
                                vlSelf->__Vfunc_JgFp__DOT__pick32__15__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__15__i))
                                        ? vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__15__i))
                                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__15__i))
                                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[2U]
                                                : vlSelf->__Vfunc_JgFp__DOT__pick32__15__v[3U])));
                            }(), vlSelf->__Vfunc_JgFp__DOT__pick32__15__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFp__DOT__swz__13__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFp__DOT__pick32__16__i 
                        = (3U & ((IData)(__Vfunc_JgFp__DOT__swz__13__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[0U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[0U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[1U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[1U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[2U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[2U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[3U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[3U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__16__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__16__i))
                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__16__i))
                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__16__i))
                                    ? vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[2U]
                                    : vlSelf->__Vfunc_JgFp__DOT__pick32__16__v[3U])));
                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__16__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFp__DOT__swz__13__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFp__DOT__swz__13__Vfuncout, __Vtemp_18, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFp__DOT__pick32__17__i 
                        = (3U & (IData)(__Vfunc_JgFp__DOT__swz__13__s));
                    vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[0U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[0U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[1U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[1U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[2U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[2U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[3U] 
                        = __Vfunc_JgFp__DOT__swz__13__v[3U];
                    vlSelf->__Vfunc_JgFp__DOT__pick32__17__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__17__i))
                            ? vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__17__i))
                                ? vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFp__DOT__pick32__17__i))
                                    ? vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[2U]
                                    : vlSelf->__Vfunc_JgFp__DOT__pick32__17__v[3U])));
                }(), vlSelf->__Vfunc_JgFp__DOT__pick32__17__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFp__DOT__swz__13__s) 
                                     << 0x17U))));
    vlSelf->JgFp__DOT__vc0[0U] = __Vfunc_JgFp__DOT__swz__13__Vfuncout[0U];
    vlSelf->JgFp__DOT__vc0[1U] = __Vfunc_JgFp__DOT__swz__13__Vfuncout[1U];
    vlSelf->JgFp__DOT__vc0[2U] = __Vfunc_JgFp__DOT__swz__13__Vfuncout[2U];
    vlSelf->JgFp__DOT__vc0[3U] = __Vfunc_JgFp__DOT__swz__13__Vfuncout[3U];
}

VL_INLINE_OPT void VJgFp___024root___nba_sequent__TOP__1(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->s_ready = ((~ (IData)(vlSelf->JgFp__DOT__ld_busy)) 
                       & ((~ ((IData)(vlSelf->JgFp__DOT__c_valid) 
                              >> (IData)(vlSelf->JgFp__DOT__alloc))) 
                          & (IData)(vlSelf->t_rsp_ready)));
    vlSelf->JgFp__DOT__issue = ((~ (IData)(vlSelf->JgFp__DOT__inject)) 
                                & ((~ (IData)(((0x3400000000000000ULL 
                                                == 
                                                (0xfc00000000000000ULL 
                                                 & vlSelf->JgFp__DOT__ins0)) 
                                               & (2U 
                                                  <= 
                                                  (7U 
                                                   & ((IData)(vlSelf->JgFp__DOT__tq_n) 
                                                      + 
                                                      ((((IData)(vlSelf->JgFp__DOT__s1_v) 
                                                         & ((~ (IData)(vlSelf->JgFp__DOT__s1_texwb)) 
                                                            & (0x3400000000000000ULL 
                                                               == 
                                                               (0xfc00000000000000ULL 
                                                                & vlSelf->JgFp__DOT__s1_ins))))
                                                         ? 1U
                                                         : 0U) 
                                                       + 
                                                       ((IData)(vlSelf->JgFp__DOT__t_push)
                                                         ? 1U
                                                         : 0U)))))))) 
                                   & (IData)(vlSelf->JgFp__DOT__pick_v)));
}

void VJgFp___024root___eval_nba(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VJgFp___024root___nba_sequent__TOP__0(vlSelf);
        VJgFp___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void VJgFp___024root___eval_triggers__act(VJgFp___024root* vlSelf);

bool VJgFp___024root___eval_phase__act(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VJgFp___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VJgFp___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VJgFp___024root___eval_phase__nba(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VJgFp___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__ico(VJgFp___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__nba(VJgFp___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__act(VJgFp___024root* vlSelf);
#endif  // VL_DEBUG

void VJgFp___024root___eval(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval\n"); );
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
            VJgFp___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("JgFp.v", 10, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VJgFp___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VJgFp___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("JgFp.v", 10, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VJgFp___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("JgFp.v", 10, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VJgFp___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VJgFp___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VJgFp___024root___eval_debug_assertions(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->iw_we & 0xfeU))) {
        Verilated::overWidthError("iw_we");}
    if (VL_UNLIKELY((vlSelf->cw_we & 0xfeU))) {
        Verilated::overWidthError("cw_we");}
    if (VL_UNLIKELY((vlSelf->cw_addr & 0xe0U))) {
        Verilated::overWidthError("cw_addr");}
    if (VL_UNLIKELY((vlSelf->s_valid & 0xfeU))) {
        Verilated::overWidthError("s_valid");}
    if (VL_UNLIKELY((vlSelf->m_ready & 0xfeU))) {
        Verilated::overWidthError("m_ready");}
    if (VL_UNLIKELY((vlSelf->t_req_ready & 0xfeU))) {
        Verilated::overWidthError("t_req_ready");}
    if (VL_UNLIKELY((vlSelf->t_rsp_valid & 0xfeU))) {
        Verilated::overWidthError("t_rsp_valid");}
    if (VL_UNLIKELY((vlSelf->t_rsp_ctx & 0xf8U))) {
        Verilated::overWidthError("t_rsp_ctx");}
    if (VL_UNLIKELY((vlSelf->t_rsp_dst & 0xf0U))) {
        Verilated::overWidthError("t_rsp_dst");}
    if (VL_UNLIKELY((vlSelf->t_rsp_mask & 0xf0U))) {
        Verilated::overWidthError("t_rsp_mask");}
}
#endif  // VL_DEBUG

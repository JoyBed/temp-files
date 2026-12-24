// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVsuVfu.h for the primary calling header

#include "VVsuVfu__pch.h"
#include "VVsuVfu___024root.h"

VL_INLINE_OPT void VVsuVfu___024root___ico_sequent__TOP__0(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___ico_sequent__TOP__0\n"); );
    // Body
    if ((1U == (IData)(vlSelf->w_addr))) {
        vlSelf->VsuVfu__DOT__clr = vlSelf->w_we;
        vlSelf->r_data = 0U;
        vlSelf->r_data = (((IData)(vlSelf->VsuVfu__DOT__nvtx) 
                           << 0x10U) | ((0xff00U & 
                                         (((IData)(vlSelf->VsuVfu__DOT__q_wp) 
                                           - (IData)(vlSelf->VsuVfu__DOT__q_rp)) 
                                          << 8U)) | 
                                        (((IData)(vlSelf->VsuVfu__DOT__err) 
                                          << 2U) | 
                                         (1U & ((0U 
                                                 != (IData)(vlSelf->VsuVfu__DOT__st)) 
                                                | (~ (IData)(vlSelf->VsuVfu__DOT__q_empty)))))));
    } else {
        vlSelf->VsuVfu__DOT__clr = 0U;
        vlSelf->r_data = 0U;
        if ((3U == (IData)(vlSelf->w_addr))) {
            vlSelf->r_data = vlSelf->VsuVfu__DOT__res_rp;
        } else if ((4U == (IData)(vlSelf->w_addr))) {
            vlSelf->r_data = vlSelf->VsuVfu__DOT__res_q;
        }
    }
}

void VVsuVfu___024root___eval_ico(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VVsuVfu___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VVsuVfu___024root___eval_triggers__ico(VVsuVfu___024root* vlSelf);

bool VVsuVfu___024root___eval_phase__ico(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VVsuVfu___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VVsuVfu___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VVsuVfu___024root___eval_act(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval_act\n"); );
}

VL_INLINE_OPT void VVsuVfu___024root___nba_sequent__TOP__0(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_VsuVfu__DOT__bufword__0__Vfuncout;
    __Vfunc_VsuVfu__DOT__bufword__0__Vfuncout = 0;
    VlWide<6>/*191:0*/ __Vfunc_VsuVfu__DOT__bufword__0__b;
    VL_ZERO_W(192, __Vfunc_VsuVfu__DOT__bufword__0__b);
    CData/*2:0*/ __Vfunc_VsuVfu__DOT__bufword__0__k;
    __Vfunc_VsuVfu__DOT__bufword__0__k = 0;
    CData/*6:0*/ __Vdlyvdim0__VsuVfu__DOT__itab__v0;
    __Vdlyvdim0__VsuVfu__DOT__itab__v0 = 0;
    IData/*31:0*/ __Vdlyvval__VsuVfu__DOT__itab__v0;
    __Vdlyvval__VsuVfu__DOT__itab__v0 = 0;
    CData/*0:0*/ __Vdlyvset__VsuVfu__DOT__itab__v0;
    __Vdlyvset__VsuVfu__DOT__itab__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__VsuVfu__DOT__otab__v0;
    __Vdlyvdim0__VsuVfu__DOT__otab__v0 = 0;
    SData/*11:0*/ __Vdlyvval__VsuVfu__DOT__otab__v0;
    __Vdlyvval__VsuVfu__DOT__otab__v0 = 0;
    CData/*0:0*/ __Vdlyvset__VsuVfu__DOT__otab__v0;
    __Vdlyvset__VsuVfu__DOT__otab__v0 = 0;
    CData/*4:0*/ __Vdly__VsuVfu__DOT__st;
    __Vdly__VsuVfu__DOT__st = 0;
    CData/*7:0*/ __Vdly__VsuVfu__DOT__q_rp;
    __Vdly__VsuVfu__DOT__q_rp = 0;
    SData/*10:0*/ __Vdly__VsuVfu__DOT__res_wp;
    __Vdly__VsuVfu__DOT__res_wp = 0;
    SData/*15:0*/ __Vdly__VsuVfu__DOT__nvtx;
    __Vdly__VsuVfu__DOT__nvtx = 0;
    CData/*0:0*/ __Vdly__m_arvalid;
    __Vdly__m_arvalid = 0;
    CData/*4:0*/ __Vdly__VsuVfu__DOT__ri;
    __Vdly__VsuVfu__DOT__ri = 0;
    CData/*2:0*/ __Vdly__VsuVfu__DOT__ldk;
    __Vdly__VsuVfu__DOT__ldk = 0;
    VlWide<4>/*127:0*/ __Vdly__VsuVfu__DOT__vec;
    VL_ZERO_W(128, __Vdly__VsuVfu__DOT__vec);
    IData/*31:0*/ __Vdly__VsuVfu__DOT__r_base;
    __Vdly__VsuVfu__DOT__r_base = 0;
    IData/*31:0*/ __Vdly__VsuVfu__DOT__a_addr;
    __Vdly__VsuVfu__DOT__a_addr = 0;
    CData/*2:0*/ __Vdly__VsuVfu__DOT__beat;
    __Vdly__VsuVfu__DOT__beat = 0;
    VlWide<6>/*191:0*/ __Vdly__VsuVfu__DOT__bq;
    VL_ZERO_W(192, __Vdly__VsuVfu__DOT__bq);
    CData/*1:0*/ __Vdly__VsuVfu__DOT__lane;
    __Vdly__VsuVfu__DOT__lane = 0;
    CData/*7:0*/ __Vdly__VsuVfu__DOT__u8_a;
    __Vdly__VsuVfu__DOT__u8_a = 0;
    CData/*3:0*/ __Vdly__VsuVfu__DOT__ro;
    __Vdly__VsuVfu__DOT__ro = 0;
    SData/*10:0*/ __Vdlyvdim0__VsuVfu__DOT__res__v0;
    __Vdlyvdim0__VsuVfu__DOT__res__v0 = 0;
    IData/*31:0*/ __Vdlyvval__VsuVfu__DOT__res__v0;
    __Vdlyvval__VsuVfu__DOT__res__v0 = 0;
    CData/*0:0*/ __Vdlyvset__VsuVfu__DOT__res__v0;
    __Vdlyvset__VsuVfu__DOT__res__v0 = 0;
    CData/*7:0*/ __Vdly__VsuVfu__DOT__q_wp;
    __Vdly__VsuVfu__DOT__q_wp = 0;
    CData/*6:0*/ __Vdlyvdim0__VsuVfu__DOT__q__v0;
    __Vdlyvdim0__VsuVfu__DOT__q__v0 = 0;
    IData/*27:0*/ __Vdlyvval__VsuVfu__DOT__q__v0;
    __Vdlyvval__VsuVfu__DOT__q__v0 = 0;
    CData/*0:0*/ __Vdlyvset__VsuVfu__DOT__q__v0;
    __Vdlyvset__VsuVfu__DOT__q__v0 = 0;
    SData/*10:0*/ __Vdly__VsuVfu__DOT__res_rp;
    __Vdly__VsuVfu__DOT__res_rp = 0;
    // Body
    __Vdlyvset__VsuVfu__DOT__itab__v0 = 0U;
    __Vdlyvset__VsuVfu__DOT__otab__v0 = 0U;
    __Vdly__VsuVfu__DOT__res_rp = vlSelf->VsuVfu__DOT__res_rp;
    __Vdlyvset__VsuVfu__DOT__q__v0 = 0U;
    __Vdly__VsuVfu__DOT__q_wp = vlSelf->VsuVfu__DOT__q_wp;
    __Vdly__VsuVfu__DOT__u8_a = vlSelf->VsuVfu__DOT__u8_a;
    __Vdly__VsuVfu__DOT__lane = vlSelf->VsuVfu__DOT__lane;
    __Vdly__VsuVfu__DOT__bq[0U] = vlSelf->VsuVfu__DOT__bq[0U];
    __Vdly__VsuVfu__DOT__bq[1U] = vlSelf->VsuVfu__DOT__bq[1U];
    __Vdly__VsuVfu__DOT__bq[2U] = vlSelf->VsuVfu__DOT__bq[2U];
    __Vdly__VsuVfu__DOT__bq[3U] = vlSelf->VsuVfu__DOT__bq[3U];
    __Vdly__VsuVfu__DOT__bq[4U] = vlSelf->VsuVfu__DOT__bq[4U];
    __Vdly__VsuVfu__DOT__bq[5U] = vlSelf->VsuVfu__DOT__bq[5U];
    __Vdly__VsuVfu__DOT__beat = vlSelf->VsuVfu__DOT__beat;
    __Vdly__VsuVfu__DOT__r_base = vlSelf->VsuVfu__DOT__r_base;
    __Vdly__VsuVfu__DOT__vec[0U] = vlSelf->VsuVfu__DOT__vec[0U];
    __Vdly__VsuVfu__DOT__vec[1U] = vlSelf->VsuVfu__DOT__vec[1U];
    __Vdly__VsuVfu__DOT__vec[2U] = vlSelf->VsuVfu__DOT__vec[2U];
    __Vdly__VsuVfu__DOT__vec[3U] = vlSelf->VsuVfu__DOT__vec[3U];
    __Vdly__VsuVfu__DOT__ldk = vlSelf->VsuVfu__DOT__ldk;
    __Vdly__VsuVfu__DOT__ri = vlSelf->VsuVfu__DOT__ri;
    __Vdly__m_arvalid = vlSelf->m_arvalid;
    __Vdly__VsuVfu__DOT__res_wp = vlSelf->VsuVfu__DOT__res_wp;
    __Vdlyvset__VsuVfu__DOT__res__v0 = 0U;
    __Vdly__VsuVfu__DOT__ro = vlSelf->VsuVfu__DOT__ro;
    __Vdly__VsuVfu__DOT__a_addr = vlSelf->VsuVfu__DOT__a_addr;
    __Vdly__VsuVfu__DOT__nvtx = vlSelf->VsuVfu__DOT__nvtx;
    __Vdly__VsuVfu__DOT__st = vlSelf->VsuVfu__DOT__st;
    __Vdly__VsuVfu__DOT__q_rp = vlSelf->VsuVfu__DOT__q_rp;
    if (((IData)(vlSelf->w_we) & ((0x10U <= (IData)(vlSelf->w_addr)) 
                                  & (0x90U > (IData)(vlSelf->w_addr))))) {
        __Vdlyvval__VsuVfu__DOT__itab__v0 = vlSelf->w_data;
        __Vdlyvset__VsuVfu__DOT__itab__v0 = 1U;
        __Vdlyvdim0__VsuVfu__DOT__itab__v0 = (0x7fU 
                                              & ((IData)(vlSelf->w_addr) 
                                                 - (IData)(0x10U)));
    }
    if (((IData)(vlSelf->w_we) & ((0x90U <= (IData)(vlSelf->w_addr)) 
                                  & (0xa0U > (IData)(vlSelf->w_addr))))) {
        __Vdlyvval__VsuVfu__DOT__otab__v0 = (0xfffU 
                                             & vlSelf->w_data);
        __Vdlyvset__VsuVfu__DOT__otab__v0 = 1U;
        __Vdlyvdim0__VsuVfu__DOT__otab__v0 = (0xfU 
                                              & (IData)(vlSelf->w_addr));
    }
    vlSelf->VsuVfu__DOT__res_q = vlSelf->VsuVfu__DOT__res
        [((IData)(vlSelf->t_rd) ? (IData)(vlSelf->t_addr)
           : (IData)(vlSelf->VsuVfu__DOT__res_rp))];
    vlSelf->v_start = 0U;
    vlSelf->v_we = 0U;
    if (((IData)(vlSelf->rst) | (IData)(vlSelf->VsuVfu__DOT__clr))) {
        __Vdly__VsuVfu__DOT__q_wp = 0U;
        __Vdly__VsuVfu__DOT__res_rp = 0U;
        __Vdly__VsuVfu__DOT__st = 0U;
        __Vdly__VsuVfu__DOT__q_rp = 0U;
        __Vdly__VsuVfu__DOT__res_wp = 0U;
        __Vdly__VsuVfu__DOT__nvtx = 0U;
        vlSelf->VsuVfu__DOT__err = 0U;
        __Vdly__m_arvalid = 0U;
    } else {
        if (vlSelf->w_we) {
            if ((0U != (IData)(vlSelf->w_addr))) {
                if ((2U == (IData)(vlSelf->w_addr))) {
                    __Vdlyvval__VsuVfu__DOT__q__v0 
                        = ((0x8000000U & (vlSelf->w_data 
                                          >> 4U)) | 
                           (0x7ffffffU & vlSelf->w_data));
                    __Vdlyvset__VsuVfu__DOT__q__v0 = 1U;
                    __Vdlyvdim0__VsuVfu__DOT__q__v0 
                        = (0x7fU & (IData)(vlSelf->VsuVfu__DOT__q_wp));
                    __Vdly__VsuVfu__DOT__q_wp = (0xffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->VsuVfu__DOT__q_wp)));
                }
                if ((2U != (IData)(vlSelf->w_addr))) {
                    if ((3U == (IData)(vlSelf->w_addr))) {
                        __Vdly__VsuVfu__DOT__res_rp 
                            = (0x7ffU & vlSelf->w_data);
                    }
                }
            }
        }
        if (((IData)(vlSelf->r_rd) & (4U == (IData)(vlSelf->w_addr)))) {
            __Vdly__VsuVfu__DOT__res_rp = (0x7ffU & 
                                           ((IData)(1U) 
                                            + (IData)(vlSelf->VsuVfu__DOT__res_rp)));
        }
        if (((((((((0U == (IData)(vlSelf->VsuVfu__DOT__st)) 
                   | (2U == (IData)(vlSelf->VsuVfu__DOT__st))) 
                  | (0x11U == (IData)(vlSelf->VsuVfu__DOT__st))) 
                 | (0x12U == (IData)(vlSelf->VsuVfu__DOT__st))) 
                | (3U == (IData)(vlSelf->VsuVfu__DOT__st))) 
               | (4U == (IData)(vlSelf->VsuVfu__DOT__st))) 
              | (5U == (IData)(vlSelf->VsuVfu__DOT__st))) 
             | (6U == (IData)(vlSelf->VsuVfu__DOT__st)))) {
            if ((0U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                if (((~ (IData)(vlSelf->VsuVfu__DOT__q_empty)) 
                     & (0U != (IData)(vlSelf->VsuVfu__DOT__cfg_nin)))) {
                    vlSelf->VsuVfu__DOT__pop__DOT__qe 
                        = vlSelf->VsuVfu__DOT__q[(0x7fU 
                                                  & (IData)(vlSelf->VsuVfu__DOT__q_rp))];
                    vlSelf->VsuVfu__DOT__idx = (0xffffU 
                                                & vlSelf->VsuVfu__DOT__pop__DOT__qe);
                    __Vdly__VsuVfu__DOT__ri = 0U;
                    __Vdly__VsuVfu__DOT__st = 2U;
                    if ((0x8000000U & vlSelf->VsuVfu__DOT__pop__DOT__qe)) {
                        __Vdly__VsuVfu__DOT__res_wp 
                            = (0x7ffU & (vlSelf->VsuVfu__DOT__pop__DOT__qe 
                                         >> 0x10U));
                    }
                    __Vdly__VsuVfu__DOT__q_rp = (0xffU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->VsuVfu__DOT__q_rp)));
                }
            } else if ((2U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                if (((IData)(vlSelf->VsuVfu__DOT__ri) 
                     == (IData)(vlSelf->VsuVfu__DOT__cfg_nin))) {
                    __Vdly__VsuVfu__DOT__st = 8U;
                } else {
                    __Vdly__VsuVfu__DOT__ldk = 0U;
                    __Vdly__VsuVfu__DOT__st = 0x11U;
                }
            } else if ((0x11U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                __Vdly__VsuVfu__DOT__ldk = (7U & ((IData)(1U) 
                                                  + (IData)(vlSelf->VsuVfu__DOT__ldk)));
                if ((4U & (IData)(vlSelf->VsuVfu__DOT__ldk))) {
                    if ((2U & (IData)(vlSelf->VsuVfu__DOT__ldk))) {
                        if ((1U & (IData)(vlSelf->VsuVfu__DOT__ldk))) {
                            __Vdly__VsuVfu__DOT__vec[3U] 
                                = vlSelf->VsuVfu__DOT__itab_q;
                            __Vdly__VsuVfu__DOT__st = 0x12U;
                        } else {
                            __Vdly__VsuVfu__DOT__vec[2U] 
                                = vlSelf->VsuVfu__DOT__itab_q;
                        }
                    } else if ((1U & (IData)(vlSelf->VsuVfu__DOT__ldk))) {
                        __Vdly__VsuVfu__DOT__vec[1U] 
                            = vlSelf->VsuVfu__DOT__itab_q;
                    } else {
                        __Vdly__VsuVfu__DOT__vec[0U] 
                            = vlSelf->VsuVfu__DOT__itab_q;
                    }
                } else if ((2U & (IData)(vlSelf->VsuVfu__DOT__ldk))) {
                    if ((1U & (IData)(vlSelf->VsuVfu__DOT__ldk))) {
                        vlSelf->VsuVfu__DOT__r_ctl 
                            = (0x1ffffU & vlSelf->VsuVfu__DOT__itab_q);
                    } else {
                        vlSelf->VsuVfu__DOT__r_str 
                            = (0xffffU & vlSelf->VsuVfu__DOT__itab_q);
                    }
                } else if ((1U & (IData)(vlSelf->VsuVfu__DOT__ldk))) {
                    __Vdly__VsuVfu__DOT__r_base = vlSelf->VsuVfu__DOT__itab_q;
                }
            } else if ((0x12U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                if (vlSelf->VsuVfu__DOT__r_has) {
                    __Vdly__VsuVfu__DOT__a_addr = (vlSelf->VsuVfu__DOT__r_base 
                                                   + vlSelf->VsuVfu__DOT__mul);
                    __Vdly__VsuVfu__DOT__st = 3U;
                } else {
                    __Vdly__VsuVfu__DOT__st = 7U;
                }
            } else if ((3U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                if (vlSelf->m_arvalid) {
                    if (vlSelf->m_arready) {
                        __Vdly__m_arvalid = 0U;
                        __Vdly__VsuVfu__DOT__beat = 0U;
                        __Vdly__VsuVfu__DOT__st = 4U;
                    }
                } else {
                    vlSelf->m_araddr = (0xfffffff8U 
                                        & vlSelf->VsuVfu__DOT__a_addr);
                    __Vdly__m_arvalid = 1U;
                }
            } else if ((4U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                if (vlSelf->m_rvalid) {
                    vlSelf->VsuVfu__DOT____Vlvbound_h44f24dbe__0 
                        = vlSelf->m_rdata;
                    if ((0xbfU >= (0xffU & VL_SHIFTL_III(8,32,32, (IData)(vlSelf->VsuVfu__DOT__beat), 6U)))) {
                        VL_ASSIGNSEL_WQ(192,64,(0xffU 
                                                & VL_SHIFTL_III(8,32,32, (IData)(vlSelf->VsuVfu__DOT__beat), 6U)), __Vdly__VsuVfu__DOT__bq, vlSelf->VsuVfu__DOT____Vlvbound_h44f24dbe__0);
                    }
                    if ((0U != (IData)(vlSelf->m_rresp))) {
                        vlSelf->VsuVfu__DOT__err = 1U;
                    }
                    if (vlSelf->m_rlast) {
                        __Vdly__VsuVfu__DOT__lane = 0U;
                        __Vdly__VsuVfu__DOT__st = (
                                                   (0U 
                                                    == (IData)(vlSelf->VsuVfu__DOT__r_n))
                                                    ? 7U
                                                    : 5U);
                    }
                    __Vdly__VsuVfu__DOT__beat = (7U 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->VsuVfu__DOT__beat)));
                }
            } else if ((5U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                if ((0U == (IData)(vlSelf->VsuVfu__DOT__r_typ))) {
                    __Vfunc_VsuVfu__DOT__bufword__0__k 
                        = (7U & ((1U & ((IData)(vlSelf->VsuVfu__DOT__a_off) 
                                        >> 2U)) + (IData)(vlSelf->VsuVfu__DOT__lane)));
                    __Vfunc_VsuVfu__DOT__bufword__0__b[0U] 
                        = vlSelf->VsuVfu__DOT__bq[0U];
                    __Vfunc_VsuVfu__DOT__bufword__0__b[1U] 
                        = vlSelf->VsuVfu__DOT__bq[1U];
                    __Vfunc_VsuVfu__DOT__bufword__0__b[2U] 
                        = vlSelf->VsuVfu__DOT__bq[2U];
                    __Vfunc_VsuVfu__DOT__bufword__0__b[3U] 
                        = vlSelf->VsuVfu__DOT__bq[3U];
                    __Vfunc_VsuVfu__DOT__bufword__0__b[4U] 
                        = vlSelf->VsuVfu__DOT__bq[4U];
                    __Vfunc_VsuVfu__DOT__bufword__0__b[5U] 
                        = vlSelf->VsuVfu__DOT__bq[5U];
                    __Vfunc_VsuVfu__DOT__bufword__0__Vfuncout 
                        = ((0xbfU >= (0xffU & VL_SHIFTL_III(8,32,32, (IData)(__Vfunc_VsuVfu__DOT__bufword__0__k), 5U)))
                            ? (((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(__Vfunc_VsuVfu__DOT__bufword__0__k), 5U)))
                                 ? 0U : (__Vfunc_VsuVfu__DOT__bufword__0__b[
                                         (((IData)(0x1fU) 
                                           + (0xffU 
                                              & VL_SHIFTL_III(8,32,32, (IData)(__Vfunc_VsuVfu__DOT__bufword__0__k), 5U))) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (0x1fU 
                                             & VL_SHIFTL_III(8,32,32, (IData)(__Vfunc_VsuVfu__DOT__bufword__0__k), 5U))))) 
                               | (__Vfunc_VsuVfu__DOT__bufword__0__b[
                                  (7U & (VL_SHIFTL_III(8,32,32, (IData)(__Vfunc_VsuVfu__DOT__bufword__0__k), 5U) 
                                         >> 5U))] >> 
                                  (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(__Vfunc_VsuVfu__DOT__bufword__0__k), 5U))))
                            : 0U);
                    VL_ASSIGNSEL_WI(128,32,(0x7fU & 
                                            VL_SHIFTL_III(7,32,32, (IData)(vlSelf->VsuVfu__DOT__lane), 5U)), __Vdly__VsuVfu__DOT__vec, __Vfunc_VsuVfu__DOT__bufword__0__Vfuncout);
                    if (((7U & ((IData)(1U) + (IData)(vlSelf->VsuVfu__DOT__lane))) 
                         == (IData)(vlSelf->VsuVfu__DOT__r_n))) {
                        __Vdly__VsuVfu__DOT__st = 7U;
                    } else {
                        __Vdly__VsuVfu__DOT__lane = 
                            (3U & ((IData)(1U) + (IData)(vlSelf->VsuVfu__DOT__lane)));
                    }
                } else {
                    __Vdly__VsuVfu__DOT__u8_a = ((0xbfU 
                                                  >= 
                                                  (0xffU 
                                                   & VL_SHIFTL_III(8,32,32, 
                                                                   ((IData)(vlSelf->VsuVfu__DOT__a_off) 
                                                                    + (IData)(vlSelf->VsuVfu__DOT__lane)), 3U)))
                                                  ? 
                                                 (0xffU 
                                                  & (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & VL_SHIFTL_III(8,32,32, 
                                                                        ((IData)(vlSelf->VsuVfu__DOT__a_off) 
                                                                         + (IData)(vlSelf->VsuVfu__DOT__lane)), 3U)))
                                                       ? 0U
                                                       : 
                                                      (vlSelf->VsuVfu__DOT__bq[
                                                       (((IData)(7U) 
                                                         + 
                                                         (0xffU 
                                                          & VL_SHIFTL_III(8,32,32, 
                                                                          ((IData)(vlSelf->VsuVfu__DOT__a_off) 
                                                                           + (IData)(vlSelf->VsuVfu__DOT__lane)), 3U))) 
                                                        >> 5U)] 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & VL_SHIFTL_III(8,32,32, 
                                                                         ((IData)(vlSelf->VsuVfu__DOT__a_off) 
                                                                          + (IData)(vlSelf->VsuVfu__DOT__lane)), 3U))))) 
                                                     | (vlSelf->VsuVfu__DOT__bq[
                                                        (7U 
                                                         & (VL_SHIFTL_III(8,32,32, 
                                                                          ((IData)(vlSelf->VsuVfu__DOT__a_off) 
                                                                           + (IData)(vlSelf->VsuVfu__DOT__lane)), 3U) 
                                                            >> 5U))] 
                                                        >> 
                                                        (0x1fU 
                                                         & VL_SHIFTL_III(8,32,32, 
                                                                         ((IData)(vlSelf->VsuVfu__DOT__a_off) 
                                                                          + (IData)(vlSelf->VsuVfu__DOT__lane)), 3U)))))
                                                  : 0U);
                    __Vdly__VsuVfu__DOT__st = 6U;
                }
            } else {
                __Vdly__VsuVfu__DOT__st = 0x10U;
            }
        } else if (((((((((0x10U == (IData)(vlSelf->VsuVfu__DOT__st)) 
                          | (7U == (IData)(vlSelf->VsuVfu__DOT__st))) 
                         | (8U == (IData)(vlSelf->VsuVfu__DOT__st))) 
                        | (9U == (IData)(vlSelf->VsuVfu__DOT__st))) 
                       | (0xaU == (IData)(vlSelf->VsuVfu__DOT__st))) 
                      | (0xbU == (IData)(vlSelf->VsuVfu__DOT__st))) 
                     | (0xcU == (IData)(vlSelf->VsuVfu__DOT__st))) 
                    | (0xdU == (IData)(vlSelf->VsuVfu__DOT__st)))) {
            if ((0x10U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                VL_ASSIGNSEL_WI(128,32,(0x7fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelf->VsuVfu__DOT__lane), 5U)), __Vdly__VsuVfu__DOT__vec, vlSelf->VsuVfu__DOT__u8_q);
                if (((7U & ((IData)(1U) + (IData)(vlSelf->VsuVfu__DOT__lane))) 
                     == (IData)(vlSelf->VsuVfu__DOT__r_n))) {
                    __Vdly__VsuVfu__DOT__st = 7U;
                } else {
                    __Vdly__VsuVfu__DOT__lane = (3U 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->VsuVfu__DOT__lane)));
                    __Vdly__VsuVfu__DOT__st = 5U;
                }
            } else if ((7U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                __Vdly__VsuVfu__DOT__ri = (0x1fU & 
                                           ((IData)(1U) 
                                            + (IData)(vlSelf->VsuVfu__DOT__ri)));
                vlSelf->v_we = 1U;
                vlSelf->v_waddr = vlSelf->VsuVfu__DOT__r_dst;
                vlSelf->v_wdata[0U] = vlSelf->VsuVfu__DOT__vec[0U];
                vlSelf->v_wdata[1U] = vlSelf->VsuVfu__DOT__vec[1U];
                vlSelf->v_wdata[2U] = vlSelf->VsuVfu__DOT__vec[2U];
                vlSelf->v_wdata[3U] = vlSelf->VsuVfu__DOT__vec[3U];
                __Vdly__VsuVfu__DOT__st = 2U;
            } else if ((8U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                vlSelf->v_start = 1U;
                vlSelf->v_entry = vlSelf->VsuVfu__DOT__cfg_entry;
                __Vdly__VsuVfu__DOT__st = 9U;
            } else if ((9U == (IData)(vlSelf->VsuVfu__DOT__st))) {
                __Vdly__VsuVfu__DOT__st = 0xaU;
            } else if ((0xaU == (IData)(vlSelf->VsuVfu__DOT__st))) {
                __Vdly__VsuVfu__DOT__st = 0xbU;
            } else if ((0xbU == (IData)(vlSelf->VsuVfu__DOT__st))) {
                if ((1U & (~ (IData)(vlSelf->v_busy)))) {
                    __Vdly__VsuVfu__DOT__ro = 0U;
                    __Vdly__VsuVfu__DOT__st = ((0U 
                                                == (IData)(vlSelf->VsuVfu__DOT__cfg_nout))
                                                ? 0xfU
                                                : 0xcU);
                }
            } else if ((0xcU == (IData)(vlSelf->VsuVfu__DOT__st))) {
                vlSelf->v_raddr = (0x3fU & vlSelf->VsuVfu__DOT__otab
                                   [vlSelf->VsuVfu__DOT__ro]);
                __Vdly__VsuVfu__DOT__lane = 0U;
                __Vdly__VsuVfu__DOT__st = 0xdU;
            } else {
                __Vdly__VsuVfu__DOT__st = 0xeU;
            }
        } else if ((0xeU == (IData)(vlSelf->VsuVfu__DOT__st))) {
            if ((1U & ((IData)(vlSelf->VsuVfu__DOT__o_mask) 
                       >> (IData)(vlSelf->VsuVfu__DOT__lane)))) {
                __Vdlyvval__VsuVfu__DOT__res__v0 = 
                    (((0U == (0x1fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelf->VsuVfu__DOT__lane), 5U)))
                       ? 0U : (vlSelf->v_rdata[(((IData)(0x1fU) 
                                                 + 
                                                 (0x7fU 
                                                  & VL_SHIFTL_III(7,32,32, (IData)(vlSelf->VsuVfu__DOT__lane), 5U))) 
                                                >> 5U)] 
                               << ((IData)(0x20U) - 
                                   (0x1fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelf->VsuVfu__DOT__lane), 5U))))) 
                     | (vlSelf->v_rdata[(3U & (VL_SHIFTL_III(7,32,32, (IData)(vlSelf->VsuVfu__DOT__lane), 5U) 
                                               >> 5U))] 
                        >> (0x1fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelf->VsuVfu__DOT__lane), 5U))));
                __Vdlyvset__VsuVfu__DOT__res__v0 = 1U;
                __Vdlyvdim0__VsuVfu__DOT__res__v0 = vlSelf->VsuVfu__DOT__res_wp;
                __Vdly__VsuVfu__DOT__res_wp = (0x7ffU 
                                               & ((IData)(1U) 
                                                  + (IData)(vlSelf->VsuVfu__DOT__res_wp)));
            }
            if ((3U == (IData)(vlSelf->VsuVfu__DOT__lane))) {
                if (((0x1fU & ((IData)(1U) + (IData)(vlSelf->VsuVfu__DOT__ro))) 
                     == (IData)(vlSelf->VsuVfu__DOT__cfg_nout))) {
                    __Vdly__VsuVfu__DOT__st = 0xfU;
                } else {
                    __Vdly__VsuVfu__DOT__ro = (0xfU 
                                               & ((IData)(1U) 
                                                  + (IData)(vlSelf->VsuVfu__DOT__ro)));
                    __Vdly__VsuVfu__DOT__st = 0xcU;
                }
            } else {
                __Vdly__VsuVfu__DOT__lane = (3U & ((IData)(1U) 
                                                   + (IData)(vlSelf->VsuVfu__DOT__lane)));
            }
        } else if ((0xfU == (IData)(vlSelf->VsuVfu__DOT__st))) {
            __Vdly__VsuVfu__DOT__nvtx = (0xffffU & 
                                         ((IData)(1U) 
                                          + (IData)(vlSelf->VsuVfu__DOT__nvtx)));
            __Vdly__VsuVfu__DOT__st = 0U;
        } else {
            __Vdly__VsuVfu__DOT__st = 0U;
        }
    }
    vlSelf->VsuVfu__DOT__q_wp = __Vdly__VsuVfu__DOT__q_wp;
    vlSelf->VsuVfu__DOT__res_rp = __Vdly__VsuVfu__DOT__res_rp;
    vlSelf->VsuVfu__DOT__res_wp = __Vdly__VsuVfu__DOT__res_wp;
    vlSelf->m_arvalid = __Vdly__m_arvalid;
    vlSelf->VsuVfu__DOT__vec[0U] = __Vdly__VsuVfu__DOT__vec[0U];
    vlSelf->VsuVfu__DOT__vec[1U] = __Vdly__VsuVfu__DOT__vec[1U];
    vlSelf->VsuVfu__DOT__vec[2U] = __Vdly__VsuVfu__DOT__vec[2U];
    vlSelf->VsuVfu__DOT__vec[3U] = __Vdly__VsuVfu__DOT__vec[3U];
    vlSelf->VsuVfu__DOT__r_base = __Vdly__VsuVfu__DOT__r_base;
    vlSelf->VsuVfu__DOT__beat = __Vdly__VsuVfu__DOT__beat;
    vlSelf->VsuVfu__DOT__bq[0U] = __Vdly__VsuVfu__DOT__bq[0U];
    vlSelf->VsuVfu__DOT__bq[1U] = __Vdly__VsuVfu__DOT__bq[1U];
    vlSelf->VsuVfu__DOT__bq[2U] = __Vdly__VsuVfu__DOT__bq[2U];
    vlSelf->VsuVfu__DOT__bq[3U] = __Vdly__VsuVfu__DOT__bq[3U];
    vlSelf->VsuVfu__DOT__bq[4U] = __Vdly__VsuVfu__DOT__bq[4U];
    vlSelf->VsuVfu__DOT__bq[5U] = __Vdly__VsuVfu__DOT__bq[5U];
    vlSelf->VsuVfu__DOT__lane = __Vdly__VsuVfu__DOT__lane;
    if (__Vdlyvset__VsuVfu__DOT__q__v0) {
        vlSelf->VsuVfu__DOT__q[__Vdlyvdim0__VsuVfu__DOT__q__v0] 
            = __Vdlyvval__VsuVfu__DOT__q__v0;
    }
    if (__Vdlyvset__VsuVfu__DOT__res__v0) {
        vlSelf->VsuVfu__DOT__res[__Vdlyvdim0__VsuVfu__DOT__res__v0] 
            = __Vdlyvval__VsuVfu__DOT__res__v0;
    }
    vlSelf->VsuVfu__DOT__ro = __Vdly__VsuVfu__DOT__ro;
    if (__Vdlyvset__VsuVfu__DOT__otab__v0) {
        vlSelf->VsuVfu__DOT__otab[__Vdlyvdim0__VsuVfu__DOT__otab__v0] 
            = __Vdlyvval__VsuVfu__DOT__otab__v0;
    }
    vlSelf->VsuVfu__DOT__a_addr = __Vdly__VsuVfu__DOT__a_addr;
    vlSelf->VsuVfu__DOT__nvtx = __Vdly__VsuVfu__DOT__nvtx;
    vlSelf->VsuVfu__DOT__st = __Vdly__VsuVfu__DOT__st;
    vlSelf->VsuVfu__DOT__q_rp = __Vdly__VsuVfu__DOT__q_rp;
    vlSelf->t_q = vlSelf->VsuVfu__DOT__res_q;
    vlSelf->VsuVfu__DOT__mul = ((IData)(vlSelf->VsuVfu__DOT__idx) 
                                * (IData)(vlSelf->VsuVfu__DOT__r_str));
    vlSelf->VsuVfu__DOT__o_mask = (0xfU & (vlSelf->VsuVfu__DOT__otab
                                           [vlSelf->VsuVfu__DOT__ro] 
                                           >> 8U));
    vlSelf->VsuVfu__DOT__a_off = (7U & vlSelf->VsuVfu__DOT__a_addr);
    vlSelf->VsuVfu__DOT__r_has = (1U & (vlSelf->VsuVfu__DOT__r_ctl 
                                        >> 0x10U));
    vlSelf->VsuVfu__DOT__r_n = (7U & (vlSelf->VsuVfu__DOT__r_ctl 
                                      >> 3U));
    vlSelf->VsuVfu__DOT__r_typ = (7U & vlSelf->VsuVfu__DOT__r_ctl);
    vlSelf->VsuVfu__DOT__r_dst = (0x3fU & (vlSelf->VsuVfu__DOT__r_ctl 
                                           >> 8U));
    vlSelf->m_arlen = (7U & ((7U & (((IData)(7U) + 
                                     ((7U & vlSelf->VsuVfu__DOT__a_addr) 
                                      + ((0U == (7U 
                                                 & vlSelf->VsuVfu__DOT__r_ctl))
                                          ? (0x1cU 
                                             & (vlSelf->VsuVfu__DOT__r_ctl 
                                                >> 1U))
                                          : (7U & (vlSelf->VsuVfu__DOT__r_ctl 
                                                   >> 3U))))) 
                                    >> 3U)) - (IData)(1U)));
    vlSelf->VsuVfu__DOT__u8_q = vlSelf->VsuVfu__DOT__u_u8__DOT__mem
        [vlSelf->VsuVfu__DOT__u8_a];
    vlSelf->own = (0U != (IData)(vlSelf->VsuVfu__DOT__st));
    vlSelf->m_rready = (4U == (IData)(vlSelf->VsuVfu__DOT__st));
    vlSelf->VsuVfu__DOT__q_empty = ((IData)(vlSelf->VsuVfu__DOT__q_rp) 
                                    == (IData)(vlSelf->VsuVfu__DOT__q_wp));
    vlSelf->VsuVfu__DOT__itab_q = vlSelf->VsuVfu__DOT__itab
        [((0x78U & ((IData)(vlSelf->VsuVfu__DOT__ri) 
                    << 3U)) | (7U & ((3U > (IData)(vlSelf->VsuVfu__DOT__ldk))
                                      ? (IData)(vlSelf->VsuVfu__DOT__ldk)
                                      : ((IData)(1U) 
                                         + (IData)(vlSelf->VsuVfu__DOT__ldk)))))];
    if ((1U & (~ ((IData)(vlSelf->rst) | (IData)(vlSelf->VsuVfu__DOT__clr))))) {
        if (vlSelf->w_we) {
            if ((0U == (IData)(vlSelf->w_addr))) {
                vlSelf->VsuVfu__DOT__cfg_nin = (0x1fU 
                                                & (vlSelf->w_data 
                                                   >> 0x10U));
                vlSelf->VsuVfu__DOT__cfg_entry = (0x7ffU 
                                                  & vlSelf->w_data);
                vlSelf->VsuVfu__DOT__cfg_nout = (0x1fU 
                                                 & (vlSelf->w_data 
                                                    >> 0x18U));
            }
        }
    }
    vlSelf->VsuVfu__DOT__u8_a = __Vdly__VsuVfu__DOT__u8_a;
    vlSelf->r_data = 0U;
    if ((1U == (IData)(vlSelf->w_addr))) {
        vlSelf->r_data = (((IData)(vlSelf->VsuVfu__DOT__nvtx) 
                           << 0x10U) | ((0xff00U & 
                                         (((IData)(vlSelf->VsuVfu__DOT__q_wp) 
                                           - (IData)(vlSelf->VsuVfu__DOT__q_rp)) 
                                          << 8U)) | 
                                        (((IData)(vlSelf->VsuVfu__DOT__err) 
                                          << 2U) | 
                                         (1U & ((0U 
                                                 != (IData)(vlSelf->VsuVfu__DOT__st)) 
                                                | (~ (IData)(vlSelf->VsuVfu__DOT__q_empty)))))));
    } else if ((3U == (IData)(vlSelf->w_addr))) {
        vlSelf->r_data = vlSelf->VsuVfu__DOT__res_rp;
    } else if ((4U == (IData)(vlSelf->w_addr))) {
        vlSelf->r_data = vlSelf->VsuVfu__DOT__res_q;
    }
    vlSelf->VsuVfu__DOT__ri = __Vdly__VsuVfu__DOT__ri;
    vlSelf->VsuVfu__DOT__ldk = __Vdly__VsuVfu__DOT__ldk;
    if (__Vdlyvset__VsuVfu__DOT__itab__v0) {
        vlSelf->VsuVfu__DOT__itab[__Vdlyvdim0__VsuVfu__DOT__itab__v0] 
            = __Vdlyvval__VsuVfu__DOT__itab__v0;
    }
}

void VVsuVfu___024root___eval_nba(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VVsuVfu___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VVsuVfu___024root___eval_triggers__act(VVsuVfu___024root* vlSelf);

bool VVsuVfu___024root___eval_phase__act(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VVsuVfu___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VVsuVfu___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VVsuVfu___024root___eval_phase__nba(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VVsuVfu___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VVsuVfu___024root___dump_triggers__ico(VVsuVfu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VVsuVfu___024root___dump_triggers__nba(VVsuVfu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VVsuVfu___024root___dump_triggers__act(VVsuVfu___024root* vlSelf);
#endif  // VL_DEBUG

void VVsuVfu___024root___eval(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval\n"); );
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
            VVsuVfu___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../vsu/VsuVfu.v", 19, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VVsuVfu___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VVsuVfu___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../vsu/VsuVfu.v", 19, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VVsuVfu___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../vsu/VsuVfu.v", 19, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VVsuVfu___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VVsuVfu___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VVsuVfu___024root___eval_debug_assertions(VVsuVfu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VVsuVfu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VVsuVfu___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->w_we & 0xfeU))) {
        Verilated::overWidthError("w_we");}
    if (VL_UNLIKELY((vlSelf->r_rd & 0xfeU))) {
        Verilated::overWidthError("r_rd");}
    if (VL_UNLIKELY((vlSelf->t_rd & 0xfeU))) {
        Verilated::overWidthError("t_rd");}
    if (VL_UNLIKELY((vlSelf->t_addr & 0xf800U))) {
        Verilated::overWidthError("t_addr");}
    if (VL_UNLIKELY((vlSelf->v_busy & 0xfeU))) {
        Verilated::overWidthError("v_busy");}
    if (VL_UNLIKELY((vlSelf->m_arready & 0xfeU))) {
        Verilated::overWidthError("m_arready");}
    if (VL_UNLIKELY((vlSelf->m_rresp & 0xfcU))) {
        Verilated::overWidthError("m_rresp");}
    if (VL_UNLIKELY((vlSelf->m_rlast & 0xfeU))) {
        Verilated::overWidthError("m_rlast");}
    if (VL_UNLIKELY((vlSelf->m_rvalid & 0xfeU))) {
        Verilated::overWidthError("m_rvalid");}
}
#endif  // VL_DEBUG

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgMmu.h for the primary calling header

#include "VJgMmu__pch.h"
#include "VJgMmu___024root.h"

VL_INLINE_OPT void VJgMmu___024root___ico_sequent__TOP__0(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___ico_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ JgMmu__DOT__pass;
    JgMmu__DOT__pass = 0;
    // Body
    if (vlSelf->enable) {
        vlSelf->m_addr = ((vlSelf->JgMmu__DOT__t_ppn
                           [(0xfU & (vlSelf->s_addr 
                                     >> 0xcU))] << 0xcU) 
                          | (0xfffU & vlSelf->s_addr));
        vlSelf->m_coherent = (1U & ((IData)(vlSelf->JgMmu__DOT__t_coh) 
                                    >> (0xfU & (vlSelf->s_addr 
                                                >> 0xcU))));
    } else {
        vlSelf->m_addr = vlSelf->s_addr;
        vlSelf->m_coherent = 0U;
    }
    vlSelf->JgMmu__DOT__perm = (1U & ((IData)(vlSelf->JgMmu__DOT__t_wr) 
                                      >> (0xfU & (vlSelf->s_addr 
                                                  >> 0xcU))));
    vlSelf->JgMmu__DOT__hit = (((IData)(vlSelf->JgMmu__DOT__t_val) 
                                >> (0xfU & (vlSelf->s_addr 
                                            >> 0xcU))) 
                               & (vlSelf->JgMmu__DOT__t_tag
                                  [(0xfU & (vlSelf->s_addr 
                                            >> 0xcU))] 
                                  == (vlSelf->s_addr 
                                      >> 0x10U)));
    vlSelf->ev_miss = ((IData)(vlSelf->enable) & ((IData)(vlSelf->s_valid) 
                                                  & ((~ (IData)(vlSelf->JgMmu__DOT__hit)) 
                                                     & (0U 
                                                        == (IData)(vlSelf->JgMmu__DOT__st)))));
    JgMmu__DOT__pass = (1U & ((~ (IData)(vlSelf->enable)) 
                              | ((0U == (IData)(vlSelf->JgMmu__DOT__st)) 
                                 & ((IData)(vlSelf->JgMmu__DOT__hit) 
                                    & (IData)(vlSelf->JgMmu__DOT__perm)))));
    vlSelf->s_ready = ((IData)(vlSelf->m_ready) & (IData)(JgMmu__DOT__pass));
    vlSelf->m_valid = ((IData)(vlSelf->s_valid) & (IData)(JgMmu__DOT__pass));
}

void VJgMmu___024root___eval_ico(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VJgMmu___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VJgMmu___024root___eval_triggers__ico(VJgMmu___024root* vlSelf);

bool VJgMmu___024root___eval_phase__ico(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VJgMmu___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VJgMmu___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VJgMmu___024root___eval_act(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_act\n"); );
}

VL_INLINE_OPT void VJgMmu___024root___nba_sequent__TOP__0(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ JgMmu__DOT__pass;
    JgMmu__DOT__pass = 0;
    CData/*1:0*/ __Vdly__JgMmu__DOT__st;
    __Vdly__JgMmu__DOT__st = 0;
    CData/*3:0*/ __Vdlyvdim0__JgMmu__DOT__t_tag__v0;
    __Vdlyvdim0__JgMmu__DOT__t_tag__v0 = 0;
    SData/*15:0*/ __Vdlyvval__JgMmu__DOT__t_tag__v0;
    __Vdlyvval__JgMmu__DOT__t_tag__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgMmu__DOT__t_tag__v0;
    __Vdlyvset__JgMmu__DOT__t_tag__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__JgMmu__DOT__t_ppn__v0;
    __Vdlyvdim0__JgMmu__DOT__t_ppn__v0 = 0;
    IData/*19:0*/ __Vdlyvval__JgMmu__DOT__t_ppn__v0;
    __Vdlyvval__JgMmu__DOT__t_ppn__v0 = 0;
    // Body
    __Vdly__JgMmu__DOT__st = vlSelf->JgMmu__DOT__st;
    __Vdlyvset__JgMmu__DOT__t_tag__v0 = 0U;
    if (vlSelf->rst) {
        __Vdly__JgMmu__DOT__st = 0U;
        vlSelf->JgMmu__DOT__t_val = 0U;
        vlSelf->w_req = 0U;
        vlSelf->fault = 0U;
        vlSelf->fault_kind = 0U;
        vlSelf->fault_va = 0U;
    } else {
        if (vlSelf->flush) {
            vlSelf->JgMmu__DOT__t_val = 0U;
        }
        if ((0U == (IData)(vlSelf->JgMmu__DOT__st))) {
            if ((((IData)(vlSelf->enable) & (IData)(vlSelf->s_valid)) 
                 & (~ (IData)(vlSelf->flush)))) {
                if (vlSelf->JgMmu__DOT__hit) {
                    if ((1U & (~ (IData)(vlSelf->JgMmu__DOT__perm)))) {
                        vlSelf->fault = 1U;
                        vlSelf->fault_va = vlSelf->s_addr;
                        vlSelf->fault_kind = 3U;
                        __Vdly__JgMmu__DOT__st = 3U;
                    }
                } else {
                    vlSelf->w_addr = ((0xfffff000U 
                                       & vlSelf->pt_base) 
                                      | (0xffcU & (vlSelf->s_addr 
                                                   >> 0x14U)));
                    vlSelf->w_req = 1U;
                    __Vdly__JgMmu__DOT__st = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->JgMmu__DOT__st))) {
            if (vlSelf->w_ack) {
                if ((1U & vlSelf->w_data)) {
                    vlSelf->w_addr = ((0xfffff000U 
                                       & vlSelf->w_data) 
                                      | (0xffcU & (vlSelf->s_addr 
                                                   >> 0xaU)));
                    __Vdly__JgMmu__DOT__st = 2U;
                } else {
                    vlSelf->w_req = 0U;
                    vlSelf->fault = 1U;
                    vlSelf->fault_va = vlSelf->s_addr;
                    vlSelf->fault_kind = 1U;
                    __Vdly__JgMmu__DOT__st = 3U;
                }
            }
        } else if ((2U == (IData)(vlSelf->JgMmu__DOT__st))) {
            if (vlSelf->w_ack) {
                vlSelf->w_req = 0U;
                if ((1U & vlSelf->w_data)) {
                    __Vdlyvval__JgMmu__DOT__t_tag__v0 
                        = (vlSelf->s_addr >> 0x10U);
                    __Vdlyvset__JgMmu__DOT__t_tag__v0 = 1U;
                    __Vdlyvdim0__JgMmu__DOT__t_tag__v0 
                        = (0xfU & (vlSelf->s_addr >> 0xcU));
                    __Vdlyvval__JgMmu__DOT__t_ppn__v0 
                        = (vlSelf->w_data >> 0xcU);
                    __Vdlyvdim0__JgMmu__DOT__t_ppn__v0 
                        = (0xfU & (vlSelf->s_addr >> 0xcU));
                    vlSelf->JgMmu__DOT__t_val = ((IData)(vlSelf->JgMmu__DOT__t_val) 
                                                 | (0xffffU 
                                                    & ((IData)(1U) 
                                                       << 
                                                       (0xfU 
                                                        & (vlSelf->s_addr 
                                                           >> 0xcU)))));
                    vlSelf->JgMmu__DOT__t_wr = (((~ 
                                                  ((IData)(1U) 
                                                   << 
                                                   (0xfU 
                                                    & (vlSelf->s_addr 
                                                       >> 0xcU)))) 
                                                 & (IData)(vlSelf->JgMmu__DOT__t_wr)) 
                                                | (0xffffU 
                                                   & ((1U 
                                                       & (vlSelf->w_data 
                                                          >> 1U)) 
                                                      << 
                                                      (0xfU 
                                                       & (vlSelf->s_addr 
                                                          >> 0xcU)))));
                    vlSelf->JgMmu__DOT__t_coh = (((~ 
                                                   ((IData)(1U) 
                                                    << 
                                                    (0xfU 
                                                     & (vlSelf->s_addr 
                                                        >> 0xcU)))) 
                                                  & (IData)(vlSelf->JgMmu__DOT__t_coh)) 
                                                 | (0xffffU 
                                                    & ((1U 
                                                        & (vlSelf->w_data 
                                                           >> 2U)) 
                                                       << 
                                                       (0xfU 
                                                        & (vlSelf->s_addr 
                                                           >> 0xcU)))));
                    __Vdly__JgMmu__DOT__st = 0U;
                } else {
                    vlSelf->fault = 1U;
                    vlSelf->fault_va = vlSelf->s_addr;
                    vlSelf->fault_kind = 2U;
                    __Vdly__JgMmu__DOT__st = 3U;
                }
            }
        } else if ((3U == (IData)(vlSelf->JgMmu__DOT__st))) {
            if (vlSelf->fault_clr) {
                vlSelf->fault = 0U;
                vlSelf->fault_kind = 0U;
                vlSelf->JgMmu__DOT__t_val = 0U;
                __Vdly__JgMmu__DOT__st = 0U;
            }
        }
    }
    vlSelf->JgMmu__DOT__st = __Vdly__JgMmu__DOT__st;
    if (__Vdlyvset__JgMmu__DOT__t_tag__v0) {
        vlSelf->JgMmu__DOT__t_ppn[__Vdlyvdim0__JgMmu__DOT__t_ppn__v0] 
            = __Vdlyvval__JgMmu__DOT__t_ppn__v0;
        vlSelf->JgMmu__DOT__t_tag[__Vdlyvdim0__JgMmu__DOT__t_tag__v0] 
            = __Vdlyvval__JgMmu__DOT__t_tag__v0;
    }
    vlSelf->m_coherent = ((IData)(vlSelf->enable) & 
                          ((IData)(vlSelf->JgMmu__DOT__t_coh) 
                           >> (0xfU & (vlSelf->s_addr 
                                       >> 0xcU))));
    vlSelf->JgMmu__DOT__perm = (1U & ((IData)(vlSelf->JgMmu__DOT__t_wr) 
                                      >> (0xfU & (vlSelf->s_addr 
                                                  >> 0xcU))));
    vlSelf->m_addr = ((IData)(vlSelf->enable) ? ((vlSelf->JgMmu__DOT__t_ppn
                                                  [
                                                  (0xfU 
                                                   & (vlSelf->s_addr 
                                                      >> 0xcU))] 
                                                  << 0xcU) 
                                                 | (0xfffU 
                                                    & vlSelf->s_addr))
                       : vlSelf->s_addr);
    vlSelf->JgMmu__DOT__hit = (((IData)(vlSelf->JgMmu__DOT__t_val) 
                                >> (0xfU & (vlSelf->s_addr 
                                            >> 0xcU))) 
                               & (vlSelf->JgMmu__DOT__t_tag
                                  [(0xfU & (vlSelf->s_addr 
                                            >> 0xcU))] 
                                  == (vlSelf->s_addr 
                                      >> 0x10U)));
    vlSelf->ev_miss = ((IData)(vlSelf->enable) & ((IData)(vlSelf->s_valid) 
                                                  & ((~ (IData)(vlSelf->JgMmu__DOT__hit)) 
                                                     & (0U 
                                                        == (IData)(vlSelf->JgMmu__DOT__st)))));
    JgMmu__DOT__pass = (1U & ((~ (IData)(vlSelf->enable)) 
                              | ((0U == (IData)(vlSelf->JgMmu__DOT__st)) 
                                 & ((IData)(vlSelf->JgMmu__DOT__hit) 
                                    & (IData)(vlSelf->JgMmu__DOT__perm)))));
    vlSelf->s_ready = ((IData)(vlSelf->m_ready) & (IData)(JgMmu__DOT__pass));
    vlSelf->m_valid = ((IData)(vlSelf->s_valid) & (IData)(JgMmu__DOT__pass));
}

void VJgMmu___024root___eval_nba(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VJgMmu___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VJgMmu___024root___eval_triggers__act(VJgMmu___024root* vlSelf);

bool VJgMmu___024root___eval_phase__act(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VJgMmu___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VJgMmu___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VJgMmu___024root___eval_phase__nba(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VJgMmu___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__ico(VJgMmu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__nba(VJgMmu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgMmu___024root___dump_triggers__act(VJgMmu___024root* vlSelf);
#endif  // VL_DEBUG

void VJgMmu___024root___eval(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval\n"); );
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
            VJgMmu___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgMmu.v", 9, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VJgMmu___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VJgMmu___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgMmu.v", 9, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VJgMmu___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../mem/JgMmu.v", 9, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VJgMmu___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VJgMmu___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VJgMmu___024root___eval_debug_assertions(VJgMmu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgMmu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgMmu___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->enable & 0xfeU))) {
        Verilated::overWidthError("enable");}
    if (VL_UNLIKELY((vlSelf->flush & 0xfeU))) {
        Verilated::overWidthError("flush");}
    if (VL_UNLIKELY((vlSelf->s_valid & 0xfeU))) {
        Verilated::overWidthError("s_valid");}
    if (VL_UNLIKELY((vlSelf->m_ready & 0xfeU))) {
        Verilated::overWidthError("m_ready");}
    if (VL_UNLIKELY((vlSelf->w_ack & 0xfeU))) {
        Verilated::overWidthError("w_ack");}
    if (VL_UNLIKELY((vlSelf->fault_clr & 0xfeU))) {
        Verilated::overWidthError("fault_clr");}
}
#endif  // VL_DEBUG

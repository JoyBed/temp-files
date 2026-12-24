// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgRing.h for the primary calling header

#include "VJgRing__pch.h"
#include "VJgRing___024root.h"

VL_INLINE_OPT void VJgRing___024root___ico_sequent__TOP__0(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___ico_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ JgRing__DOT__avail;
    JgRing__DOT__avail = 0;
    IData/*31:0*/ JgRing__DOT__to_end;
    JgRing__DOT__to_end = 0;
    IData/*31:0*/ JgRing__DOT__to_4k;
    JgRing__DOT__to_4k = 0;
    IData/*31:0*/ JgRing__DOT__lim1;
    JgRing__DOT__lim1 = 0;
    IData/*31:0*/ JgRing__DOT__lim2;
    JgRing__DOT__lim2 = 0;
    // Body
    vlSelf->JgRing__DOT__pop = ((IData)(vlSelf->cp_pop) 
                                & (IData)(vlSelf->cp_valid));
    vlSelf->ev_starve = (1U & (~ ((IData)(vlSelf->cp_valid) 
                                  | (vlSelf->head == vlSelf->tail))));
    JgRing__DOT__to_4k = ((IData)(0x1000U) - (0xfffU 
                                              & (vlSelf->JgRing__DOT__fptr 
                                                 + vlSelf->base)));
    JgRing__DOT__to_end = (((IData)(1U) + (((IData)(1U) 
                                            << (IData)(vlSelf->size_lg)) 
                                           - (IData)(1U))) 
                           - vlSelf->JgRing__DOT__fptr);
    JgRing__DOT__avail = ((vlSelf->head - vlSelf->JgRing__DOT__fptr) 
                          & (((IData)(1U) << (IData)(vlSelf->size_lg)) 
                             - (IData)(1U)));
    JgRing__DOT__lim1 = ((JgRing__DOT__avail < JgRing__DOT__to_end)
                          ? JgRing__DOT__avail : JgRing__DOT__to_end);
    JgRing__DOT__lim2 = ((JgRing__DOT__lim1 < JgRing__DOT__to_4k)
                          ? JgRing__DOT__lim1 : JgRing__DOT__to_4k);
    vlSelf->JgRing__DOT__beats = ((0x80U > JgRing__DOT__lim2)
                                   ? (0x1fU & (JgRing__DOT__lim2 
                                               >> 3U))
                                   : 0x10U);
}

void VJgRing___024root___eval_ico(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VJgRing___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VJgRing___024root___eval_triggers__ico(VJgRing___024root* vlSelf);

bool VJgRing___024root___eval_phase__ico(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VJgRing___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VJgRing___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VJgRing___024root___eval_act(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_act\n"); );
}

VL_INLINE_OPT void VJgRing___024root___nba_sequent__TOP__0(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___nba_sequent__TOP__0\n"); );
    // Init
    QData/*63:0*/ JgRing__DOT__fq_q;
    JgRing__DOT__fq_q = 0;
    IData/*31:0*/ JgRing__DOT__avail;
    JgRing__DOT__avail = 0;
    IData/*31:0*/ JgRing__DOT__to_end;
    JgRing__DOT__to_end = 0;
    IData/*31:0*/ JgRing__DOT__to_4k;
    JgRing__DOT__to_4k = 0;
    IData/*31:0*/ JgRing__DOT__lim1;
    JgRing__DOT__lim1 = 0;
    IData/*31:0*/ JgRing__DOT__lim2;
    JgRing__DOT__lim2 = 0;
    CData/*6:0*/ __Vdly__JgRing__DOT__fwp;
    __Vdly__JgRing__DOT__fwp = 0;
    CData/*4:0*/ __Vdlyvdim0__JgRing__DOT__fq__v0;
    __Vdlyvdim0__JgRing__DOT__fq__v0 = 0;
    QData/*63:0*/ __Vdlyvval__JgRing__DOT__fq__v0;
    __Vdlyvval__JgRing__DOT__fq__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgRing__DOT__fq__v0;
    __Vdlyvset__JgRing__DOT__fq__v0 = 0;
    CData/*6:0*/ __Vdly__JgRing__DOT__frp;
    __Vdly__JgRing__DOT__frp = 0;
    IData/*31:0*/ __Vdly__JgRing__DOT__fptr;
    __Vdly__JgRing__DOT__fptr = 0;
    CData/*0:0*/ __Vdly__JgRing__DOT__rbusy;
    __Vdly__JgRing__DOT__rbusy = 0;
    CData/*0:0*/ __Vdly__m_arvalid;
    __Vdly__m_arvalid = 0;
    IData/*31:0*/ __Vdly__tail;
    __Vdly__tail = 0;
    CData/*0:0*/ __Vdly__JgRing__DOT__fbusy;
    __Vdly__JgRing__DOT__fbusy = 0;
    CData/*0:0*/ __Vdly__m_awvalid;
    __Vdly__m_awvalid = 0;
    CData/*0:0*/ __Vdly__m_wvalid;
    __Vdly__m_wvalid = 0;
    // Body
    __Vdly__tail = vlSelf->tail;
    __Vdly__m_wvalid = vlSelf->m_wvalid;
    __Vdly__m_awvalid = vlSelf->m_awvalid;
    __Vdly__JgRing__DOT__fbusy = vlSelf->JgRing__DOT__fbusy;
    __Vdly__JgRing__DOT__frp = vlSelf->JgRing__DOT__frp;
    __Vdlyvset__JgRing__DOT__fq__v0 = 0U;
    __Vdly__JgRing__DOT__fwp = vlSelf->JgRing__DOT__fwp;
    __Vdly__m_arvalid = vlSelf->m_arvalid;
    __Vdly__JgRing__DOT__rbusy = vlSelf->JgRing__DOT__rbusy;
    __Vdly__JgRing__DOT__fptr = vlSelf->JgRing__DOT__fptr;
    if (((IData)(vlSelf->rst) | (IData)(vlSelf->reset_ring))) {
        __Vdly__tail = 0U;
        __Vdly__JgRing__DOT__frp = 0U;
        __Vdly__JgRing__DOT__fwp = 0U;
        __Vdly__JgRing__DOT__fptr = 0U;
        __Vdly__JgRing__DOT__rbusy = 0U;
        __Vdly__m_arvalid = 0U;
    } else {
        if (vlSelf->JgRing__DOT__pop) {
            __Vdly__tail = (((IData)(4U) + vlSelf->tail) 
                            & (((IData)(1U) << (IData)(vlSelf->size_lg)) 
                               - (IData)(1U)));
            __Vdly__JgRing__DOT__frp = (0x7fU & ((IData)(1U) 
                                                 + (IData)(vlSelf->JgRing__DOT__frp)));
        }
        __Vdly__JgRing__DOT__fwp = (0x7fU & ((IData)(vlSelf->JgRing__DOT__fwp) 
                                             + ((IData)(vlSelf->m_rvalid)
                                                 ? 2U
                                                 : 0U)));
        if (((((~ (IData)(vlSelf->JgRing__DOT__rbusy)) 
               & (~ (IData)(vlSelf->m_arvalid))) & 
              (0U != (IData)(vlSelf->JgRing__DOT__beats))) 
             & ((0x7fU & ((IData)(0x40U) - (IData)(vlSelf->JgRing__DOT__fcnt))) 
                >= ((IData)(vlSelf->JgRing__DOT__beats) 
                    << 1U)))) {
            vlSelf->m_araddr = (vlSelf->base + vlSelf->JgRing__DOT__fptr);
            vlSelf->m_arlen = (0xffU & ((IData)(vlSelf->JgRing__DOT__beats) 
                                        - (IData)(1U)));
            __Vdly__m_arvalid = 1U;
            __Vdly__JgRing__DOT__rbusy = 1U;
            __Vdly__JgRing__DOT__fptr = ((vlSelf->JgRing__DOT__fptr 
                                          + ((IData)(vlSelf->JgRing__DOT__beats) 
                                             << 3U)) 
                                         & (((IData)(1U) 
                                             << (IData)(vlSelf->size_lg)) 
                                            - (IData)(1U)));
        }
        if (vlSelf->m_rvalid) {
            __Vdlyvval__JgRing__DOT__fq__v0 = vlSelf->m_rdata;
            __Vdlyvset__JgRing__DOT__fq__v0 = 1U;
            __Vdlyvdim0__JgRing__DOT__fq__v0 = (0x1fU 
                                                & ((IData)(vlSelf->JgRing__DOT__fwp) 
                                                   >> 1U));
            if (vlSelf->m_rlast) {
                __Vdly__JgRing__DOT__rbusy = 0U;
            }
        }
        if (((IData)(vlSelf->m_arvalid) & (IData)(vlSelf->m_arready))) {
            __Vdly__m_arvalid = 0U;
        }
    }
    if (vlSelf->rst) {
        __Vdly__JgRing__DOT__fbusy = 0U;
        __Vdly__m_awvalid = 0U;
        __Vdly__m_wvalid = 0U;
    } else {
        if (((IData)(vlSelf->fence_we) & (~ (IData)(vlSelf->JgRing__DOT__fbusy)))) {
            __Vdly__JgRing__DOT__fbusy = 1U;
            vlSelf->m_awaddr = vlSelf->fence_addr;
            __Vdly__m_awvalid = 1U;
            __Vdly__m_wvalid = 1U;
            vlSelf->m_wdata = (((QData)((IData)(vlSelf->fence_val)) 
                                << 0x20U) | (QData)((IData)(vlSelf->fence_val)));
            vlSelf->m_wstrb = ((4U & vlSelf->fence_addr)
                                ? 0xf0U : 0xfU);
        }
        if (((IData)(vlSelf->m_awvalid) & (IData)(vlSelf->m_awready))) {
            __Vdly__m_awvalid = 0U;
        }
        if (((IData)(vlSelf->m_wvalid) & (IData)(vlSelf->m_wready))) {
            __Vdly__m_wvalid = 0U;
        }
        if (((((IData)(vlSelf->m_bvalid) & (IData)(vlSelf->JgRing__DOT__fbusy)) 
              & (~ (IData)(vlSelf->m_awvalid))) & (~ (IData)(vlSelf->m_wvalid)))) {
            __Vdly__JgRing__DOT__fbusy = 0U;
        }
    }
    vlSelf->tail = __Vdly__tail;
    vlSelf->JgRing__DOT__frp = __Vdly__JgRing__DOT__frp;
    if (__Vdlyvset__JgRing__DOT__fq__v0) {
        vlSelf->JgRing__DOT__fq[__Vdlyvdim0__JgRing__DOT__fq__v0] 
            = __Vdlyvval__JgRing__DOT__fq__v0;
    }
    vlSelf->JgRing__DOT__fwp = __Vdly__JgRing__DOT__fwp;
    vlSelf->m_awvalid = __Vdly__m_awvalid;
    vlSelf->m_wvalid = __Vdly__m_wvalid;
    vlSelf->JgRing__DOT__fbusy = __Vdly__JgRing__DOT__fbusy;
    vlSelf->JgRing__DOT__rbusy = __Vdly__JgRing__DOT__rbusy;
    vlSelf->m_arvalid = __Vdly__m_arvalid;
    vlSelf->JgRing__DOT__fptr = __Vdly__JgRing__DOT__fptr;
    JgRing__DOT__fq_q = vlSelf->JgRing__DOT__fq[(0x1fU 
                                                 & ((IData)(vlSelf->JgRing__DOT__frp) 
                                                    >> 1U))];
    vlSelf->JgRing__DOT__fcnt = (0x7fU & ((IData)(vlSelf->JgRing__DOT__fwp) 
                                          - (IData)(vlSelf->JgRing__DOT__frp)));
    vlSelf->fence_busy = vlSelf->JgRing__DOT__fbusy;
    JgRing__DOT__to_4k = ((IData)(0x1000U) - (0xfffU 
                                              & (vlSelf->JgRing__DOT__fptr 
                                                 + vlSelf->base)));
    JgRing__DOT__to_end = (((IData)(1U) + (((IData)(1U) 
                                            << (IData)(vlSelf->size_lg)) 
                                           - (IData)(1U))) 
                           - vlSelf->JgRing__DOT__fptr);
    JgRing__DOT__avail = ((vlSelf->head - vlSelf->JgRing__DOT__fptr) 
                          & (((IData)(1U) << (IData)(vlSelf->size_lg)) 
                             - (IData)(1U)));
    vlSelf->cp_data = ((1U & (IData)(vlSelf->JgRing__DOT__frp))
                        ? (IData)((JgRing__DOT__fq_q 
                                   >> 0x20U)) : (IData)(JgRing__DOT__fq_q));
    vlSelf->cp_valid = (0U != (IData)(vlSelf->JgRing__DOT__fcnt));
    JgRing__DOT__lim1 = ((JgRing__DOT__avail < JgRing__DOT__to_end)
                          ? JgRing__DOT__avail : JgRing__DOT__to_end);
    vlSelf->JgRing__DOT__pop = ((IData)(vlSelf->cp_pop) 
                                & (IData)(vlSelf->cp_valid));
    vlSelf->ev_starve = (1U & (~ ((IData)(vlSelf->cp_valid) 
                                  | (vlSelf->head == vlSelf->tail))));
    JgRing__DOT__lim2 = ((JgRing__DOT__lim1 < JgRing__DOT__to_4k)
                          ? JgRing__DOT__lim1 : JgRing__DOT__to_4k);
    vlSelf->JgRing__DOT__beats = ((0x80U > JgRing__DOT__lim2)
                                   ? (0x1fU & (JgRing__DOT__lim2 
                                               >> 3U))
                                   : 0x10U);
}

void VJgRing___024root___eval_nba(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VJgRing___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VJgRing___024root___eval_triggers__act(VJgRing___024root* vlSelf);

bool VJgRing___024root___eval_phase__act(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VJgRing___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VJgRing___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VJgRing___024root___eval_phase__nba(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VJgRing___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgRing___024root___dump_triggers__ico(VJgRing___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgRing___024root___dump_triggers__nba(VJgRing___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgRing___024root___dump_triggers__act(VJgRing___024root* vlSelf);
#endif  // VL_DEBUG

void VJgRing___024root___eval(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval\n"); );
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
            VJgRing___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgRing.v", 5, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VJgRing___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VJgRing___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../../mem/JgRing.v", 5, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VJgRing___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../../mem/JgRing.v", 5, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VJgRing___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VJgRing___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VJgRing___024root___eval_debug_assertions(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->size_lg & 0xe0U))) {
        Verilated::overWidthError("size_lg");}
    if (VL_UNLIKELY((vlSelf->reset_ring & 0xfeU))) {
        Verilated::overWidthError("reset_ring");}
    if (VL_UNLIKELY((vlSelf->cp_pop & 0xfeU))) {
        Verilated::overWidthError("cp_pop");}
    if (VL_UNLIKELY((vlSelf->fence_we & 0xfeU))) {
        Verilated::overWidthError("fence_we");}
    if (VL_UNLIKELY((vlSelf->m_arready & 0xfeU))) {
        Verilated::overWidthError("m_arready");}
    if (VL_UNLIKELY((vlSelf->m_rlast & 0xfeU))) {
        Verilated::overWidthError("m_rlast");}
    if (VL_UNLIKELY((vlSelf->m_rvalid & 0xfeU))) {
        Verilated::overWidthError("m_rvalid");}
    if (VL_UNLIKELY((vlSelf->m_awready & 0xfeU))) {
        Verilated::overWidthError("m_awready");}
    if (VL_UNLIKELY((vlSelf->m_wready & 0xfeU))) {
        Verilated::overWidthError("m_wready");}
    if (VL_UNLIKELY((vlSelf->m_bvalid & 0xfeU))) {
        Verilated::overWidthError("m_bvalid");}
}
#endif  // VL_DEBUG

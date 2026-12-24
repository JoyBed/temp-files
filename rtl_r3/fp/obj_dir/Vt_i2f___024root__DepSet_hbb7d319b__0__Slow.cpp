// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vt_i2f.h for the primary calling header

#include "Vt_i2f__pch.h"
#include "Vt_i2f___024root.h"

VL_ATTR_COLD void Vt_i2f___024root___eval_static(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vt_i2f___024root___eval_initial__TOP(Vt_i2f___024root* vlSelf);

VL_ATTR_COLD void Vt_i2f___024root___eval_initial(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_initial\n"); );
    // Body
    Vt_i2f___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vt_i2f___024root___eval_initial__TOP(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_initial__TOP\n"); );
    // Init
    IData/*31:0*/ __Vfunc_t_i2f__DOT__i2f__0__Vfuncout;
    __Vfunc_t_i2f__DOT__i2f__0__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_t_i2f__DOT__i2f__1__Vfuncout;
    __Vfunc_t_i2f__DOT__i2f__1__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_t_i2f__DOT__i2f__2__Vfuncout;
    __Vfunc_t_i2f__DOT__i2f__2__Vfuncout = 0;
    // Body
    VL_WRITEF("%x %x %x\n",32,([&]() {
                    vlSelf->t_i2f__DOT__i2f__Vstatic__p = 0U;
                    vlSelf->t_i2f__DOT__i2f__Vstatic__p = 0U;
                    __Vfunc_t_i2f__DOT__i2f__0__Vfuncout 
                        = ((((IData)(1U) + vlSelf->t_i2f__DOT__i2f__Vstatic__p) 
                            << 0x1fU) | (0x7fffffU 
                                         & VL_SHIFTR_III(31,31,32, 0x800000U, vlSelf->t_i2f__DOT__i2f__Vstatic__p)));
                }(), __Vfunc_t_i2f__DOT__i2f__0__Vfuncout),
              32,([&]() {
                    vlSelf->t_i2f__DOT__i2f__Vstatic__p = 0U;
                    vlSelf->t_i2f__DOT__i2f__Vstatic__p = 0U;
                    __Vfunc_t_i2f__DOT__i2f__1__Vfuncout 
                        = ((((IData)(1U) + vlSelf->t_i2f__DOT__i2f__Vstatic__p) 
                            << 0x1fU) | (0x7fffffU 
                                         & VL_SHIFTR_III(31,31,32, 0x800000U, vlSelf->t_i2f__DOT__i2f__Vstatic__p)));
                }(), __Vfunc_t_i2f__DOT__i2f__1__Vfuncout),
              32,([&]() {
                    vlSelf->t_i2f__DOT__i2f__Vstatic__p = 0U;
                    vlSelf->t_i2f__DOT__i2f__Vstatic__p = 0U;
                    vlSelf->t_i2f__DOT__i2f__Vstatic__p = 1U;
                    __Vfunc_t_i2f__DOT__i2f__2__Vfuncout 
                        = ((((IData)(1U) + vlSelf->t_i2f__DOT__i2f__Vstatic__p) 
                            << 0x1fU) | (0x7fffffU 
                                         & VL_SHIFTR_III(31,31,32, 0x1800000U, vlSelf->t_i2f__DOT__i2f__Vstatic__p)));
                }(), __Vfunc_t_i2f__DOT__i2f__2__Vfuncout));
    VL_FINISH_MT("t_i2f.v", 13, "");
}

VL_ATTR_COLD void Vt_i2f___024root___eval_final(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vt_i2f___024root___eval_settle(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_settle\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vt_i2f___024root___dump_triggers__act(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vt_i2f___024root___dump_triggers__nba(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vt_i2f___024root___ctor_var_reset(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->t_i2f__DOT__i2f__Vstatic__p = VL_RAND_RESET_I(32);
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgFp.h for the primary calling header

#include "VJgFp__pch.h"
#include "VJgFp___024root.h"

VL_ATTR_COLD void VJgFp___024root___eval_static(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_static\n"); );
}

VL_ATTR_COLD void VJgFp___024root___eval_initial(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void VJgFp___024root___eval_final(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__stl(VJgFp___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VJgFp___024root___eval_phase__stl(VJgFp___024root* vlSelf);

VL_ATTR_COLD void VJgFp___024root___eval_settle(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            VJgFp___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("JgFp.v", 10, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VJgFp___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__stl(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgFp___024root___stl_sequent__TOP__0(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___stl_sequent__TOP__0\n"); );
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
    VlWide<3>/*95:0*/ __Vtemp_9;
    VlWide<4>/*127:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_12;
    VlWide<3>/*95:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_14;
    // Body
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
    vlSelf->t_req_ctx = vlSelf->JgFp__DOT__tq_ctx[0U];
    vlSelf->t_req_dst = vlSelf->JgFp__DOT__tq_dst[0U];
    vlSelf->t_req_mask = vlSelf->JgFp__DOT__tq_mask
        [0U];
    vlSelf->t_req_unit = vlSelf->JgFp__DOT__tq_unit
        [0U];
    vlSelf->t_req_mode = vlSelf->JgFp__DOT__tq_mode
        [0U];
    vlSelf->t_req_coord[0U] = vlSelf->JgFp__DOT__tq_coord
        [0U][0U];
    vlSelf->t_req_coord[1U] = vlSelf->JgFp__DOT__tq_coord
        [0U][1U];
    vlSelf->t_req_coord[2U] = vlSelf->JgFp__DOT__tq_coord
        [0U][2U];
    vlSelf->t_req_coord[3U] = vlSelf->JgFp__DOT__tq_coord
        [0U][3U];
    vlSelf->m_color[0U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][0U];
    vlSelf->m_color[1U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][1U];
    vlSelf->m_color[2U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][2U];
    vlSelf->m_color[3U] = vlSelf->JgFp__DOT__c_out[vlSelf->JgFp__DOT__outp][3U];
    vlSelf->m_kill = (1U & ((IData)(vlSelf->JgFp__DOT__c_kill) 
                            >> (IData)(vlSelf->JgFp__DOT__outp)));
    vlSelf->m_user = vlSelf->JgFp__DOT__c_user[vlSelf->JgFp__DOT__outp];
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->m_valid = (1U & (((IData)(vlSelf->JgFp__DOT__c_valid) 
                              & (IData)(vlSelf->JgFp__DOT__c_done)) 
                             >> (IData)(vlSelf->JgFp__DOT__outp)));
    vlSelf->t_req_valid = (0U != (IData)(vlSelf->JgFp__DOT__tq_n));
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub))));
    JgFp__DOT__wr_old[0U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][0U];
    JgFp__DOT__wr_old[1U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][1U];
    JgFp__DOT__wr_old[2U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][2U];
    JgFp__DOT__wr_old[3U] = vlSelf->JgFp__DOT__rfa[vlSelf->JgFp__DOT__wr_addr][3U];
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant))));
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
    JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)));
    JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)));
    JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)));
    JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)));
    vlSelf->JgFp__DOT__t_push = ((IData)(vlSelf->JgFp__DOT__r_v) 
                                 & ((~ (IData)(vlSelf->JgFp__DOT__r_texwb)) 
                                    & (0x3400000000000000ULL 
                                       == (0xfc00000000000000ULL 
                                           & vlSelf->JgFp__DOT__r_ins))));
    vlSelf->t_rsp_ready = (1U & (~ (IData)(vlSelf->rst)));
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
    JgFp__DOT____VdfgTmp_h9ecc8f30__0 = ((3U == (0x3fU 
                                                 & (IData)(
                                                           (vlSelf->JgFp__DOT__r_ins 
                                                            >> 0x3aU)))) 
                                         | (4U == (0x3fU 
                                                   & (IData)(
                                                             (vlSelf->JgFp__DOT__r_ins 
                                                              >> 0x3aU)))));
    JgFp__DOT__ready_c = ((~ ((IData)(vlSelf->JgFp__DOT__c_busy) 
                              | ((IData)(vlSelf->JgFp__DOT__c_done) 
                                 | (IData)(vlSelf->JgFp__DOT__c_sleep)))) 
                          & (IData)(vlSelf->JgFp__DOT__c_valid));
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
    vlSelf->JgFp__DOT__t_pop = ((IData)(vlSelf->t_req_valid) 
                                & (IData)(vlSelf->t_req_ready));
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
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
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
    vlSelf->s_ready = ((~ (IData)(vlSelf->JgFp__DOT__ld_busy)) 
                       & ((~ ((IData)(vlSelf->JgFp__DOT__c_valid) 
                              >> (IData)(vlSelf->JgFp__DOT__alloc))) 
                          & (IData)(vlSelf->t_rsp_ready)));
    vlSelf->JgFp__DOT__inject = ((IData)(vlSelf->t_rsp_ready) 
                                 & (IData)(vlSelf->t_rsp_valid));
    VL_CONCAT_WQI(96,64,32, __Vtemp_9, (((QData)((IData)(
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
    VL_CONCAT_WWI(128,96,32, __Vtemp_10, __Vtemp_9, 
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
        vlSelf->JgFp__DOT__w_res[0U] = __Vtemp_10[0U];
        vlSelf->JgFp__DOT__w_res[1U] = __Vtemp_10[1U];
        vlSelf->JgFp__DOT__w_res[2U] = __Vtemp_10[2U];
        vlSelf->JgFp__DOT__w_res[3U] = __Vtemp_10[3U];
    } else {
        vlSelf->JgFp__DOT__w_res[0U] = vlSelf->JgFp__DOT__w_res0[0U];
        vlSelf->JgFp__DOT__w_res[1U] = vlSelf->JgFp__DOT__w_res0[1U];
        vlSelf->JgFp__DOT__w_res[2U] = vlSelf->JgFp__DOT__w_res0[2U];
        vlSelf->JgFp__DOT__w_res[3U] = vlSelf->JgFp__DOT__w_res0[3U];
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
    __Vfunc_JgFp__DOT__swz__3__s = (0xffffU & (IData)(
                                                      (vlSelf->JgFp__DOT__s1_ins 
                                                       >> 0x20U)));
    __Vfunc_JgFp__DOT__swz__3__v[0U] = JgFp__DOT__ra[0U];
    __Vfunc_JgFp__DOT__swz__3__v[1U] = JgFp__DOT__ra[1U];
    __Vfunc_JgFp__DOT__swz__3__v[2U] = JgFp__DOT__ra[2U];
    __Vfunc_JgFp__DOT__swz__3__v[3U] = JgFp__DOT__ra[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_12, (((QData)((IData)(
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
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFp__DOT__swz__3__Vfuncout, __Vtemp_12, 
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
    VL_CONCAT_WQI(96,64,32, __Vtemp_13, (((QData)((IData)(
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
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFp__DOT__swz__8__Vfuncout, __Vtemp_13, 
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
    VL_CONCAT_WQI(96,64,32, __Vtemp_14, (((QData)((IData)(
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
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFp__DOT__swz__13__Vfuncout, __Vtemp_14, 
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
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFp__DOT__ins0 = vlSelf->JgFp__DOT__iram
        [vlSelf->JgFp__DOT__c_pc[vlSelf->JgFp__DOT__pick]];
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

VL_ATTR_COLD void VJgFp___024root___eval_stl(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VJgFp___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VJgFp___024root___eval_triggers__stl(VJgFp___024root* vlSelf);

VL_ATTR_COLD bool VJgFp___024root___eval_phase__stl(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VJgFp___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VJgFp___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__ico(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__act(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFp___024root___dump_triggers__nba(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgFp___024root___ctor_var_reset(VJgFp___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFp__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFp___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->iw_we = VL_RAND_RESET_I(1);
    vlSelf->iw_addr = VL_RAND_RESET_I(8);
    vlSelf->iw_data = VL_RAND_RESET_Q(64);
    vlSelf->cw_we = VL_RAND_RESET_I(1);
    vlSelf->cw_addr = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(128, vlSelf->cw_data);
    vlSelf->entry = VL_RAND_RESET_I(8);
    vlSelf->s_valid = VL_RAND_RESET_I(1);
    vlSelf->s_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(1024, vlSelf->s_in);
    vlSelf->s_user = VL_RAND_RESET_Q(64);
    vlSelf->m_valid = VL_RAND_RESET_I(1);
    vlSelf->m_ready = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->m_color);
    vlSelf->m_kill = VL_RAND_RESET_I(1);
    vlSelf->m_user = VL_RAND_RESET_Q(64);
    vlSelf->t_req_valid = VL_RAND_RESET_I(1);
    vlSelf->t_req_ready = VL_RAND_RESET_I(1);
    vlSelf->t_req_ctx = VL_RAND_RESET_I(3);
    vlSelf->t_req_dst = VL_RAND_RESET_I(4);
    vlSelf->t_req_mask = VL_RAND_RESET_I(4);
    vlSelf->t_req_unit = VL_RAND_RESET_I(2);
    vlSelf->t_req_mode = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(128, vlSelf->t_req_coord);
    vlSelf->t_rsp_valid = VL_RAND_RESET_I(1);
    vlSelf->t_rsp_ready = VL_RAND_RESET_I(1);
    vlSelf->t_rsp_ctx = VL_RAND_RESET_I(3);
    vlSelf->t_rsp_dst = VL_RAND_RESET_I(4);
    vlSelf->t_rsp_mask = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(128, vlSelf->t_rsp_texel);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->JgFp__DOT__iram[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__rfa[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__rfb[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__rfc[__Vi0]);
    }
    vlSelf->JgFp__DOT__wr_en = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__wr_addr = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__wr_data);
    vlSelf->JgFp__DOT__wr_mask = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__wr_val);
    vlSelf->JgFp__DOT__c_valid = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__c_busy = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__c_sleep = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__c_done = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__c_kill = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->JgFp__DOT__c_pc[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__c_out[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->JgFp__DOT__c_user[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->JgFp__DOT__alloc = VL_RAND_RESET_I(3);
    vlSelf->JgFp__DOT__outp = VL_RAND_RESET_I(3);
    vlSelf->JgFp__DOT__ld_busy = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__ld_i = VL_RAND_RESET_I(3);
    vlSelf->JgFp__DOT__ld_ctx = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(1024, vlSelf->JgFp__DOT__ld_in);
    vlSelf->JgFp__DOT__rr = VL_RAND_RESET_I(3);
    vlSelf->JgFp__DOT__s1_v = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__s1_ctx = VL_RAND_RESET_I(3);
    vlSelf->JgFp__DOT__s1_ins = VL_RAND_RESET_Q(64);
    vlSelf->JgFp__DOT__s1_texwb = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__tw_dst = VL_RAND_RESET_I(4);
    vlSelf->JgFp__DOT__tw_mask = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__tw_texel);
    vlSelf->JgFp__DOT__pick = VL_RAND_RESET_I(3);
    vlSelf->JgFp__DOT__pick_v = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__ins0 = VL_RAND_RESET_Q(64);
    vlSelf->JgFp__DOT__tq_n = VL_RAND_RESET_I(2);
    vlSelf->JgFp__DOT__inject = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__issue = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__va0);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__vb0);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__vc0);
    vlSelf->JgFp__DOT__r_v = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__r_texwb = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__r_ctx = VL_RAND_RESET_I(3);
    vlSelf->JgFp__DOT__r_ins = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__va);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__vb);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__vc);
    vlSelf->JgFp__DOT__r_twd = VL_RAND_RESET_I(4);
    vlSelf->JgFp__DOT__r_twm = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__r_twt);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__mc_d1);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__mc_d2);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__mc_d3);
    vlSelf->JgFp__DOT__lt__Vstatic__az = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lt__Vstatic__bz = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__flr__Vstatic__e = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__flr__Vstatic__t = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__flr__Vstatic__sh = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__flr__Vstatic__mask = VL_RAND_RESET_I(23);
    vlSelf->JgFp__DOT__i2f__Vstatic__m = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__i2f__Vstatic__sg = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__i2f__Vstatic__p = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__i2f__Vstatic__sh = VL_RAND_RESET_I(31);
    vlSelf->JgFp__DOT__i2f__Vstatic__ex = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__ldx__Vstatic__e = VL_RAND_RESET_I(10);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__misc);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFp__DOT__p_v[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFp__DOT__p_ctx[__Vi0] = VL_RAND_RESET_I(3);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFp__DOT__p_op[__Vi0] = VL_RAND_RESET_I(6);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFp__DOT__p_dst[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFp__DOT__p_mask[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFp__DOT__p_sat[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFp__DOT__p_tw[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__p_misc[__Vi0]);
    }
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__w_res0);
    VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__w_res);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFp__DOT__tq_ctx[__Vi0] = VL_RAND_RESET_I(3);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFp__DOT__tq_dst[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFp__DOT__tq_mask[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFp__DOT__tq_unit[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFp__DOT__tq_mode[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFp__DOT__tq_coord[__Vi0]);
    }
    vlSelf->JgFp__DOT__t_pop = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__t_push = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__0__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__1__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFp__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sidx__0__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFp__DOT__sidx__0__ctx = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_JgFp__DOT__sidx__0__s = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_JgFp__DOT__sidx__1__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFp__DOT__sidx__1__ctx = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_JgFp__DOT__sidx__1__s = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_JgFp__DOT__sidx__2__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFp__DOT__sidx__2__ctx = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_JgFp__DOT__sidx__2__s = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_JgFp__DOT__pick32__4__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__4__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__4__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__5__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__5__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__5__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__6__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__6__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__6__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__7__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__7__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__7__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__9__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__9__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__9__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__10__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__10__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__10__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__11__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__11__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__11__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__12__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__12__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__12__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__14__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__14__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__14__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__15__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__15__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__15__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__16__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__16__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__16__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__pick32__17__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFp__DOT__pick32__17__v);
    vlSelf->__Vfunc_JgFp__DOT__pick32__17__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFp__DOT__ldx__18__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__ldx__18__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__ldx__18__n = VL_RAND_RESET_I(9);
    vlSelf->__Vfunc_JgFp__DOT__i2f__19__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__i2f__19__e8 = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFp__DOT__flr__20__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__flr__20__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__21__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFp__DOT__lt__21__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__21__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__22__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFp__DOT__lt__22__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__22__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__23__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFp__DOT__lt__23__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__23__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__24__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFp__DOT__lt__24__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__lt__24__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__25__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__25__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__26__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__26__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__27__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__27__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__28__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFp__DOT__sat1__28__x = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
}

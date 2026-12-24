// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgFpStage.h for the primary calling header

#include "VJgFpStage__pch.h"
#include "VJgFpStage___024root.h"

VL_ATTR_COLD void VJgFpStage___024root___eval_static(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_static\n"); );
}

VL_ATTR_COLD void VJgFpStage___024root___eval_initial__TOP(VJgFpStage___024root* vlSelf);

VL_ATTR_COLD void VJgFpStage___024root___eval_initial(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_initial\n"); );
    // Body
    VJgFpStage___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = vlSelf->aclk;
}

VL_ATTR_COLD void VJgFpStage___024root___eval_initial__TOP(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->s_cfg_tready = 1U;
}

VL_ATTR_COLD void VJgFpStage___024root___eval_final(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__stl(VJgFpStage___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VJgFpStage___024root___eval_phase__stl(VJgFpStage___024root* vlSelf);

VL_ATTR_COLD void VJgFpStage___024root___eval_settle(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_settle\n"); );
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
            VJgFpStage___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../JgFpStage.v", 15, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VJgFpStage___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__stl(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgFpStage___024root___stl_sequent__TOP__0(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___stl_sequent__TOP__0\n"); );
    // Init
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__wr_old;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__wr_old);
    CData/*7:0*/ JgFpStage__DOT__core__DOT__ready_c;
    JgFpStage__DOT__core__DOT__ready_c = 0;
    CData/*0:0*/ JgFpStage__DOT__core__DOT__pick_v;
    JgFpStage__DOT__core__DOT__pick_v = 0;
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__ra;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__ra);
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__rb;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__rb);
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__rc;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__rc);
    CData/*0:0*/ JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0;
    JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0 = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v);
    SData/*15:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__33__s;
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v);
    SData/*15:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__38__s;
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v);
    SData/*15:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__43__s;
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__s = 0;
    VlWide<3>/*95:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_9;
    VlWide<7>/*223:0*/ __Vtemp_12;
    VlWide<8>/*255:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_14;
    VlWide<12>/*383:0*/ __Vtemp_15;
    VlWide<3>/*95:0*/ __Vtemp_16;
    VlWide<16>/*511:0*/ __Vtemp_17;
    VlWide<18>/*575:0*/ __Vtemp_19;
    VlWide<19>/*607:0*/ __Vtemp_20;
    VlWide<20>/*639:0*/ __Vtemp_21;
    VlWide<22>/*703:0*/ __Vtemp_23;
    VlWide<23>/*735:0*/ __Vtemp_24;
    VlWide<24>/*767:0*/ __Vtemp_25;
    VlWide<25>/*799:0*/ __Vtemp_26;
    VlWide<26>/*831:0*/ __Vtemp_27;
    VlWide<27>/*863:0*/ __Vtemp_28;
    VlWide<28>/*895:0*/ __Vtemp_29;
    VlWide<3>/*95:0*/ __Vtemp_30;
    VlWide<3>/*95:0*/ __Vtemp_32;
    VlWide<4>/*127:0*/ __Vtemp_33;
    VlWide<3>/*95:0*/ __Vtemp_35;
    VlWide<3>/*95:0*/ __Vtemp_36;
    VlWide<3>/*95:0*/ __Vtemp_37;
    // Body
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__t_pop = (0U 
                                                != (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
    vlSelf->m_valid = vlSelf->JgFpStage__DOT__ov;
    vlSelf->m_color = vlSelf->JgFpStage__DOT__oc;
    vlSelf->m_kill = vlSelf->JgFpStage__DOT__ok;
    vlSelf->m_user[0U] = vlSelf->JgFpStage__DOT__ou[0U];
    vlSelf->m_user[1U] = vlSelf->JgFpStage__DOT__ou[1U];
    vlSelf->m_user[2U] = vlSelf->JgFpStage__DOT__ou[2U];
    vlSelf->m_user[3U] = vlSelf->JgFpStage__DOT__ou[3U];
    vlSelf->m_user[4U] = vlSelf->JgFpStage__DOT__ou[4U];
    vlSelf->JgFpStage__DOT__fc[0U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][0U];
    vlSelf->JgFpStage__DOT__fc[1U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][1U];
    vlSelf->JgFpStage__DOT__fc[2U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][2U];
    vlSelf->JgFpStage__DOT__fc[3U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][3U];
    vlSelf->JgFpStage__DOT__fr = (1U & ((~ (IData)(vlSelf->JgFpStage__DOT__ov)) 
                                        | (IData)(vlSelf->m_ready)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__fv = (1U & (((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid) 
                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_done)) 
                                        >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__outp)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub))));
    JgFpStage__DOT__core__DOT__wr_old[0U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][0U];
    JgFpStage__DOT__core__DOT__wr_old[1U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][1U];
    JgFpStage__DOT__core__DOT__wr_old[2U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][2U];
    JgFpStage__DOT__core__DOT__wr_old[3U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][3U];
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__c_ready = ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_busy)) 
                                       & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid) 
                                              >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc))) 
                                          & (IData)(vlSelf->resetn)));
    vlSelf->JgFpStage__DOT__core__DOT__t_push = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__r_v) 
                                                 & ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_texwb)) 
                                                    & (0x3400000000000000ULL 
                                                       == 
                                                       (0xfc00000000000000ULL 
                                                        & vlSelf->JgFpStage__DOT__core__DOT__r_ins))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U])));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U])));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U])));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U])));
    JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)));
    JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)));
    JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)));
    JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)));
    if (((~ vlSelf->JgFpStage__DOT__core__DOT__p_tw
          [6U]) & ((1U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                    [6U]) | ((2U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                              [6U]) | ((3U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                                        [6U]) | (4U 
                                                 == 
                                                 vlSelf->JgFpStage__DOT__core__DOT__p_op
                                                 [6U])))))) {
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U] 
            = (IData)((((QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r)) 
                        << 0x20U) | (QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r))));
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U] 
            = (IData)(((((QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r)) 
                         << 0x20U) | (QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r))) 
                       >> 0x20U));
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][0U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][1U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][2U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][3U];
    }
    JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0 
        = ((3U == (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                    >> 0x3aU)))) | 
           (4U == (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                    >> 0x3aU)))));
    JgFpStage__DOT__core__DOT__ready_c = ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_busy) 
                                              | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_done) 
                                                 | (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_sleep)))) 
                                          & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid));
    VL_ASSIGN_W(128,JgFpStage__DOT__core__DOT__ra, 
                vlSelf->JgFpStage__DOT__core__DOT__rfa
                [([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s 
                    = (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                                          >> 0x20U)));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__ctx 
                    = vlSelf->JgFpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__Vfuncout))]);
    VL_ASSIGN_W(128,JgFpStage__DOT__core__DOT__rb, 
                vlSelf->JgFpStage__DOT__core__DOT__rfb
                [([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s 
                    = (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                                          >> 0x10U)));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__ctx 
                    = vlSelf->JgFpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__Vfuncout))]);
    VL_ASSIGN_W(128,JgFpStage__DOT__core__DOT__rc, 
                vlSelf->JgFpStage__DOT__core__DOT__rfc
                [([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s 
                    = (0xffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_ins));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__ctx 
                    = vlSelf->JgFpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__Vfuncout))]);
    vlSelf->JgFpStage__DOT__core__DOT__misc[0U] = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__misc[1U] = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__misc[2U] = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__misc[3U] = 0U;
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[0U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8 
                                    = (0xffU & (((vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8) 
                                             >> 7U));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)))
                                                 : (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)));
                                if ((0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout = 0U;
                                } else {
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout 
                                        = (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout))
                              : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[0U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[0U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[0U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[0U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[0U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[0U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[0U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[0U]));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[1U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3aU))) ? ((0U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 0x17U)))
                                                  ? 0U
                                                  : 
                                                 (0x3f800000U 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__va[0U])))
                    : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[1U]));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[1U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[1U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[1U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[1U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[1U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[1U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[1U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[1U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[1U]));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[2U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8 
                                    = (0xffU & (((vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8) 
                                             >> 7U));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)))
                                                 : (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)));
                                if ((0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout = 0U;
                                } else {
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout 
                                        = (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout))
                              : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[2U])));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[2U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[2U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[2U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[2U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[2U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[2U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[2U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[2U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[2U]));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[3U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3aU))) ? ((0U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 0x17U)))
                                                  ? 0U
                                                  : 
                                                 (0x3f800000U 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__va[0U])))
                    : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[3U]));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[3U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[3U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[3U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[3U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[3U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[3U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[3U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[3U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[3U]));
    }
    VL_CONCAT_WQI(96,64,32, __Vtemp_8, (((QData)((IData)(vlSelf->s_w)) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x 
                                = vlSelf->s_z;
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x 
                                   >> 0x1fU);
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                                = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                                    ? ((IData)(1U) 
                                       + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x))
                                    : vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x);
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                            if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                            }
                            if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                            }
                            if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                            }
                            if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                            }
                            if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                            }
                            if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                            }
                            if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                            }
                            if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                            }
                            if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                            }
                            if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                            }
                            if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                            }
                            if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                            }
                            if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                            }
                            if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                            }
                            if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                            }
                            if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                            }
                            if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                            }
                            if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                            }
                            if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                            }
                            if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                            }
                            if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                            }
                            if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                            }
                            if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                            }
                            if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                            }
                            if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                            }
                            if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                            }
                            if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                            }
                            if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                            }
                            if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                            }
                            if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                            }
                            if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                            }
                            if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                                 >> 0x1fU)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                            }
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                                   << (0x1fU & ((IData)(0x1fU) 
                                                - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                            vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__Vfuncout 
                                = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                                    ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                             << 0x1fU) 
                                            | ((0x7f800000U 
                                                & (((IData)(0x6fU) 
                                                    + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                   << 0x17U)) 
                                               | (0x7fffffU 
                                                  & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                     >> 8U)))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__Vfuncout)))), 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x 
                    = (1U | ((IData)(vlSelf->s_y) << 1U));
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x7eU) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__Vfuncout));
    VL_CONCAT_WWI(128,96,32, __Vtemp_9, __Vtemp_8, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x 
                    = (1U | ((IData)(vlSelf->s_x) << 1U));
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x7eU) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__Vfuncout));
    __Vtemp_12[0U] = 0U;
    __Vtemp_12[1U] = 0U;
    __Vtemp_12[2U] = 0x3f800000U;
    __Vtemp_12[3U] = __Vtemp_9[0U];
    __Vtemp_12[4U] = __Vtemp_9[1U];
    __Vtemp_12[5U] = __Vtemp_9[2U];
    __Vtemp_12[6U] = __Vtemp_9[3U];
    VL_CONCAT_WWI(256,224,32, __Vtemp_13, __Vtemp_12, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v 
                    = vlSelf->s_fog;
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__Vfuncout));
    VL_CONCAT_WWW(384,256,128, __Vtemp_15, __Vtemp_13, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                    = vlSelf->s_texel1;
                VL_CONCAT_WQI(96,64,32, __Vtemp_14, 
                              (((QData)((IData)(([&]() {
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v 
                                                = (0xffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c);
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            if ((1U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            }
                                            if ((2U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                            }
                                            if ((4U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                            }
                                            if ((8U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                            }
                                            if ((0x10U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                            }
                                            if ((0x20U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                            }
                                            if ((0x40U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                            }
                                            if ((0x80U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                            }
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                                = (0xffffffU 
                                                   & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v) 
                                                        << 0x10U) 
                                                       | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v) 
                                                           << 8U) 
                                                          | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) 
                                                      << 
                                                      (7U 
                                                       & ((IData)(7U) 
                                                          - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__Vfuncout 
                                                = (
                                                   (0U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))
                                                    ? 0U
                                                    : 
                                                   ((0xffU 
                                                     == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))
                                                     ? 0x3f800000U
                                                     : 
                                                    ((0x7f800000U 
                                                      & (((IData)(0x77U) 
                                                          + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                         << 0x17U)) 
                                                     | (0x7fffffU 
                                                        & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__Vfuncout))) 
                                << 0x20U) | (QData)((IData)(
                                                            ([&]() {
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v 
                                            = (0xffU 
                                               & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                                                  >> 8U));
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        }
                                        if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                        }
                                        if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                        }
                                        if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                        }
                                        if ((0x10U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                        }
                                        if ((0x20U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                        }
                                        if ((0x40U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                        }
                                        if ((0x80U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                        }
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                            = (0xffffffU 
                                               & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v) 
                                                    << 0x10U) 
                                                   | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v) 
                                                       << 8U) 
                                                      | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) 
                                                  << 
                                                  (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__Vfuncout 
                                            = ((0U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))
                                                ? 0U
                                                : (
                                                   (0xffU 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))
                                                    ? 0x3f800000U
                                                    : 
                                                   ((0x7f800000U 
                                                     & (((IData)(0x77U) 
                                                         + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                        << 0x17U)) 
                                                    | (0x7fffffU 
                                                       & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                    }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__Vfuncout)))), 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v 
                                = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                                            >> 0x10U));
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__Vfuncout));
                VL_CONCAT_WWI(128,96,32, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__Vfuncout, __Vtemp_14, 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                                   >> 0x18U);
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__Vfuncout));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__Vfuncout));
    VL_CONCAT_WWW(512,384,128, __Vtemp_17, __Vtemp_15, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                    = vlSelf->s_texel0;
                VL_CONCAT_WQI(96,64,32, __Vtemp_16, 
                              (((QData)((IData)(([&]() {
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v 
                                                = (0xffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c);
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            if ((1U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            }
                                            if ((2U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                            }
                                            if ((4U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                            }
                                            if ((8U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                            }
                                            if ((0x10U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                            }
                                            if ((0x20U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                            }
                                            if ((0x40U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                            }
                                            if ((0x80U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                            }
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                                = (0xffffffU 
                                                   & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v) 
                                                        << 0x10U) 
                                                       | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v) 
                                                           << 8U) 
                                                          | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) 
                                                      << 
                                                      (7U 
                                                       & ((IData)(7U) 
                                                          - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__Vfuncout 
                                                = (
                                                   (0U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))
                                                    ? 0U
                                                    : 
                                                   ((0xffU 
                                                     == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))
                                                     ? 0x3f800000U
                                                     : 
                                                    ((0x7f800000U 
                                                      & (((IData)(0x77U) 
                                                          + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                         << 0x17U)) 
                                                     | (0x7fffffU 
                                                        & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__Vfuncout))) 
                                << 0x20U) | (QData)((IData)(
                                                            ([&]() {
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v 
                                            = (0xffU 
                                               & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                                                  >> 8U));
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        }
                                        if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                        }
                                        if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                        }
                                        if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                        }
                                        if ((0x10U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                        }
                                        if ((0x20U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                        }
                                        if ((0x40U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                        }
                                        if ((0x80U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                        }
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                            = (0xffffffU 
                                               & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v) 
                                                    << 0x10U) 
                                                   | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v) 
                                                       << 8U) 
                                                      | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) 
                                                  << 
                                                  (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__Vfuncout 
                                            = ((0U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))
                                                ? 0U
                                                : (
                                                   (0xffU 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))
                                                    ? 0x3f800000U
                                                    : 
                                                   ((0x7f800000U 
                                                     & (((IData)(0x77U) 
                                                         + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                        << 0x17U)) 
                                                    | (0x7fffffU 
                                                       & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                    }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__Vfuncout)))), 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v 
                                = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                                            >> 0x10U));
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__Vfuncout));
                VL_CONCAT_WWI(128,96,32, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__Vfuncout, __Vtemp_16, 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                                   >> 0x18U);
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__Vfuncout));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__Vfuncout));
    __Vtemp_19[0U] = 0U;
    __Vtemp_19[1U] = 0x3f800000U;
    __Vtemp_19[2U] = __Vtemp_17[0U];
    __Vtemp_19[3U] = __Vtemp_17[1U];
    __Vtemp_19[4U] = __Vtemp_17[2U];
    __Vtemp_19[5U] = __Vtemp_17[3U];
    __Vtemp_19[6U] = __Vtemp_17[4U];
    __Vtemp_19[7U] = __Vtemp_17[5U];
    __Vtemp_19[8U] = __Vtemp_17[6U];
    __Vtemp_19[9U] = __Vtemp_17[7U];
    __Vtemp_19[0xaU] = __Vtemp_17[8U];
    __Vtemp_19[0xbU] = __Vtemp_17[9U];
    __Vtemp_19[0xcU] = __Vtemp_17[0xaU];
    __Vtemp_19[0xdU] = __Vtemp_17[0xbU];
    __Vtemp_19[0xeU] = __Vtemp_17[0xcU];
    __Vtemp_19[0xfU] = __Vtemp_17[0xdU];
    __Vtemp_19[0x10U] = __Vtemp_17[0xeU];
    __Vtemp_19[0x11U] = __Vtemp_17[0xfU];
    VL_CONCAT_WWI(608,576,32, __Vtemp_20, __Vtemp_19, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x 
                    = vlSelf->s_tex1T;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__Vfuncout));
    VL_CONCAT_WWI(640,608,32, __Vtemp_21, __Vtemp_20, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x 
                    = vlSelf->s_tex1S;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__Vfuncout));
    __Vtemp_23[0U] = 0U;
    __Vtemp_23[1U] = 0x3f800000U;
    __Vtemp_23[2U] = __Vtemp_21[0U];
    __Vtemp_23[3U] = __Vtemp_21[1U];
    __Vtemp_23[4U] = __Vtemp_21[2U];
    __Vtemp_23[5U] = __Vtemp_21[3U];
    __Vtemp_23[6U] = __Vtemp_21[4U];
    __Vtemp_23[7U] = __Vtemp_21[5U];
    __Vtemp_23[8U] = __Vtemp_21[6U];
    __Vtemp_23[9U] = __Vtemp_21[7U];
    __Vtemp_23[0xaU] = __Vtemp_21[8U];
    __Vtemp_23[0xbU] = __Vtemp_21[9U];
    __Vtemp_23[0xcU] = __Vtemp_21[0xaU];
    __Vtemp_23[0xdU] = __Vtemp_21[0xbU];
    __Vtemp_23[0xeU] = __Vtemp_21[0xcU];
    __Vtemp_23[0xfU] = __Vtemp_21[0xdU];
    __Vtemp_23[0x10U] = __Vtemp_21[0xeU];
    __Vtemp_23[0x11U] = __Vtemp_21[0xfU];
    __Vtemp_23[0x12U] = __Vtemp_21[0x10U];
    __Vtemp_23[0x13U] = __Vtemp_21[0x11U];
    __Vtemp_23[0x14U] = __Vtemp_21[0x12U];
    __Vtemp_23[0x15U] = __Vtemp_21[0x13U];
    VL_CONCAT_WWI(736,704,32, __Vtemp_24, __Vtemp_23, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x 
                    = vlSelf->s_tex0T;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__Vfuncout));
    VL_CONCAT_WWI(768,736,32, __Vtemp_25, __Vtemp_24, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x 
                    = vlSelf->s_tex0S;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__Vfuncout));
    __Vtemp_26[0U] = 0U;
    __Vtemp_26[1U] = __Vtemp_25[0U];
    __Vtemp_26[2U] = __Vtemp_25[1U];
    __Vtemp_26[3U] = __Vtemp_25[2U];
    __Vtemp_26[4U] = __Vtemp_25[3U];
    __Vtemp_26[5U] = __Vtemp_25[4U];
    __Vtemp_26[6U] = __Vtemp_25[5U];
    __Vtemp_26[7U] = __Vtemp_25[6U];
    __Vtemp_26[8U] = __Vtemp_25[7U];
    __Vtemp_26[9U] = __Vtemp_25[8U];
    __Vtemp_26[0xaU] = __Vtemp_25[9U];
    __Vtemp_26[0xbU] = __Vtemp_25[0xaU];
    __Vtemp_26[0xcU] = __Vtemp_25[0xbU];
    __Vtemp_26[0xdU] = __Vtemp_25[0xcU];
    __Vtemp_26[0xeU] = __Vtemp_25[0xdU];
    __Vtemp_26[0xfU] = __Vtemp_25[0xeU];
    __Vtemp_26[0x10U] = __Vtemp_25[0xfU];
    __Vtemp_26[0x11U] = __Vtemp_25[0x10U];
    __Vtemp_26[0x12U] = __Vtemp_25[0x11U];
    __Vtemp_26[0x13U] = __Vtemp_25[0x12U];
    __Vtemp_26[0x14U] = __Vtemp_25[0x13U];
    __Vtemp_26[0x15U] = __Vtemp_25[0x14U];
    __Vtemp_26[0x16U] = __Vtemp_25[0x15U];
    __Vtemp_26[0x17U] = __Vtemp_25[0x16U];
    __Vtemp_26[0x18U] = __Vtemp_25[0x17U];
    VL_CONCAT_WWI(832,800,32, __Vtemp_27, __Vtemp_26, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v 
                    = (0xffU & vlSelf->s_secondary);
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__Vfuncout));
    VL_CONCAT_WWI(864,832,32, __Vtemp_28, __Vtemp_27, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v 
                    = (0xffU & (vlSelf->s_secondary 
                                >> 8U));
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__Vfuncout));
    VL_CONCAT_WWI(896,864,32, __Vtemp_29, __Vtemp_28, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v 
                    = (0xffU & (vlSelf->s_secondary 
                                >> 0x10U));
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__Vfuncout));
    VL_CONCAT_WWW(1024,896,128, vlSelf->JgFpStage__DOT__fin, __Vtemp_29, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                    = vlSelf->s_primary;
                VL_CONCAT_WQI(96,64,32, __Vtemp_30, 
                              (((QData)((IData)(([&]() {
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v 
                                                = (0xffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c);
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            if ((1U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            }
                                            if ((2U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                            }
                                            if ((4U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                            }
                                            if ((8U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                            }
                                            if ((0x10U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                            }
                                            if ((0x20U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                            }
                                            if ((0x40U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                            }
                                            if ((0x80U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                            }
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                                = (0xffffffU 
                                                   & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v) 
                                                        << 0x10U) 
                                                       | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v) 
                                                           << 8U) 
                                                          | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) 
                                                      << 
                                                      (7U 
                                                       & ((IData)(7U) 
                                                          - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__Vfuncout 
                                                = (
                                                   (0U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))
                                                    ? 0U
                                                    : 
                                                   ((0xffU 
                                                     == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))
                                                     ? 0x3f800000U
                                                     : 
                                                    ((0x7f800000U 
                                                      & (((IData)(0x77U) 
                                                          + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                         << 0x17U)) 
                                                     | (0x7fffffU 
                                                        & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__Vfuncout))) 
                                << 0x20U) | (QData)((IData)(
                                                            ([&]() {
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v 
                                            = (0xffU 
                                               & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                                                  >> 8U));
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        }
                                        if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                        }
                                        if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                        }
                                        if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                        }
                                        if ((0x10U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                        }
                                        if ((0x20U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                        }
                                        if ((0x40U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                        }
                                        if ((0x80U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                        }
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                            = (0xffffffU 
                                               & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v) 
                                                    << 0x10U) 
                                                   | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v) 
                                                       << 8U) 
                                                      | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) 
                                                  << 
                                                  (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__Vfuncout 
                                            = ((0U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))
                                                ? 0U
                                                : (
                                                   (0xffU 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))
                                                    ? 0x3f800000U
                                                    : 
                                                   ((0x7f800000U 
                                                     & (((IData)(0x77U) 
                                                         + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                        << 0x17U)) 
                                                    | (0x7fffffU 
                                                       & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                    }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__Vfuncout)))), 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v 
                                = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                                            >> 0x10U));
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__Vfuncout));
                VL_CONCAT_WWI(128,96,32, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__Vfuncout, __Vtemp_30, 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                                   >> 0x18U);
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__Vfuncout));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__Vfuncout));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[0U] = 
        ((1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
          ? vlSelf->JgFpStage__DOT__core__DOT__wr_data[0U]
          : JgFpStage__DOT__core__DOT__wr_old[0U]);
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[1U] = 
        ((2U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
          ? vlSelf->JgFpStage__DOT__core__DOT__wr_data[1U]
          : JgFpStage__DOT__core__DOT__wr_old[1U]);
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[2U] = (IData)(
                                                            (((QData)((IData)(
                                                                              ((8U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                ? 
                                                                               vlSelf->JgFpStage__DOT__core__DOT__wr_data[3U]
                                                                                : 
                                                                               JgFpStage__DOT__core__DOT__wr_old[3U]))) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               ((4U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                 ? 
                                                                                vlSelf->JgFpStage__DOT__core__DOT__wr_data[2U]
                                                                                 : 
                                                                                JgFpStage__DOT__core__DOT__wr_old[2U])))));
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[3U] = (IData)(
                                                            ((((QData)((IData)(
                                                                               ((8U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                 ? 
                                                                                vlSelf->JgFpStage__DOT__core__DOT__wr_data[3U]
                                                                                 : 
                                                                                JgFpStage__DOT__core__DOT__wr_old[3U]))) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                ((4U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                 ? 
                                                                                vlSelf->JgFpStage__DOT__core__DOT__wr_data[2U]
                                                                                 : 
                                                                                JgFpStage__DOT__core__DOT__wr_old[2U])))) 
                                                             >> 0x20U));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->s_ready = (1U & ((~ (IData)(vlSelf->JgFpStage__DOT__iv)) 
                             | (IData)(vlSelf->JgFpStage__DOT__c_ready)));
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    VL_CONCAT_WQI(96,64,32, __Vtemp_32, (((QData)((IData)(
                                                          ([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x 
                                    = vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__Vfuncout 
                                    = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x 
                                        >> 0x1fU) ? 0U
                                        : ((0x3f800000U 
                                            <= (0x7fffffffU 
                                                & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x))
                                            ? 0x3f800000U
                                            : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__Vfuncout))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x 
                                = vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U];
                            vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__Vfuncout 
                                = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x 
                                    >> 0x1fU) ? 0U : 
                                   ((0x3f800000U <= 
                                     (0x7fffffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x))
                                     ? 0x3f800000U : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__Vfuncout)))), 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U];
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__Vfuncout 
                    = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x 
                        >> 0x1fU) ? 0U : ((0x3f800000U 
                                           <= (0x7fffffffU 
                                               & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x))
                                           ? 0x3f800000U
                                           : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__Vfuncout));
    VL_CONCAT_WWI(128,96,32, __Vtemp_33, __Vtemp_32, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U];
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__Vfuncout 
                    = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x 
                        >> 0x1fU) ? 0U : ((0x3f800000U 
                                           <= (0x7fffffffU 
                                               & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x))
                                           ? 0x3f800000U
                                           : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__Vfuncout));
    if (vlSelf->JgFpStage__DOT__core__DOT__p_sat[6U]) {
        vlSelf->JgFpStage__DOT__core__DOT__w_res[0U] 
            = __Vtemp_33[0U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[1U] 
            = __Vtemp_33[1U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[2U] 
            = __Vtemp_33[2U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[3U] 
            = __Vtemp_33[3U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__w_res[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U];
    }
    if (JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0) {
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb = 0x7fU;
    } else {
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[0U] 
                        >> 0x17U));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[1U] 
                        >> 0x17U));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[2U] 
                        >> 0x17U));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[3U] 
                        >> 0x17U));
    }
    JgFpStage__DOT__core__DOT__pick_v = 0U;
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(7U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(6U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(5U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(4U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(3U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(2U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__pick = vlSelf->JgFpStage__DOT__core__DOT__rr;
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(7U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(7U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(6U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(6U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(5U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(5U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(4U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(4U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(3U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(3U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(2U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(2U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
        vlSelf->JgFpStage__DOT__core__DOT__pick = vlSelf->JgFpStage__DOT__core__DOT__rr;
    }
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__s = 
        (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                            >> 0x20U)));
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U] 
        = JgFpStage__DOT__core__DOT__ra[0U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U] 
        = JgFpStage__DOT__core__DOT__ra[1U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U] 
        = JgFpStage__DOT__core__DOT__ra[2U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U] 
        = JgFpStage__DOT__core__DOT__ra[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_35, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i 
                                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[0U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[1U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[2U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[3U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[3U])));
                                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i 
                                    = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[0U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[1U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[2U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[3U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i))
                                        ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[2U]
                                                : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[3U])));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i 
                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout, __Vtemp_35, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i 
                        = (3U & (IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                     << 0x17U))));
    vlSelf->JgFpStage__DOT__core__DOT__va0[0U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[0U];
    vlSelf->JgFpStage__DOT__core__DOT__va0[1U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[1U];
    vlSelf->JgFpStage__DOT__core__DOT__va0[2U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[2U];
    vlSelf->JgFpStage__DOT__core__DOT__va0[3U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[3U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__s = 
        (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                            >> 0x10U)));
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U] 
        = JgFpStage__DOT__core__DOT__rb[0U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U] 
        = JgFpStage__DOT__core__DOT__rb[1U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U] 
        = JgFpStage__DOT__core__DOT__rb[2U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U] 
        = JgFpStage__DOT__core__DOT__rb[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_36, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i 
                                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[0U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[1U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[2U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[3U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[3U])));
                                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i 
                                    = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[0U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[1U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[2U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[3U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i))
                                        ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[2U]
                                                : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[3U])));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i 
                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout, __Vtemp_36, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i 
                        = (3U & (IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                     << 0x17U))));
    vlSelf->JgFpStage__DOT__core__DOT__vb0[0U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[0U];
    vlSelf->JgFpStage__DOT__core__DOT__vb0[1U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[1U];
    vlSelf->JgFpStage__DOT__core__DOT__vb0[2U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[2U];
    vlSelf->JgFpStage__DOT__core__DOT__vb0[3U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[3U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__s = 
        (0xffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_ins));
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U] 
        = JgFpStage__DOT__core__DOT__rc[0U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U] 
        = JgFpStage__DOT__core__DOT__rc[1U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U] 
        = JgFpStage__DOT__core__DOT__rc[2U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U] 
        = JgFpStage__DOT__core__DOT__rc[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_37, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i 
                                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[0U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[1U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[2U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[3U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[3U])));
                                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i 
                                    = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[0U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[1U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[2U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[3U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i))
                                        ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[2U]
                                                : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[3U])));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i 
                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout, __Vtemp_37, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i 
                        = (3U & (IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                     << 0x17U))));
    vlSelf->JgFpStage__DOT__core__DOT__vc0[0U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[0U];
    vlSelf->JgFpStage__DOT__core__DOT__vc0[1U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[1U];
    vlSelf->JgFpStage__DOT__core__DOT__vc0[2U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[2U];
    vlSelf->JgFpStage__DOT__core__DOT__vc0[3U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[3U];
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__ins0 = vlSelf->JgFpStage__DOT__core__DOT__iram
        [vlSelf->JgFpStage__DOT__core__DOT__c_pc[vlSelf->JgFpStage__DOT__core__DOT__pick]];
    vlSelf->JgFpStage__DOT__core__DOT__issue = ((~ (IData)(
                                                           ((0x3400000000000000ULL 
                                                             == 
                                                             (0xfc00000000000000ULL 
                                                              & vlSelf->JgFpStage__DOT__core__DOT__ins0)) 
                                                            & (2U 
                                                               <= 
                                                               (7U 
                                                                & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n) 
                                                                   + 
                                                                   ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_v) 
                                                                      & ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_texwb)) 
                                                                         & (0x3400000000000000ULL 
                                                                            == 
                                                                            (0xfc00000000000000ULL 
                                                                             & vlSelf->JgFpStage__DOT__core__DOT__s1_ins))))
                                                                      ? 1U
                                                                      : 0U) 
                                                                    + 
                                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__t_push)
                                                                      ? 1U
                                                                      : 0U)))))))) 
                                                & (IData)(JgFpStage__DOT__core__DOT__pick_v));
}

VL_ATTR_COLD void VJgFpStage___024root___eval_stl(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VJgFpStage___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VJgFpStage___024root___eval_triggers__stl(VJgFpStage___024root* vlSelf);

VL_ATTR_COLD bool VJgFpStage___024root___eval_phase__stl(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VJgFpStage___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VJgFpStage___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__ico(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___dump_triggers__ico\n"); );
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
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__act(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge aclk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__nba(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge aclk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgFpStage___024root___ctor_var_reset(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->aclk = VL_RAND_RESET_I(1);
    vlSelf->resetn = VL_RAND_RESET_I(1);
    vlSelf->s_cfg_tvalid = VL_RAND_RESET_I(1);
    vlSelf->s_cfg_tready = VL_RAND_RESET_I(1);
    vlSelf->s_cfg_tdata = VL_RAND_RESET_I(32);
    vlSelf->confEnable = VL_RAND_RESET_I(1);
    vlSelf->confFog = VL_RAND_RESET_I(1);
    vlSelf->confTmu = VL_RAND_RESET_I(2);
    vlSelf->s_valid = VL_RAND_RESET_I(1);
    vlSelf->s_ready = VL_RAND_RESET_I(1);
    vlSelf->s_primary = VL_RAND_RESET_I(32);
    vlSelf->s_secondary = VL_RAND_RESET_I(24);
    vlSelf->s_tex0S = VL_RAND_RESET_I(32);
    vlSelf->s_tex0T = VL_RAND_RESET_I(32);
    vlSelf->s_tex1S = VL_RAND_RESET_I(32);
    vlSelf->s_tex1T = VL_RAND_RESET_I(32);
    vlSelf->s_texel0 = VL_RAND_RESET_I(32);
    vlSelf->s_texel1 = VL_RAND_RESET_I(32);
    vlSelf->s_fog = VL_RAND_RESET_I(8);
    vlSelf->s_x = VL_RAND_RESET_I(11);
    vlSelf->s_y = VL_RAND_RESET_I(11);
    vlSelf->s_z = VL_RAND_RESET_I(32);
    vlSelf->s_w = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(134, vlSelf->s_user);
    vlSelf->m_valid = VL_RAND_RESET_I(1);
    vlSelf->m_ready = VL_RAND_RESET_I(1);
    vlSelf->m_color = VL_RAND_RESET_I(32);
    vlSelf->m_kill = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(134, vlSelf->m_user);
    vlSelf->JgFpStage__DOT__inpkt = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__ty = VL_RAND_RESET_I(4);
    vlSelf->JgFpStage__DOT__cnt = VL_RAND_RESET_I(12);
    vlSelf->JgFpStage__DOT__addr = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__wi = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(96, vlSelf->JgFpStage__DOT__acc);
    vlSelf->JgFpStage__DOT__iw_we = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__iw_addr = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__iw_data = VL_RAND_RESET_Q(64);
    vlSelf->JgFpStage__DOT__cw_we = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__cw_addr = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__cw_data);
    vlSelf->JgFpStage__DOT__entry = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__u8f__Vstatic__sh = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__sxf__Vstatic__sg = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__sxf__Vstatic__m = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__sxf__Vstatic__sh = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(1024, vlSelf->JgFpStage__DOT__fin);
    vlSelf->JgFpStage__DOT__c_ready = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__iv = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(1024, vlSelf->JgFpStage__DOT__fin_r);
    VL_RAND_RESET_W(134, vlSelf->JgFpStage__DOT__u_r);
    vlSelf->JgFpStage__DOT__fv = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__fc);
    vlSelf->JgFpStage__DOT__fr = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__fu8__Vstatic__e = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__fu8__Vstatic__m = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__fu8__Vstatic__x = VL_RAND_RESET_I(16);
    vlSelf->JgFpStage__DOT__fu8__Vstatic__t = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__ov = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__ok = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__oc = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(134, vlSelf->JgFpStage__DOT__ou);
    vlSelf->JgFpStage__DOT____Vlvbound_hd2b4d574__0 = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__iram[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__rfa[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__rfb[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__rfc[__Vi0]);
    }
    vlSelf->JgFpStage__DOT__core__DOT__wr_en = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__wr_addr = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__wr_data);
    vlSelf->JgFpStage__DOT__core__DOT__wr_mask = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__wr_val);
    vlSelf->JgFpStage__DOT__core__DOT__c_valid = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__c_busy = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__c_sleep = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__c_done = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__c_kill = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__c_pc[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__c_out[__Vi0]);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        VL_RAND_RESET_W(134, vlSelf->JgFpStage__DOT__core__DOT__c_user[__Vi0]);
    }
    vlSelf->JgFpStage__DOT__core__DOT__alloc = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__core__DOT__outp = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__core__DOT__ld_busy = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__ld_i = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__core__DOT__ld_ctx = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(1024, vlSelf->JgFpStage__DOT__core__DOT__ld_in);
    vlSelf->JgFpStage__DOT__core__DOT__rr = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__core__DOT__s1_v = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__s1_ctx = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__core__DOT__s1_ins = VL_RAND_RESET_Q(64);
    vlSelf->JgFpStage__DOT__core__DOT__s1_texwb = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__tw_dst = VL_RAND_RESET_I(4);
    vlSelf->JgFpStage__DOT__core__DOT__tw_mask = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__tw_texel);
    vlSelf->JgFpStage__DOT__core__DOT__pick = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__core__DOT__ins0 = VL_RAND_RESET_Q(64);
    vlSelf->JgFpStage__DOT__core__DOT__tq_n = VL_RAND_RESET_I(2);
    vlSelf->JgFpStage__DOT__core__DOT__issue = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__va0);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__vb0);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__vc0);
    vlSelf->JgFpStage__DOT__core__DOT__r_v = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__r_texwb = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__r_ctx = VL_RAND_RESET_I(3);
    vlSelf->JgFpStage__DOT__core__DOT__r_ins = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__va);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__vb);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__vc);
    vlSelf->JgFpStage__DOT__core__DOT__r_twd = VL_RAND_RESET_I(4);
    vlSelf->JgFpStage__DOT__core__DOT__r_twm = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__r_twt);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__mc_d1);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__mc_d2);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__mc_d3);
    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask = VL_RAND_RESET_I(23);
    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh = VL_RAND_RESET_I(31);
    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e = VL_RAND_RESET_I(10);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__misc);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__p_v[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__p_ctx[__Vi0] = VL_RAND_RESET_I(3);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__p_op[__Vi0] = VL_RAND_RESET_I(6);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__p_dst[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__p_mask[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__p_sat[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__p_tw[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__p_misc[__Vi0]);
    }
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__w_res0);
    VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__w_res);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_ctx[__Vi0] = VL_RAND_RESET_I(3);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_dst[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_mask[__Vi0] = VL_RAND_RESET_I(4);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_unit[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_mode[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        VL_RAND_RESET_W(128, vlSelf->JgFpStage__DOT__core__DOT__tq_coord[__Vi0]);
    }
    vlSelf->JgFpStage__DOT__core__DOT__t_pop = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__t_push = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod = VL_RAND_RESET_Q(48);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n = VL_RAND_RESET_I(32);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mx = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn = VL_RAND_RESET_I(24);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn = VL_RAND_RESET_I(27);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero = VL_RAND_RESET_I(1);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp = VL_RAND_RESET_I(8);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum = VL_RAND_RESET_I(28);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = VL_RAND_RESET_I(5);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr = VL_RAND_RESET_I(25);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r = VL_RAND_RESET_I(10);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__Vfuncout);
    vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__Vfuncout);
    vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__Vfuncout);
    vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__ctx = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__ctx = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__ctx = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s = VL_RAND_RESET_I(16);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__Vfuncout = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i = VL_RAND_RESET_I(2);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n = VL_RAND_RESET_I(9);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8 = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = VL_RAND_RESET_I(1);
}

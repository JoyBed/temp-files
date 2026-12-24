// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgFpStage.h for the primary calling header

#include "VJgFpStage__pch.h"
#include "VJgFpStage___024root.h"

#ifdef VL_DEBUG
void VJgFpStage___024root___eval_debug_assertions(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->aclk & 0xfeU))) {
        Verilated::overWidthError("aclk");}
    if (VL_UNLIKELY((vlSelf->resetn & 0xfeU))) {
        Verilated::overWidthError("resetn");}
    if (VL_UNLIKELY((vlSelf->s_cfg_tvalid & 0xfeU))) {
        Verilated::overWidthError("s_cfg_tvalid");}
    if (VL_UNLIKELY((vlSelf->s_valid & 0xfeU))) {
        Verilated::overWidthError("s_valid");}
    if (VL_UNLIKELY((vlSelf->s_secondary & 0xff000000U))) {
        Verilated::overWidthError("s_secondary");}
    if (VL_UNLIKELY((vlSelf->s_x & 0xf800U))) {
        Verilated::overWidthError("s_x");}
    if (VL_UNLIKELY((vlSelf->s_y & 0xf800U))) {
        Verilated::overWidthError("s_y");}
    if (VL_UNLIKELY((vlSelf->s_user[4U] & 0xffffffc0U))) {
        Verilated::overWidthError("s_user");}
    if (VL_UNLIKELY((vlSelf->m_ready & 0xfeU))) {
        Verilated::overWidthError("m_ready");}
}
#endif  // VL_DEBUG

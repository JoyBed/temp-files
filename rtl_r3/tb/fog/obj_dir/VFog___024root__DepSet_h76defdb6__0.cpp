// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VFog.h for the primary calling header

#include "VFog__pch.h"
#include "VFog__Syms.h"
#include "VFog___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__ico(VFog___024root* vlSelf);
#endif  // VL_DEBUG

void VFog___024root___eval_triggers__ico(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VFog___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VFog___024root___dump_triggers__act(VFog___024root* vlSelf);
#endif  // VL_DEBUG

void VFog___024root___eval_triggers__act(VFog___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VFog__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VFog___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->aclk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__aclk__0))));
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = vlSelf->aclk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VFog___024root___dump_triggers__act(vlSelf);
    }
#endif
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgRing.h for the primary calling header

#include "VJgRing__pch.h"
#include "VJgRing__Syms.h"
#include "VJgRing___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgRing___024root___dump_triggers__stl(VJgRing___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VJgRing___024root___eval_triggers__stl(VJgRing___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgRing__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgRing___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VJgRing___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

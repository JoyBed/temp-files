// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vt_i2f.h for the primary calling header

#include "Vt_i2f__pch.h"
#include "Vt_i2f__Syms.h"
#include "Vt_i2f___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vt_i2f___024root___dump_triggers__act(Vt_i2f___024root* vlSelf);
#endif  // VL_DEBUG

void Vt_i2f___024root___eval_triggers__act(Vt_i2f___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vt_i2f__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vt_i2f___024root___eval_triggers__act\n"); );
    // Body
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vt_i2f___024root___dump_triggers__act(vlSelf);
    }
#endif
}

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VPerFragmentPipeline.h for the primary calling header

#include "VPerFragmentPipeline__pch.h"
#include "VPerFragmentPipeline__Syms.h"
#include "VPerFragmentPipeline___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__ico(VPerFragmentPipeline___024root* vlSelf);
#endif  // VL_DEBUG

void VPerFragmentPipeline___024root___eval_triggers__ico(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VPerFragmentPipeline___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VPerFragmentPipeline___024root___dump_triggers__act(VPerFragmentPipeline___024root* vlSelf);
#endif  // VL_DEBUG

void VPerFragmentPipeline___024root___eval_triggers__act(VPerFragmentPipeline___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VPerFragmentPipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VPerFragmentPipeline___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->aclk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__aclk__0))));
    vlSelf->__Vtrigprevexpr___TOP__aclk__0 = vlSelf->aclk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VPerFragmentPipeline___024root___dump_triggers__act(vlSelf);
    }
#endif
}

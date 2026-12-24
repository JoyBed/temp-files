// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgFp.h for the primary calling header

#include "VJgFp__pch.h"
#include "VJgFp__Syms.h"
#include "VJgFp___024root.h"

void VJgFp___024root___ctor_var_reset(VJgFp___024root* vlSelf);

VJgFp___024root::VJgFp___024root(VJgFp__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VJgFp___024root___ctor_var_reset(this);
}

void VJgFp___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VJgFp___024root::~VJgFp___024root() {
}

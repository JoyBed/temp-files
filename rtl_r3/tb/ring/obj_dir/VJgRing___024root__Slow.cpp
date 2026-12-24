// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgRing.h for the primary calling header

#include "VJgRing__pch.h"
#include "VJgRing__Syms.h"
#include "VJgRing___024root.h"

void VJgRing___024root___ctor_var_reset(VJgRing___024root* vlSelf);

VJgRing___024root::VJgRing___024root(VJgRing__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VJgRing___024root___ctor_var_reset(this);
}

void VJgRing___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VJgRing___024root::~VJgRing___024root() {
}

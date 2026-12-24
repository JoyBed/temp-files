// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VVsuVfu.h for the primary calling header

#include "VVsuVfu__pch.h"
#include "VVsuVfu__Syms.h"
#include "VVsuVfu___024root.h"

void VVsuVfu___024root___ctor_var_reset(VVsuVfu___024root* vlSelf);

VVsuVfu___024root::VVsuVfu___024root(VVsuVfu__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VVsuVfu___024root___ctor_var_reset(this);
}

void VVsuVfu___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VVsuVfu___024root::~VVsuVfu___024root() {
}

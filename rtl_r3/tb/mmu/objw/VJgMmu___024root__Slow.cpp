// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgMmu.h for the primary calling header

#include "VJgMmu__pch.h"
#include "VJgMmu__Syms.h"
#include "VJgMmu___024root.h"

void VJgMmu___024root___ctor_var_reset(VJgMmu___024root* vlSelf);

VJgMmu___024root::VJgMmu___024root(VJgMmu__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VJgMmu___024root___ctor_var_reset(this);
}

void VJgMmu___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VJgMmu___024root::~VJgMmu___024root() {
}

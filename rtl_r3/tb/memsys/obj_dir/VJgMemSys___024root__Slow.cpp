// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgMemSys.h for the primary calling header

#include "VJgMemSys__pch.h"
#include "VJgMemSys__Syms.h"
#include "VJgMemSys___024root.h"

void VJgMemSys___024root___ctor_var_reset(VJgMemSys___024root* vlSelf);

VJgMemSys___024root::VJgMemSys___024root(VJgMemSys__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VJgMemSys___024root___ctor_var_reset(this);
}

void VJgMemSys___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VJgMemSys___024root::~VJgMemSys___024root() {
}

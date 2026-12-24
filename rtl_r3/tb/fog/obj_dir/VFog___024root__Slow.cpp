// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VFog.h for the primary calling header

#include "VFog__pch.h"
#include "VFog__Syms.h"
#include "VFog___024root.h"

void VFog___024root___ctor_var_reset(VFog___024root* vlSelf);

VFog___024root::VFog___024root(VFog__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VFog___024root___ctor_var_reset(this);
}

void VFog___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VFog___024root::~VFog___024root() {
}

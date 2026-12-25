// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VRasterIX_EF.h for the primary calling header

#include "VRasterIX_EF__pch.h"
#include "VRasterIX_EF_TexelColorUnpack.h"
#include "VRasterIX_EF__Syms.h"

void VRasterIX_EF_TexelColorUnpack___ctor_var_reset(VRasterIX_EF_TexelColorUnpack* vlSelf);

VRasterIX_EF_TexelColorUnpack::VRasterIX_EF_TexelColorUnpack(VRasterIX_EF__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VRasterIX_EF_TexelColorUnpack___ctor_var_reset(this);
}

void VRasterIX_EF_TexelColorUnpack::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VRasterIX_EF_TexelColorUnpack::~VRasterIX_EF_TexelColorUnpack() {
}

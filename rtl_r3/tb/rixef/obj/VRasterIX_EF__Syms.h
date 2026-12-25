// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VRASTERIX_EF__SYMS_H_
#define VERILATED_VRASTERIX_EF__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VRasterIX_EF.h"

// INCLUDE MODULE CLASSES
#include "VRasterIX_EF___024root.h"
#include "VRasterIX_EF_TexelColorUnpack.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VRasterIX_EF__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VRasterIX_EF* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VRasterIX_EF___024root         TOP;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack00;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack01;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack10;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__genblk4__DOT__tmu1__DOT__texelColorUnpack11;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack00;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack01;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack10;
    VRasterIX_EF_TexelColorUnpack  TOP__RasterIX_EF__DOT__rixef__DOT__graphicCore__DOT__pixelPipeline__DOT__tmu0__DOT__texelColorUnpack11;

    // CONSTRUCTORS
    VRasterIX_EF__Syms(VerilatedContext* contextp, const char* namep, VRasterIX_EF* modelp);
    ~VRasterIX_EF__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

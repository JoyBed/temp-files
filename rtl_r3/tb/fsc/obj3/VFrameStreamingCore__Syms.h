// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VFRAMESTREAMINGCORE__SYMS_H_
#define VERILATED_VFRAMESTREAMINGCORE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VFrameStreamingCore.h"

// INCLUDE MODULE CLASSES
#include "VFrameStreamingCore___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VFrameStreamingCore__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VFrameStreamingCore* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VFrameStreamingCore___024root  TOP;

    // CONSTRUCTORS
    VFrameStreamingCore__Syms(VerilatedContext* contextp, const char* namep, VFrameStreamingCore* modelp);
    ~VFrameStreamingCore__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

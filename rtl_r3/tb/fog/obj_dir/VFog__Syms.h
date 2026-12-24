// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VFOG__SYMS_H_
#define VERILATED_VFOG__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VFog.h"

// INCLUDE MODULE CLASSES
#include "VFog___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VFog__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VFog* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VFog___024root                 TOP;

    // CONSTRUCTORS
    VFog__Syms(VerilatedContext* contextp, const char* namep, VFog* modelp);
    ~VFog__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

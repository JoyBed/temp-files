// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VJGRING__SYMS_H_
#define VERILATED_VJGRING__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VJgRing.h"

// INCLUDE MODULE CLASSES
#include "VJgRing___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VJgRing__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VJgRing* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VJgRing___024root              TOP;

    // CONSTRUCTORS
    VJgRing__Syms(VerilatedContext* contextp, const char* namep, VJgRing* modelp);
    ~VJgRing__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

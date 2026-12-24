// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VVSUVFU__SYMS_H_
#define VERILATED_VVSUVFU__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VVsuVfu.h"

// INCLUDE MODULE CLASSES
#include "VVsuVfu___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VVsuVfu__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VVsuVfu* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VVsuVfu___024root              TOP;

    // CONSTRUCTORS
    VVsuVfu__Syms(VerilatedContext* contextp, const char* namep, VVsuVfu* modelp);
    ~VVsuVfu__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VJGMMU__SYMS_H_
#define VERILATED_VJGMMU__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VJgMmu.h"

// INCLUDE MODULE CLASSES
#include "VJgMmu___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VJgMmu__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VJgMmu* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VJgMmu___024root               TOP;

    // CONSTRUCTORS
    VJgMmu__Syms(VerilatedContext* contextp, const char* namep, VJgMmu* modelp);
    ~VJgMmu__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard

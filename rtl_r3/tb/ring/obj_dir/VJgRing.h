// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VJGRING_H_
#define VERILATED_VJGRING_H_  // guard

#include "verilated.h"

class VJgRing__Syms;
class VJgRing___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) VJgRing VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VJgRing__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&rst,0,0);
    VL_IN8(&size_lg,4,0);
    VL_IN8(&reset_ring,0,0);
    VL_OUT8(&cp_valid,0,0);
    VL_IN8(&cp_pop,0,0);
    VL_IN8(&fence_we,0,0);
    VL_OUT8(&fence_busy,0,0);
    VL_OUT8(&m_arlen,7,0);
    VL_OUT8(&m_arvalid,0,0);
    VL_IN8(&m_arready,0,0);
    VL_IN8(&m_rlast,0,0);
    VL_IN8(&m_rvalid,0,0);
    VL_OUT8(&m_rready,0,0);
    VL_OUT8(&m_awvalid,0,0);
    VL_IN8(&m_awready,0,0);
    VL_OUT8(&m_wstrb,7,0);
    VL_OUT8(&m_wvalid,0,0);
    VL_IN8(&m_wready,0,0);
    VL_IN8(&m_bvalid,0,0);
    VL_OUT8(&m_bready,0,0);
    VL_OUT8(&ev_starve,0,0);
    VL_IN(&base,31,0);
    VL_IN(&head,31,0);
    VL_OUT(&tail,31,0);
    VL_IN(&fence_addr,31,0);
    VL_OUT(&cp_data,31,0);
    VL_IN(&fence_val,31,0);
    VL_OUT(&m_araddr,31,0);
    VL_OUT(&m_awaddr,31,0);
    VL_IN64(&m_rdata,63,0);
    VL_OUT64(&m_wdata,63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VJgRing___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VJgRing(VerilatedContext* contextp, const char* name = "TOP");
    explicit VJgRing(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VJgRing();
  private:
    VL_UNCOPYABLE(VJgRing);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedVcdC* tfp, int levels, int options = 0);
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
};

#endif  // guard

// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VJGAXISPLIT_H_
#define VERILATED_VJGAXISPLIT_H_  // guard

#include "verilated.h"

class VJgAxiSplit__Syms;
class VJgAxiSplit___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) VJgAxiSplit VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VJgAxiSplit__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&rst,0,0);
    VL_IN8(&s_arid,5,0);
    VL_IN8(&s_arlen,7,0);
    VL_IN8(&s_arsize,2,0);
    VL_IN8(&s_arburst,1,0);
    VL_IN8(&s_arvalid,0,0);
    VL_OUT8(&s_arready,0,0);
    VL_OUT8(&s_rid,5,0);
    VL_OUT8(&s_rresp,1,0);
    VL_OUT8(&s_rlast,0,0);
    VL_OUT8(&s_rvalid,0,0);
    VL_IN8(&s_rready,0,0);
    VL_IN8(&s_awid,5,0);
    VL_IN8(&s_awlen,7,0);
    VL_IN8(&s_awsize,2,0);
    VL_IN8(&s_awburst,1,0);
    VL_IN8(&s_awvalid,0,0);
    VL_OUT8(&s_awready,0,0);
    VL_IN8(&s_wstrb,7,0);
    VL_IN8(&s_wlast,0,0);
    VL_IN8(&s_wvalid,0,0);
    VL_OUT8(&s_wready,0,0);
    VL_OUT8(&s_bid,5,0);
    VL_OUT8(&s_bresp,1,0);
    VL_OUT8(&s_bvalid,0,0);
    VL_IN8(&s_bready,0,0);
    VL_OUT8(&m_arsize,5,0);
    VL_OUT8(&m_arburst,3,0);
    VL_OUT8(&m_arvalid,1,0);
    VL_IN8(&m_arready,1,0);
    VL_IN8(&m_rresp,3,0);
    VL_IN8(&m_rlast,1,0);
    VL_IN8(&m_rvalid,1,0);
    VL_OUT8(&m_rready,1,0);
    VL_OUT8(&m_awsize,5,0);
    VL_OUT8(&m_awburst,3,0);
    VL_OUT8(&m_awvalid,1,0);
    VL_IN8(&m_awready,1,0);
    VL_OUT8(&m_wlast,1,0);
    VL_OUT8(&m_wvalid,1,0);
    VL_IN8(&m_wready,1,0);
    VL_IN8(&m_bresp,3,0);
    VL_IN8(&m_bvalid,1,0);
    VL_OUT8(&m_bready,1,0);
    VL_OUT16(&m_arid,11,0);
    VL_OUT16(&m_arlen,15,0);
    VL_IN16(&m_rid,11,0);
    VL_OUT16(&m_awid,11,0);
    VL_OUT16(&m_awlen,15,0);
    VL_OUT16(&m_wstrb,15,0);
    VL_IN16(&m_bid,11,0);
    VL_IN(&s_araddr,31,0);
    VL_IN(&s_awaddr,31,0);
    VL_INW(&m_rdata,127,0,4);
    VL_OUTW(&m_wdata,127,0,4);
    VL_IN64(&route_ar,63,0);
    VL_IN64(&route_aw,63,0);
    VL_OUT64(&s_rdata,63,0);
    VL_IN64(&s_wdata,63,0);
    VL_OUT64(&m_araddr,63,0);
    VL_OUT64(&m_awaddr,63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VJgAxiSplit___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VJgAxiSplit(VerilatedContext* contextp, const char* name = "TOP");
    explicit VJgAxiSplit(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VJgAxiSplit();
  private:
    VL_UNCOPYABLE(VJgAxiSplit);  ///< Copying not allowed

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

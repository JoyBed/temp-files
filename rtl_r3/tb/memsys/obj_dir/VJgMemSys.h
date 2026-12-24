// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VJGMEMSYS_H_
#define VERILATED_VJGMEMSYS_H_  // guard

#include "verilated.h"

class VJgMemSys__Syms;
class VJgMemSys___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) VJgMemSys VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VJgMemSys__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&rst,0,0);
    VL_IN8(&mmu_en,0,0);
    VL_IN8(&tlb_flush,0,0);
    VL_OUT8(&fault,3,0);
    VL_OUT8(&fault_src,3,0);
    VL_IN8(&fault_clr,0,0);
    VL_OUT8(&ev_tlb_miss,3,0);
    VL_IN8(&x_arid,5,0);
    VL_IN8(&x_arlen,7,0);
    VL_IN8(&x_arsize,2,0);
    VL_IN8(&x_arburst,1,0);
    VL_IN8(&x_arvalid,0,0);
    VL_OUT8(&x_arready,0,0);
    VL_OUT8(&x_rid,5,0);
    VL_OUT8(&x_rresp,1,0);
    VL_OUT8(&x_rlast,0,0);
    VL_OUT8(&x_rvalid,0,0);
    VL_IN8(&x_rready,0,0);
    VL_IN8(&x_awid,5,0);
    VL_IN8(&x_awlen,7,0);
    VL_IN8(&x_awsize,2,0);
    VL_IN8(&x_awburst,1,0);
    VL_IN8(&x_awvalid,0,0);
    VL_OUT8(&x_awready,0,0);
    VL_IN8(&x_wstrb,7,0);
    VL_IN8(&x_wlast,0,0);
    VL_IN8(&x_wvalid,0,0);
    VL_OUT8(&x_wready,0,0);
    VL_OUT8(&x_bid,5,0);
    VL_OUT8(&x_bresp,1,0);
    VL_OUT8(&x_bvalid,0,0);
    VL_IN8(&x_bready,0,0);
    VL_OUT8(&h_arsize,5,0);
    VL_OUT8(&h_arburst,3,0);
    VL_OUT8(&h_arvalid,1,0);
    VL_IN8(&h_arready,1,0);
    VL_IN8(&h_rresp,3,0);
    VL_IN8(&h_rlast,1,0);
    VL_IN8(&h_rvalid,1,0);
    VL_OUT8(&h_rready,1,0);
    VL_OUT8(&h_awsize,5,0);
    VL_OUT8(&h_awburst,3,0);
    VL_OUT8(&h_awvalid,1,0);
    VL_IN8(&h_awready,1,0);
    VL_OUT8(&h_wlast,1,0);
    VL_OUT8(&h_wvalid,1,0);
    VL_IN8(&h_wready,1,0);
    VL_IN8(&h_bresp,3,0);
    VL_IN8(&h_bvalid,1,0);
    VL_OUT8(&h_bready,1,0);
    VL_IN8(&v_arvalid,0,0);
    VL_OUT8(&v_arready,0,0);
    VL_OUT8(&p3_arvalid,0,0);
    VL_IN8(&p3_arready,0,0);
    VL_IN8(&v_awvalid,0,0);
    VL_OUT8(&v_awready,0,0);
    VL_OUT8(&p3_awvalid,0,0);
    VL_IN8(&p3_awready,0,0);
    VL_OUT8(&acp_arvalid,0,0);
    VL_IN8(&acp_arready,0,0);
    VL_IN8(&acp_rvalid,0,0);
    VL_OUT8(&acp_rready,0,0);
    VL_OUT16(&h_arid,11,0);
    VL_OUT16(&h_arlen,15,0);
    VL_IN16(&h_rid,11,0);
    VL_OUT16(&h_awid,11,0);
    VL_OUT16(&h_awlen,15,0);
    VL_OUT16(&h_wstrb,15,0);
    VL_IN16(&h_bid,11,0);
    VL_IN(&pt_base,31,0);
    VL_OUT(&fault_va,31,0);
    VL_IN(&x_araddr,31,0);
    VL_IN(&x_awaddr,31,0);
    VL_INW(&h_rdata,127,0,4);
    VL_OUTW(&h_wdata,127,0,4);
    VL_IN(&v_araddr,31,0);
    VL_OUT(&p3_araddr,31,0);
    VL_IN(&v_awaddr,31,0);
    VL_OUT(&p3_awaddr,31,0);
    VL_OUT(&acp_araddr,31,0);
    VL_IN64(&route_ar,63,0);
    VL_IN64(&route_aw,63,0);
    VL_OUT64(&x_rdata,63,0);
    VL_IN64(&x_wdata,63,0);
    VL_OUT64(&h_araddr,63,0);
    VL_OUT64(&h_awaddr,63,0);
    VL_IN64(&acp_rdata,63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VJgMemSys___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VJgMemSys(VerilatedContext* contextp, const char* name = "TOP");
    explicit VJgMemSys(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VJgMemSys();
  private:
    VL_UNCOPYABLE(VJgMemSys);  ///< Copying not allowed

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

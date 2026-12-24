// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VJGFP_H_
#define VERILATED_VJGFP_H_  // guard

#include "verilated.h"

class VJgFp__Syms;
class VJgFp___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) VJgFp VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VJgFp__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&rst,0,0);
    VL_IN8(&iw_we,0,0);
    VL_IN8(&iw_addr,7,0);
    VL_IN8(&cw_we,0,0);
    VL_IN8(&cw_addr,4,0);
    VL_IN8(&entry,7,0);
    VL_IN8(&s_valid,0,0);
    VL_OUT8(&s_ready,0,0);
    VL_OUT8(&m_valid,0,0);
    VL_IN8(&m_ready,0,0);
    VL_OUT8(&m_kill,0,0);
    VL_OUT8(&t_req_valid,0,0);
    VL_IN8(&t_req_ready,0,0);
    VL_OUT8(&t_req_ctx,2,0);
    VL_OUT8(&t_req_dst,3,0);
    VL_OUT8(&t_req_mask,3,0);
    VL_OUT8(&t_req_unit,1,0);
    VL_OUT8(&t_req_mode,1,0);
    VL_IN8(&t_rsp_valid,0,0);
    VL_OUT8(&t_rsp_ready,0,0);
    VL_IN8(&t_rsp_ctx,2,0);
    VL_IN8(&t_rsp_dst,3,0);
    VL_IN8(&t_rsp_mask,3,0);
    VL_INW(&cw_data,127,0,4);
    VL_INW(&s_in,1023,0,32);
    VL_OUTW(&m_color,127,0,4);
    VL_OUTW(&t_req_coord,127,0,4);
    VL_INW(&t_rsp_texel,127,0,4);
    VL_IN64(&iw_data,63,0);
    VL_IN64(&s_user,63,0);
    VL_OUT64(&m_user,63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VJgFp___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VJgFp(VerilatedContext* contextp, const char* name = "TOP");
    explicit VJgFp(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VJgFp();
  private:
    VL_UNCOPYABLE(VJgFp);  ///< Copying not allowed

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

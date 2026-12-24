// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VPERFRAGMENTPIPELINE_H_
#define VERILATED_VPERFRAGMENTPIPELINE_H_  // guard

#include "verilated.h"

class VPerFragmentPipeline__Syms;
class VPerFragmentPipeline___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) VPerFragmentPipeline VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VPerFragmentPipeline__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&aclk,0,0);
    VL_IN8(&resetn,0,0);
    VL_OUT8(&s_frag_tready,0,0);
    VL_IN8(&s_frag_tlast,0,0);
    VL_IN8(&s_frag_tkeep,0,0);
    VL_IN8(&s_frag_tvalid,0,0);
    VL_IN8(&s_frag_tdestinationStencil,3,0);
    VL_IN8(&m_frag_tready,0,0);
    VL_OUT8(&m_frag_tvalid,0,0);
    VL_OUT8(&m_frag_tlast,0,0);
    VL_OUT8(&m_frag_color_tstrb,0,0);
    VL_OUT8(&m_frag_depth_tstrb,0,0);
    VL_OUT8(&m_frag_stencil_tdata,3,0);
    VL_OUT8(&m_frag_stencil_tstrb,0,0);
    VL_OUT16(&queryId,15,0);
    VL_IN16(&s_frag_tindex,13,0);
    VL_IN16(&s_frag_tscreenPosX,15,0);
    VL_IN16(&s_frag_tscreenPosY,15,0);
    VL_IN16(&s_frag_tdestinationDepth,15,0);
    VL_OUT16(&m_frag_taddr,13,0);
    VL_OUT16(&m_frag_tscreenPosX,15,0);
    VL_OUT16(&m_frag_tscreenPosY,15,0);
    VL_OUT16(&m_frag_depth_tdata,15,0);
    VL_IN(&conf,31,0);
    VL_IN(&confFeatureEnable,31,0);
    VL_IN(&confStencilBufferConfig,31,0);
    VL_IN(&confOcclusionQuery,31,0);
    VL_OUT(&querySamplesPassed,31,0);
    VL_IN(&confBlendColor,31,0);
    VL_IN(&s_frag_tcolor,31,0);
    VL_IN(&s_frag_tdepth,31,0);
    VL_IN(&s_frag_tdestinationColor,31,0);
    VL_OUT(&m_frag_color_tdata,31,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VPerFragmentPipeline___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VPerFragmentPipeline(VerilatedContext* contextp, const char* name = "TOP");
    explicit VPerFragmentPipeline(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VPerFragmentPipeline();
  private:
    VL_UNCOPYABLE(VPerFragmentPipeline);  ///< Copying not allowed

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

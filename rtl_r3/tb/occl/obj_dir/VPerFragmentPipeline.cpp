// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VPerFragmentPipeline__pch.h"

//============================================================
// Constructors

VPerFragmentPipeline::VPerFragmentPipeline(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VPerFragmentPipeline__Syms(contextp(), _vcname__, this)}
    , aclk{vlSymsp->TOP.aclk}
    , resetn{vlSymsp->TOP.resetn}
    , s_frag_tready{vlSymsp->TOP.s_frag_tready}
    , s_frag_tlast{vlSymsp->TOP.s_frag_tlast}
    , s_frag_tkeep{vlSymsp->TOP.s_frag_tkeep}
    , s_frag_tvalid{vlSymsp->TOP.s_frag_tvalid}
    , s_frag_tdestinationStencil{vlSymsp->TOP.s_frag_tdestinationStencil}
    , m_frag_tready{vlSymsp->TOP.m_frag_tready}
    , m_frag_tvalid{vlSymsp->TOP.m_frag_tvalid}
    , m_frag_tlast{vlSymsp->TOP.m_frag_tlast}
    , m_frag_color_tstrb{vlSymsp->TOP.m_frag_color_tstrb}
    , m_frag_depth_tstrb{vlSymsp->TOP.m_frag_depth_tstrb}
    , m_frag_stencil_tdata{vlSymsp->TOP.m_frag_stencil_tdata}
    , m_frag_stencil_tstrb{vlSymsp->TOP.m_frag_stencil_tstrb}
    , queryId{vlSymsp->TOP.queryId}
    , s_frag_tindex{vlSymsp->TOP.s_frag_tindex}
    , s_frag_tscreenPosX{vlSymsp->TOP.s_frag_tscreenPosX}
    , s_frag_tscreenPosY{vlSymsp->TOP.s_frag_tscreenPosY}
    , s_frag_tdestinationDepth{vlSymsp->TOP.s_frag_tdestinationDepth}
    , m_frag_taddr{vlSymsp->TOP.m_frag_taddr}
    , m_frag_tscreenPosX{vlSymsp->TOP.m_frag_tscreenPosX}
    , m_frag_tscreenPosY{vlSymsp->TOP.m_frag_tscreenPosY}
    , m_frag_depth_tdata{vlSymsp->TOP.m_frag_depth_tdata}
    , conf{vlSymsp->TOP.conf}
    , confFeatureEnable{vlSymsp->TOP.confFeatureEnable}
    , confStencilBufferConfig{vlSymsp->TOP.confStencilBufferConfig}
    , confOcclusionQuery{vlSymsp->TOP.confOcclusionQuery}
    , querySamplesPassed{vlSymsp->TOP.querySamplesPassed}
    , confBlendColor{vlSymsp->TOP.confBlendColor}
    , s_frag_tcolor{vlSymsp->TOP.s_frag_tcolor}
    , s_frag_tdepth{vlSymsp->TOP.s_frag_tdepth}
    , s_frag_tdestinationColor{vlSymsp->TOP.s_frag_tdestinationColor}
    , m_frag_color_tdata{vlSymsp->TOP.m_frag_color_tdata}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VPerFragmentPipeline::VPerFragmentPipeline(const char* _vcname__)
    : VPerFragmentPipeline(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VPerFragmentPipeline::~VPerFragmentPipeline() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VPerFragmentPipeline___024root___eval_debug_assertions(VPerFragmentPipeline___024root* vlSelf);
#endif  // VL_DEBUG
void VPerFragmentPipeline___024root___eval_static(VPerFragmentPipeline___024root* vlSelf);
void VPerFragmentPipeline___024root___eval_initial(VPerFragmentPipeline___024root* vlSelf);
void VPerFragmentPipeline___024root___eval_settle(VPerFragmentPipeline___024root* vlSelf);
void VPerFragmentPipeline___024root___eval(VPerFragmentPipeline___024root* vlSelf);

void VPerFragmentPipeline::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VPerFragmentPipeline::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VPerFragmentPipeline___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VPerFragmentPipeline___024root___eval_static(&(vlSymsp->TOP));
        VPerFragmentPipeline___024root___eval_initial(&(vlSymsp->TOP));
        VPerFragmentPipeline___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VPerFragmentPipeline___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VPerFragmentPipeline::eventsPending() { return false; }

uint64_t VPerFragmentPipeline::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VPerFragmentPipeline::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VPerFragmentPipeline___024root___eval_final(VPerFragmentPipeline___024root* vlSelf);

VL_ATTR_COLD void VPerFragmentPipeline::final() {
    VPerFragmentPipeline___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VPerFragmentPipeline::hierName() const { return vlSymsp->name(); }
const char* VPerFragmentPipeline::modelName() const { return "VPerFragmentPipeline"; }
unsigned VPerFragmentPipeline::threads() const { return 1; }
void VPerFragmentPipeline::prepareClone() const { contextp()->prepareClone(); }
void VPerFragmentPipeline::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VPerFragmentPipeline::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VPerFragmentPipeline::trace()' called on model that was Verilated without --trace option");
}

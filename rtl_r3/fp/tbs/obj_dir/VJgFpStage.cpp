// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VJgFpStage__pch.h"

//============================================================
// Constructors

VJgFpStage::VJgFpStage(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VJgFpStage__Syms(contextp(), _vcname__, this)}
    , aclk{vlSymsp->TOP.aclk}
    , resetn{vlSymsp->TOP.resetn}
    , s_cfg_tvalid{vlSymsp->TOP.s_cfg_tvalid}
    , s_cfg_tready{vlSymsp->TOP.s_cfg_tready}
    , confEnable{vlSymsp->TOP.confEnable}
    , confFog{vlSymsp->TOP.confFog}
    , confTmu{vlSymsp->TOP.confTmu}
    , s_valid{vlSymsp->TOP.s_valid}
    , s_ready{vlSymsp->TOP.s_ready}
    , s_fog{vlSymsp->TOP.s_fog}
    , m_valid{vlSymsp->TOP.m_valid}
    , m_ready{vlSymsp->TOP.m_ready}
    , m_kill{vlSymsp->TOP.m_kill}
    , s_x{vlSymsp->TOP.s_x}
    , s_y{vlSymsp->TOP.s_y}
    , s_cfg_tdata{vlSymsp->TOP.s_cfg_tdata}
    , s_primary{vlSymsp->TOP.s_primary}
    , s_secondary{vlSymsp->TOP.s_secondary}
    , s_tex0S{vlSymsp->TOP.s_tex0S}
    , s_tex0T{vlSymsp->TOP.s_tex0T}
    , s_tex1S{vlSymsp->TOP.s_tex1S}
    , s_tex1T{vlSymsp->TOP.s_tex1T}
    , s_texel0{vlSymsp->TOP.s_texel0}
    , s_texel1{vlSymsp->TOP.s_texel1}
    , s_z{vlSymsp->TOP.s_z}
    , s_w{vlSymsp->TOP.s_w}
    , s_user{vlSymsp->TOP.s_user}
    , m_color{vlSymsp->TOP.m_color}
    , m_user{vlSymsp->TOP.m_user}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VJgFpStage::VJgFpStage(const char* _vcname__)
    : VJgFpStage(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VJgFpStage::~VJgFpStage() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VJgFpStage___024root___eval_debug_assertions(VJgFpStage___024root* vlSelf);
#endif  // VL_DEBUG
void VJgFpStage___024root___eval_static(VJgFpStage___024root* vlSelf);
void VJgFpStage___024root___eval_initial(VJgFpStage___024root* vlSelf);
void VJgFpStage___024root___eval_settle(VJgFpStage___024root* vlSelf);
void VJgFpStage___024root___eval(VJgFpStage___024root* vlSelf);

void VJgFpStage::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VJgFpStage::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VJgFpStage___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VJgFpStage___024root___eval_static(&(vlSymsp->TOP));
        VJgFpStage___024root___eval_initial(&(vlSymsp->TOP));
        VJgFpStage___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VJgFpStage___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VJgFpStage::eventsPending() { return false; }

uint64_t VJgFpStage::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VJgFpStage::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VJgFpStage___024root___eval_final(VJgFpStage___024root* vlSelf);

VL_ATTR_COLD void VJgFpStage::final() {
    VJgFpStage___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VJgFpStage::hierName() const { return vlSymsp->name(); }
const char* VJgFpStage::modelName() const { return "VJgFpStage"; }
unsigned VJgFpStage::threads() const { return 1; }
void VJgFpStage::prepareClone() const { contextp()->prepareClone(); }
void VJgFpStage::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VJgFpStage::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VJgFpStage::trace()' called on model that was Verilated without --trace option");
}

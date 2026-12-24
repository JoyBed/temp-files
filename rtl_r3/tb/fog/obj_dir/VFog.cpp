// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VFog__pch.h"

//============================================================
// Constructors

VFog::VFog(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VFog__Syms(contextp(), _vcname__, this)}
    , aclk{vlSymsp->TOP.aclk}
    , resetn{vlSymsp->TOP.resetn}
    , s_fog_lut_axis_tvalid{vlSymsp->TOP.s_fog_lut_axis_tvalid}
    , s_fog_lut_axis_tready{vlSymsp->TOP.s_fog_lut_axis_tready}
    , s_fog_lut_axis_tlast{vlSymsp->TOP.s_fog_lut_axis_tlast}
    , confEnable{vlSymsp->TOP.confEnable}
    , s_ready{vlSymsp->TOP.s_ready}
    , s_valid{vlSymsp->TOP.s_valid}
    , s_user{vlSymsp->TOP.s_user}
    , confVertexFog{vlSymsp->TOP.confVertexFog}
    , s_vertexFog{vlSymsp->TOP.s_vertexFog}
    , m_ready{vlSymsp->TOP.m_ready}
    , m_valid{vlSymsp->TOP.m_valid}
    , m_user{vlSymsp->TOP.m_user}
    , s_fog_lut_axis_tdata{vlSymsp->TOP.s_fog_lut_axis_tdata}
    , confFogColor{vlSymsp->TOP.confFogColor}
    , s_depth{vlSymsp->TOP.s_depth}
    , s_texelColor{vlSymsp->TOP.s_texelColor}
    , m_color{vlSymsp->TOP.m_color}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VFog::VFog(const char* _vcname__)
    : VFog(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VFog::~VFog() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VFog___024root___eval_debug_assertions(VFog___024root* vlSelf);
#endif  // VL_DEBUG
void VFog___024root___eval_static(VFog___024root* vlSelf);
void VFog___024root___eval_initial(VFog___024root* vlSelf);
void VFog___024root___eval_settle(VFog___024root* vlSelf);
void VFog___024root___eval(VFog___024root* vlSelf);

void VFog::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VFog::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VFog___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VFog___024root___eval_static(&(vlSymsp->TOP));
        VFog___024root___eval_initial(&(vlSymsp->TOP));
        VFog___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VFog___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VFog::eventsPending() { return false; }

uint64_t VFog::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VFog::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VFog___024root___eval_final(VFog___024root* vlSelf);

VL_ATTR_COLD void VFog::final() {
    VFog___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VFog::hierName() const { return vlSymsp->name(); }
const char* VFog::modelName() const { return "VFog"; }
unsigned VFog::threads() const { return 1; }
void VFog::prepareClone() const { contextp()->prepareClone(); }
void VFog::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VFog::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VFog::trace()' called on model that was Verilated without --trace option");
}

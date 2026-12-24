// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VJgFp__pch.h"

//============================================================
// Constructors

VJgFp::VJgFp(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VJgFp__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , iw_we{vlSymsp->TOP.iw_we}
    , iw_addr{vlSymsp->TOP.iw_addr}
    , cw_we{vlSymsp->TOP.cw_we}
    , cw_addr{vlSymsp->TOP.cw_addr}
    , entry{vlSymsp->TOP.entry}
    , s_valid{vlSymsp->TOP.s_valid}
    , s_ready{vlSymsp->TOP.s_ready}
    , m_valid{vlSymsp->TOP.m_valid}
    , m_ready{vlSymsp->TOP.m_ready}
    , m_kill{vlSymsp->TOP.m_kill}
    , t_req_valid{vlSymsp->TOP.t_req_valid}
    , t_req_ready{vlSymsp->TOP.t_req_ready}
    , t_req_ctx{vlSymsp->TOP.t_req_ctx}
    , t_req_dst{vlSymsp->TOP.t_req_dst}
    , t_req_mask{vlSymsp->TOP.t_req_mask}
    , t_req_unit{vlSymsp->TOP.t_req_unit}
    , t_req_mode{vlSymsp->TOP.t_req_mode}
    , t_rsp_valid{vlSymsp->TOP.t_rsp_valid}
    , t_rsp_ready{vlSymsp->TOP.t_rsp_ready}
    , t_rsp_ctx{vlSymsp->TOP.t_rsp_ctx}
    , t_rsp_dst{vlSymsp->TOP.t_rsp_dst}
    , t_rsp_mask{vlSymsp->TOP.t_rsp_mask}
    , cw_data{vlSymsp->TOP.cw_data}
    , s_in{vlSymsp->TOP.s_in}
    , m_color{vlSymsp->TOP.m_color}
    , t_req_coord{vlSymsp->TOP.t_req_coord}
    , t_rsp_texel{vlSymsp->TOP.t_rsp_texel}
    , iw_data{vlSymsp->TOP.iw_data}
    , s_user{vlSymsp->TOP.s_user}
    , m_user{vlSymsp->TOP.m_user}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VJgFp::VJgFp(const char* _vcname__)
    : VJgFp(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VJgFp::~VJgFp() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VJgFp___024root___eval_debug_assertions(VJgFp___024root* vlSelf);
#endif  // VL_DEBUG
void VJgFp___024root___eval_static(VJgFp___024root* vlSelf);
void VJgFp___024root___eval_initial(VJgFp___024root* vlSelf);
void VJgFp___024root___eval_settle(VJgFp___024root* vlSelf);
void VJgFp___024root___eval(VJgFp___024root* vlSelf);

void VJgFp::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VJgFp::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VJgFp___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VJgFp___024root___eval_static(&(vlSymsp->TOP));
        VJgFp___024root___eval_initial(&(vlSymsp->TOP));
        VJgFp___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VJgFp___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VJgFp::eventsPending() { return false; }

uint64_t VJgFp::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VJgFp::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VJgFp___024root___eval_final(VJgFp___024root* vlSelf);

VL_ATTR_COLD void VJgFp::final() {
    VJgFp___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VJgFp::hierName() const { return vlSymsp->name(); }
const char* VJgFp::modelName() const { return "VJgFp"; }
unsigned VJgFp::threads() const { return 1; }
void VJgFp::prepareClone() const { contextp()->prepareClone(); }
void VJgFp::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VJgFp::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VJgFp::trace()' called on model that was Verilated without --trace option");
}

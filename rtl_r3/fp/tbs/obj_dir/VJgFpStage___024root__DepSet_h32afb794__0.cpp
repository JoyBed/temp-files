// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VJgFpStage.h for the primary calling header

#include "VJgFpStage__pch.h"
#include "VJgFpStage___024root.h"

VL_INLINE_OPT void VJgFpStage___024root___ico_sequent__TOP__0(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___ico_sequent__TOP__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<7>/*223:0*/ __Vtemp_5;
    VlWide<8>/*255:0*/ __Vtemp_6;
    VlWide<3>/*95:0*/ __Vtemp_7;
    VlWide<12>/*383:0*/ __Vtemp_8;
    VlWide<3>/*95:0*/ __Vtemp_9;
    VlWide<16>/*511:0*/ __Vtemp_10;
    VlWide<18>/*575:0*/ __Vtemp_12;
    VlWide<19>/*607:0*/ __Vtemp_13;
    VlWide<20>/*639:0*/ __Vtemp_14;
    VlWide<22>/*703:0*/ __Vtemp_16;
    VlWide<23>/*735:0*/ __Vtemp_17;
    VlWide<24>/*767:0*/ __Vtemp_18;
    VlWide<25>/*799:0*/ __Vtemp_19;
    VlWide<26>/*831:0*/ __Vtemp_20;
    VlWide<27>/*863:0*/ __Vtemp_21;
    VlWide<28>/*895:0*/ __Vtemp_22;
    VlWide<3>/*95:0*/ __Vtemp_23;
    // Body
    vlSelf->JgFpStage__DOT__fr = (1U & ((~ (IData)(vlSelf->JgFpStage__DOT__ov)) 
                                        | (IData)(vlSelf->m_ready)));
    vlSelf->JgFpStage__DOT__c_ready = ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_busy)) 
                                       & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid) 
                                              >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc))) 
                                          & (IData)(vlSelf->resetn)));
    VL_CONCAT_WQI(96,64,32, __Vtemp_1, (((QData)((IData)(vlSelf->s_w)) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x 
                                = vlSelf->s_z;
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x 
                                   >> 0x1fU);
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                                = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                                    ? ((IData)(1U) 
                                       + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x))
                                    : vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__x);
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                            if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                            }
                            if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                            }
                            if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                            }
                            if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                            }
                            if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                            }
                            if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                            }
                            if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                            }
                            if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                            }
                            if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                            }
                            if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                            }
                            if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                            }
                            if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                            }
                            if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                            }
                            if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                            }
                            if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                            }
                            if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                            }
                            if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                            }
                            if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                            }
                            if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                            }
                            if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                            }
                            if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                            }
                            if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                            }
                            if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                            }
                            if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                            }
                            if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                            }
                            if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                            }
                            if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                            }
                            if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                            }
                            if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                            }
                            if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                            }
                            if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                            }
                            if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                                 >> 0x1fU)) {
                                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                            }
                            vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                                   << (0x1fU & ((IData)(0x1fU) 
                                                - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                            vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__Vfuncout 
                                = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                                    ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                             << 0x1fU) 
                                            | ((0x7f800000U 
                                                & (((IData)(0x6fU) 
                                                    + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                   << 0x17U)) 
                                               | (0x7fffffU 
                                                  & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                     >> 8U)))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__0__Vfuncout)))), 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x 
                    = (1U | ((IData)(vlSelf->s_y) << 1U));
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x7eU) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__1__Vfuncout));
    VL_CONCAT_WWI(128,96,32, __Vtemp_2, __Vtemp_1, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x 
                    = (1U | ((IData)(vlSelf->s_x) << 1U));
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x7eU) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__2__Vfuncout));
    __Vtemp_5[0U] = 0U;
    __Vtemp_5[1U] = 0U;
    __Vtemp_5[2U] = 0x3f800000U;
    __Vtemp_5[3U] = __Vtemp_2[0U];
    __Vtemp_5[4U] = __Vtemp_2[1U];
    __Vtemp_5[5U] = __Vtemp_2[2U];
    __Vtemp_5[6U] = __Vtemp_2[3U];
    VL_CONCAT_WWI(256,224,32, __Vtemp_6, __Vtemp_5, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v 
                    = vlSelf->s_fog;
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__3__Vfuncout));
    VL_CONCAT_WWW(384,256,128, __Vtemp_8, __Vtemp_6, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                    = vlSelf->s_texel1;
                VL_CONCAT_WQI(96,64,32, __Vtemp_7, 
                              (((QData)((IData)(([&]() {
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v 
                                                = (0xffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c);
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            if ((1U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            }
                                            if ((2U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                            }
                                            if ((4U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                            }
                                            if ((8U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                            }
                                            if ((0x10U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                            }
                                            if ((0x20U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                            }
                                            if ((0x40U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                            }
                                            if ((0x80U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                            }
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                                = (0xffffffU 
                                                   & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v) 
                                                        << 0x10U) 
                                                       | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v) 
                                                           << 8U) 
                                                          | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))) 
                                                      << 
                                                      (7U 
                                                       & ((IData)(7U) 
                                                          - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__Vfuncout 
                                                = (
                                                   (0U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))
                                                    ? 0U
                                                    : 
                                                   ((0xffU 
                                                     == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__v))
                                                     ? 0x3f800000U
                                                     : 
                                                    ((0x7f800000U 
                                                      & (((IData)(0x77U) 
                                                          + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                         << 0x17U)) 
                                                     | (0x7fffffU 
                                                        & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__5__Vfuncout))) 
                                << 0x20U) | (QData)((IData)(
                                                            ([&]() {
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v 
                                            = (0xffU 
                                               & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                                                  >> 8U));
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        }
                                        if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                        }
                                        if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                        }
                                        if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                        }
                                        if ((0x10U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                        }
                                        if ((0x20U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                        }
                                        if ((0x40U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                        }
                                        if ((0x80U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                        }
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                            = (0xffffffU 
                                               & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v) 
                                                    << 0x10U) 
                                                   | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v) 
                                                       << 8U) 
                                                      | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))) 
                                                  << 
                                                  (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__Vfuncout 
                                            = ((0U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))
                                                ? 0U
                                                : (
                                                   (0xffU 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__v))
                                                    ? 0x3f800000U
                                                    : 
                                                   ((0x7f800000U 
                                                     & (((IData)(0x77U) 
                                                         + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                        << 0x17U)) 
                                                    | (0x7fffffU 
                                                       & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                    }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__6__Vfuncout)))), 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v 
                                = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                                            >> 0x10U));
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__7__Vfuncout));
                VL_CONCAT_WWI(128,96,32, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__Vfuncout, __Vtemp_7, 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__c 
                                   >> 0x18U);
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__8__Vfuncout));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__rgba8__4__Vfuncout));
    VL_CONCAT_WWW(512,384,128, __Vtemp_10, __Vtemp_8, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                    = vlSelf->s_texel0;
                VL_CONCAT_WQI(96,64,32, __Vtemp_9, 
                              (((QData)((IData)(([&]() {
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v 
                                                = (0xffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c);
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            if ((1U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            }
                                            if ((2U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                            }
                                            if ((4U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                            }
                                            if ((8U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                            }
                                            if ((0x10U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                            }
                                            if ((0x20U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                            }
                                            if ((0x40U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                            }
                                            if ((0x80U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                            }
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                                = (0xffffffU 
                                                   & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v) 
                                                        << 0x10U) 
                                                       | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v) 
                                                           << 8U) 
                                                          | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))) 
                                                      << 
                                                      (7U 
                                                       & ((IData)(7U) 
                                                          - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__Vfuncout 
                                                = (
                                                   (0U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))
                                                    ? 0U
                                                    : 
                                                   ((0xffU 
                                                     == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__v))
                                                     ? 0x3f800000U
                                                     : 
                                                    ((0x7f800000U 
                                                      & (((IData)(0x77U) 
                                                          + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                         << 0x17U)) 
                                                     | (0x7fffffU 
                                                        & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__10__Vfuncout))) 
                                << 0x20U) | (QData)((IData)(
                                                            ([&]() {
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v 
                                            = (0xffU 
                                               & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                                                  >> 8U));
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        }
                                        if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                        }
                                        if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                        }
                                        if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                        }
                                        if ((0x10U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                        }
                                        if ((0x20U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                        }
                                        if ((0x40U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                        }
                                        if ((0x80U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                        }
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                            = (0xffffffU 
                                               & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v) 
                                                    << 0x10U) 
                                                   | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v) 
                                                       << 8U) 
                                                      | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))) 
                                                  << 
                                                  (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__Vfuncout 
                                            = ((0U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))
                                                ? 0U
                                                : (
                                                   (0xffU 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__v))
                                                    ? 0x3f800000U
                                                    : 
                                                   ((0x7f800000U 
                                                     & (((IData)(0x77U) 
                                                         + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                        << 0x17U)) 
                                                    | (0x7fffffU 
                                                       & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                    }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__11__Vfuncout)))), 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v 
                                = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                                            >> 0x10U));
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__12__Vfuncout));
                VL_CONCAT_WWI(128,96,32, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__Vfuncout, __Vtemp_9, 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__c 
                                   >> 0x18U);
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__13__Vfuncout));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__rgba8__9__Vfuncout));
    __Vtemp_12[0U] = 0U;
    __Vtemp_12[1U] = 0x3f800000U;
    __Vtemp_12[2U] = __Vtemp_10[0U];
    __Vtemp_12[3U] = __Vtemp_10[1U];
    __Vtemp_12[4U] = __Vtemp_10[2U];
    __Vtemp_12[5U] = __Vtemp_10[3U];
    __Vtemp_12[6U] = __Vtemp_10[4U];
    __Vtemp_12[7U] = __Vtemp_10[5U];
    __Vtemp_12[8U] = __Vtemp_10[6U];
    __Vtemp_12[9U] = __Vtemp_10[7U];
    __Vtemp_12[0xaU] = __Vtemp_10[8U];
    __Vtemp_12[0xbU] = __Vtemp_10[9U];
    __Vtemp_12[0xcU] = __Vtemp_10[0xaU];
    __Vtemp_12[0xdU] = __Vtemp_10[0xbU];
    __Vtemp_12[0xeU] = __Vtemp_10[0xcU];
    __Vtemp_12[0xfU] = __Vtemp_10[0xdU];
    __Vtemp_12[0x10U] = __Vtemp_10[0xeU];
    __Vtemp_12[0x11U] = __Vtemp_10[0xfU];
    VL_CONCAT_WWI(608,576,32, __Vtemp_13, __Vtemp_12, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x 
                    = vlSelf->s_tex1T;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__14__Vfuncout));
    VL_CONCAT_WWI(640,608,32, __Vtemp_14, __Vtemp_13, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x 
                    = vlSelf->s_tex1S;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__15__Vfuncout));
    __Vtemp_16[0U] = 0U;
    __Vtemp_16[1U] = 0x3f800000U;
    __Vtemp_16[2U] = __Vtemp_14[0U];
    __Vtemp_16[3U] = __Vtemp_14[1U];
    __Vtemp_16[4U] = __Vtemp_14[2U];
    __Vtemp_16[5U] = __Vtemp_14[3U];
    __Vtemp_16[6U] = __Vtemp_14[4U];
    __Vtemp_16[7U] = __Vtemp_14[5U];
    __Vtemp_16[8U] = __Vtemp_14[6U];
    __Vtemp_16[9U] = __Vtemp_14[7U];
    __Vtemp_16[0xaU] = __Vtemp_14[8U];
    __Vtemp_16[0xbU] = __Vtemp_14[9U];
    __Vtemp_16[0xcU] = __Vtemp_14[0xaU];
    __Vtemp_16[0xdU] = __Vtemp_14[0xbU];
    __Vtemp_16[0xeU] = __Vtemp_14[0xcU];
    __Vtemp_16[0xfU] = __Vtemp_14[0xdU];
    __Vtemp_16[0x10U] = __Vtemp_14[0xeU];
    __Vtemp_16[0x11U] = __Vtemp_14[0xfU];
    __Vtemp_16[0x12U] = __Vtemp_14[0x10U];
    __Vtemp_16[0x13U] = __Vtemp_14[0x11U];
    __Vtemp_16[0x14U] = __Vtemp_14[0x12U];
    __Vtemp_16[0x15U] = __Vtemp_14[0x13U];
    VL_CONCAT_WWI(736,704,32, __Vtemp_17, __Vtemp_16, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x 
                    = vlSelf->s_tex0T;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__16__Vfuncout));
    VL_CONCAT_WWI(768,736,32, __Vtemp_18, __Vtemp_17, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x 
                    = vlSelf->s_tex0S;
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sg 
                    = (vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x 
                       >> 0x1fU);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                    = ((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg)
                        ? ((IData)(1U) + (~ vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x))
                        : vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__x);
                vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                if ((1U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0U;
                }
                if ((2U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 1U;
                }
                if ((4U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 2U;
                }
                if ((8U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 3U;
                }
                if ((0x10U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 4U;
                }
                if ((0x20U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 5U;
                }
                if ((0x40U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 6U;
                }
                if ((0x80U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 7U;
                }
                if ((0x100U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 8U;
                }
                if ((0x200U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 9U;
                }
                if ((0x400U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xaU;
                }
                if ((0x800U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xbU;
                }
                if ((0x1000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xcU;
                }
                if ((0x2000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xdU;
                }
                if ((0x4000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xeU;
                }
                if ((0x8000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0xfU;
                }
                if ((0x10000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x10U;
                }
                if ((0x20000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x11U;
                }
                if ((0x40000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x12U;
                }
                if ((0x80000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x13U;
                }
                if ((0x100000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x14U;
                }
                if ((0x200000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x15U;
                }
                if ((0x400000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x16U;
                }
                if ((0x800000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x17U;
                }
                if ((0x1000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x18U;
                }
                if ((0x2000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x19U;
                }
                if ((0x4000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1aU;
                }
                if ((0x8000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1bU;
                }
                if ((0x10000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1cU;
                }
                if ((0x20000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1dU;
                }
                if ((0x40000000U & vlSelf->JgFpStage__DOT__sxf__Vstatic__m)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1eU;
                }
                if ((vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                     >> 0x1fU)) {
                    vlSelf->JgFpStage__DOT__sxf__Vstatic__p = 0x1fU;
                }
                vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                    = (vlSelf->JgFpStage__DOT__sxf__Vstatic__m 
                       << (0x1fU & ((IData)(0x1fU) 
                                    - (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p))));
                vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__Vfuncout 
                    = ((0U == vlSelf->JgFpStage__DOT__sxf__Vstatic__m)
                        ? 0U : (((IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__sg) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & (((IData)(0x70U) 
                                                   + (IData)(vlSelf->JgFpStage__DOT__sxf__Vstatic__p)) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & (vlSelf->JgFpStage__DOT__sxf__Vstatic__sh 
                                                    >> 8U)))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__sxf__17__Vfuncout));
    __Vtemp_19[0U] = 0U;
    __Vtemp_19[1U] = __Vtemp_18[0U];
    __Vtemp_19[2U] = __Vtemp_18[1U];
    __Vtemp_19[3U] = __Vtemp_18[2U];
    __Vtemp_19[4U] = __Vtemp_18[3U];
    __Vtemp_19[5U] = __Vtemp_18[4U];
    __Vtemp_19[6U] = __Vtemp_18[5U];
    __Vtemp_19[7U] = __Vtemp_18[6U];
    __Vtemp_19[8U] = __Vtemp_18[7U];
    __Vtemp_19[9U] = __Vtemp_18[8U];
    __Vtemp_19[0xaU] = __Vtemp_18[9U];
    __Vtemp_19[0xbU] = __Vtemp_18[0xaU];
    __Vtemp_19[0xcU] = __Vtemp_18[0xbU];
    __Vtemp_19[0xdU] = __Vtemp_18[0xcU];
    __Vtemp_19[0xeU] = __Vtemp_18[0xdU];
    __Vtemp_19[0xfU] = __Vtemp_18[0xeU];
    __Vtemp_19[0x10U] = __Vtemp_18[0xfU];
    __Vtemp_19[0x11U] = __Vtemp_18[0x10U];
    __Vtemp_19[0x12U] = __Vtemp_18[0x11U];
    __Vtemp_19[0x13U] = __Vtemp_18[0x12U];
    __Vtemp_19[0x14U] = __Vtemp_18[0x13U];
    __Vtemp_19[0x15U] = __Vtemp_18[0x14U];
    __Vtemp_19[0x16U] = __Vtemp_18[0x15U];
    __Vtemp_19[0x17U] = __Vtemp_18[0x16U];
    __Vtemp_19[0x18U] = __Vtemp_18[0x17U];
    VL_CONCAT_WWI(832,800,32, __Vtemp_20, __Vtemp_19, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v 
                    = (0xffU & vlSelf->s_secondary);
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__18__Vfuncout));
    VL_CONCAT_WWI(864,832,32, __Vtemp_21, __Vtemp_20, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v 
                    = (0xffU & (vlSelf->s_secondary 
                                >> 8U));
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__19__Vfuncout));
    VL_CONCAT_WWI(896,864,32, __Vtemp_22, __Vtemp_21, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v 
                    = (0xffU & (vlSelf->s_secondary 
                                >> 0x10U));
                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                }
                if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                }
                if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                }
                if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                }
                if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                }
                if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                }
                if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                }
                if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) {
                    vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                }
                vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                    = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))) 
                                    << (7U & ((IData)(7U) 
                                              - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__Vfuncout 
                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))
                        ? 0U : ((0xffU == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__v))
                                 ? 0x3f800000U : ((0x7f800000U 
                                                   & (((IData)(0x77U) 
                                                       + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                      << 0x17U)) 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__20__Vfuncout));
    VL_CONCAT_WWW(1024,896,128, vlSelf->JgFpStage__DOT__fin, __Vtemp_22, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                    = vlSelf->s_primary;
                VL_CONCAT_WQI(96,64,32, __Vtemp_23, 
                              (((QData)((IData)(([&]() {
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v 
                                                = (0xffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c);
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            if ((1U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                            }
                                            if ((2U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                            }
                                            if ((4U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                            }
                                            if ((8U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                            }
                                            if ((0x10U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                            }
                                            if ((0x20U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                            }
                                            if ((0x40U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                            }
                                            if ((0x80U 
                                                 & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) {
                                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                            }
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                                = (0xffffffU 
                                                   & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v) 
                                                        << 0x10U) 
                                                       | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v) 
                                                           << 8U) 
                                                          | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))) 
                                                      << 
                                                      (7U 
                                                       & ((IData)(7U) 
                                                          - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__Vfuncout 
                                                = (
                                                   (0U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))
                                                    ? 0U
                                                    : 
                                                   ((0xffU 
                                                     == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__v))
                                                     ? 0x3f800000U
                                                     : 
                                                    ((0x7f800000U 
                                                      & (((IData)(0x77U) 
                                                          + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                         << 0x17U)) 
                                                     | (0x7fffffU 
                                                        & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__22__Vfuncout))) 
                                << 0x20U) | (QData)((IData)(
                                                            ([&]() {
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v 
                                            = (0xffU 
                                               & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                                                  >> 8U));
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                                        }
                                        if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                                        }
                                        if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                                        }
                                        if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                                        }
                                        if ((0x10U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                                        }
                                        if ((0x20U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                                        }
                                        if ((0x40U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                                        }
                                        if ((0x80U 
                                             & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) {
                                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                                        }
                                        vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                            = (0xffffffU 
                                               & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v) 
                                                    << 0x10U) 
                                                   | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v) 
                                                       << 8U) 
                                                      | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))) 
                                                  << 
                                                  (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                                        vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__Vfuncout 
                                            = ((0U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))
                                                ? 0U
                                                : (
                                                   (0xffU 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__v))
                                                    ? 0x3f800000U
                                                    : 
                                                   ((0x7f800000U 
                                                     & (((IData)(0x77U) 
                                                         + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                        << 0x17U)) 
                                                    | (0x7fffffU 
                                                       & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                                    }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__23__Vfuncout)))), 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v 
                                = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                                            >> 0x10U));
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__24__Vfuncout));
                VL_CONCAT_WWI(128,96,32, vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__Vfuncout, __Vtemp_23, 
                              ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v 
                                = (vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__c 
                                   >> 0x18U);
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            if ((1U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 0U;
                            }
                            if ((2U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 1U;
                            }
                            if ((4U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 2U;
                            }
                            if ((8U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 3U;
                            }
                            if ((0x10U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 4U;
                            }
                            if ((0x20U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 5U;
                            }
                            if ((0x40U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 6U;
                            }
                            if ((0x80U & (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) {
                                vlSelf->JgFpStage__DOT__u8f__Vstatic__p = 7U;
                            }
                            vlSelf->JgFpStage__DOT__u8f__Vstatic__sh 
                                = (0xffffffU & ((((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v) 
                                                  << 0x10U) 
                                                 | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v) 
                                                     << 8U) 
                                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))) 
                                                << 
                                                (7U 
                                                 & ((IData)(7U) 
                                                    - (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)))));
                            vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__Vfuncout 
                                = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))
                                    ? 0U : ((0xffU 
                                             == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__v))
                                             ? 0x3f800000U
                                             : ((0x7f800000U 
                                                 & (((IData)(0x77U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__u8f__Vstatic__p)) 
                                                    << 0x17U)) 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__u8f__Vstatic__sh))));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__u8f__25__Vfuncout));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__rgba8__21__Vfuncout));
    vlSelf->s_ready = (1U & ((~ (IData)(vlSelf->JgFpStage__DOT__iv)) 
                             | (IData)(vlSelf->JgFpStage__DOT__c_ready)));
}

void VJgFpStage___024root___eval_ico(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VJgFpStage___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VJgFpStage___024root___eval_triggers__ico(VJgFpStage___024root* vlSelf);

bool VJgFpStage___024root___eval_phase__ico(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    VJgFpStage___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        VJgFpStage___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void VJgFpStage___024root___eval_act(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_act\n"); );
}

VL_INLINE_OPT void VJgFpStage___024root___nba_sequent__TOP__0(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___nba_sequent__TOP__0\n"); );
    // Init
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__wr_old;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__wr_old);
    CData/*7:0*/ JgFpStage__DOT__core__DOT__ready_c;
    JgFpStage__DOT__core__DOT__ready_c = 0;
    CData/*0:0*/ JgFpStage__DOT__core__DOT__pick_v;
    JgFpStage__DOT__core__DOT__pick_v = 0;
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__ra;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__ra);
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__rb;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__rb);
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT__rc;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT__rc);
    CData/*0:0*/ JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0 = 0;
    CData/*2:0*/ JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0 = 0;
    CData/*5:0*/ JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0 = 0;
    CData/*3:0*/ JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0 = 0;
    CData/*3:0*/ JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0 = 0;
    CData/*0:0*/ JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0 = 0;
    CData/*0:0*/ JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 = 0;
    VlWide<4>/*127:0*/ JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0;
    VL_ZERO_W(128, JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0);
    CData/*0:0*/ JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0;
    JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0 = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm = 0;
    IData/*27:0*/ JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm;
    JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm = 0;
    CData/*7:0*/ __Vfunc_JgFpStage__DOT__fu8__26__Vfuncout;
    __Vfunc_JgFpStage__DOT__fu8__26__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_JgFpStage__DOT__fu8__26__f;
    __Vfunc_JgFpStage__DOT__fu8__26__f = 0;
    CData/*7:0*/ __Vfunc_JgFpStage__DOT__fu8__27__Vfuncout;
    __Vfunc_JgFpStage__DOT__fu8__27__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_JgFpStage__DOT__fu8__27__f;
    __Vfunc_JgFpStage__DOT__fu8__27__f = 0;
    CData/*7:0*/ __Vfunc_JgFpStage__DOT__fu8__28__Vfuncout;
    __Vfunc_JgFpStage__DOT__fu8__28__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_JgFpStage__DOT__fu8__28__f;
    __Vfunc_JgFpStage__DOT__fu8__28__f = 0;
    CData/*7:0*/ __Vfunc_JgFpStage__DOT__fu8__29__Vfuncout;
    __Vfunc_JgFpStage__DOT__fu8__29__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_JgFpStage__DOT__fu8__29__f;
    __Vfunc_JgFpStage__DOT__fu8__29__f = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v);
    SData/*15:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__33__s;
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v);
    SData/*15:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__38__s;
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__s = 0;
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v;
    VL_ZERO_W(128, __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v);
    SData/*15:0*/ __Vfunc_JgFpStage__DOT__core__DOT__swz__43__s;
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__s = 0;
    VlWide<3>/*95:0*/ __Vdly__JgFpStage__DOT__acc;
    VL_ZERO_W(96, __Vdly__JgFpStage__DOT__acc);
    CData/*1:0*/ __Vdly__JgFpStage__DOT__wi;
    __Vdly__JgFpStage__DOT__wi = 0;
    SData/*11:0*/ __Vdly__JgFpStage__DOT__cnt;
    __Vdly__JgFpStage__DOT__cnt = 0;
    CData/*7:0*/ __Vdly__JgFpStage__DOT__addr;
    __Vdly__JgFpStage__DOT__addr = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__iram__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__iram__v0 = 0;
    QData/*63:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__iram__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__iram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__iram__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__iram__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfa__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfa__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0);
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__rfa__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__rfa__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfb__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfb__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0);
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__rfb__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__rfb__v0 = 0;
    CData/*7:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfc__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfc__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0);
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__rfc__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__rfc__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v1 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v2 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v3 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v4 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v5;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v5 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v6;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v6 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v5;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v5 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v6;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v6 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v0 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v1 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v2 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v3 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v4 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v5;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v5 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v6;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v6 = 0;
    CData/*5:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v0 = 0;
    CData/*5:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v1 = 0;
    CData/*5:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v2 = 0;
    CData/*5:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v3 = 0;
    CData/*5:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v4 = 0;
    CData/*5:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v5;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v5 = 0;
    CData/*5:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v6;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v6 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v5;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v5 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v6;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v6 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v1 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v2 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v3 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v4 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v5;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v5 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v6;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v6 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v0 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v1 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v2 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v3 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v4 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v5;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v5 = 0;
    CData/*0:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v6;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v6 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5);
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6);
    CData/*0:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_ctx__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_ctx__v0 = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_dst__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_dst__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mask__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mask__v0 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_unit__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_unit__v0 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mode__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mode__v0 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_coord__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_coord__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0);
    CData/*1:0*/ __Vdly__JgFpStage__DOT__core__DOT__tq_n;
    __Vdly__JgFpStage__DOT__core__DOT__tq_n = 0;
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v1 = 0;
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v1;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v1 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v1 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v1 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v1 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1);
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v2 = 0;
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v2;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v2 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v2 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v2 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v2 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2);
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v3 = 0;
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v3;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v3 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v3 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v3 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v3;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v3 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3);
    CData/*2:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v4 = 0;
    CData/*3:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v4 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v4 = 0;
    CData/*1:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v4;
    __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v4 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4);
    CData/*2:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v0 = 0;
    CData/*7:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v0 = 0;
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v1;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v1 = 0;
    CData/*7:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v1;
    __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v1 = 0;
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v1;
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v1 = 0;
    CData/*2:0*/ __Vdly__JgFpStage__DOT__core__DOT__ld_i;
    __Vdly__JgFpStage__DOT__core__DOT__ld_i = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0 = 0;
    VlWide<5>/*133:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0;
    VL_ZERO_W(134, __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0);
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__c_user__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_user__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v2;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v2 = 0;
    CData/*7:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v2;
    __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_out__v0;
    __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_out__v0 = 0;
    VlWide<4>/*127:0*/ __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0;
    VL_ZERO_W(128, __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0);
    CData/*0:0*/ __Vdlyvset__JgFpStage__DOT__core__DOT__c_out__v0;
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_out__v0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_7;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<3>/*95:0*/ __Vtemp_18;
    VlWide<3>/*95:0*/ __Vtemp_19;
    VlWide<3>/*95:0*/ __Vtemp_20;
    // Body
    __Vdly__JgFpStage__DOT__addr = vlSelf->JgFpStage__DOT__addr;
    __Vdly__JgFpStage__DOT__cnt = vlSelf->JgFpStage__DOT__cnt;
    __Vdly__JgFpStage__DOT__wi = vlSelf->JgFpStage__DOT__wi;
    __Vdly__JgFpStage__DOT__acc[0U] = vlSelf->JgFpStage__DOT__acc[0U];
    __Vdly__JgFpStage__DOT__acc[1U] = vlSelf->JgFpStage__DOT__acc[1U];
    __Vdly__JgFpStage__DOT__acc[2U] = vlSelf->JgFpStage__DOT__acc[2U];
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_out__v0 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__iram__v0 = 0U;
    __Vdly__JgFpStage__DOT__core__DOT__ld_i = vlSelf->JgFpStage__DOT__core__DOT__ld_i;
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v0 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v1 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__c_user__v0 = 0U;
    __Vdly__JgFpStage__DOT__core__DOT__tq_n = vlSelf->JgFpStage__DOT__core__DOT__tq_n;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v0 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v1 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v2 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v3 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__rfc__v0 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__rfb__v0 = 0U;
    __Vdlyvset__JgFpStage__DOT__core__DOT__rfa__v0 = 0U;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v0 
        = vlSelf->JgFpStage__DOT__core__DOT__r_v;
    JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_v[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v1 
        = JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_v[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v2 
        = JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_v[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v3 
        = JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_v[3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v4 
        = JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_v[4U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v5 
        = JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_v[5U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v6 
        = JgFpStage__DOT__core__DOT____Vlvbound_hdc1f86a7__0;
    if (vlSelf->JgFpStage__DOT__iw_we) {
        __Vdlyvval__JgFpStage__DOT__core__DOT__iram__v0 
            = vlSelf->JgFpStage__DOT__iw_data;
        __Vdlyvset__JgFpStage__DOT__core__DOT__iram__v0 = 1U;
        __Vdlyvdim0__JgFpStage__DOT__core__DOT__iram__v0 
            = vlSelf->JgFpStage__DOT__iw_addr;
    }
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v0 
        = vlSelf->JgFpStage__DOT__core__DOT__r_ctx;
    JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_ctx[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v1 
        = JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_ctx[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v2 
        = JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_ctx[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v3 
        = JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_ctx[3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v4 
        = JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_ctx[4U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v5 
        = JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0;
    JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_ctx[5U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v6 
        = JgFpStage__DOT__core__DOT____Vlvbound_ha1cd09c7__0;
    if (vlSelf->JgFpStage__DOT__core__DOT__r_texwb) {
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v0 = 1U;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [0U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v1 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [1U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v2 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [2U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v3 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [3U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v4 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [4U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v5 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [5U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v6 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__r_twt[0U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__r_twt[1U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__r_twt[2U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__r_twt[3U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v0 
            = (0xfU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_twm));
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v0 
            = (0xfU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_twd));
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v0 = 4U;
    } else {
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v0 = 0U;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [0U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v1 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [1U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v2 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [2U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v3 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [3U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v4 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [4U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v5 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0 
            = vlSelf->JgFpStage__DOT__core__DOT__p_tw
            [5U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v6 
            = JgFpStage__DOT__core__DOT____Vlvbound_h1e812e75__0;
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__misc[0U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__misc[1U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__misc[2U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__misc[3U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v0 
            = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x31U)));
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v0 
            = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x35U)));
        __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v0 
            = (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                >> 0x3aU)));
    }
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [0U][0U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [0U][1U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [0U][2U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [0U][3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[0U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[1U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[2U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[3U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [1U][0U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [1U][1U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [1U][2U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [1U][3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[0U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[1U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[2U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[3U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [2U][0U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [2U][1U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [2U][2U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [2U][3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[0U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[1U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[2U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[3U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [3U][0U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [3U][1U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [3U][2U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [3U][3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[0U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[1U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[2U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[3U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [4U][0U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [4U][1U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [4U][2U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [4U][3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[0U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[1U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[2U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[3U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [5U][0U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [5U][1U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [5U][2U];
    JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U] 
        = vlSelf->JgFpStage__DOT__core__DOT__p_misc
        [5U][3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[0U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[1U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[2U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[3U] 
        = JgFpStage__DOT__core__DOT____Vlvbound_h03fd1053__0[3U];
    JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_mask
        [0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v1 
        = JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_mask
        [1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v2 
        = JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_mask
        [2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v3 
        = JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_mask
        [3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v4 
        = JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_mask
        [4U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v5 
        = JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_mask
        [5U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v6 
        = JgFpStage__DOT__core__DOT____Vlvbound_h8ec81f33__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_dst[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v1 
        = JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_dst[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v2 
        = JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_dst[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v3 
        = JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_dst[3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v4 
        = JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_dst[4U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v5 
        = JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_dst[5U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v6 
        = JgFpStage__DOT__core__DOT____Vlvbound_h11ff06cd__0;
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v0 
        = (1U & ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_texwb)) 
                 & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                            >> 0x30U))));
    JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_sat[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v1 
        = JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_sat[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v2 
        = JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_sat[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v3 
        = JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_sat[3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v4 
        = JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_sat[4U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v5 
        = JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_sat[5U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v6 
        = JgFpStage__DOT__core__DOT____Vlvbound_h1763ab15__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_op[0U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v1 
        = JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_op[1U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v2 
        = JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_op[2U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v3 
        = JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_op[3U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v4 
        = JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_op[4U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v5 
        = JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0;
    JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0 
        = vlSelf->JgFpStage__DOT__core__DOT__p_op[5U];
    __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v6 
        = JgFpStage__DOT__core__DOT____Vlvbound_h0305615e__0;
    if (vlSelf->JgFpStage__DOT__core__DOT__wr_en) {
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[0U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[1U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[2U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[3U];
        __Vdlyvset__JgFpStage__DOT__core__DOT__rfc__v0 = 1U;
        __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfc__v0 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_addr;
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[0U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[1U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[2U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[3U];
        __Vdlyvset__JgFpStage__DOT__core__DOT__rfb__v0 = 1U;
        __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfb__v0 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_addr;
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[0U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[1U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[2U];
        __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_val[3U];
        __Vdlyvset__JgFpStage__DOT__core__DOT__rfa__v0 = 1U;
        __Vdlyvdim0__JgFpStage__DOT__core__DOT__rfa__v0 
            = vlSelf->JgFpStage__DOT__core__DOT__wr_addr;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mx 
           << 3U);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_exp;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r)))
            ? (((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero)) 
                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign)) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr))))));
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                       >> 0x2fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x7fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x18U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7eU)));
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s 
            = (0U != (0x3fffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
            = (0xffffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                                    >> 0x17U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g 
            = (1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
                             >> 0x16U)));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp 
            = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp) 
                         - (IData)(0x7fU)));
    }
    if (vlSelf->resetn) {
        if (vlSelf->JgFpStage__DOT__core__DOT__p_v[6U]) {
            if ((0xfU == vlSelf->JgFpStage__DOT__core__DOT__p_op
                 [6U])) {
                __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[0U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res[0U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[1U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res[1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[2U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res[2U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[3U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res[3U];
                __Vdlyvset__JgFpStage__DOT__core__DOT__c_out__v0 = 1U;
                __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_out__v0 
                    = vlSelf->JgFpStage__DOT__core__DOT__p_ctx
                    [6U];
            }
        }
        if (((IData)(vlSelf->JgFpStage__DOT__core__DOT__t_push) 
             & (~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__t_pop)))) {
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v0 
                = vlSelf->JgFpStage__DOT__core__DOT__r_ctx;
            __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v0 = 1U;
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_ctx__v0 
                = (1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v0 
                = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                   >> 0x35U)));
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_dst__v0 
                = (1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v0 
                = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                   >> 0x31U)));
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mask__v0 
                = (1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v0 
                = (3U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                 >> 0x18U)));
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_unit__v0 
                = (1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v0 
                = (3U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                 >> 0x10U)));
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mode__v0 
                = (1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[0U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[1U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[2U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[3U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_coord__v0 
                = (1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
            __Vdly__JgFpStage__DOT__core__DOT__tq_n 
                = (3U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n)));
        } else if (((IData)(vlSelf->JgFpStage__DOT__core__DOT__t_pop) 
                    & (~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__t_push)))) {
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v1 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_ctx
                [1U];
            __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v1 = 1U;
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v1 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_dst
                [1U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v1 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_mask
                [1U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v1 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_unit
                [1U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v1 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_mode
                [1U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[0U] 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                [1U][0U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[1U] 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                [1U][1U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[2U] 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                [1U][2U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[3U] 
                = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                [1U][3U];
            __Vdly__JgFpStage__DOT__core__DOT__tq_n 
                = (3U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n) 
                         - (IData)(1U)));
        } else if (((IData)(vlSelf->JgFpStage__DOT__core__DOT__t_pop) 
                    & (IData)(vlSelf->JgFpStage__DOT__core__DOT__t_push))) {
            if ((1U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n))) {
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v2 
                    = vlSelf->JgFpStage__DOT__core__DOT__r_ctx;
                __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v2 = 1U;
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v2 
                    = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                       >> 0x35U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v2 
                    = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                       >> 0x31U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v2 
                    = (3U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                     >> 0x18U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v2 
                    = (3U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                     >> 0x10U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[0U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[1U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[2U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[3U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
            } else {
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v3 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_ctx
                    [1U];
                __Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v3 = 1U;
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v3 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_dst
                    [1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v3 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_mask
                    [1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v3 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_unit
                    [1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v3 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_mode
                    [1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[0U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                    [1U][0U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[1U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                    [1U][1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[2U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                    [1U][2U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[3U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__tq_coord
                    [1U][3U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v4 
                    = vlSelf->JgFpStage__DOT__core__DOT__r_ctx;
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v4 
                    = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                       >> 0x35U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v4 
                    = (0xfU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                       >> 0x31U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v4 
                    = (3U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                     >> 0x18U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v4 
                    = (3U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                     >> 0x10U)));
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[0U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[1U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[2U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[3U] 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
            }
        }
        if (vlSelf->JgFpStage__DOT__core__DOT__issue) {
            vlSelf->JgFpStage__DOT__core__DOT__rr = 
                (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__pick)));
        }
    } else {
        __Vdly__JgFpStage__DOT__core__DOT__tq_n = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__rr = 0U;
    }
    if (vlSelf->resetn) {
        if (((IData)(vlSelf->JgFpStage__DOT__fv) & (IData)(vlSelf->JgFpStage__DOT__fr))) {
            vlSelf->JgFpStage__DOT__ov = 1U;
            vlSelf->JgFpStage__DOT__ok = (1U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_kill) 
                                                >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__outp)));
            vlSelf->JgFpStage__DOT__ou[0U] = vlSelf->JgFpStage__DOT__core__DOT__c_user
                [vlSelf->JgFpStage__DOT__core__DOT__outp][0U];
            vlSelf->JgFpStage__DOT__ou[1U] = vlSelf->JgFpStage__DOT__core__DOT__c_user
                [vlSelf->JgFpStage__DOT__core__DOT__outp][1U];
            vlSelf->JgFpStage__DOT__ou[2U] = vlSelf->JgFpStage__DOT__core__DOT__c_user
                [vlSelf->JgFpStage__DOT__core__DOT__outp][2U];
            vlSelf->JgFpStage__DOT__ou[3U] = vlSelf->JgFpStage__DOT__core__DOT__c_user
                [vlSelf->JgFpStage__DOT__core__DOT__outp][3U];
            vlSelf->JgFpStage__DOT__ou[4U] = vlSelf->JgFpStage__DOT__core__DOT__c_user
                [vlSelf->JgFpStage__DOT__core__DOT__outp][4U];
            vlSelf->JgFpStage__DOT__oc = ((([&]() {
                            __Vfunc_JgFpStage__DOT__fu8__26__f 
                                = vlSelf->JgFpStage__DOT__fc[0U];
                            vlSelf->JgFpStage__DOT__fu8__Vstatic__e 
                                = (0xffU & (__Vfunc_JgFpStage__DOT__fu8__26__f 
                                            >> 0x17U));
                            vlSelf->JgFpStage__DOT__fu8__Vstatic__m 
                                = (0x800000U | (0x7fffffU 
                                                & __Vfunc_JgFpStage__DOT__fu8__26__f));
                            vlSelf->JgFpStage__DOT__fu8__Vstatic__x 
                                = (0xffffU & VL_SHIFTR_III(24,24,8, vlSelf->JgFpStage__DOT__fu8__Vstatic__m, 
                                                           (0xffU 
                                                            & ((IData)(0x86U) 
                                                               - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))));
                            vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                = (0x1ffffffU & ((IData)(0x8000U) 
                                                 + 
                                                 (((IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x) 
                                                   << 8U) 
                                                  - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x))));
                            __Vfunc_JgFpStage__DOT__fu8__26__Vfuncout 
                                = (((__Vfunc_JgFpStage__DOT__fu8__26__f 
                                     >> 0x1fU) | (0x76U 
                                                  > (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))
                                    ? 0U : ((0x7fU 
                                             <= (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e))
                                             ? 0xffU
                                             : (0xffU 
                                                & (vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                                   >> 0x10U))));
                        }(), (IData)(__Vfunc_JgFpStage__DOT__fu8__26__Vfuncout)) 
                                           << 0x18U) 
                                          | ((([&]() {
                                __Vfunc_JgFpStage__DOT__fu8__27__f 
                                    = vlSelf->JgFpStage__DOT__fc[1U];
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__e 
                                    = (0xffU & (__Vfunc_JgFpStage__DOT__fu8__27__f 
                                                >> 0x17U));
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__m 
                                    = (0x800000U | 
                                       (0x7fffffU & __Vfunc_JgFpStage__DOT__fu8__27__f));
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__x 
                                    = (0xffffU & VL_SHIFTR_III(24,24,8, vlSelf->JgFpStage__DOT__fu8__Vstatic__m, 
                                                               (0xffU 
                                                                & ((IData)(0x86U) 
                                                                   - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))));
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                    = (0x1ffffffU & 
                                       ((IData)(0x8000U) 
                                        + (((IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x) 
                                            << 8U) 
                                           - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x))));
                                __Vfunc_JgFpStage__DOT__fu8__27__Vfuncout 
                                    = (((__Vfunc_JgFpStage__DOT__fu8__27__f 
                                         >> 0x1fU) 
                                        | (0x76U > (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))
                                        ? 0U : ((0x7fU 
                                                 <= (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e))
                                                 ? 0xffU
                                                 : 
                                                (0xffU 
                                                 & (vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                                    >> 0x10U))));
                            }(), (IData)(__Vfunc_JgFpStage__DOT__fu8__27__Vfuncout)) 
                                              << 0x10U) 
                                             | ((([&]() {
                                    __Vfunc_JgFpStage__DOT__fu8__28__f 
                                        = vlSelf->JgFpStage__DOT__fc[2U];
                                    vlSelf->JgFpStage__DOT__fu8__Vstatic__e 
                                        = (0xffU & 
                                           (__Vfunc_JgFpStage__DOT__fu8__28__f 
                                            >> 0x17U));
                                    vlSelf->JgFpStage__DOT__fu8__Vstatic__m 
                                        = (0x800000U 
                                           | (0x7fffffU 
                                              & __Vfunc_JgFpStage__DOT__fu8__28__f));
                                    vlSelf->JgFpStage__DOT__fu8__Vstatic__x 
                                        = (0xffffU 
                                           & VL_SHIFTR_III(24,24,8, vlSelf->JgFpStage__DOT__fu8__Vstatic__m, 
                                                           (0xffU 
                                                            & ((IData)(0x86U) 
                                                               - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))));
                                    vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                        = (0x1ffffffU 
                                           & ((IData)(0x8000U) 
                                              + (((IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x) 
                                                  << 8U) 
                                                 - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x))));
                                    __Vfunc_JgFpStage__DOT__fu8__28__Vfuncout 
                                        = (((__Vfunc_JgFpStage__DOT__fu8__28__f 
                                             >> 0x1fU) 
                                            | (0x76U 
                                               > (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))
                                            ? 0U : 
                                           ((0x7fU 
                                             <= (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e))
                                             ? 0xffU
                                             : (0xffU 
                                                & (vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                                   >> 0x10U))));
                                }(), (IData)(__Vfunc_JgFpStage__DOT__fu8__28__Vfuncout)) 
                                                 << 8U) 
                                                | ([&]() {
                                __Vfunc_JgFpStage__DOT__fu8__29__f 
                                    = vlSelf->JgFpStage__DOT__fc[3U];
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__e 
                                    = (0xffU & (__Vfunc_JgFpStage__DOT__fu8__29__f 
                                                >> 0x17U));
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__m 
                                    = (0x800000U | 
                                       (0x7fffffU & __Vfunc_JgFpStage__DOT__fu8__29__f));
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__x 
                                    = (0xffffU & VL_SHIFTR_III(24,24,8, vlSelf->JgFpStage__DOT__fu8__Vstatic__m, 
                                                               (0xffU 
                                                                & ((IData)(0x86U) 
                                                                   - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))));
                                vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                    = (0x1ffffffU & 
                                       ((IData)(0x8000U) 
                                        + (((IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x) 
                                            << 8U) 
                                           - (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__x))));
                                __Vfunc_JgFpStage__DOT__fu8__29__Vfuncout 
                                    = (((__Vfunc_JgFpStage__DOT__fu8__29__f 
                                         >> 0x1fU) 
                                        | (0x76U > (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e)))
                                        ? 0U : ((0x7fU 
                                                 <= (IData)(vlSelf->JgFpStage__DOT__fu8__Vstatic__e))
                                                 ? 0xffU
                                                 : 
                                                (0xffU 
                                                 & (vlSelf->JgFpStage__DOT__fu8__Vstatic__t 
                                                    >> 0x10U))));
                            }(), (IData)(__Vfunc_JgFpStage__DOT__fu8__29__Vfuncout)))));
        } else if (vlSelf->m_ready) {
            vlSelf->JgFpStage__DOT__ov = 0U;
        }
    } else {
        vlSelf->JgFpStage__DOT__ov = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sub;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn 
        = ((0x7fffffeU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh) 
           | (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh 
                    | ((0U != vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn) 
                       & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz) 
                          < (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d))))));
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__c_out__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__c_out[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_out__v0][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__c_out[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_out__v0][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__c_out[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_out__v0][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__c_out[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_out__v0][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_out__v0[3U];
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__iram__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__iram[__Vdlyvdim0__JgFpStage__DOT__core__DOT__iram__v0] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__iram__v0;
    }
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[0U][0U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[0U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[0U][1U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[1U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[0U][2U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[2U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[0U][3U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v0[3U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[1U][0U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[0U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[1U][1U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[1U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[1U][2U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[2U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[1U][3U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v1[3U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[2U][0U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[0U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[2U][1U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[1U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[2U][2U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[2U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[2U][3U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v2[3U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[3U][0U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[0U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[3U][1U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[1U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[3U][2U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[2U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[3U][3U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v3[3U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[4U][0U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[0U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[4U][1U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[1U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[4U][2U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[2U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[4U][3U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v4[3U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[5U][0U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[0U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[5U][1U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[1U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[5U][2U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[2U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[5U][3U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v5[3U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[6U][0U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[0U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[6U][1U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[1U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[6U][2U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[2U];
    vlSelf->JgFpStage__DOT__core__DOT__p_misc[6U][3U] 
        = __Vdlyvval__JgFpStage__DOT__core__DOT__p_misc__v6[3U];
    vlSelf->JgFpStage__DOT__core__DOT__p_sat[0U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v0;
    vlSelf->JgFpStage__DOT__core__DOT__p_sat[1U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v1;
    vlSelf->JgFpStage__DOT__core__DOT__p_sat[2U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v2;
    vlSelf->JgFpStage__DOT__core__DOT__p_sat[3U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v3;
    vlSelf->JgFpStage__DOT__core__DOT__p_sat[4U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v4;
    vlSelf->JgFpStage__DOT__core__DOT__p_sat[5U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v5;
    vlSelf->JgFpStage__DOT__core__DOT__p_sat[6U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_sat__v6;
    vlSelf->JgFpStage__DOT__core__DOT__tq_n = __Vdly__JgFpStage__DOT__core__DOT__tq_n;
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_coord__v0][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_coord__v0][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_coord__v0][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_coord__v0][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v0[3U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_mode[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mode__v0] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v0;
        vlSelf->JgFpStage__DOT__core__DOT__tq_unit[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_unit__v0] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v0;
        vlSelf->JgFpStage__DOT__core__DOT__tq_mask[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_mask__v0] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v0;
        vlSelf->JgFpStage__DOT__core__DOT__tq_dst[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_dst__v0] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v0;
        vlSelf->JgFpStage__DOT__core__DOT__tq_ctx[__Vdlyvdim0__JgFpStage__DOT__core__DOT__tq_ctx__v0] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v0;
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v1) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[0U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[1U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[2U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v1[3U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_mode[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v1;
        vlSelf->JgFpStage__DOT__core__DOT__tq_unit[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v1;
        vlSelf->JgFpStage__DOT__core__DOT__tq_mask[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v1;
        vlSelf->JgFpStage__DOT__core__DOT__tq_dst[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v1;
        vlSelf->JgFpStage__DOT__core__DOT__tq_ctx[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v1;
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v2) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[0U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[1U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[2U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v2[3U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_mode[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v2;
        vlSelf->JgFpStage__DOT__core__DOT__tq_unit[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v2;
        vlSelf->JgFpStage__DOT__core__DOT__tq_mask[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v2;
        vlSelf->JgFpStage__DOT__core__DOT__tq_dst[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v2;
        vlSelf->JgFpStage__DOT__core__DOT__tq_ctx[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v2;
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__tq_ctx__v3) {
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[0U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[1U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[2U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[0U][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v3[3U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[1U][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[0U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[1U][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[1U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[1U][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[2U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_coord[1U][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_coord__v4[3U];
        vlSelf->JgFpStage__DOT__core__DOT__tq_mode[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v3;
        vlSelf->JgFpStage__DOT__core__DOT__tq_mode[1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mode__v4;
        vlSelf->JgFpStage__DOT__core__DOT__tq_unit[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v3;
        vlSelf->JgFpStage__DOT__core__DOT__tq_unit[1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_unit__v4;
        vlSelf->JgFpStage__DOT__core__DOT__tq_mask[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v3;
        vlSelf->JgFpStage__DOT__core__DOT__tq_mask[1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_mask__v4;
        vlSelf->JgFpStage__DOT__core__DOT__tq_dst[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v3;
        vlSelf->JgFpStage__DOT__core__DOT__tq_dst[1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_dst__v4;
        vlSelf->JgFpStage__DOT__core__DOT__tq_ctx[0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v3;
        vlSelf->JgFpStage__DOT__core__DOT__tq_ctx[1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__tq_ctx__v4;
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__rfc__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__rfc[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfc__v0][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__rfc[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfc__v0][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__rfc[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfc__v0][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__rfc[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfc__v0][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfc__v0[3U];
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__rfb__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__rfb[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfb__v0][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__rfb[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfb__v0][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__rfb[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfb__v0][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__rfb[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfb__v0][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfb__v0[3U];
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__rfa__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__rfa[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfa__v0][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__rfa[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfa__v0][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__rfa[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfa__v0][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__rfa[__Vdlyvdim0__JgFpStage__DOT__core__DOT__rfa__v0][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__rfa__v0[3U];
    }
    vlSelf->JgFpStage__DOT__core__DOT__r_v = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_v) 
                                              & (IData)(vlSelf->resetn));
    vlSelf->JgFpStage__DOT__core__DOT__r_twt[0U] = 
        vlSelf->JgFpStage__DOT__core__DOT__tw_texel[0U];
    vlSelf->JgFpStage__DOT__core__DOT__r_twt[1U] = 
        vlSelf->JgFpStage__DOT__core__DOT__tw_texel[1U];
    vlSelf->JgFpStage__DOT__core__DOT__r_twt[2U] = 
        vlSelf->JgFpStage__DOT__core__DOT__tw_texel[2U];
    vlSelf->JgFpStage__DOT__core__DOT__r_twt[3U] = 
        vlSelf->JgFpStage__DOT__core__DOT__tw_texel[3U];
    vlSelf->JgFpStage__DOT__core__DOT__r_twm = vlSelf->JgFpStage__DOT__core__DOT__tw_mask;
    vlSelf->JgFpStage__DOT__core__DOT__r_twd = vlSelf->JgFpStage__DOT__core__DOT__tw_dst;
    vlSelf->JgFpStage__DOT__core__DOT__r_texwb = vlSelf->JgFpStage__DOT__core__DOT__s1_texwb;
    vlSelf->JgFpStage__DOT__core__DOT__t_pop = (0U 
                                                != (IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n));
    vlSelf->JgFpStage__DOT__core__DOT__r_ctx = vlSelf->JgFpStage__DOT__core__DOT__s1_ctx;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mx 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
                            >> 0x17U))) ? 0U : (0x800000U 
                                                | (0x7fffffU 
                                                   & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_exp;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_exp;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_exp;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_exp 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_exp;
    JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)));
    JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)));
    JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)));
    JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
                         << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_zero 
        = (0x1cU == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[3U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFpStage__DOT__core__DOT__va[3U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[2U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFpStage__DOT__core__DOT__va[2U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[1U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFpStage__DOT__core__DOT__va[1U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_exp 
        = (0x3ffU & ((0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                               >> 0x17U)) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_prod 
        = (0xffffffffffffULL & ((QData)((IData)((0x800000U 
                                                 | (0x7fffffU 
                                                    & vlSelf->JgFpStage__DOT__core__DOT__va[0U])))) 
                                * (QData)((IData)((0x800000U 
                                                   | (0x7fffffU 
                                                      & vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b))))));
    vlSelf->m_kill = vlSelf->JgFpStage__DOT__ok;
    vlSelf->m_user[0U] = vlSelf->JgFpStage__DOT__ou[0U];
    vlSelf->m_user[1U] = vlSelf->JgFpStage__DOT__ou[1U];
    vlSelf->m_user[2U] = vlSelf->JgFpStage__DOT__ou[2U];
    vlSelf->m_user[3U] = vlSelf->JgFpStage__DOT__ou[3U];
    vlSelf->m_user[4U] = vlSelf->JgFpStage__DOT__ou[4U];
    vlSelf->m_color = vlSelf->JgFpStage__DOT__oc;
    vlSelf->m_valid = vlSelf->JgFpStage__DOT__ov;
    vlSelf->JgFpStage__DOT__core__DOT__wr_en = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U]) 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U]) 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U]) 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sub 
        = ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
            ^ vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U]) 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U] 
                                           << 9U) | 
                                          (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U] 
                              << 9U) | (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U] 
                                           << 9U) | 
                                          (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U] 
                              << 9U) | (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U] 
                                           << 9U) | 
                                          (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U] 
                              << 9U) | (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum 
        = (0xfffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mx 
                         + ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_mn 
                             ^ (- (IData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub)))) 
                            + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sub))));
    if ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
                         >> 0x17U)))) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d = 0xffU;
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn 
            = (0x800000U | (0x7fffffU & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d 
            = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big)
                         ? ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
                             >> 0x17U) - ((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U] 
                                           << 9U) | 
                                          (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U] 
                                           >> 0x17U)))
                         : (((vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U] 
                              << 9U) | (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U] 
                                        >> 0x17U)) 
                            - (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
                               >> 0x17U))));
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
        = (0x1ffffffU & ((0xffffffU & (JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                       >> 4U)) + (1U 
                                                  & ((JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                                      >> 3U) 
                                                     & ((0U 
                                                         != 
                                                         (7U 
                                                          & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_sum 
                                                             << (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)))) 
                                                        | (JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__norm 
                                                           >> 4U))))));
    if (vlSelf->resetn) {
        if (vlSelf->JgFpStage__DOT__core__DOT__issue) {
            __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v0 
                = (0xffU & ((IData)(1U) + vlSelf->JgFpStage__DOT__core__DOT__c_pc
                            [vlSelf->JgFpStage__DOT__core__DOT__pick]));
            __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v0 = 1U;
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v0 
                = vlSelf->JgFpStage__DOT__core__DOT__pick;
            if ((0xdU == (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__ins0 
                                           >> 0x3aU))))) {
                vlSelf->JgFpStage__DOT__core__DOT__c_sleep 
                    = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_sleep) 
                       | (0xffU & ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__pick))));
            } else {
                vlSelf->JgFpStage__DOT__core__DOT__c_busy 
                    = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_busy) 
                       | (0xffU & ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__pick))));
            }
        }
        if (vlSelf->JgFpStage__DOT__core__DOT__p_v[6U]) {
            if ((vlSelf->JgFpStage__DOT__core__DOT__p_v
                 [6U] & (((0x13U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                           [6U]) | (0x14U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                                    [6U])) & (vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U] 
                                              >> 8U)))) {
                __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v1 
                    = (0xffU & vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U]);
                __Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v1 = 1U;
                __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v1 
                    = vlSelf->JgFpStage__DOT__core__DOT__p_ctx
                    [6U];
            }
            if (vlSelf->JgFpStage__DOT__core__DOT__p_tw
                [6U]) {
                vlSelf->JgFpStage__DOT__core__DOT__c_sleep 
                    = ((~ ((IData)(1U) << vlSelf->JgFpStage__DOT__core__DOT__p_ctx
                           [6U])) & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_sleep));
            } else {
                vlSelf->JgFpStage__DOT__core__DOT__c_busy 
                    = ((~ ((IData)(1U) << vlSelf->JgFpStage__DOT__core__DOT__p_ctx
                           [6U])) & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_busy));
            }
            if ((0xfU == vlSelf->JgFpStage__DOT__core__DOT__p_op
                 [6U])) {
                vlSelf->JgFpStage__DOT__core__DOT__c_done 
                    = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_done) 
                       | (0xffU & ((IData)(1U) << vlSelf->JgFpStage__DOT__core__DOT__p_ctx
                                   [6U])));
            }
            if ((vlSelf->JgFpStage__DOT__core__DOT__p_v
                 [6U] & ((0xeU == vlSelf->JgFpStage__DOT__core__DOT__p_op
                          [6U]) & (((vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U] 
                                     >> 0x1fU) & (0U 
                                                  != 
                                                  (0x7fffffffU 
                                                   & vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U]))) 
                                   | (((vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U] 
                                        >> 0x1fU) & 
                                       (0U != (0x7fffffffU 
                                               & vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U]))) 
                                      | (((vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U] 
                                           >> 0x1fU) 
                                          & (0U != 
                                             (0x7fffffffU 
                                              & vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U]))) 
                                         | ((vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U] 
                                             >> 0x1fU) 
                                            & (0U != 
                                               (0x7fffffffU 
                                                & vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U]))))))))) {
                vlSelf->JgFpStage__DOT__core__DOT__c_kill 
                    = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_kill) 
                       | (0xffU & ((IData)(1U) << vlSelf->JgFpStage__DOT__core__DOT__p_ctx
                                   [6U])));
            }
        }
        if ((vlSelf->JgFpStage__DOT__core__DOT__p_v
             [6U] & ((0xfU != vlSelf->JgFpStage__DOT__core__DOT__p_op
                      [6U]) & ((0xeU != vlSelf->JgFpStage__DOT__core__DOT__p_op
                                [6U]) & ((0xdU != vlSelf->JgFpStage__DOT__core__DOT__p_op
                                          [6U]) & (
                                                   (0U 
                                                    != 
                                                    vlSelf->JgFpStage__DOT__core__DOT__p_op
                                                    [6U]) 
                                                   & ((0x13U 
                                                       != 
                                                       vlSelf->JgFpStage__DOT__core__DOT__p_op
                                                       [6U]) 
                                                      & (0x14U 
                                                         != 
                                                         vlSelf->JgFpStage__DOT__core__DOT__p_op
                                                         [6U])))))))) {
            vlSelf->JgFpStage__DOT__core__DOT__wr_en = 1U;
            vlSelf->JgFpStage__DOT__core__DOT__wr_addr 
                = ((vlSelf->JgFpStage__DOT__core__DOT__p_ctx
                    [6U] << 4U) | vlSelf->JgFpStage__DOT__core__DOT__p_dst
                   [6U]);
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[0U] 
                = vlSelf->JgFpStage__DOT__core__DOT__w_res[0U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[1U] 
                = vlSelf->JgFpStage__DOT__core__DOT__w_res[1U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[2U] 
                = vlSelf->JgFpStage__DOT__core__DOT__w_res[2U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[3U] 
                = vlSelf->JgFpStage__DOT__core__DOT__w_res[3U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_mask 
                = vlSelf->JgFpStage__DOT__core__DOT__p_mask
                [6U];
        } else if (vlSelf->JgFpStage__DOT__core__DOT__ld_busy) {
            vlSelf->JgFpStage__DOT__core__DOT__wr_en = 1U;
            vlSelf->JgFpStage__DOT__core__DOT__wr_addr 
                = (0x80U | (((IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_ctx) 
                             << 3U) | (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i)));
            vlSelf->JgFpStage__DOT__core__DOT__wr_mask = 0xfU;
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[0U] 
                = (((0U == (0x1fU & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U)))
                     ? 0U : (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                             ((IData)(1U) + (0x1fU 
                                             & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                                >> 5U)))] 
                             << ((IData)(0x20U) - (0x1fU 
                                                   & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))))) 
                   | (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                      (0x1fU & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                >> 5U))] >> (0x1fU 
                                             & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))));
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[1U] 
                = (((0U == (0x1fU & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U)))
                     ? 0U : (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                             ((IData)(2U) + (0x1fU 
                                             & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                                >> 5U)))] 
                             << ((IData)(0x20U) - (0x1fU 
                                                   & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))))) 
                   | (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                      ((IData)(1U) + (0x1fU & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                               >> 5U)))] 
                      >> (0x1fU & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))));
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[2U] 
                = (((0U == (0x1fU & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U)))
                     ? 0U : (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                             ((IData)(3U) + (0x1fU 
                                             & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                                >> 5U)))] 
                             << ((IData)(0x20U) - (0x1fU 
                                                   & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))))) 
                   | (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                      ((IData)(2U) + (0x1fU & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                               >> 5U)))] 
                      >> (0x1fU & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))));
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[3U] 
                = (((0U == (0x1fU & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U)))
                     ? 0U : (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                             ((IData)(4U) + (0x1fU 
                                             & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                                >> 5U)))] 
                             << ((IData)(0x20U) - (0x1fU 
                                                   & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))))) 
                   | (vlSelf->JgFpStage__DOT__core__DOT__ld_in[
                      ((IData)(3U) + (0x1fU & (VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U) 
                                               >> 5U)))] 
                      >> (0x1fU & VL_SHIFTL_III(10,32,32, (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i), 7U))));
            __Vdly__JgFpStage__DOT__core__DOT__ld_i 
                = (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i)));
            if ((7U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_i))) {
                vlSelf->JgFpStage__DOT__core__DOT__ld_busy = 0U;
                vlSelf->JgFpStage__DOT__core__DOT__c_valid 
                    = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid) 
                       | (0xffU & ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_ctx))));
            }
        } else if (vlSelf->JgFpStage__DOT__cw_we) {
            vlSelf->JgFpStage__DOT__core__DOT__wr_en = 1U;
            vlSelf->JgFpStage__DOT__core__DOT__wr_addr 
                = (0xc0U | (IData)(vlSelf->JgFpStage__DOT__cw_addr));
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[0U] 
                = vlSelf->JgFpStage__DOT__cw_data[0U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[1U] 
                = vlSelf->JgFpStage__DOT__cw_data[1U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[2U] 
                = vlSelf->JgFpStage__DOT__cw_data[2U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_data[3U] 
                = vlSelf->JgFpStage__DOT__cw_data[3U];
            vlSelf->JgFpStage__DOT__core__DOT__wr_mask = 0xfU;
        }
        if (((IData)(vlSelf->JgFpStage__DOT__iv) & (IData)(vlSelf->JgFpStage__DOT__c_ready))) {
            vlSelf->JgFpStage__DOT__core__DOT__ld_busy = 1U;
            __Vdly__JgFpStage__DOT__core__DOT__ld_i = 0U;
            vlSelf->JgFpStage__DOT__core__DOT__ld_ctx 
                = vlSelf->JgFpStage__DOT__core__DOT__alloc;
            __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[0U] 
                = vlSelf->JgFpStage__DOT__u_r[0U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[1U] 
                = vlSelf->JgFpStage__DOT__u_r[1U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[2U] 
                = vlSelf->JgFpStage__DOT__u_r[2U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[3U] 
                = vlSelf->JgFpStage__DOT__u_r[3U];
            __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[4U] 
                = vlSelf->JgFpStage__DOT__u_r[4U];
            __Vdlyvset__JgFpStage__DOT__core__DOT__c_user__v0 = 1U;
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0 
                = vlSelf->JgFpStage__DOT__core__DOT__alloc;
            __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v2 
                = vlSelf->JgFpStage__DOT__entry;
            __Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v2 
                = vlSelf->JgFpStage__DOT__core__DOT__alloc;
            vlSelf->JgFpStage__DOT__core__DOT__c_done 
                = ((~ ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc))) 
                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_done));
            vlSelf->JgFpStage__DOT__core__DOT__c_kill 
                = ((~ ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc))) 
                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_kill));
            vlSelf->JgFpStage__DOT__core__DOT__c_busy 
                = ((~ ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc))) 
                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_busy));
            vlSelf->JgFpStage__DOT__core__DOT__c_sleep 
                = ((~ ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc))) 
                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_sleep));
            vlSelf->JgFpStage__DOT__core__DOT__alloc 
                = (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc)));
        }
        if (((IData)(vlSelf->JgFpStage__DOT__fv) & (IData)(vlSelf->JgFpStage__DOT__fr))) {
            vlSelf->JgFpStage__DOT__core__DOT__c_valid 
                = ((~ ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__outp))) 
                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid));
            vlSelf->JgFpStage__DOT__core__DOT__c_done 
                = ((~ ((IData)(1U) << (IData)(vlSelf->JgFpStage__DOT__core__DOT__outp))) 
                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_done));
            vlSelf->JgFpStage__DOT__core__DOT__outp 
                = (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__outp)));
        }
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__alloc = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__outp = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__c_valid = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__c_busy = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__c_sleep = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__c_done = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__c_kill = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__ld_busy = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__ld_i = __Vdly__JgFpStage__DOT__core__DOT__ld_i;
    vlSelf->JgFpStage__DOT__fr = (1U & ((~ (IData)(vlSelf->JgFpStage__DOT__ov)) 
                                        | (IData)(vlSelf->m_ready)));
    vlSelf->JgFpStage__DOT__core__DOT__p_dst[0U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v0;
    vlSelf->JgFpStage__DOT__core__DOT__p_dst[1U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v1;
    vlSelf->JgFpStage__DOT__core__DOT__p_dst[2U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v2;
    vlSelf->JgFpStage__DOT__core__DOT__p_dst[3U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v3;
    vlSelf->JgFpStage__DOT__core__DOT__p_dst[4U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v4;
    vlSelf->JgFpStage__DOT__core__DOT__p_dst[5U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v5;
    vlSelf->JgFpStage__DOT__core__DOT__p_dst[6U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_dst__v6;
    vlSelf->JgFpStage__DOT__core__DOT__p_mask[0U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v0;
    vlSelf->JgFpStage__DOT__core__DOT__p_mask[1U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v1;
    vlSelf->JgFpStage__DOT__core__DOT__p_mask[2U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v2;
    vlSelf->JgFpStage__DOT__core__DOT__p_mask[3U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v3;
    vlSelf->JgFpStage__DOT__core__DOT__p_mask[4U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v4;
    vlSelf->JgFpStage__DOT__core__DOT__p_mask[5U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v5;
    vlSelf->JgFpStage__DOT__core__DOT__p_mask[6U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_mask__v6;
    vlSelf->JgFpStage__DOT__core__DOT__p_v[0U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v0;
    vlSelf->JgFpStage__DOT__core__DOT__p_v[1U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v1;
    vlSelf->JgFpStage__DOT__core__DOT__p_v[2U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v2;
    vlSelf->JgFpStage__DOT__core__DOT__p_v[3U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v3;
    vlSelf->JgFpStage__DOT__core__DOT__p_v[4U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v4;
    vlSelf->JgFpStage__DOT__core__DOT__p_v[5U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v5;
    vlSelf->JgFpStage__DOT__core__DOT__p_v[6U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_v__v6;
    vlSelf->JgFpStage__DOT__core__DOT__p_ctx[0U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v0;
    vlSelf->JgFpStage__DOT__core__DOT__p_ctx[1U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v1;
    vlSelf->JgFpStage__DOT__core__DOT__p_ctx[2U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v2;
    vlSelf->JgFpStage__DOT__core__DOT__p_ctx[3U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v3;
    vlSelf->JgFpStage__DOT__core__DOT__p_ctx[4U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v4;
    vlSelf->JgFpStage__DOT__core__DOT__p_ctx[5U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v5;
    vlSelf->JgFpStage__DOT__core__DOT__p_ctx[6U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_ctx__v6;
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__c_pc[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v0] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v0;
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__c_pc__v1) {
        vlSelf->JgFpStage__DOT__core__DOT__c_pc[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v1] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v1;
    }
    if (__Vdlyvset__JgFpStage__DOT__core__DOT__c_user__v0) {
        vlSelf->JgFpStage__DOT__core__DOT__c_user[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0][0U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__c_user[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0][1U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__c_user[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0][2U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__c_user[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0][3U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[3U];
        vlSelf->JgFpStage__DOT__core__DOT__c_user[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_user__v0][4U] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_user__v0[4U];
        vlSelf->JgFpStage__DOT__core__DOT__c_pc[__Vdlyvdim0__JgFpStage__DOT__core__DOT__c_pc__v2] 
            = __Vdlyvval__JgFpStage__DOT__core__DOT__c_pc__v2;
    }
    vlSelf->JgFpStage__DOT__core__DOT__p_tw[0U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v0;
    vlSelf->JgFpStage__DOT__core__DOT__p_tw[1U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v1;
    vlSelf->JgFpStage__DOT__core__DOT__p_tw[2U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v2;
    vlSelf->JgFpStage__DOT__core__DOT__p_tw[3U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v3;
    vlSelf->JgFpStage__DOT__core__DOT__p_tw[4U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v4;
    vlSelf->JgFpStage__DOT__core__DOT__p_tw[5U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v5;
    vlSelf->JgFpStage__DOT__core__DOT__p_tw[6U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_tw__v6;
    vlSelf->JgFpStage__DOT__core__DOT__p_op[0U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v0;
    vlSelf->JgFpStage__DOT__core__DOT__p_op[1U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v1;
    vlSelf->JgFpStage__DOT__core__DOT__p_op[2U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v2;
    vlSelf->JgFpStage__DOT__core__DOT__p_op[3U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v3;
    vlSelf->JgFpStage__DOT__core__DOT__p_op[4U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v4;
    vlSelf->JgFpStage__DOT__core__DOT__p_op[5U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v5;
    vlSelf->JgFpStage__DOT__core__DOT__p_op[6U] = __Vdlyvval__JgFpStage__DOT__core__DOT__p_op__v6;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1cU;
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1bU;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x1aU;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x19U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x18U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x17U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x16U;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x15U;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x14U;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x13U;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x12U;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x11U;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xfU;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xeU;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xdU;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xcU;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xbU;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0xaU;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 9U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 8U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 7U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 6U;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 5U;
    }
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 4U;
    }
    if ((0x1000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 3U;
    }
    if ((0x2000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 2U;
    }
    if ((0x4000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 1U;
    }
    if ((0x8000000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__sum)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__lz = 0U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__s1_v = ((IData)(vlSelf->resetn) 
                                               && (IData)(vlSelf->JgFpStage__DOT__core__DOT__issue));
    vlSelf->JgFpStage__DOT__core__DOT__s1_texwb = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_exp 
        = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
                    >> 0x17U));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__e_r 
        = (0x3ffU & ((((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_exp)) 
                      - (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s2_lz)) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mr 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__s1_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sign;
    JgFpStage__DOT__core__DOT__wr_old[0U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][0U];
    JgFpStage__DOT__core__DOT__wr_old[1U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][1U];
    JgFpStage__DOT__core__DOT__wr_old[2U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][2U];
    JgFpStage__DOT__core__DOT__wr_old[3U] = vlSelf->JgFpStage__DOT__core__DOT__rfa
        [vlSelf->JgFpStage__DOT__core__DOT__wr_addr][3U];
    vlSelf->JgFpStage__DOT__fc[0U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][0U];
    vlSelf->JgFpStage__DOT__fc[1U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][1U];
    vlSelf->JgFpStage__DOT__fc[2U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][2U];
    vlSelf->JgFpStage__DOT__fc[3U] = vlSelf->JgFpStage__DOT__core__DOT__c_out
        [vlSelf->JgFpStage__DOT__core__DOT__outp][3U];
    if (((~ vlSelf->JgFpStage__DOT__core__DOT__p_tw
          [6U]) & ((1U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                    [6U]) | ((2U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                              [6U]) | ((3U == vlSelf->JgFpStage__DOT__core__DOT__p_op
                                        [6U]) | (4U 
                                                 == 
                                                 vlSelf->JgFpStage__DOT__core__DOT__p_op
                                                 [6U])))))) {
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U] 
            = (IData)((((QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r)) 
                        << 0x20U) | (QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r))));
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U] 
            = (IData)(((((QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__r)) 
                         << 0x20U) | (QData)((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__r))) 
                       >> 0x20U));
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][0U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][1U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][2U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__p_misc
            [6U][3U];
    }
    vlSelf->JgFpStage__DOT__fv = (1U & (((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid) 
                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_done)) 
                                        >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__outp)));
    JgFpStage__DOT__core__DOT__ready_c = ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_busy) 
                                              | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_done) 
                                                 | (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_sleep)))) 
                                          & (IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid));
    vlSelf->JgFpStage__DOT__iw_we = 0U;
    vlSelf->JgFpStage__DOT__cw_we = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x1bU;
    if ((0x800000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x1aU;
    }
    if ((0x400000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x19U;
    }
    if ((0x200000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x18U;
    }
    if ((0x100000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x17U;
    }
    if ((0x80000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x16U;
    }
    if ((0x40000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x15U;
    }
    if ((0x20000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x14U;
    }
    if ((0x10000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x13U;
    }
    if ((0x8000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x12U;
    }
    if ((0x4000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x11U;
    }
    if ((0x2000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0x10U;
    }
    if ((0x1000U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xfU;
    }
    if ((0x800U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xeU;
    }
    if ((0x400U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xdU;
    }
    if ((0x200U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xcU;
    }
    if ((0x100U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xbU;
    }
    if ((0x80U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 0xaU;
    }
    if ((0x40U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 9U;
    }
    if ((0x20U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 8U;
    }
    if ((0x10U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 7U;
    }
    if ((8U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 6U;
    }
    if ((4U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 5U;
    }
    if ((2U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 4U;
    }
    if ((1U & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn)) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__tz = 3U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__mn_sh 
        = ((0x1bU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d))
            ? 0U : (0x7ffffffU & ((vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_mn 
                                   << 3U) >> (0x1fU 
                                              & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_d)))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
        = ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_zero) 
             | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r) 
                >> 9U)) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r)))
            ? ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign) 
               << 0x1fU) : (((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r) 
                                 >> 9U)) & (0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r)))
                             ? (0x7f800000U | ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign) 
                                               << 0x1fU))
                             : (((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign) 
                                 << 0x1fU) | ((0x7f800000U 
                                               & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r) 
                                                  << 0x17U)) 
                                              | (0x7fffffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r)
                                                     ? 
                                                    (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
                                                     >> 1U)
                                                     : vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r))))));
    vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d2[0U];
    vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d2[1U];
    vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d2[2U];
    vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d2[3U];
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[0U] = 
        ((1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
          ? vlSelf->JgFpStage__DOT__core__DOT__wr_data[0U]
          : JgFpStage__DOT__core__DOT__wr_old[0U]);
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[1U] = 
        ((2U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
          ? vlSelf->JgFpStage__DOT__core__DOT__wr_data[1U]
          : JgFpStage__DOT__core__DOT__wr_old[1U]);
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[2U] = (IData)(
                                                            (((QData)((IData)(
                                                                              ((8U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                ? 
                                                                               vlSelf->JgFpStage__DOT__core__DOT__wr_data[3U]
                                                                                : 
                                                                               JgFpStage__DOT__core__DOT__wr_old[3U]))) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               ((4U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                 ? 
                                                                                vlSelf->JgFpStage__DOT__core__DOT__wr_data[2U]
                                                                                 : 
                                                                                JgFpStage__DOT__core__DOT__wr_old[2U])))));
    vlSelf->JgFpStage__DOT__core__DOT__wr_val[3U] = (IData)(
                                                            ((((QData)((IData)(
                                                                               ((8U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                 ? 
                                                                                vlSelf->JgFpStage__DOT__core__DOT__wr_data[3U]
                                                                                 : 
                                                                                JgFpStage__DOT__core__DOT__wr_old[3U]))) 
                                                               << 0x20U) 
                                                              | (QData)((IData)(
                                                                                ((4U 
                                                                                & (IData)(vlSelf->JgFpStage__DOT__core__DOT__wr_mask))
                                                                                 ? 
                                                                                vlSelf->JgFpStage__DOT__core__DOT__wr_data[2U]
                                                                                 : 
                                                                                JgFpStage__DOT__core__DOT__wr_old[2U])))) 
                                                             >> 0x20U));
    if (vlSelf->resetn) {
        if (vlSelf->JgFpStage__DOT__core__DOT__issue) {
            vlSelf->JgFpStage__DOT__core__DOT__s1_ctx 
                = vlSelf->JgFpStage__DOT__core__DOT__pick;
        }
        if (((IData)(vlSelf->s_valid) & (IData)(vlSelf->s_ready))) {
            vlSelf->JgFpStage__DOT__u_r[0U] = vlSelf->s_user[0U];
            vlSelf->JgFpStage__DOT__u_r[1U] = vlSelf->s_user[1U];
            vlSelf->JgFpStage__DOT__u_r[2U] = vlSelf->s_user[2U];
            vlSelf->JgFpStage__DOT__u_r[3U] = vlSelf->s_user[3U];
            vlSelf->JgFpStage__DOT__u_r[4U] = vlSelf->s_user[4U];
        }
        if (vlSelf->s_cfg_tvalid) {
            if (vlSelf->JgFpStage__DOT__inpkt) {
                if ((1U == (IData)(vlSelf->JgFpStage__DOT__ty))) {
                    if ((0U == (IData)(vlSelf->JgFpStage__DOT__wi))) {
                        __Vdly__JgFpStage__DOT__acc[0U] 
                            = vlSelf->s_cfg_tdata;
                        __Vdly__JgFpStage__DOT__wi = 1U;
                    } else {
                        __Vdly__JgFpStage__DOT__cnt 
                            = (0xfffU & ((IData)(vlSelf->JgFpStage__DOT__cnt) 
                                         - (IData)(1U)));
                        vlSelf->JgFpStage__DOT__iw_we = 1U;
                        vlSelf->JgFpStage__DOT__iw_addr 
                            = vlSelf->JgFpStage__DOT__addr;
                        vlSelf->JgFpStage__DOT__iw_data 
                            = (((QData)((IData)(vlSelf->s_cfg_tdata)) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->JgFpStage__DOT__acc[0U])));
                        __Vdly__JgFpStage__DOT__wi = 0U;
                        if ((1U == (IData)(vlSelf->JgFpStage__DOT__cnt))) {
                            vlSelf->JgFpStage__DOT__inpkt = 0U;
                        }
                        __Vdly__JgFpStage__DOT__addr 
                            = (0xffU & ((IData)(1U) 
                                        + (IData)(vlSelf->JgFpStage__DOT__addr)));
                    }
                } else if ((3U != (IData)(vlSelf->JgFpStage__DOT__wi))) {
                    vlSelf->JgFpStage__DOT____Vlvbound_hd2b4d574__0 
                        = vlSelf->s_cfg_tdata;
                    if ((0x5fU >= (0x7fU & VL_SHIFTL_III(7,32,32, (IData)(vlSelf->JgFpStage__DOT__wi), 5U)))) {
                        VL_ASSIGNSEL_WI(96,32,(0x7fU 
                                               & VL_SHIFTL_III(7,32,32, (IData)(vlSelf->JgFpStage__DOT__wi), 5U)), __Vdly__JgFpStage__DOT__acc, vlSelf->JgFpStage__DOT____Vlvbound_hd2b4d574__0);
                    }
                    __Vdly__JgFpStage__DOT__wi = (3U 
                                                  & ((IData)(1U) 
                                                     + (IData)(vlSelf->JgFpStage__DOT__wi)));
                } else {
                    __Vdly__JgFpStage__DOT__cnt = (0xfffU 
                                                   & ((IData)(vlSelf->JgFpStage__DOT__cnt) 
                                                      - (IData)(1U)));
                    vlSelf->JgFpStage__DOT__cw_we = 1U;
                    vlSelf->JgFpStage__DOT__cw_addr 
                        = (0x1fU & (IData)(vlSelf->JgFpStage__DOT__addr));
                    vlSelf->JgFpStage__DOT__cw_data[0U] 
                        = vlSelf->JgFpStage__DOT__acc[0U];
                    vlSelf->JgFpStage__DOT__cw_data[1U] 
                        = vlSelf->JgFpStage__DOT__acc[1U];
                    vlSelf->JgFpStage__DOT__cw_data[2U] 
                        = vlSelf->JgFpStage__DOT__acc[2U];
                    vlSelf->JgFpStage__DOT__cw_data[3U] 
                        = vlSelf->s_cfg_tdata;
                    __Vdly__JgFpStage__DOT__wi = 0U;
                    if ((1U == (IData)(vlSelf->JgFpStage__DOT__cnt))) {
                        vlSelf->JgFpStage__DOT__inpkt = 0U;
                    }
                    __Vdly__JgFpStage__DOT__addr = 
                        (0xffU & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__addr)));
                }
            } else {
                __Vdly__JgFpStage__DOT__addr = (0xffU 
                                                & vlSelf->s_cfg_tdata);
                vlSelf->JgFpStage__DOT__ty = (vlSelf->s_cfg_tdata 
                                              >> 0x1cU);
                __Vdly__JgFpStage__DOT__cnt = (0xfffU 
                                               & (vlSelf->s_cfg_tdata 
                                                  >> 0x10U));
                __Vdly__JgFpStage__DOT__wi = 0U;
                if ((3U == (vlSelf->s_cfg_tdata >> 0x1cU))) {
                    vlSelf->confEnable = (1U & vlSelf->s_cfg_tdata);
                    vlSelf->confFog = (1U & (vlSelf->s_cfg_tdata 
                                             >> 1U));
                    vlSelf->confTmu = (3U & (vlSelf->s_cfg_tdata 
                                             >> 2U));
                    vlSelf->JgFpStage__DOT__entry = 
                        (0xffU & (vlSelf->s_cfg_tdata 
                                  >> 8U));
                } else if ((((1U == (vlSelf->s_cfg_tdata 
                                     >> 0x1cU)) | (2U 
                                                   == 
                                                   (vlSelf->s_cfg_tdata 
                                                    >> 0x1cU))) 
                            & (0U != (0xfffU & (vlSelf->s_cfg_tdata 
                                                >> 0x10U))))) {
                    vlSelf->JgFpStage__DOT__inpkt = 1U;
                }
            }
        }
        if (((IData)(vlSelf->JgFpStage__DOT__iv) & (IData)(vlSelf->JgFpStage__DOT__c_ready))) {
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0U] 
                = vlSelf->JgFpStage__DOT__fin_r[0U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[1U] 
                = vlSelf->JgFpStage__DOT__fin_r[1U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[2U] 
                = vlSelf->JgFpStage__DOT__fin_r[2U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[3U] 
                = vlSelf->JgFpStage__DOT__fin_r[3U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[4U] 
                = vlSelf->JgFpStage__DOT__fin_r[4U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[5U] 
                = vlSelf->JgFpStage__DOT__fin_r[5U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[6U] 
                = vlSelf->JgFpStage__DOT__fin_r[6U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[7U] 
                = vlSelf->JgFpStage__DOT__fin_r[7U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[8U] 
                = vlSelf->JgFpStage__DOT__fin_r[8U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[9U] 
                = vlSelf->JgFpStage__DOT__fin_r[9U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0xaU] 
                = vlSelf->JgFpStage__DOT__fin_r[0xaU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0xbU] 
                = vlSelf->JgFpStage__DOT__fin_r[0xbU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0xcU] 
                = vlSelf->JgFpStage__DOT__fin_r[0xcU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0xdU] 
                = vlSelf->JgFpStage__DOT__fin_r[0xdU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0xeU] 
                = vlSelf->JgFpStage__DOT__fin_r[0xeU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0xfU] 
                = vlSelf->JgFpStage__DOT__fin_r[0xfU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x10U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x10U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x11U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x11U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x12U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x12U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x13U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x13U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x14U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x14U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x15U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x15U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x16U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x16U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x17U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x17U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x18U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x18U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x19U] 
                = vlSelf->JgFpStage__DOT__fin_r[0x19U];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x1aU] 
                = vlSelf->JgFpStage__DOT__fin_r[0x1aU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x1bU] 
                = vlSelf->JgFpStage__DOT__fin_r[0x1bU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x1cU] 
                = vlSelf->JgFpStage__DOT__fin_r[0x1cU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x1dU] 
                = vlSelf->JgFpStage__DOT__fin_r[0x1dU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x1eU] 
                = vlSelf->JgFpStage__DOT__fin_r[0x1eU];
            vlSelf->JgFpStage__DOT__core__DOT__ld_in[0x1fU] 
                = vlSelf->JgFpStage__DOT__fin_r[0x1fU];
        }
    } else {
        vlSelf->JgFpStage__DOT__inpkt = 0U;
        vlSelf->confEnable = 0U;
        vlSelf->confFog = 0U;
        vlSelf->confTmu = 0U;
        vlSelf->JgFpStage__DOT__entry = 0U;
    }
    VL_CONCAT_WQI(96,64,32, __Vtemp_7, (((QData)((IData)(
                                                         ([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x 
                                    = vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__Vfuncout 
                                    = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x 
                                        >> 0x1fU) ? 0U
                                        : ((0x3f800000U 
                                            <= (0x7fffffffU 
                                                & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x))
                                            ? 0x3f800000U
                                            : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__x));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__55__Vfuncout))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ([&]() {
                            vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x 
                                = vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U];
                            vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__Vfuncout 
                                = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x 
                                    >> 0x1fU) ? 0U : 
                                   ((0x3f800000U <= 
                                     (0x7fffffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x))
                                     ? 0x3f800000U : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__x));
                        }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__56__Vfuncout)))), 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U];
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__Vfuncout 
                    = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x 
                        >> 0x1fU) ? 0U : ((0x3f800000U 
                                           <= (0x7fffffffU 
                                               & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x))
                                           ? 0x3f800000U
                                           : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__x));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__57__Vfuncout));
    VL_CONCAT_WWI(128,96,32, __Vtemp_8, __Vtemp_7, 
                  ([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U];
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__Vfuncout 
                    = ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x 
                        >> 0x1fU) ? 0U : ((0x3f800000U 
                                           <= (0x7fffffffU 
                                               & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x))
                                           ? 0x3f800000U
                                           : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__x));
            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sat1__58__Vfuncout));
    if (vlSelf->JgFpStage__DOT__core__DOT__p_sat[6U]) {
        vlSelf->JgFpStage__DOT__core__DOT__w_res[0U] 
            = __Vtemp_8[0U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[1U] 
            = __Vtemp_8[1U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[2U] 
            = __Vtemp_8[2U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[3U] 
            = __Vtemp_8[3U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__w_res[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[0U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[1U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[2U];
        vlSelf->JgFpStage__DOT__core__DOT__w_res[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__w_res0[3U];
    }
    JgFpStage__DOT__core__DOT__pick_v = 0U;
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(7U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(6U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(5U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(4U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(3U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(2U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
    }
    vlSelf->JgFpStage__DOT__core__DOT__pick = vlSelf->JgFpStage__DOT__core__DOT__rr;
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(7U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(7U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(6U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(6U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(5U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(5U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(4U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(4U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(3U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(3U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(2U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(2U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (7U & ((IData)(1U) + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__pick = (7U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)));
    }
    if ((1U & ((IData)(JgFpStage__DOT__core__DOT__ready_c) 
               >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__rr)))) {
        JgFpStage__DOT__core__DOT__pick_v = 1U;
        vlSelf->JgFpStage__DOT__core__DOT__pick = vlSelf->JgFpStage__DOT__core__DOT__rr;
    }
    vlSelf->JgFpStage__DOT__acc[0U] = __Vdly__JgFpStage__DOT__acc[0U];
    vlSelf->JgFpStage__DOT__acc[1U] = __Vdly__JgFpStage__DOT__acc[1U];
    vlSelf->JgFpStage__DOT__acc[2U] = __Vdly__JgFpStage__DOT__acc[2U];
    vlSelf->JgFpStage__DOT__wi = __Vdly__JgFpStage__DOT__wi;
    vlSelf->JgFpStage__DOT__cnt = __Vdly__JgFpStage__DOT__cnt;
    vlSelf->JgFpStage__DOT__addr = __Vdly__JgFpStage__DOT__addr;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
        = (0x1ffffffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant 
                         + ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_g) 
                            & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_s) 
                               | vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_mant))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__p_sign 
        = (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__exp_r 
        = (0x3ffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_exp) 
                     + (1U & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__mant_r 
                              >> 0x18U))));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_zero 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_zero;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s2_sign 
        = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_sign;
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U])));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U])));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U])));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big 
        = (((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r 
                             >> 0x17U))) ? 0U : (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r)) 
           >= ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U] 
                                >> 0x17U))) ? 0U : 
               (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U])));
    vlSelf->JgFpStage__DOT__core__DOT__mc_d2[0U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[0U];
    vlSelf->JgFpStage__DOT__core__DOT__mc_d2[1U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[1U];
    vlSelf->JgFpStage__DOT__core__DOT__mc_d2[2U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[2U];
    vlSelf->JgFpStage__DOT__core__DOT__mc_d2[3U] = 
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[3U];
    if (vlSelf->resetn) {
        if (((IData)(vlSelf->s_valid) & (IData)(vlSelf->s_ready))) {
            vlSelf->JgFpStage__DOT__iv = 1U;
        } else if (vlSelf->JgFpStage__DOT__c_ready) {
            vlSelf->JgFpStage__DOT__iv = 0U;
        }
    } else {
        vlSelf->JgFpStage__DOT__iv = 0U;
    }
    vlSelf->JgFpStage__DOT__c_ready = ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__ld_busy)) 
                                       & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__c_valid) 
                                              >> (IData)(vlSelf->JgFpStage__DOT__core__DOT__alloc))) 
                                          & (IData)(vlSelf->resetn)));
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[0U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[1U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[2U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__a_big) {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__x 
            = vlSelf->JgFpStage__DOT__core__DOT__mc_d3[3U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_a__DOT__n 
            = vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__r;
    }
    if (vlSelf->resetn) {
        if (((IData)(vlSelf->s_valid) & (IData)(vlSelf->s_ready))) {
            vlSelf->JgFpStage__DOT__fin_r[0U] = vlSelf->JgFpStage__DOT__fin[0U];
            vlSelf->JgFpStage__DOT__fin_r[1U] = vlSelf->JgFpStage__DOT__fin[1U];
            vlSelf->JgFpStage__DOT__fin_r[2U] = vlSelf->JgFpStage__DOT__fin[2U];
            vlSelf->JgFpStage__DOT__fin_r[3U] = vlSelf->JgFpStage__DOT__fin[3U];
            vlSelf->JgFpStage__DOT__fin_r[4U] = vlSelf->JgFpStage__DOT__fin[4U];
            vlSelf->JgFpStage__DOT__fin_r[5U] = vlSelf->JgFpStage__DOT__fin[5U];
            vlSelf->JgFpStage__DOT__fin_r[6U] = vlSelf->JgFpStage__DOT__fin[6U];
            vlSelf->JgFpStage__DOT__fin_r[7U] = vlSelf->JgFpStage__DOT__fin[7U];
            vlSelf->JgFpStage__DOT__fin_r[8U] = vlSelf->JgFpStage__DOT__fin[8U];
            vlSelf->JgFpStage__DOT__fin_r[9U] = vlSelf->JgFpStage__DOT__fin[9U];
            vlSelf->JgFpStage__DOT__fin_r[0xaU] = vlSelf->JgFpStage__DOT__fin[0xaU];
            vlSelf->JgFpStage__DOT__fin_r[0xbU] = vlSelf->JgFpStage__DOT__fin[0xbU];
            vlSelf->JgFpStage__DOT__fin_r[0xcU] = vlSelf->JgFpStage__DOT__fin[0xcU];
            vlSelf->JgFpStage__DOT__fin_r[0xdU] = vlSelf->JgFpStage__DOT__fin[0xdU];
            vlSelf->JgFpStage__DOT__fin_r[0xeU] = vlSelf->JgFpStage__DOT__fin[0xeU];
            vlSelf->JgFpStage__DOT__fin_r[0xfU] = vlSelf->JgFpStage__DOT__fin[0xfU];
            vlSelf->JgFpStage__DOT__fin_r[0x10U] = 
                vlSelf->JgFpStage__DOT__fin[0x10U];
            vlSelf->JgFpStage__DOT__fin_r[0x11U] = 
                vlSelf->JgFpStage__DOT__fin[0x11U];
            vlSelf->JgFpStage__DOT__fin_r[0x12U] = 
                vlSelf->JgFpStage__DOT__fin[0x12U];
            vlSelf->JgFpStage__DOT__fin_r[0x13U] = 
                vlSelf->JgFpStage__DOT__fin[0x13U];
            vlSelf->JgFpStage__DOT__fin_r[0x14U] = 
                vlSelf->JgFpStage__DOT__fin[0x14U];
            vlSelf->JgFpStage__DOT__fin_r[0x15U] = 
                vlSelf->JgFpStage__DOT__fin[0x15U];
            vlSelf->JgFpStage__DOT__fin_r[0x16U] = 
                vlSelf->JgFpStage__DOT__fin[0x16U];
            vlSelf->JgFpStage__DOT__fin_r[0x17U] = 
                vlSelf->JgFpStage__DOT__fin[0x17U];
            vlSelf->JgFpStage__DOT__fin_r[0x18U] = 
                vlSelf->JgFpStage__DOT__fin[0x18U];
            vlSelf->JgFpStage__DOT__fin_r[0x19U] = 
                vlSelf->JgFpStage__DOT__fin[0x19U];
            vlSelf->JgFpStage__DOT__fin_r[0x1aU] = 
                vlSelf->JgFpStage__DOT__fin[0x1aU];
            vlSelf->JgFpStage__DOT__fin_r[0x1bU] = 
                vlSelf->JgFpStage__DOT__fin[0x1bU];
            vlSelf->JgFpStage__DOT__fin_r[0x1cU] = 
                vlSelf->JgFpStage__DOT__fin[0x1cU];
            vlSelf->JgFpStage__DOT__fin_r[0x1dU] = 
                vlSelf->JgFpStage__DOT__fin[0x1dU];
            vlSelf->JgFpStage__DOT__fin_r[0x1eU] = 
                vlSelf->JgFpStage__DOT__fin[0x1eU];
            vlSelf->JgFpStage__DOT__fin_r[0x1fU] = 
                vlSelf->JgFpStage__DOT__fin[0x1fU];
        }
    }
    vlSelf->s_ready = (1U & ((~ (IData)(vlSelf->JgFpStage__DOT__iv)) 
                             | (IData)(vlSelf->JgFpStage__DOT__c_ready)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[3U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFpStage__DOT__core__DOT__va[3U] 
            ^ vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b) 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[2U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFpStage__DOT__core__DOT__va[2U] 
            ^ vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b) 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[1U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFpStage__DOT__core__DOT__va[1U] 
            ^ vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b) 
           >> 0x1fU);
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_zero 
        = ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                            >> 0x17U))) | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb)));
    vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__s1_sign 
        = ((vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
            ^ vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b) 
           >> 0x1fU);
    if (((2U == (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3aU)))) | (4U 
                                                  == 
                                                  (0x3fU 
                                                   & (IData)(
                                                             (vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                              >> 0x3aU)))))) {
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[0U] = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[1U] = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[2U] = 0U;
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[3U] = 0U;
    } else if ((3U == (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3aU))))) {
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
    } else {
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vc[0U];
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vc[1U];
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vc[2U];
        vlSelf->JgFpStage__DOT__core__DOT__mc_d1[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__vc[3U];
    }
    vlSelf->JgFpStage__DOT__core__DOT__va[0U] = vlSelf->JgFpStage__DOT__core__DOT__va0[0U];
    vlSelf->JgFpStage__DOT__core__DOT__va[1U] = vlSelf->JgFpStage__DOT__core__DOT__va0[1U];
    vlSelf->JgFpStage__DOT__core__DOT__va[2U] = vlSelf->JgFpStage__DOT__core__DOT__va0[2U];
    vlSelf->JgFpStage__DOT__core__DOT__va[3U] = vlSelf->JgFpStage__DOT__core__DOT__va0[3U];
    vlSelf->JgFpStage__DOT__core__DOT__vc[0U] = vlSelf->JgFpStage__DOT__core__DOT__vc0[0U];
    vlSelf->JgFpStage__DOT__core__DOT__vc[1U] = vlSelf->JgFpStage__DOT__core__DOT__vc0[1U];
    vlSelf->JgFpStage__DOT__core__DOT__vc[2U] = vlSelf->JgFpStage__DOT__core__DOT__vc0[2U];
    vlSelf->JgFpStage__DOT__core__DOT__vc[3U] = vlSelf->JgFpStage__DOT__core__DOT__vc0[3U];
    vlSelf->JgFpStage__DOT__core__DOT__vb[0U] = vlSelf->JgFpStage__DOT__core__DOT__vb0[0U];
    vlSelf->JgFpStage__DOT__core__DOT__vb[1U] = vlSelf->JgFpStage__DOT__core__DOT__vb0[1U];
    vlSelf->JgFpStage__DOT__core__DOT__vb[2U] = vlSelf->JgFpStage__DOT__core__DOT__vb0[2U];
    vlSelf->JgFpStage__DOT__core__DOT__vb[3U] = vlSelf->JgFpStage__DOT__core__DOT__vb0[3U];
    vlSelf->JgFpStage__DOT__core__DOT__r_ins = vlSelf->JgFpStage__DOT__core__DOT__s1_ins;
    vlSelf->JgFpStage__DOT__core__DOT__t_push = ((IData)(vlSelf->JgFpStage__DOT__core__DOT__r_v) 
                                                 & ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_texwb)) 
                                                    & (0x3400000000000000ULL 
                                                       == 
                                                       (0xfc00000000000000ULL 
                                                        & vlSelf->JgFpStage__DOT__core__DOT__r_ins))));
    JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0 
        = ((3U == (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                    >> 0x3aU)))) | 
           (4U == (0x3fU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                    >> 0x3aU)))));
    vlSelf->JgFpStage__DOT__core__DOT__misc[0U] = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__misc[1U] = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__misc[2U] = 0U;
    vlSelf->JgFpStage__DOT__core__DOT__misc[3U] = 0U;
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[0U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8 
                                    = (0xffU & (((vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8) 
                                             >> 7U));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)))
                                                 : (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)));
                                if ((0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout = 0U;
                                } else {
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout 
                                        = (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout))
                              : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[0U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[0U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[0U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[0U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[0U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[0U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[0U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[0U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[0U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[0U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[0U]));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[1U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3aU))) ? ((0U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 0x17U)))
                                                  ? 0U
                                                  : 
                                                 (0x3f800000U 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__va[0U])))
                    : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[1U]));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[1U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[1U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[1U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[1U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[1U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x20U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[1U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[1U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[1U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[1U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[1U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[1U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[1U]));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[2U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? ((0U == (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  >> 0x17U)))
                                  ? 0U : ([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8 
                                    = (0xffU & (((vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                  << 9U) 
                                                 | (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                    >> 0x17U)) 
                                                - (IData)(0x7fU)));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg 
                                    = (1U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8) 
                                             >> 7U));
                                vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m 
                                    = (0xffU & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg)
                                                 ? 
                                                ((IData)(1U) 
                                                 + 
                                                 (~ (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)))
                                                 : (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__e8)));
                                if ((0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout = 0U;
                                } else {
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    if ((1U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 0U;
                                    }
                                    if ((2U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 1U;
                                    }
                                    if ((4U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 2U;
                                    }
                                    if ((8U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 3U;
                                    }
                                    if ((0x10U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 4U;
                                    }
                                    if ((0x20U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 5U;
                                    }
                                    if ((0x40U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 6U;
                                    }
                                    if ((0x80U & (IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m))) {
                                        vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p = 7U;
                                    }
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh 
                                        = (0x7fffffffU 
                                           & VL_SHIFTR_III(31,31,32, 
                                                           ((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__m) 
                                                            << 0x17U), vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex 
                                        = (0xffU & 
                                           ((IData)(0x7fU) 
                                            + vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__p));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout 
                                        = (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sg) 
                                            << 0x1fU) 
                                           | (((IData)(vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__ex) 
                                               << 0x17U) 
                                              | (0x7fffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__i2f__Vstatic__sh)));
                                }
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__i2f__49__Vfuncout))
                              : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[2U])));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[2U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[2U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[2U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[2U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[2U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x40U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[2U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[2U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[2U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[2U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[2U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[2U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[2U]));
    }
    if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                       >> 0x3fU)))) {
        vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
            = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3eU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3dU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                        : (((0U == (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[0U])) 
                            << 8U) | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = (0x100U | (0xffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__r_ins)));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n 
                    = (0x1ffU & vlSelf->JgFpStage__DOT__core__DOT__vb[3U]);
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e 
                    = (0x3ffU & ((0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                           >> 0x17U)) 
                                 + ((0x200U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n) 
                                               << 1U)) 
                                    | (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__n))));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout 
                    = ((IData)((((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                 >> 9U) | ((0U == (0xffU 
                                                   & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a 
                                                      >> 0x17U))) 
                                           | (0U == (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e)))))
                        ? (0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)
                        : ((0xffU <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e))
                            ? (0x7f800000U | (0x80000000U 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a))
                            : ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a) 
                               | ((0x7f800000U & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__ldx__Vstatic__e) 
                                                  << 0x17U)) 
                                  | (0x7fffffU & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__a)))));
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__ldx__48__Vfuncout;
            }
        } else {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3aU))) ? ((0U 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 0x17U)))
                                                  ? 0U
                                                  : 
                                                 (0x3f800000U 
                                                  | (0x7fffffU 
                                                     & vlSelf->JgFpStage__DOT__core__DOT__va[0U])))
                    : (0x7fffffffU & vlSelf->JgFpStage__DOT__core__DOT__va[3U]));
        }
    } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                              >> 0x3dU)))) {
        if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                           >> 0x3cU)))) {
            vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                = ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU))) ? vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                    : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                      >> 0x3aU))) ? 
                       vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                        : ((IData)(0x5f3759dfU) - (0x3fffffffU 
                                                   & (vlSelf->JgFpStage__DOT__core__DOT__va[0U] 
                                                      >> 1U)))));
        } else if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                  >> 0x3bU)))) {
            if ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                               >> 0x3aU)))) {
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = ((0x80000000U & vlSelf->JgFpStage__DOT__core__DOT__va[0U]) 
                       | (0x7fffffffU & ((IData)(0x7ef311c3U) 
                                         - vlSelf->JgFpStage__DOT__core__DOT__va[0U])));
            } else {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e 
                    = (0xffU & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                >> 0x17U));
                if ((0x7fU > (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                             >> 0x1fU) & (0U != (0x7fffffffU 
                                                 & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x)))
                            ? 0xbf800000U : 0U);
                } else if ((0x96U <= (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e))) {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x;
                } else {
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh 
                        = ((IData)(0x96U) - (IData)(vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__e));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask 
                        = (0x7fffffU & (~ (VL_SHIFTL_III(23,23,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh) 
                                           - (IData)(1U))));
                    vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                        = ((0xff800000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                           | (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                              & vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask));
                    if (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                          >> 0x1fU) & (0U != (0x7fffffU 
                                              & (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x 
                                                 & (~ vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__mask)))))) {
                        vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                            = ((0x80000000U & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__x) 
                               | (0x7fffffffU & (vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t 
                                                 + 
                                                 VL_SHIFTL_III(31,31,32, (IData)(1U), vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__sh))));
                    }
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout 
                        = vlSelf->JgFpStage__DOT__core__DOT__flr__Vstatic__t;
                }
                vlSelf->JgFpStage__DOT__core__DOT__misc[3U] 
                    = vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__flr__50__Vfuncout;
            }
        } else {
            VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                            ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3aU)))
                              ? (((vlSelf->JgFpStage__DOT__core__DOT__va[3U] 
                                   >> 0x1fU) & (0U 
                                                != 
                                                (0x7fffffffU 
                                                 & vlSelf->JgFpStage__DOT__core__DOT__va[3U])))
                                  ? vlSelf->JgFpStage__DOT__core__DOT__vb[3U]
                                  : vlSelf->JgFpStage__DOT__core__DOT__vc[3U])
                              : (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                    = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                    = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a));
                                vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                    = (0U == (0x7fffffffU 
                                              & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout 
                                    = (1U & ((~ ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                 & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                             & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 != 
                                                 (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b 
                                                  >> 0x1fU))
                                                 ? 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU) 
                                                 & (~ 
                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                     & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                 : 
                                                ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  > 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))
                                                  : 
                                                 ((0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__a) 
                                                  < 
                                                  (0x7fffffffU 
                                                   & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__b))))));
                            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__51__Vfuncout))
                                  ? 0U : 0x3f800000U)));
        }
    } else {
        VL_ASSIGNSEL_WI(128,32,0x60U, vlSelf->JgFpStage__DOT__core__DOT__misc, 
                        ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                        >> 0x3cU)))
                          ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                            >> 0x3bU)))
                              ? ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__52__Vfuncout))
                                      ? 0x3f800000U
                                      : 0U) : (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__53__Vfuncout))
                                                ? vlSelf->JgFpStage__DOT__core__DOT__vb[3U]
                                                : vlSelf->JgFpStage__DOT__core__DOT__va[3U]))
                              : ((1U & (IData)((vlSelf->JgFpStage__DOT__core__DOT__r_ins 
                                                >> 0x3aU)))
                                  ? (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                        = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                        = vlSelf->JgFpStage__DOT__core__DOT__va[3U];
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a));
                                    vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz 
                                        = (0U == (0x7fffffffU 
                                                  & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout 
                                        = (1U & ((~ 
                                                  ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                   & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))) 
                                                 & (((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     != 
                                                     (vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b 
                                                      >> 0x1fU))
                                                     ? 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU) 
                                                     & (~ 
                                                        ((IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__az) 
                                                         & (IData)(vlSelf->JgFpStage__DOT__core__DOT__lt__Vstatic__bz))))
                                                     : 
                                                    ((vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a 
                                                      >> 0x1fU)
                                                      ? 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      > 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))
                                                      : 
                                                     ((0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__b))))));
                                }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__lt__54__Vfuncout))
                                      ? vlSelf->JgFpStage__DOT__core__DOT__va[3U]
                                      : vlSelf->JgFpStage__DOT__core__DOT__vb[3U])
                                  : vlSelf->JgFpStage__DOT__core__DOT__va[3U]))
                          : vlSelf->JgFpStage__DOT__core__DOT__va[3U]));
    }
    if (vlSelf->resetn) {
        if (vlSelf->JgFpStage__DOT__core__DOT__issue) {
            vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                = vlSelf->JgFpStage__DOT__core__DOT__ins0;
        }
    }
    if (JgFpStage__DOT__core__DOT____VdfgTmp_h9ecc8f30__0) {
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b = 0x3f800000U;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb = 0x7fU;
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb = 0x7fU;
    } else {
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__0__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[0U];
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__1__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[1U];
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__2__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[2U];
        vlSelf->JgFpStage__DOT__core__DOT____Vcellinp__lane__BRA__3__KET____DOT__u_m__b 
            = vlSelf->JgFpStage__DOT__core__DOT__vb[3U];
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__0__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[0U] 
                        >> 0x17U));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__1__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[1U] 
                        >> 0x17U));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__2__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[2U] 
                        >> 0x17U));
        vlSelf->JgFpStage__DOT__core__DOT__lane__BRA__3__KET____DOT__u_m__DOT__eb 
            = (0xffU & (vlSelf->JgFpStage__DOT__core__DOT__vb[3U] 
                        >> 0x17U));
    }
    vlSelf->JgFpStage__DOT__core__DOT__ins0 = vlSelf->JgFpStage__DOT__core__DOT__iram
        [vlSelf->JgFpStage__DOT__core__DOT__c_pc[vlSelf->JgFpStage__DOT__core__DOT__pick]];
    vlSelf->JgFpStage__DOT__core__DOT__issue = ((~ (IData)(
                                                           ((0x3400000000000000ULL 
                                                             == 
                                                             (0xfc00000000000000ULL 
                                                              & vlSelf->JgFpStage__DOT__core__DOT__ins0)) 
                                                            & (2U 
                                                               <= 
                                                               (7U 
                                                                & ((IData)(vlSelf->JgFpStage__DOT__core__DOT__tq_n) 
                                                                   + 
                                                                   ((((IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_v) 
                                                                      & ((~ (IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_texwb)) 
                                                                         & (0x3400000000000000ULL 
                                                                            == 
                                                                            (0xfc00000000000000ULL 
                                                                             & vlSelf->JgFpStage__DOT__core__DOT__s1_ins))))
                                                                      ? 1U
                                                                      : 0U) 
                                                                    + 
                                                                    ((IData)(vlSelf->JgFpStage__DOT__core__DOT__t_push)
                                                                      ? 1U
                                                                      : 0U)))))))) 
                                                & (IData)(JgFpStage__DOT__core__DOT__pick_v));
    VL_ASSIGN_W(128,JgFpStage__DOT__core__DOT__ra, 
                vlSelf->JgFpStage__DOT__core__DOT__rfa
                [([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s 
                    = (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                                          >> 0x20U)));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__ctx 
                    = vlSelf->JgFpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__30__Vfuncout))]);
    VL_ASSIGN_W(128,JgFpStage__DOT__core__DOT__rb, 
                vlSelf->JgFpStage__DOT__core__DOT__rfb
                [([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s 
                    = (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                                          >> 0x10U)));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__ctx 
                    = vlSelf->JgFpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__31__Vfuncout))]);
    VL_ASSIGN_W(128,JgFpStage__DOT__core__DOT__rc, 
                vlSelf->JgFpStage__DOT__core__DOT__rfc
                [([&]() {
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s 
                    = (0xffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_ins));
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__ctx 
                    = vlSelf->JgFpStage__DOT__core__DOT__s1_ctx;
                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__Vfuncout 
                    = ((0U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                     >> 0xeU))) ? (
                                                   ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__ctx) 
                                                    << 4U) 
                                                   | (0xfU 
                                                      & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                                         >> 9U)))
                        : ((1U == (3U & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                         >> 0xeU)))
                            ? (0x80U | (((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__ctx) 
                                         << 3U) | (7U 
                                                   & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                                      >> 9U))))
                            : (0xc0U | (0x1fU & ((IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__s) 
                                                 >> 9U)))));
            }(), (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__sidx__32__Vfuncout))]);
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__s = 
        (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                            >> 0x20U)));
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U] 
        = JgFpStage__DOT__core__DOT__ra[0U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U] 
        = JgFpStage__DOT__core__DOT__ra[1U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U] 
        = JgFpStage__DOT__core__DOT__ra[2U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U] 
        = JgFpStage__DOT__core__DOT__ra[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_18, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i 
                                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[0U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[1U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[2U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[3U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__v[3U])));
                                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__34__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i 
                                    = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[0U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[1U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[2U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[3U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i))
                                        ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[2U]
                                                : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__v[3U])));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__35__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i 
                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__36__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout, __Vtemp_18, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i 
                        = (3U & (IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__37__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__33__s) 
                                     << 0x17U))));
    vlSelf->JgFpStage__DOT__core__DOT__va0[0U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[0U];
    vlSelf->JgFpStage__DOT__core__DOT__va0[1U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[1U];
    vlSelf->JgFpStage__DOT__core__DOT__va0[2U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[2U];
    vlSelf->JgFpStage__DOT__core__DOT__va0[3U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__33__Vfuncout[3U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__s = 
        (0xffffU & (IData)((vlSelf->JgFpStage__DOT__core__DOT__s1_ins 
                            >> 0x10U)));
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U] 
        = JgFpStage__DOT__core__DOT__rb[0U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U] 
        = JgFpStage__DOT__core__DOT__rb[1U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U] 
        = JgFpStage__DOT__core__DOT__rb[2U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U] 
        = JgFpStage__DOT__core__DOT__rb[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_19, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i 
                                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[0U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[1U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[2U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[3U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__v[3U])));
                                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__39__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i 
                                    = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[0U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[1U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[2U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[3U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i))
                                        ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[2U]
                                                : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__v[3U])));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__40__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i 
                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__41__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout, __Vtemp_19, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i 
                        = (3U & (IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__42__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__38__s) 
                                     << 0x17U))));
    vlSelf->JgFpStage__DOT__core__DOT__vb0[0U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[0U];
    vlSelf->JgFpStage__DOT__core__DOT__vb0[1U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[1U];
    vlSelf->JgFpStage__DOT__core__DOT__vb0[2U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[2U];
    vlSelf->JgFpStage__DOT__core__DOT__vb0[3U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__38__Vfuncout[3U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__s = 
        (0xffffU & (IData)(vlSelf->JgFpStage__DOT__core__DOT__s1_ins));
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U] 
        = JgFpStage__DOT__core__DOT__rc[0U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U] 
        = JgFpStage__DOT__core__DOT__rc[1U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U] 
        = JgFpStage__DOT__core__DOT__rc[2U];
    __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U] 
        = JgFpStage__DOT__core__DOT__rc[3U];
    VL_CONCAT_WQI(96,64,32, __Vtemp_20, (((QData)((IData)(
                                                          (([&]() {
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i 
                                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                                 >> 6U));
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[0U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[1U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[2U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[3U] 
                                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__Vfuncout 
                                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[0U]
                                            : ((1U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[1U]
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__i))
                                                    ? 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[2U]
                                                    : 
                                                   vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__v[3U])));
                                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__44__Vfuncout) 
                                                           ^ 
                                                           (0x80000000U 
                                                            & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                                               << 0x17U))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           (([&]() {
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i 
                                    = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                             >> 4U));
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[0U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[1U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[2U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[3U] 
                                    = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                                vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__Vfuncout 
                                    = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i))
                                        ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[0U]
                                        : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i))
                                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[1U]
                                            : ((2U 
                                                == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__i))
                                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[2U]
                                                : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__v[3U])));
                            }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__45__Vfuncout) 
                                                            ^ 
                                                            (0x80000000U 
                                                             & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                                                << 0x17U)))))), 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i 
                        = (3U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                 >> 2U));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__46__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                     << 0x17U))));
    VL_CONCAT_WWI(128,96,32, __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout, __Vtemp_20, 
                  (([&]() {
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i 
                        = (3U & (IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s));
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[0U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[0U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[1U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[1U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[2U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[2U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[3U] 
                        = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__v[3U];
                    vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__Vfuncout 
                        = ((0U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i))
                            ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[0U]
                            : ((1U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i))
                                ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[1U]
                                : ((2U == (IData)(vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__i))
                                    ? vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[2U]
                                    : vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__v[3U])));
                }(), vlSelf->__Vfunc_JgFpStage__DOT__core__DOT__pick32__47__Vfuncout) 
                   ^ (0x80000000U & ((IData)(__Vfunc_JgFpStage__DOT__core__DOT__swz__43__s) 
                                     << 0x17U))));
    vlSelf->JgFpStage__DOT__core__DOT__vc0[0U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[0U];
    vlSelf->JgFpStage__DOT__core__DOT__vc0[1U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[1U];
    vlSelf->JgFpStage__DOT__core__DOT__vc0[2U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[2U];
    vlSelf->JgFpStage__DOT__core__DOT__vc0[3U] = __Vfunc_JgFpStage__DOT__core__DOT__swz__43__Vfuncout[3U];
}

void VJgFpStage___024root___eval_nba(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VJgFpStage___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VJgFpStage___024root___eval_triggers__act(VJgFpStage___024root* vlSelf);

bool VJgFpStage___024root___eval_phase__act(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VJgFpStage___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VJgFpStage___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VJgFpStage___024root___eval_phase__nba(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VJgFpStage___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__ico(VJgFpStage___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__nba(VJgFpStage___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VJgFpStage___024root___dump_triggers__act(VJgFpStage___024root* vlSelf);
#endif  // VL_DEBUG

void VJgFpStage___024root___eval(VJgFpStage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VJgFpStage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VJgFpStage___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            VJgFpStage___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../JgFpStage.v", 15, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (VJgFpStage___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VJgFpStage___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../JgFpStage.v", 15, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VJgFpStage___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../JgFpStage.v", 15, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VJgFpStage___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VJgFpStage___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

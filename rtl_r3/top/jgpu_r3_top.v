`default_nettype none
// JoyGPU rev3 top (2026-12-25, "true rev3" pass): one GPU = control core + compute pipeline + one fabric + one memory system.
//
// Clocks (REV3_SPEC 1, JoyBed's diagram):
//   kclk  control clock: the VexRiscv control core (CC) and its RAM port A                      (u_mmcm_v CLKOUT0, 130.9 MHz)
//   vclk  compute clock: VFU, VSU, setup streamer, RasterIX (raster/TMU/ROP), fabric registers,
//         memory system (MMU + port split), ring prefetch, GP0, HP1..HP3 and the ACP              (u_mmcm_v CLKOUT1 = kclk / 2, phase aligned)
//   pclk  scanout + HDMI/VGA + HP0 (physical, outside the MMU: D3)                               (u_mmcm, 74.25 MHz)
//   mem clock: the DDR controller side of the PS7 HP / ACP ports. The PS7 port FIFOs are the crossing into it, so the fabric needs no
//   AXI CDC of its own (two fabric AXI CDCs would cost ~1k LUT slots + LUTRAM for nothing).
//   kclk and vclk are related clocks (2:1, same MMCM): VsuCtl's control-core bridge needs no synchronizers. The only asynchronous
//   crossings left are vclk <-> pclk (scan_regbridge, scan_swap, frame pulse), each a defined handshake.
//
// Memory: RasterIX (VA) and the VSU master (VA) go through JgMemSys (GPU MMU, 4 KB two-level tables, walker on the ACP).
// RasterIX traffic is split by ID class onto HP1 / HP2, the VSU master uses HP3, the command ring and the walker the ACP (coherent).
// Unified memory: with the MMU on, GPU buffers are ordinary Linux pages; only the scanout buffers must be physically contiguous.
//
// Fabric register map (GP0, 64 KB, REV3_SPEC 4). Nothing else is MMIO.
//   0x0000 ID        R 0x00 'JGPU'  0x04 version {major 3 @31:16, minor @15:0}  0x08 capabilities  0x0C build id
//   0x0100 global    0x00 SOFT_RESET {raster@0} (reset 1)   0x04 IRQ_STATUS R / W1C {fence@0, mmu_fault@1}   0x08 IRQ_MASK
//                    0x0C R STATUS {raster_idle@0, hdmi_hpd@1, pll_locked@2}   0x10 HDMI {out_en@0} (reset 1)
//                    0x20 R occlusion SAMPLES_PASSED   0x24 R occlusion query id   0x28 R writes in flight (fence tracker)
//   0x0200 display   scanout registers (fbscan720, pclk): 0x00 FB_BASE 0x04 CTRL 0x08 FRAME 0x0C ERRORS 0x10 STATUS 0x14 VA2PA 0x1C MODE
//   0x0400 ring      0x00 BASE (PA)  0x04 SIZE_LG  0x08 HEAD (byte offset, doorbell)  0x0C R TAIL  0x10 FENCE_ADDR  0x14 W bit0 = reset
//   0x1000 MMU       0x00 CTL {tlb_flush@1 (self clearing), enable@0}  0x04 PT_BASE  0x08 R FAULT_SRC / W clear  0x0C R FAULT_VA
//   0x2000 memory    0x00/0x04 ROUTE_AR lo/hi  0x08/0x0C ROUTE_AW lo/hi (RasterIX ID class -> HP1 / HP2)
//   0x3000 CP        0x000 CP_ADDR (control core address space)  0x004 CP_DATA (access at CP_ADDR, then CP_ADDR += 4)
//                    0x100..0x1FC control registers (control core space 0xC000.., e.g. 0x100 = hold, 0x104 = stream source)
//   0x4000 stats     JoyGpuStats (control core space 0xE000..0xFFFF, 8 KB: counters at 0x4000, frame ring at 0x5000)
//   0x8000 debug     R 0x00 raster status word (RasterIX dbgStatus: parser state, pending writes, TMU state)
module jgpu_r3_top #(
    parameter [31:0] BUILD_ID = 32'h2026_1225
) (
    input  wire        sysclk,
    output wire        hdmi_clk_p, hdmi_clk_n,
    output wire [2:0]  hdmi_d_p, hdmi_d_n,
    output wire        hdmi_out_en,
    output wire [4:0]  vga_r, vga_b,
    output wire [5:0]  vga_g,
    output wire        vga_hs, vga_vs,
    input  wire        hdmi_hpd,
    output wire [3:0]  led
);
    wire clk_in, clkfb, o0, o1, locked, pclk, sclk;
    wire clkfb_v, o3, locked_v, vclk;
    IBUF  u_ib (.I(sysclk), .O(clk_in));
    MMCME2_BASE #(
        .CLKIN1_PERIOD(8.000), .DIVCLK_DIVIDE(2), .CLKFBOUT_MULT_F(11.875),
        .CLKOUT0_DIVIDE_F(10.000), .CLKOUT0_PHASE(0.000), .CLKOUT1_DIVIDE(2), .CLKOUT1_PHASE(0.000), .BANDWIDTH("OPTIMIZED")
    ) u_mmcm (.CLKIN1(clk_in), .CLKFBIN(clkfb), .CLKFBOUT(clkfb), .CLKOUT0(o0), .CLKOUT1(o1), .LOCKED(locked), .PWRDWN(1'b0), .RST(1'b0));
    BUFG u_bp (.I(o0), .O(pclk));
    BUFG u_bs (.I(o1), .O(sclk));
    // control + compute clocks: one MMCM, two phase aligned outputs. VCO = 125 MHz * VC_MULT / VC_DIVCLK (600..1200 MHz);
    // kclk = VCO / VC_KDIV, vclk = VCO / (2 * VC_KDIV). Default 125 * 8.375 = 1046.875 MHz: kclk 130.9 MHz, vclk 65.4 MHz.
    localparam real VC_MULT = 8.375; localparam integer VC_DIVCLK = 1, VC_KDIV = 8;
    wire o3k, kclk;
    MMCME2_BASE #(
        .CLKIN1_PERIOD(8.000), .DIVCLK_DIVIDE(VC_DIVCLK), .CLKFBOUT_MULT_F(VC_MULT),
        .CLKOUT0_DIVIDE_F(VC_KDIV), .CLKOUT0_PHASE(0.000), .CLKOUT1_DIVIDE(2 * VC_KDIV), .CLKOUT1_PHASE(0.000), .BANDWIDTH("OPTIMIZED")
    ) u_mmcm_v (.CLKIN1(clk_in), .CLKFBIN(clkfb_v), .CLKFBOUT(clkfb_v), .CLKOUT0(o3k), .CLKOUT1(o3), .LOCKED(locked_v), .PWRDWN(1'b0), .RST(1'b0));
    BUFG u_bv (.I(o3), .O(vclk));
    BUFG u_bk (.I(o3k), .O(kclk));

    wire [3:0] fclk_unused, fclk_rstn;
    wire irq;
    // ---------------- PS7
    wire [11:0] arid, awid, bid, rid, wid;
    wire [31:0] araddr, awaddr, rdata, wdata;
    wire [3:0]  arlen, awlen, wstrb;
    wire [1:0]  arsize, awsize, arburst, awburst, bresp, rresp;
    wire        arvalid, arready, awvalid, awready, bvalid, bready, rlast, rvalid, rready, wlast, wvalid, wready;
    wire [31:0] hp_araddr; wire hp_arvalid, hp_arready, hp_rlast, hp_rvalid, hp_rready; wire [63:0] hp_rdata; wire [1:0] hp_rresp;
    wire [5:0] x_arid, x_awid, x_wid, x_rid, x_bid; wire [31:0] x_araddr, x_awaddr; wire [1:0] x_arburst, x_awburst, x_rresp, x_bresp;
    wire x_arlock, x_awlock, x_arvalid, x_arready, x_rlast, x_rvalid, x_rready, x_awvalid, x_awready, x_wlast, x_wvalid, x_wready, x_bvalid, x_bready;
    wire [63:0] x_rdata, x_wdata; wire [7:0] x_wstrb;
    // VSU master (VA) and its HP3 side (PA after the MMU)
    wire [31:0] v_araddr; wire [7:0] v_arlen8; wire [2:0] v_arsize3; wire [1:0] v_arburst; wire v_arvalid, v_arready, v_rlast, v_rvalid, v_rready; wire [63:0] v_rdata; wire [1:0] v_rresp;
    wire [31:0] v_awaddr; wire [7:0] v_awlen8; wire [2:0] v_awsize3; wire [1:0] v_awburst; wire v_awvalid, v_awready, v_wlast, v_wvalid, v_wready, v_bvalid, v_bready; wire [63:0] v_wdata; wire [7:0] v_wstrb; wire [1:0] v_bresp;
    wire [31:0] p3_araddr, p3_awaddr; wire p3_arvalid, p3_arready, p3_awvalid, p3_awready;
    // JgMemSys HP ports (packed in the module, unpacked here for the PS7)
    wire [5:0] h0_arid, h0_awid, h0_wid, h0_rid, h0_bid, h1_arid, h1_awid, h1_wid, h1_rid, h1_bid;
    wire [31:0] h0_araddr, h0_awaddr, h1_araddr, h1_awaddr; wire [3:0] h0_arlen, h0_awlen, h1_arlen, h1_awlen;
    wire [1:0] h0_arsize, h0_awsize, h0_arburst, h0_awburst, h0_rresp, h0_bresp, h1_arsize, h1_awsize, h1_arburst, h1_awburst, h1_rresp, h1_bresp;
    wire h0_arvalid, h0_arready, h0_rlast, h0_rvalid, h0_rready, h0_awvalid, h0_awready, h0_wlast, h0_wvalid, h0_wready, h0_bvalid, h0_bready;
    wire h1_arvalid, h1_arready, h1_rlast, h1_rvalid, h1_rready, h1_awvalid, h1_awready, h1_wlast, h1_wvalid, h1_wready, h1_bvalid, h1_bready;
    wire [63:0] h0_rdata, h0_wdata, h1_rdata, h1_wdata; wire [7:0] h0_wstrb, h1_wstrb;
    wire [31:0] q_samples; wire [15:0] q_id;   // occlusion query result (GL 1.5)
    // command ring (JgRing) on the ACP
    wire [31:0] rg_awaddr; wire rg_awvalid, rg_awready, rg_wvalid, rg_wready, rg_bvalid, rg_bready; wire [63:0] rg_wdata; wire [7:0] rg_wstrb;
    wire [31:0] rg_araddr; wire [7:0] rg_arlen; wire rg_arvalid, rg_arready, rg_rvalid, rg_rready, rg_rlast; wire [63:0] rgm_rdata;
    wire [31:0] rg_word, rg_fence_val, rg_tail; wire rg_word_v, rg_word_r, rg_fence_v, rg_fence_busy, rg_starve, rg_fence_done;
    reg  [31:0] rg_base, rg_head, rg_faddr; reg [4:0] rg_lg; reg rg_reset;
    wire [31:0] a_araddr; wire [3:0] a_arlen; wire a_arvalid, a_arready, a_rlast, a_rvalid, a_rready; wire [63:0] a_rdata;
    PS7 u_ps7 (
        .FCLKCLK(fclk_unused), .FCLKRESETN(fclk_rstn),
        .IRQF2P({19'd0, irq}),
        .MAXIGP0ACLK(vclk),
        .MAXIGP0ARID(arid), .MAXIGP0ARADDR(araddr), .MAXIGP0ARLEN(arlen), .MAXIGP0ARSIZE(arsize),
        .MAXIGP0ARBURST(arburst), .MAXIGP0ARVALID(arvalid), .MAXIGP0ARREADY(arready),
        .MAXIGP0RID(rid), .MAXIGP0RDATA(rdata), .MAXIGP0RRESP(rresp), .MAXIGP0RLAST(rlast),
        .MAXIGP0RVALID(rvalid), .MAXIGP0RREADY(rready),
        .MAXIGP0AWID(awid), .MAXIGP0AWADDR(awaddr), .MAXIGP0AWLEN(awlen), .MAXIGP0AWSIZE(awsize),
        .MAXIGP0AWBURST(awburst), .MAXIGP0AWVALID(awvalid), .MAXIGP0AWREADY(awready),
        .MAXIGP0WID(wid), .MAXIGP0WDATA(wdata), .MAXIGP0WSTRB(wstrb), .MAXIGP0WLAST(wlast),
        .MAXIGP0WVALID(wvalid), .MAXIGP0WREADY(wready),
        .MAXIGP0BID(bid), .MAXIGP0BRESP(bresp), .MAXIGP0BVALID(bvalid), .MAXIGP0BREADY(bready),
        // HP0: scanout, read only, physical, 64 bit, INCR bursts of 16 (AXI3)
        .SAXIHP0ACLK(pclk),
        .SAXIHP0ARADDR(hp_araddr), .SAXIHP0ARVALID(hp_arvalid), .SAXIHP0ARREADY(hp_arready),
        .SAXIHP0ARBURST(2'b01), .SAXIHP0ARLEN(4'd15), .SAXIHP0ARSIZE(2'b11), .SAXIHP0ARID(6'd0),
        .SAXIHP0ARCACHE(4'b0011), .SAXIHP0ARLOCK(2'b00), .SAXIHP0ARPROT(3'b000), .SAXIHP0ARQOS(4'd0),
        .SAXIHP0RDATA(hp_rdata), .SAXIHP0RRESP(hp_rresp), .SAXIHP0RLAST(hp_rlast), .SAXIHP0RVALID(hp_rvalid), .SAXIHP0RREADY(hp_rready),
        .SAXIHP0RDISSUECAP1EN(1'b0), .SAXIHP0WRISSUECAP1EN(1'b0),
        // HP1 / HP2: JgMemSys split ports 0 / 1 (RasterIX after the MMU)
        .SAXIHP1ACLK(vclk),
        .SAXIHP1ARID(h0_arid), .SAXIHP1ARADDR(h0_araddr), .SAXIHP1ARLEN(h0_arlen), .SAXIHP1ARSIZE(h0_arsize), .SAXIHP1ARBURST(h0_arburst),
        .SAXIHP1ARLOCK(2'b00), .SAXIHP1ARCACHE(4'b0011), .SAXIHP1ARPROT(3'b000), .SAXIHP1ARQOS(4'd0),
        .SAXIHP1ARVALID(h0_arvalid), .SAXIHP1ARREADY(h0_arready),
        .SAXIHP1RID(h0_rid), .SAXIHP1RDATA(h0_rdata), .SAXIHP1RRESP(h0_rresp), .SAXIHP1RLAST(h0_rlast), .SAXIHP1RVALID(h0_rvalid), .SAXIHP1RREADY(h0_rready),
        .SAXIHP1AWID(h0_awid), .SAXIHP1AWADDR(h0_awaddr), .SAXIHP1AWLEN(h0_awlen), .SAXIHP1AWSIZE(h0_awsize), .SAXIHP1AWBURST(h0_awburst),
        .SAXIHP1AWLOCK(2'b00), .SAXIHP1AWCACHE(4'b0011), .SAXIHP1AWPROT(3'b000), .SAXIHP1AWQOS(4'd0),
        .SAXIHP1AWVALID(h0_awvalid), .SAXIHP1AWREADY(h0_awready),
        .SAXIHP1WID(h0_wid), .SAXIHP1WDATA(h0_wdata), .SAXIHP1WSTRB(h0_wstrb), .SAXIHP1WLAST(h0_wlast), .SAXIHP1WVALID(h0_wvalid), .SAXIHP1WREADY(h0_wready),
        .SAXIHP1BID(h0_bid), .SAXIHP1BRESP(h0_bresp), .SAXIHP1BVALID(h0_bvalid), .SAXIHP1BREADY(h0_bready),
        .SAXIHP1RDISSUECAP1EN(1'b0), .SAXIHP1WRISSUECAP1EN(1'b0),
        .SAXIHP2ACLK(vclk),
        .SAXIHP2ARID(h1_arid), .SAXIHP2ARADDR(h1_araddr), .SAXIHP2ARLEN(h1_arlen), .SAXIHP2ARSIZE(h1_arsize), .SAXIHP2ARBURST(h1_arburst),
        .SAXIHP2ARLOCK(2'b00), .SAXIHP2ARCACHE(4'b0011), .SAXIHP2ARPROT(3'b000), .SAXIHP2ARQOS(4'd0),
        .SAXIHP2ARVALID(h1_arvalid), .SAXIHP2ARREADY(h1_arready),
        .SAXIHP2RID(h1_rid), .SAXIHP2RDATA(h1_rdata), .SAXIHP2RRESP(h1_rresp), .SAXIHP2RLAST(h1_rlast), .SAXIHP2RVALID(h1_rvalid), .SAXIHP2RREADY(h1_rready),
        .SAXIHP2AWID(h1_awid), .SAXIHP2AWADDR(h1_awaddr), .SAXIHP2AWLEN(h1_awlen), .SAXIHP2AWSIZE(h1_awsize), .SAXIHP2AWBURST(h1_awburst),
        .SAXIHP2AWLOCK(2'b00), .SAXIHP2AWCACHE(4'b0011), .SAXIHP2AWPROT(3'b000), .SAXIHP2AWQOS(4'd0),
        .SAXIHP2AWVALID(h1_awvalid), .SAXIHP2AWREADY(h1_awready),
        .SAXIHP2WID(h1_wid), .SAXIHP2WDATA(h1_wdata), .SAXIHP2WSTRB(h1_wstrb), .SAXIHP2WLAST(h1_wlast), .SAXIHP2WVALID(h1_wvalid), .SAXIHP2WREADY(h1_wready),
        .SAXIHP2BID(h1_bid), .SAXIHP2BRESP(h1_bresp), .SAXIHP2BVALID(h1_bvalid), .SAXIHP2BREADY(h1_bready),
        .SAXIHP2RDISSUECAP1EN(1'b0), .SAXIHP2WRISSUECAP1EN(1'b0),
        // ACP: command ring prefetch + fence writes + MMU page-table walker (coherent: ARCACHE 1111, ARUSER[0] shared)
        .SAXIACPACLK(vclk),
        .SAXIACPARID(3'd0), .SAXIACPARADDR(a_araddr), .SAXIACPARLEN(a_arlen), .SAXIACPARSIZE(2'b11), .SAXIACPARBURST(2'b01),
        .SAXIACPARLOCK(2'b00), .SAXIACPARCACHE(4'b1111), .SAXIACPARPROT(3'b000), .SAXIACPARQOS(4'd0), .SAXIACPARUSER(5'b00001),
        .SAXIACPARVALID(a_arvalid), .SAXIACPARREADY(a_arready),
        .SAXIACPRDATA(a_rdata), .SAXIACPRLAST(a_rlast), .SAXIACPRVALID(a_rvalid), .SAXIACPRREADY(a_rready),
        .SAXIACPAWID(3'd0), .SAXIACPAWADDR(rg_awaddr), .SAXIACPAWLEN(4'd0), .SAXIACPAWSIZE(2'b11), .SAXIACPAWBURST(2'b01),
        .SAXIACPAWLOCK(2'b00), .SAXIACPAWCACHE(4'b1111), .SAXIACPAWPROT(3'b000), .SAXIACPAWQOS(4'd0), .SAXIACPAWUSER(5'b00001),
        .SAXIACPAWVALID(rg_awvalid), .SAXIACPAWREADY(rg_awready),
        .SAXIACPWID(3'd0), .SAXIACPWDATA(rg_wdata), .SAXIACPWSTRB(rg_wstrb), .SAXIACPWLAST(1'b1), .SAXIACPWVALID(rg_wvalid), .SAXIACPWREADY(rg_wready),
        .SAXIACPBVALID(rg_bvalid), .SAXIACPBREADY(rg_bready),
        // HP3: VSU master after the MMU (vertex / index fetch, DMA loads and stores), bursts <= 16 beats
        .SAXIHP3ACLK(vclk),
        .SAXIHP3ARADDR(p3_araddr), .SAXIHP3ARLEN(v_arlen8[3:0]), .SAXIHP3ARSIZE(v_arsize3[1:0]), .SAXIHP3ARBURST(v_arburst), .SAXIHP3ARID(6'd0),
        .SAXIHP3ARLOCK(2'b00), .SAXIHP3ARCACHE(4'b0011), .SAXIHP3ARPROT(3'b000), .SAXIHP3ARQOS(4'd0),
        .SAXIHP3ARVALID(p3_arvalid), .SAXIHP3ARREADY(p3_arready),
        .SAXIHP3RDATA(v_rdata), .SAXIHP3RRESP(v_rresp), .SAXIHP3RLAST(v_rlast), .SAXIHP3RVALID(v_rvalid), .SAXIHP3RREADY(v_rready),
        .SAXIHP3AWADDR(p3_awaddr), .SAXIHP3AWLEN(v_awlen8[3:0]), .SAXIHP3AWSIZE(v_awsize3[1:0]), .SAXIHP3AWBURST(v_awburst), .SAXIHP3AWID(6'd0),
        .SAXIHP3AWLOCK(2'b00), .SAXIHP3AWCACHE(4'b0011), .SAXIHP3AWPROT(3'b000), .SAXIHP3AWQOS(4'd0),
        .SAXIHP3AWVALID(p3_awvalid), .SAXIHP3AWREADY(p3_awready),
        .SAXIHP3WDATA(v_wdata), .SAXIHP3WSTRB(v_wstrb), .SAXIHP3WLAST(v_wlast), .SAXIHP3WID(6'd0), .SAXIHP3WVALID(v_wvalid), .SAXIHP3WREADY(v_wready),
        .SAXIHP3BRESP(v_bresp), .SAXIHP3BVALID(v_bvalid), .SAXIHP3BREADY(v_bready),
        .SAXIHP3RDISSUECAP1EN(1'b0), .SAXIHP3WRISSUECAP1EN(1'b0)
    );

    // reset: PS reset 0 and MMCM lock, released synchronously in each domain
    reg [3:0] rs_p = 4'hF, rs_v = 4'hF;
    always @(posedge pclk) rs_p <= {rs_p[2:0], ~(locked & fclk_rstn[0])};
    always @(posedge vclk) rs_v <= {rs_v[2:0], ~(locked_v & fclk_rstn[0])};
    wire rst_p = rs_p[3];
    wire rst_v = rs_v[3];
    wire aresetn = ~rst_v;

    // ---------------- GP0 -> AXI-lite -> fabric register map
    wire [16:0] l_awaddr, l_araddr; wire [31:0] l_wdata; wire [3:0] l_wstrb; wire [31:0] l_rdata;
    wire l_awvalid, l_awready, l_wvalid, l_wready, l_bvalid, l_bready, l_arvalid, l_arready, l_rvalid, l_rready;
    wire [1:0] l_bresp, l_rresp;
    axi3_gp_slave u_bridge (
        .aclk(vclk), .aresetn(aresetn),
        .s_awid(awid), .s_awaddr(awaddr), .s_awlen(awlen), .s_awsize({1'b0, awsize}), .s_awburst(awburst),
        .s_awvalid(awvalid), .s_awready(awready),
        .s_wid(wid), .s_wdata(wdata), .s_wstrb(wstrb), .s_wlast(wlast), .s_wvalid(wvalid), .s_wready(wready),
        .s_bid(bid), .s_bresp(bresp), .s_bvalid(bvalid), .s_bready(bready),
        .s_arid(arid), .s_araddr(araddr), .s_arlen(arlen), .s_arsize({1'b0, arsize}), .s_arburst(arburst),
        .s_arvalid(arvalid), .s_arready(arready),
        .s_rid(rid), .s_rdata(rdata), .s_rresp(rresp), .s_rlast(rlast), .s_rvalid(rvalid), .s_rready(rready),
        .l_awaddr(l_awaddr), .l_awvalid(l_awvalid), .l_awready(l_awready),
        .l_wdata(l_wdata), .l_wstrb(l_wstrb), .l_wvalid(l_wvalid), .l_wready(l_wready),
        .l_bresp(l_bresp), .l_bvalid(l_bvalid), .l_bready(l_bready),
        .l_araddr(l_araddr), .l_arvalid(l_arvalid), .l_arready(l_arready),
        .l_rdata(l_rdata), .l_rresp(l_rresp), .l_rvalid(l_rvalid), .l_rready(l_rready));

    // block decode (64 KB map, address bits 15:0; bit 16 is ignored, the map repeats)
    function [3:0] blk(input [15:0] a);
        blk = (a[15:12] == 4'h0) ? ((a[11:8] == 4'h0) ? 4'd0 : (a[11:8] == 4'h1) ? 4'd1 : (a[11:8] == 4'h2) ? 4'd2 : (a[11:10] == 2'b01) ? 4'd3 : 4'd15)
            : (a[15:12] == 4'h1) ? 4'd4 : (a[15:12] == 4'h2) ? 4'd5 : (a[15:12] == 4'h3) ? 4'd6 : (a[15:13] == 3'b010) ? 4'd7 : (a[15:12] == 4'h8) ? 4'd8 : 4'd15;
    endfunction
    localparam B_ID = 4'd0, B_GLB = 4'd1, B_DSP = 4'd2, B_RING = 4'd3, B_MMU = 4'd4, B_MEM = 4'd5, B_CP = 4'd6, B_STAT = 4'd7, B_DBG = 4'd8;
    wire [3:0] wblk = blk(l_awaddr[15:0]), rblk = blk(l_araddr[15:0]);
    // CP / stats accesses go to the control core's address space (VsuCtlCdc); display accesses to the pclk register bridge
    wire w_cpd = (wblk == B_CP) && (l_awaddr[11:8] == 4'h0) && (l_awaddr[7:2] == 6'd1);   // CP_DATA
    wire r_cpd = (rblk == B_CP) && (l_araddr[11:8] == 4'h0) && (l_araddr[7:2] == 6'd1);
    wire w_cpc = (wblk == B_CP) && (l_awaddr[11:8] == 4'h1);                              // CP control registers
    wire r_cpc = (rblk == B_CP) && (l_araddr[11:8] == 4'h1);
    wire w_ctl = w_cpd || w_cpc || (wblk == B_STAT);
    wire ctl_rd = r_cpd || r_cpc || (rblk == B_STAT);
    wire w_dsp = (wblk == B_DSP), r_dsp = (rblk == B_DSP);

    reg bv, rv; reg [31:0] rd;
    wire br_busy, ctl_busy; reg rpend, rfb;
    wire wfire = l_awvalid && l_wvalid && !bv && !(w_dsp && br_busy) && !(w_ctl && ctl_busy);
    assign l_awready = wfire; assign l_wready = wfire;
    assign l_bvalid = bv; assign l_bresp = 2'b00;
    always @(posedge vclk) if (rst_v) bv <= 0; else if (wfire) bv <= 1; else if (l_bready) bv <= 0;
    // The AXI3 slave moves on as soon as l_arready is high, so l_arready means 'the read is launched this cycle'. A write firing in the
    // same cycle blocks the read (they share the CP / display address muxes).
    wire ar_ok = !rv && !rpend && !rfb && !br_busy && !(ctl_rd && ctl_busy) && !wfire;
    assign l_arready = ar_ok;
    wire rd_go = l_arvalid && ar_ok;
    wire [31:0] reg_rdata, ctl_rdata, br_rd_w;
    assign l_rvalid = rv; assign l_rresp = 2'b00; assign l_rdata = rd;
    always @(posedge vclk) begin
        if (rst_v) begin rv <= 0; rpend <= 0; rfb <= 0; end
        else if (rd_go) begin
            if (ctl_rd) rpend <= 1;
            else if (r_dsp) rfb <= 1;                          // scanout register: through the pclk bridge
            else begin rv <= 1; rd <= reg_rdata; end
        end else if (rpend && !ctl_busy) begin rpend <= 0; rv <= 1; rd <= ctl_rdata; end
        else if (rfb && !br_busy) begin rfb <= 0; rv <= 1; rd <= br_rd_w; end
        else if (l_rready) rv <= 0;
    end
    wire wr = wfire;                       // register write strobe (address l_awaddr, data l_wdata)
    wire [7:0] wa = l_awaddr[7:0], ra = l_araddr[7:0];

    // ---------------- 0x0100 global: soft reset, IRQ, status, HDMI
    reg rix_hold, out_en_r; reg [1:0] irq_st, irq_mask;
    wire rix_idle; wire [15:0] rix_dbg; wire mmu_fault_any;
    reg mmu_fault_q;
    always @(posedge vclk) begin
        mmu_fault_q <= mmu_fault_any;
        if (rst_v) begin rix_hold <= 1'b1; out_en_r <= 1'b1; irq_st <= 2'b00; irq_mask <= 2'b00; end
        else begin
            if (wr && wblk == B_GLB && wa[7:2] == 6'd0) rix_hold <= l_wdata[0];
            if (wr && wblk == B_GLB && wa[7:2] == 6'd2) irq_mask <= l_wdata[1:0];
            if (wr && wblk == B_GLB && wa[7:2] == 6'd4) out_en_r <= l_wdata[0];
            irq_st <= (irq_st & ~((wr && wblk == B_GLB && wa[7:2] == 6'd1) ? l_wdata[1:0] : 2'b00))
                    | {mmu_fault_any && !mmu_fault_q, rg_fence_done};
        end
    end
    assign irq = |(irq_st & irq_mask);
    assign hdmi_out_en = out_en_r;
    reg [1:0] hpd_s; always @(posedge vclk) hpd_s <= {hpd_s[0], hdmi_hpd};
    reg [1:0] hpd_p; always @(posedge pclk) hpd_p <= {hpd_p[0], hdmi_hpd};   // LED

    // ---------------- 0x0400 ring
    always @(posedge vclk) begin
        rg_reset <= 1'b0;
        if (rst_v) begin rg_base <= 0; rg_lg <= 5'd16; rg_head <= 0; rg_faddr <= 0; end
        else if (wr && wblk == B_RING) case (wa[4:2])
            3'd0: rg_base <= l_wdata;  3'd1: rg_lg <= l_wdata[4:0];  3'd2: rg_head <= l_wdata;
            3'd4: rg_faddr <= l_wdata; 3'd5: begin rg_reset <= l_wdata[0]; if (l_wdata[0]) rg_head <= 0; end
            default: ;
        endcase
    end

    // ---------------- 0x1000 MMU, 0x2000 memory system
    reg mm_en, mm_flush, mm_fclr; reg [31:0] mm_pt; reg [63:0] mm_rar, mm_raw;
    wire [3:0] mm_fault, mm_fsrc, mm_miss; wire [31:0] mm_fva;
    assign mmu_fault_any = |mm_fault;
    always @(posedge vclk) begin
        mm_flush <= 1'b0; mm_fclr <= 1'b0;
        if (rst_v) begin mm_en <= 1'b0; mm_pt <= 0; mm_rar <= 0; mm_raw <= 0; end
        else if (wr && wblk == B_MMU) case (wa[3:2])
            2'd0: begin mm_en <= l_wdata[0]; mm_flush <= l_wdata[1]; end
            2'd1: mm_pt <= l_wdata;
            2'd2: mm_fclr <= 1'b1;
            default: ;
        endcase
        else if (wr && wblk == B_MEM) case (wa[3:2])
            2'd0: mm_rar[31:0] <= l_wdata;  2'd1: mm_rar[63:32] <= l_wdata;
            2'd2: mm_raw[31:0] <= l_wdata;  2'd3: mm_raw[63:32] <= l_wdata;
        endcase
    end

    // ---------------- 0x3000 CP: indirect window into the control core's address space
    reg [15:0] cp_addr;
    wire ctl_w = wr && w_ctl;
    wire ctl_r = rd_go && ctl_rd;
    wire [15:0] ctl_addr = (ctl_w ? w_cpd : r_cpd) ? cp_addr
                         : (ctl_w ? w_cpc : r_cpc) ? {8'hC0, (ctl_w ? wa : ra)}
                         : {3'b111, (ctl_w ? l_awaddr[12:0] : l_araddr[12:0])};
    always @(posedge vclk) begin
        if (rst_v) cp_addr <= 16'd0;
        else if (wr && wblk == B_CP && l_awaddr[11:8] == 4'h0 && wa[7:2] == 6'd0) cp_addr <= l_wdata[15:0];
        else if ((ctl_w && w_cpd) || (ctl_r && r_cpd)) cp_addr <= cp_addr + 16'd4;
    end

    // ---------------- fence tracker: AXI writes issued by the pipeline and not acknowledged yet (RasterIX + VSU master)
    reg [7:0] wr_out;
    wire wo_inc = (x_awvalid && x_awready), wo_inc2 = (v_awvalid && v_awready);
    wire wo_dec = (x_bvalid && x_bready), wo_dec2 = (v_bvalid && v_bready);
    always @(posedge vclk) begin
        if (rst_v) wr_out <= 8'd0;
        else wr_out <= wr_out + {7'd0, wo_inc} + {7'd0, wo_inc2} - {7'd0, wo_dec} - {7'd0, wo_dec2};
    end
    wire writes_pending = (wr_out != 8'd0) || x_awvalid || v_awvalid;
    wire rix_fence_done;

    // ---------------- register read mux (everything here is vclk)
    wire [31:0] rg_rd_ring = (ra[4:2] == 3'd0) ? rg_base : (ra[4:2] == 3'd1) ? {27'd0, rg_lg} : (ra[4:2] == 3'd2) ? rg_head :
                             (ra[4:2] == 3'd3) ? rg_tail : (ra[4:2] == 3'd4) ? rg_faddr : 32'd0;
    // capabilities: TMUs @3:0, 3D textures @4, cube maps @5, separate specular @6, vertex fog @7, MMU @8, fixed-point setup @9, fence IRQ @10,
    // MMU 4 MB sections @11
    localparam [31:0] CAPS = {20'd0, 1'b1, 1'b1, 1'b1, 1'b1, 1'b1, 1'b1, 1'b1, 1'b1, 4'd2};
    assign reg_rdata =
        (rblk == B_ID)   ? ((ra[3:2] == 2'd0) ? 32'h4A475055 : (ra[3:2] == 2'd1) ? 32'h0003_0000 : (ra[3:2] == 2'd2) ? CAPS : BUILD_ID) :
        (rblk == B_GLB)  ? ((ra[7:2] == 6'd0) ? {31'd0, rix_hold} : (ra[7:2] == 6'd1) ? {30'd0, irq_st} : (ra[7:2] == 6'd2) ? {30'd0, irq_mask} :
                            (ra[7:2] == 6'd3) ? {29'd0, locked & locked_v, hpd_s[1], rix_idle} : (ra[7:2] == 6'd4) ? {31'd0, out_en_r} :
                            (ra[7:2] == 6'd8) ? q_samples : (ra[7:2] == 6'd9) ? {16'd0, q_id} : (ra[7:2] == 6'd10) ? {24'd0, wr_out} : 32'd0) :
        (rblk == B_RING) ? rg_rd_ring :
        (rblk == B_MMU)  ? ((ra[3:2] == 2'd0) ? {31'd0, mm_en} : (ra[3:2] == 2'd1) ? mm_pt : (ra[3:2] == 2'd2) ? {28'd0, mm_fsrc} : mm_fva) :
        (rblk == B_MEM)  ? ((ra[3:2] == 2'd0) ? mm_rar[31:0] : (ra[3:2] == 2'd1) ? mm_rar[63:32] : (ra[3:2] == 2'd2) ? mm_raw[31:0] : mm_raw[63:32]) :
        (rblk == B_CP)   ? {16'd0, cp_addr} :
        (rblk == B_DBG)  ? {16'd0, rix_dbg} : 32'd0;

    // ---------------- vclk <-> pclk crossings (cdc_scan.v)
    wire swap_fb, swap_fb_vs; wire [31:0] fb_addr; wire fb_swapped;
    wire br_new, br_we_p; wire [2:0] br_a; wire [31:0] br_wd, rg_rdata_fb;
    scan_regbridge u_br (.cclk(vclk), .pclk(pclk),
        .c_issue((wr && w_dsp) || (rd_go && r_dsp)), .c_we(wr && w_dsp), .c_a(wfire ? l_awaddr[4:2] : l_araddr[4:2]), .c_wd(l_wdata),
        .c_busy(br_busy), .c_rdata(br_rd_w),
        .p_new(br_new), .p_we(br_we_p), .p_a(br_a), .p_wd(br_wd), .p_rdata(rg_rdata_fb));
    wire sw_req_p, swapped_p; wire [31:0] sw_addr_p;
    scan_swap u_sw (.cclk(vclk), .pclk(pclk), .rst_c(rst_v),
        .c_swap_req(swap_fb), .c_addr(fb_addr), .c_swapped(fb_swapped),
        .p_swap_req(sw_req_p), .p_addr(sw_addr_p), .p_swapped(swapped_p));

    // ---------------- scanout (physical, HP0)
    wire act, hs, vs; wire [7:0] r, g, b; wire fpulse;
    fbscan720 u_fb (.pclk(pclk), .rst(rst_p), .o_act(act), .o_hs(hs), .o_vs(vs), .o_r(r), .o_g(g), .o_b(b), .o_vy(), .o_frame_pulse(fpulse),
        .ar_addr(hp_araddr), .ar_valid(hp_arvalid), .ar_ready(hp_arready),
        .r_data(hp_rdata), .r_resp(hp_rresp), .r_last(hp_rlast), .r_valid(hp_rvalid), .r_ready(hp_rready),
        .swap_req(sw_req_p), .swap_addr(sw_addr_p), .swapped(swapped_p),
        .rg_addr({br_a, 2'b00}), .rg_wdata(br_wd), .rg_we(br_new && br_we_p), .rg_rdata(rg_rdata_fb));

    // ---------------- control core + VFU + VSU + setup streamer (VsuCtl), command stream straight into RasterIX (same clock)
    wire [11:0] perf_cl;   // RasterIX memory clients: {data beats[5:0], blocked[5:0]} (stats events 32..43)
    wire [7:0] perf_ev; wire perf_frame, pf_busy, pf_tri, pf_stall, pf_t0, pf_t1;
    wire cs_valid, cs_ready, cs_last; wire [31:0] cs_data;
    VsuCtlCdc #(.ROM_FILE("vsu_ucode.hex"), .PK_NOHDR(1), .CS_SYNC(1), .FENCE_GATE(1)) u_ctl (
        .cclk(vclk), .rst_c(rst_v), .vclk(vclk), .cpu_clk(kclk), .rst_v(rst_v),
        .c_issue(ctl_w || ctl_r), .c_we(ctl_w), .c_addr(ctl_addr), .c_wdata(l_wdata), .c_busy(ctl_busy), .c_rdata(ctl_rdata),
        .cs_sel(), .dbg_c(), .cs_v(cs_valid), .cs_r(cs_ready), .cs_last(cs_last), .cs_data(cs_data),
        .m_araddr(v_araddr), .m_arlen(v_arlen8), .m_arsize(v_arsize3), .m_arburst(v_arburst), .m_arvalid(v_arvalid), .m_arready(v_arready),
        .m_rdata(v_rdata), .m_rresp(v_rresp), .m_rlast(v_rlast), .m_rvalid(v_rvalid), .m_rready(v_rready),
        .m_awaddr(v_awaddr), .m_awlen(v_awlen8), .m_awsize(v_awsize3), .m_awburst(v_awburst), .m_awvalid(v_awvalid), .m_awready(v_awready),
        .m_wdata(v_wdata), .m_wstrb(v_wstrb), .m_wlast(v_wlast), .m_wvalid(v_wvalid), .m_wready(v_wready),
        .m_bresp(v_bresp), .m_bvalid(v_bvalid), .m_bready(v_bready),
        .perf_ev(perf_ev), .perf_cl(perf_cl), .perf_frame(perf_frame),
        .c_rg_data(rg_word), .c_rg_valid(rg_word_v), .c_rg_ready(rg_word_r), .c_fence_val(rg_fence_val), .c_fence_v(rg_fence_v), .c_fence_busy(rg_fence_busy),
        .v_fence_done(rix_fence_done));
    JoyGpuPerfEvents u_perf (.clk(vclk), .rst(rst_v), .clk_p(pclk), .rst_p(rst_p), .frame_pclk_pulse(fpulse),
        .perf_busy(pf_busy), .perf_triangle(pf_tri), .perf_rast_stall(pf_stall), .perf_tmu0(pf_t0), .perf_tmu1(pf_t1),
        .awvalid(x_awvalid), .awready(x_awready), .wvalid(x_wvalid), .wready(x_wready), .arvalid(x_arvalid), .arready(x_arready), .rvalid(x_rvalid), .rready(x_rready),
        .perf_ev(perf_ev), .perf_frame(perf_frame));

    // ---------------- ACP: MMU walker (a) + command ring prefetch (b)
    wire [31:0] w_acp_araddr; wire w_acp_arvalid, w_acp_arready, w_acp_rvalid; wire [63:0] w_acp_rdata;
    JgAcpRd2 u_acp2 (.clk(vclk), .rst(rst_v),
        .a_araddr(w_acp_araddr), .a_arlen(8'd0), .a_arvalid(w_acp_arvalid), .a_arready(w_acp_arready), .a_rdata(w_acp_rdata), .a_rvalid(w_acp_rvalid), .a_rready(1'b1), .a_rlast(),
        .b_araddr(rg_araddr), .b_arlen(rg_arlen), .b_arvalid(rg_arvalid), .b_arready(rg_arready), .b_rdata(rgm_rdata), .b_rvalid(rg_rvalid), .b_rready(rg_rready), .b_rlast(rg_rlast),
        .m_araddr(a_araddr), .m_arlen(a_arlen), .m_arvalid(a_arvalid), .m_arready(a_arready), .m_rdata(a_rdata), .m_rlast(a_rlast), .m_rvalid(a_rvalid), .m_rready(a_rready));
    JgRing u_ring (.clk(vclk), .rst(rst_v),
        .base(rg_base), .size_lg(rg_lg), .head(rg_head), .tail(rg_tail), .reset_ring(rg_reset), .fence_addr(rg_faddr),
        .cp_data(rg_word), .cp_valid(rg_word_v), .cp_pop(rg_word_v && rg_word_r), .fence_val(rg_fence_val), .fence_we(rg_fence_v), .fence_busy(rg_fence_busy),
        .m_araddr(rg_araddr), .m_arlen(rg_arlen), .m_arvalid(rg_arvalid), .m_arready(rg_arready),
        .m_rdata(rgm_rdata), .m_rlast(rg_rlast), .m_rvalid(rg_rvalid), .m_rready(rg_rready),
        .m_awaddr(rg_awaddr), .m_awvalid(rg_awvalid), .m_awready(rg_awready),
        .m_wdata(rg_wdata), .m_wstrb(rg_wstrb), .m_wvalid(rg_wvalid), .m_wready(rg_wready),
        .m_bvalid(rg_bvalid), .m_bready(rg_bready), .ev_starve(rg_starve), .fence_done(rg_fence_done));

    // ---------------- RasterIX (raster / TMU / ROP): fixed-point SETUP in, VA out
    wire [7:0] x_arlen8, x_awlen8; wire [2:0] x_arsize3, x_awsize3;
    wire [27:0] x_awaddr28, x_araddr28, fb_addr28;
    localparam [31:0] VA_BASE = 32'h3000_0000;   // RasterIX's 28-bit offsets live at GPU VA 0x3000_0000 (MMU off: the same physical window)
    assign x_awaddr = VA_BASE | {4'b0000, x_awaddr28}; assign x_araddr = VA_BASE | {4'b0000, x_araddr28}; assign fb_addr = VA_BASE | {4'b0000, fb_addr28};
    RasterIX_EF #(
        .DATA_WIDTH(64), .ADDR_WIDTH(28), .ID_WIDTH(6), .TMU_COUNT(2), .ENABLE_TEXTURE_CACHE(1), .TEXTURE_CACHE_SIZE(65536), .TEXTURE_PAGE_SIZE(16384), .ENABLE_TEXTURE_3D(1), .ENABLE_CUBE_MAP(1), .ENABLE_SEPARATE_SPECULAR(1), .ENABLE_VERTEX_FOG(1),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(0), .CMD_DIRECT(1), .ENABLE_F2X(0), .SHARED_FB_COALESCER(1)
    ) u_rix (
        .aclk(vclk), .resetn(aresetn && !rix_hold),
        .s_cmd_axis_tvalid(cs_valid), .s_cmd_axis_tready(cs_ready), .s_cmd_axis_tlast(cs_last), .s_cmd_axis_tdata(cs_data),
        .m_cmd_resp_axis_tvalid(), .m_cmd_resp_axis_tready(1'b1), .m_cmd_resp_axis_tlast(), .m_cmd_resp_axis_tdata(),
        .swap_fb(swap_fb), .swap_fb_enable_vsync(swap_fb_vs), .fb_addr(fb_addr28), .fb_size(), .fb_swapped(fb_swapped),
        .m_axi_awid(x_awid), .m_axi_awaddr(x_awaddr28), .m_axi_awlen(x_awlen8), .m_axi_awsize(x_awsize3), .m_axi_awburst(x_awburst),
        .m_axi_awlock(x_awlock), .m_axi_awcache(), .m_axi_awprot(), .m_axi_awvalid(x_awvalid), .m_axi_awready(x_awready),
        .m_axi_wid(x_wid), .m_axi_wdata(x_wdata), .m_axi_wstrb(x_wstrb), .m_axi_wlast(x_wlast), .m_axi_wvalid(x_wvalid), .m_axi_wready(x_wready),
        .m_axi_bid(x_bid), .m_axi_bresp(x_bresp), .m_axi_bvalid(x_bvalid), .m_axi_bready(x_bready),
        .m_axi_arid(x_arid), .m_axi_araddr(x_araddr28), .m_axi_arlen(x_arlen8), .m_axi_arsize(x_arsize3), .m_axi_arburst(x_arburst),
        .m_axi_arlock(x_arlock), .m_axi_arcache(), .m_axi_arprot(), .m_axi_arvalid(x_arvalid), .m_axi_arready(x_arready),
        .m_axi_rid(x_rid), .m_axi_rdata(x_rdata), .m_axi_rresp(x_rresp), .m_axi_rlast(x_rlast), .m_axi_rvalid(x_rvalid), .m_axi_rready(x_rready),
        .idle(rix_idle), .dbgStatus(rix_dbg), .dbgStatus2(), .extWritesPending(writes_pending), .fenceDone(rix_fence_done),
        .perfBusy(pf_busy), .perfTriangleRendering(pf_tri), .perfRasterizerStall(pf_stall), .perfTmu0Active(pf_t0), .perfTmu1Active(pf_t1), .querySamplesPassed(q_samples), .queryId(q_id), .perfClient(perf_cl));

    // ---------------- memory system: GPU MMU (RasterIX + VSU) + ID-class split of RasterIX onto HP1 / HP2, walker on the ACP
    wire [15:0] ms_arlen8, ms_awlen8; wire [5:0] ms_arsize3, ms_awsize3;
    wire [11:0] ms_arid, ms_awid, ms_rid, ms_bid; wire [63:0] ms_araddr2, ms_awaddr2; wire [3:0] ms_arburst, ms_awburst, ms_rresp, ms_bresp;
    wire [127:0] ms_rdata2, ms_wdata2; wire [15:0] ms_wstrb2; wire [1:0] ms_arvalid2, ms_arready2, ms_rlast2, ms_rvalid2, ms_rready2, ms_awvalid2, ms_awready2, ms_wlast2, ms_wvalid2, ms_wready2, ms_bvalid2, ms_bready2;
    JgMemSys #(.IDW(6)) u_mem (.clk(vclk), .rst(rst_v),
        .mmu_en(mm_en), .pt_base(mm_pt), .tlb_flush(mm_flush), .route_ar(mm_rar), .route_aw(mm_raw),
        .fault(mm_fault), .fault_va(mm_fva), .fault_src(mm_fsrc), .fault_clr(mm_fclr), .ev_tlb_miss(mm_miss),
        .x_arid(x_arid), .x_araddr(x_araddr), .x_arlen(x_arlen8), .x_arsize(x_arsize3), .x_arburst(x_arburst), .x_arvalid(x_arvalid), .x_arready(x_arready),
        .x_rid(x_rid), .x_rdata(x_rdata), .x_rresp(x_rresp), .x_rlast(x_rlast), .x_rvalid(x_rvalid), .x_rready(x_rready),
        .x_awid(x_awid), .x_awaddr(x_awaddr), .x_awlen(x_awlen8), .x_awsize(x_awsize3), .x_awburst(x_awburst), .x_awvalid(x_awvalid), .x_awready(x_awready),
        .x_wdata(x_wdata), .x_wstrb(x_wstrb), .x_wlast(x_wlast), .x_wvalid(x_wvalid), .x_wready(x_wready),
        .x_bid(x_bid), .x_bresp(x_bresp), .x_bvalid(x_bvalid), .x_bready(x_bready),
        .h_arid(ms_arid), .h_araddr(ms_araddr2), .h_arlen(ms_arlen8), .h_arsize(ms_arsize3), .h_arburst(ms_arburst), .h_arvalid(ms_arvalid2), .h_arready(ms_arready2),
        .h_rid(ms_rid), .h_rdata(ms_rdata2), .h_rresp(ms_rresp), .h_rlast(ms_rlast2), .h_rvalid(ms_rvalid2), .h_rready(ms_rready2),
        .h_awid(ms_awid), .h_awaddr(ms_awaddr2), .h_awlen(ms_awlen8), .h_awsize(ms_awsize3), .h_awburst(ms_awburst), .h_awvalid(ms_awvalid2), .h_awready(ms_awready2),
        .h_wdata(ms_wdata2), .h_wstrb(ms_wstrb2), .h_wlast(ms_wlast2), .h_wvalid(ms_wvalid2), .h_wready(ms_wready2),
        .h_bid(ms_bid), .h_bresp(ms_bresp), .h_bvalid(ms_bvalid2), .h_bready(ms_bready2),
        .v_araddr(v_araddr), .v_arvalid(v_arvalid), .v_arready(v_arready), .p3_araddr(p3_araddr), .p3_arvalid(p3_arvalid), .p3_arready(p3_arready),
        .v_awaddr(v_awaddr), .v_awvalid(v_awvalid), .v_awready(v_awready), .p3_awaddr(p3_awaddr), .p3_awvalid(p3_awvalid), .p3_awready(p3_awready),
        .acp_araddr(w_acp_araddr), .acp_arvalid(w_acp_arvalid), .acp_arready(w_acp_arready), .acp_rdata(w_acp_rdata), .acp_rvalid(w_acp_rvalid), .acp_rready());
    assign h0_arid = ms_arid[5:0];  assign h1_arid = ms_arid[11:6];  assign h0_araddr = ms_araddr2[31:0]; assign h1_araddr = ms_araddr2[63:32];
    assign h0_arlen = ms_arlen8[3:0]; assign h1_arlen = ms_arlen8[11:8]; assign h0_arsize = ms_arsize3[1:0]; assign h1_arsize = ms_arsize3[4:3];
    assign h0_arburst = ms_arburst[1:0]; assign h1_arburst = ms_arburst[3:2]; assign {h1_arvalid, h0_arvalid} = ms_arvalid2; assign ms_arready2 = {h1_arready, h0_arready};
    assign ms_rid = {h1_rid, h0_rid}; assign ms_rdata2 = {h1_rdata, h0_rdata}; assign ms_rresp = {h1_rresp, h0_rresp}; assign ms_rlast2 = {h1_rlast, h0_rlast};
    assign ms_rvalid2 = {h1_rvalid, h0_rvalid}; assign {h1_rready, h0_rready} = ms_rready2;
    assign h0_awid = ms_awid[5:0];  assign h1_awid = ms_awid[11:6];  assign h0_awaddr = ms_awaddr2[31:0]; assign h1_awaddr = ms_awaddr2[63:32];
    assign h0_awlen = ms_awlen8[3:0]; assign h1_awlen = ms_awlen8[11:8]; assign h0_awsize = ms_awsize3[1:0]; assign h1_awsize = ms_awsize3[4:3];
    assign h0_awburst = ms_awburst[1:0]; assign h1_awburst = ms_awburst[3:2]; assign {h1_awvalid, h0_awvalid} = ms_awvalid2; assign ms_awready2 = {h1_awready, h0_awready};
    assign h0_wdata = ms_wdata2[63:0]; assign h1_wdata = ms_wdata2[127:64]; assign h0_wstrb = ms_wstrb2[7:0]; assign h1_wstrb = ms_wstrb2[15:8];
    assign {h1_wlast, h0_wlast} = ms_wlast2; assign {h1_wvalid, h0_wvalid} = ms_wvalid2; assign ms_wready2 = {h1_wready, h0_wready};
    assign h0_wid = x_wid; assign h1_wid = x_wid;       // AXI3 WID: the W beats on a port are the RasterIX W beats routed there
    assign ms_bid = {h1_bid, h0_bid}; assign ms_bresp = {h1_bresp, h0_bresp}; assign ms_bvalid2 = {h1_bvalid, h0_bvalid}; assign {h1_bready, h0_bready} = ms_bready2;

    wire tx_r, tx_g, tx_b, tx_c;
    dvi_os u_dvi (   // OSERDESE2 10:1 DDR serialisers like Digilent rgb2dvi (dvi_os.v)
        .clk_i(pclk), .rst_i(rst_p), .clk_x5_i(sclk),
        .vga_red_i(r), .vga_green_i(g), .vga_blue_i(b),
        .vga_blank_i(!act), .vga_hsync_i(hs), .vga_vsync_i(vs),
        .dvi_red_o(tx_r), .dvi_green_o(tx_g), .dvi_blue_o(tx_b), .dvi_clock_o(tx_c));
    OBUFDS #(.IOSTANDARD("TMDS_33")) u_oc (.I(tx_c), .O(hdmi_clk_p),  .OB(hdmi_clk_n));
    OBUFDS #(.IOSTANDARD("TMDS_33")) u_o0 (.I(tx_b), .O(hdmi_d_p[0]), .OB(hdmi_d_n[0]));
    OBUFDS #(.IOSTANDARD("TMDS_33")) u_o1 (.I(tx_g), .O(hdmi_d_p[1]), .OB(hdmi_d_n[1]));
    OBUFDS #(.IOSTANDARD("TMDS_33")) u_o2 (.I(tx_r), .O(hdmi_d_p[2]), .OB(hdmi_d_n[2]));

    reg [4:0] vr, vb; reg [5:0] vg; reg vh, vv;
    always @(posedge pclk) begin vr <= r[7:3]; vg <= g[7:2]; vb <= b[7:3]; vh <= hs; vv <= vs; end
    assign vga_r = vr; assign vga_g = vg; assign vga_b = vb; assign vga_hs = vh; assign vga_vs = vv;
    reg [9:0] fcnt; always @(posedge pclk) if (rst_p) fcnt <= 0; else if (fpulse) fcnt <= fcnt + 10'd1;
    assign led = {locked & locked_v, hpd_p[1], fcnt[5:4]};
endmodule
`default_nettype wire

// fb_top_rix + VSU/VexRiscv control plane (VsuCtl). GP0 window: offset bit 16 = 0 scanout/cmd-DMA registers (0x00..0x2F), bit 16 = 1 VsuCtl (RAM 0x0000..0xBFFF, ctl 0xC000, stats 0xE000).
// VsuCtl DMA master (vertex / index fetch) sits on HP3; command stream selectable DMA/Vex.
// Zybo RasterIX_EF (GL 1.3 build) + 720p60 native scanout (HDMI RGB888, VGA RGB565): PS7 HP0 scanout + HDMI (8 bit) and VGA (5/6/5). Clocks as fb_top (74.25 MHz pixel).
// Three clock domains, one MMCM each (all from sysclk): pclk 74.25 MHz = scanout + HDMI/VGA + HP0 (read); cclk 62.5 MHz (CC_MULT/CC_DIV) = RasterIX core, cmddma, GP0, HP1/HP2; vclk (VC_MULT/VC_DIV) = VsuCtl (VexRiscv + VSU) and HP3, VsuCtlCdc carries the register port, the command stream and the perf events across.
// The domains only meet through DDR (separate HP ports, the PS7 does that crossing) plus a few explicit CDCs below (scanout regs, swap handshake).
// GRAM window: 256 MB at physical 0x3000_0000 (kernel: reserved-memory gpu@2f000000, no-map; see docs/joygpu/JoyGPU.md 'Memory map').
//   offsets: textures 0x0000_0000..0x0DFF_FFFF, command buffer 0x0E00_0000, stencil 0x0F00_0000, depth 0x0F40_0000, color2 0x0F80_0000, color0/1 0x0FC0_0000.
module fb_top_rix_vsu720 (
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
    localparam [31:0] GRAM_BASE = 32'h3000_0000;   // RasterIX 256 MB window (ADDR_WIDTH 28 offsets are OR'ed onto this)
    wire clk_in, clkfb, o0, o1, locked, pclk, sclk;
    wire clkfb_c, o2, locked_c, cclk;
    wire clkfb_v, o3, locked_v, vclk;
    IBUF  u_ib (.I(sysclk), .O(clk_in));
    MMCME2_BASE #(
        .CLKIN1_PERIOD(8.000), .DIVCLK_DIVIDE(2), .CLKFBOUT_MULT_F(11.875),
        .CLKOUT0_DIVIDE_F(10.000), .CLKOUT0_PHASE(0.000), .CLKOUT1_DIVIDE(2), .CLKOUT1_PHASE(0.000), .BANDWIDTH("OPTIMIZED")
    ) u_mmcm (.CLKIN1(clk_in), .CLKFBIN(clkfb), .CLKFBOUT(clkfb), .CLKOUT0(o0), .CLKOUT1(o1), .LOCKED(locked), .PWRDWN(1'b0), .RST(1'b0));
    BUFG u_bp (.I(o0), .O(pclk));
    BUFG u_bs (.I(o1), .O(sclk));
    // core clock: its own MMCM so it can be tuned freely. f = 125 MHz / CC_DIVCLK * CC_MULT / CC_DIV  (VCO 600..1200 MHz). Default 125 * 8 / 16 = 62.5 MHz.
    localparam real CC_MULT = 8.000, CC_DIV = 16.000; localparam integer CC_DIVCLK = 1;
    MMCME2_BASE #(
        .CLKIN1_PERIOD(8.000), .DIVCLK_DIVIDE(CC_DIVCLK), .CLKFBOUT_MULT_F(CC_MULT),
        .CLKOUT0_DIVIDE_F(CC_DIV), .CLKOUT0_PHASE(0.000), .BANDWIDTH("OPTIMIZED")
    ) u_mmcm_c (.CLKIN1(clk_in), .CLKFBIN(clkfb_c), .CLKFBOUT(clkfb_c), .CLKOUT0(o2), .LOCKED(locked_c), .PWRDWN(1'b0), .RST(1'b0));
    BUFG u_bc (.I(o2), .O(cclk));
    // control core / VSU clock: its own MMCM. f = 125 MHz / VC_DIVCLK * VC_MULT / VC_DIV (VCO 600..1200 MHz). Default 125 * 8.5 / 12.5 = 85 MHz (isolated CC/VSU post-route Fmax 88.4 MHz with the 4 stage VsuFAdd, rounded down).
    localparam real VC_MULT = 8.500, VC_DIV = 12.500; localparam integer VC_DIVCLK = 1;
    MMCME2_BASE #(
        .CLKIN1_PERIOD(8.000), .DIVCLK_DIVIDE(VC_DIVCLK), .CLKFBOUT_MULT_F(VC_MULT),
        .CLKOUT0_DIVIDE_F(VC_DIV), .CLKOUT0_PHASE(0.000), .BANDWIDTH("OPTIMIZED")
    ) u_mmcm_v (.CLKIN1(clk_in), .CLKFBIN(clkfb_v), .CLKFBOUT(clkfb_v), .CLKOUT0(o3), .LOCKED(locked_v), .PWRDWN(1'b0), .RST(1'b0));
    BUFG u_bv (.I(o3), .O(vclk));

    wire [3:0] fclk_unused, fclk_rstn;
    // ---------------- PS7
    wire [11:0] arid, awid, bid, rid, wid;
    wire [31:0] araddr, awaddr, rdata, wdata;
    wire [3:0]  arlen, awlen, wstrb;
    wire [1:0]  arsize, awsize, arburst, awburst, bresp, rresp;
    wire        arvalid, arready, awvalid, awready, bvalid, bready, rlast, rvalid, rready, wlast, wvalid, wready;
    wire [31:0] hp_araddr; wire hp_arvalid, hp_arready, hp_rlast, hp_rvalid, hp_rready; wire [63:0] hp_rdata; wire [1:0] hp_rresp;
    wire [5:0] x_arid, x_awid, x_wid, x_rid, x_bid; wire [31:0] x_araddr, x_awaddr; wire [3:0] x_arlen, x_awlen; wire [1:0] x_arsize, x_awsize, x_arburst, x_awburst, x_rresp, x_bresp;
    wire x_arlock, x_awlock, x_arvalid, x_arready, x_rlast, x_rvalid, x_rready, x_awvalid, x_awready, x_wlast, x_wvalid, x_wready, x_bvalid, x_bready;
    wire [63:0] x_rdata, x_wdata; wire [7:0] x_wstrb;
    wire [31:0] v_araddr; wire [7:0] v_arlen8; wire [2:0] v_arsize3; wire [1:0] v_arburst; wire v_arvalid, v_arready, v_rlast, v_rvalid, v_rready; wire [63:0] v_rdata; wire [1:0] v_rresp;
    wire [31:0] v_awaddr; wire [7:0] v_awlen8; wire [2:0] v_awsize3; wire [1:0] v_awburst; wire v_awvalid, v_awready, v_wlast, v_wvalid, v_wready, v_bvalid, v_bready; wire [63:0] v_wdata; wire [7:0] v_wstrb; wire [1:0] v_bresp;
    wire [31:0] c_araddr; wire [3:0] c_arlen; wire c_arvalid, c_arready, c_rvalid, c_rready; wire [63:0] c_rdata;
    PS7 u_ps7 (
        .FCLKCLK(fclk_unused), .FCLKRESETN(fclk_rstn),
        .MAXIGP0ACLK(cclk),
        .MAXIGP0ARID(arid), .MAXIGP0ARADDR(araddr), .MAXIGP0ARLEN(arlen), .MAXIGP0ARSIZE(arsize),
        .MAXIGP0ARBURST(arburst), .MAXIGP0ARVALID(arvalid), .MAXIGP0ARREADY(arready),
        .MAXIGP0RID(rid), .MAXIGP0RDATA(rdata), .MAXIGP0RRESP(rresp), .MAXIGP0RLAST(rlast),
        .MAXIGP0RVALID(rvalid), .MAXIGP0RREADY(rready),
        .MAXIGP0AWID(awid), .MAXIGP0AWADDR(awaddr), .MAXIGP0AWLEN(awlen), .MAXIGP0AWSIZE(awsize),
        .MAXIGP0AWBURST(awburst), .MAXIGP0AWVALID(awvalid), .MAXIGP0AWREADY(awready),
        .MAXIGP0WID(wid), .MAXIGP0WDATA(wdata), .MAXIGP0WSTRB(wstrb), .MAXIGP0WLAST(wlast),
        .MAXIGP0WVALID(wvalid), .MAXIGP0WREADY(wready),
        .MAXIGP0BID(bid), .MAXIGP0BRESP(bresp), .MAXIGP0BVALID(bvalid), .MAXIGP0BREADY(bready),
        // HP0: read channel only, 64 bit, INCR bursts of 16 (AXI3)
        .SAXIHP0ACLK(pclk),
        .SAXIHP0ARADDR(hp_araddr), .SAXIHP0ARVALID(hp_arvalid), .SAXIHP0ARREADY(hp_arready),
        .SAXIHP0ARBURST(2'b01), .SAXIHP0ARLEN(4'd15), .SAXIHP0ARSIZE(2'b11), .SAXIHP0ARID(6'd0),
        .SAXIHP0ARCACHE(4'b0011), .SAXIHP0ARLOCK(2'b00), .SAXIHP0ARPROT(3'b000), .SAXIHP0ARQOS(4'd0),
        .SAXIHP0RDATA(hp_rdata), .SAXIHP0RRESP(hp_rresp), .SAXIHP0RLAST(hp_rlast), .SAXIHP0RVALID(hp_rvalid), .SAXIHP0RREADY(hp_rready),
        .SAXIHP0RDISSUECAP1EN(1'b0), .SAXIHP0WRISSUECAP1EN(1'b0),
        // HP1: RasterIX master (read + write), bursts are <= 16 beats (AXI3 compatible)
        .SAXIHP1ACLK(cclk),
        .SAXIHP1ARID(x_arid), .SAXIHP1ARADDR(x_araddr), .SAXIHP1ARLEN(x_arlen), .SAXIHP1ARSIZE(x_arsize), .SAXIHP1ARBURST(x_arburst),
        .SAXIHP1ARLOCK({1'b0, x_arlock}), .SAXIHP1ARCACHE(4'b0011), .SAXIHP1ARPROT(3'b000), .SAXIHP1ARQOS(4'd0),
        .SAXIHP1ARVALID(x_arvalid), .SAXIHP1ARREADY(x_arready),
        .SAXIHP1RID(x_rid), .SAXIHP1RDATA(x_rdata), .SAXIHP1RRESP(x_rresp), .SAXIHP1RLAST(x_rlast), .SAXIHP1RVALID(x_rvalid), .SAXIHP1RREADY(x_rready),
        .SAXIHP1AWID(x_awid), .SAXIHP1AWADDR(x_awaddr), .SAXIHP1AWLEN(x_awlen), .SAXIHP1AWSIZE(x_awsize), .SAXIHP1AWBURST(x_awburst),
        .SAXIHP1AWLOCK({1'b0, x_awlock}), .SAXIHP1AWCACHE(4'b0011), .SAXIHP1AWPROT(3'b000), .SAXIHP1AWQOS(4'd0),
        .SAXIHP1AWVALID(x_awvalid), .SAXIHP1AWREADY(x_awready),
        .SAXIHP1WID(x_wid), .SAXIHP1WDATA(x_wdata), .SAXIHP1WSTRB(x_wstrb), .SAXIHP1WLAST(x_wlast), .SAXIHP1WVALID(x_wvalid), .SAXIHP1WREADY(x_wready),
        .SAXIHP1BID(x_bid), .SAXIHP1BRESP(x_bresp), .SAXIHP1BVALID(x_bvalid), .SAXIHP1BREADY(x_bready),
        .SAXIHP1RDISSUECAP1EN(1'b0), .SAXIHP1WRISSUECAP1EN(1'b0),
        // HP2: command DMA (read only)
        .SAXIHP2ACLK(cclk),
        .SAXIHP2ARADDR(c_araddr), .SAXIHP2ARLEN(c_arlen), .SAXIHP2ARSIZE(2'b11), .SAXIHP2ARBURST(2'b01), .SAXIHP2ARID(6'd0),
        .SAXIHP2ARLOCK(2'b00), .SAXIHP2ARCACHE(4'b0011), .SAXIHP2ARPROT(3'b000), .SAXIHP2ARQOS(4'd0),
        .SAXIHP2ARVALID(c_arvalid), .SAXIHP2ARREADY(c_arready),
        .SAXIHP2RDATA(c_rdata), .SAXIHP2RLAST(), .SAXIHP2RVALID(c_rvalid), .SAXIHP2RREADY(c_rready),
        .SAXIHP2RDISSUECAP1EN(1'b0), .SAXIHP2WRISSUECAP1EN(1'b0),
        // HP3: VSU DMA (VsuDma): vertex / index fetch (read) and texture conversion output (write), bursts <= 16 beats
        .SAXIHP3ACLK(vclk),
        .SAXIHP3ARADDR(v_araddr), .SAXIHP3ARLEN(v_arlen8[3:0]), .SAXIHP3ARSIZE(v_arsize3[1:0]), .SAXIHP3ARBURST(v_arburst), .SAXIHP3ARID(6'd0),
        .SAXIHP3ARLOCK(2'b00), .SAXIHP3ARCACHE(4'b0011), .SAXIHP3ARPROT(3'b000), .SAXIHP3ARQOS(4'd0),
        .SAXIHP3ARVALID(v_arvalid), .SAXIHP3ARREADY(v_arready),
        .SAXIHP3RDATA(v_rdata), .SAXIHP3RRESP(v_rresp), .SAXIHP3RLAST(v_rlast), .SAXIHP3RVALID(v_rvalid), .SAXIHP3RREADY(v_rready),
        .SAXIHP3AWADDR(v_awaddr), .SAXIHP3AWLEN(v_awlen8[3:0]), .SAXIHP3AWSIZE(v_awsize3[1:0]), .SAXIHP3AWBURST(v_awburst), .SAXIHP3AWID(6'd0),
        .SAXIHP3AWLOCK(2'b00), .SAXIHP3AWCACHE(4'b0011), .SAXIHP3AWPROT(3'b000), .SAXIHP3AWQOS(4'd0),
        .SAXIHP3AWVALID(v_awvalid), .SAXIHP3AWREADY(v_awready),
        .SAXIHP3WDATA(v_wdata), .SAXIHP3WSTRB(v_wstrb), .SAXIHP3WLAST(v_wlast), .SAXIHP3WID(6'd0), .SAXIHP3WVALID(v_wvalid), .SAXIHP3WREADY(v_wready),
        .SAXIHP3BRESP(v_bresp), .SAXIHP3BVALID(v_bvalid), .SAXIHP3BREADY(v_bready),
        .SAXIHP3RDISSUECAP1EN(1'b0), .SAXIHP3WRISSUECAP1EN(1'b0)
    );

    // reset: PS reset 0 and MMCM lock, released synchronously in each domain
    reg [3:0] rs_c = 4'hF, rs_p = 4'hF, rs_v = 4'hF;
    always @(posedge cclk) rs_c <= {rs_c[2:0], ~(locked_c & fclk_rstn[0])};
    always @(posedge pclk) rs_p <= {rs_p[2:0], ~(locked & fclk_rstn[0])};
    always @(posedge vclk) rs_v <= {rs_v[2:0], ~(locked_v & fclk_rstn[0])};
    wire rst_c = rs_c[3];
    wire rst_p = rs_p[3];
    wire rst_v = rs_v[3];
    wire aresetn = ~rst_c;

    // ---------------- GP0 -> AXI-lite -> registers
    wire [16:0] l_awaddr, l_araddr; wire [31:0] l_wdata, l_rdata; wire [3:0] l_wstrb;
    wire l_awvalid, l_awready, l_wvalid, l_wready, l_bvalid, l_bready, l_arvalid, l_arready, l_rvalid, l_rready;
    wire [1:0] l_bresp, l_rresp;
    axi3_gp_slave u_bridge (
        .aclk(cclk), .aresetn(aresetn),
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
    // minimal lite slave: write accepted when AW and W are both valid, read has one wait state
    reg bv, rv; reg [31:0] rd;
    wire fb_acc_w = !l_awaddr[16] && !l_awaddr[5] && (l_awaddr[4:2] != 3'd5) && (l_awaddr[4:2] != 3'd6);
    wire br_busy; reg rpend, rfb;
    wire ctl_busy;
    wire wfire = l_awvalid && l_wvalid && !bv && !(fb_acc_w && br_busy) && !(l_awaddr[16] && ctl_busy);
    assign l_awready = wfire; assign l_wready = wfire;
    assign l_bvalid = bv; assign l_bresp = 2'b00;
    always @(posedge cclk) if (rst_c) bv <= 0; else if (wfire) bv <= 1; else if (l_bready) bv <= 0;
    reg [31:0] cmd_addr = GRAM_BASE + 32'h0E00_0000; reg [15:0] cmd_len; reg rix_hold = 1'b1; reg cmd_start; wire cmd_busy, rix_idle;
    reg [1:0] hpd_s; always @(posedge cclk) hpd_s <= {hpd_s[0], hdmi_hpd};   // read-back in the core domain
    reg [1:0] hpd_p; always @(posedge pclk) hpd_p <= {hpd_p[0], hdmi_hpd};   // LED
    wire [31:0] rg_rdata = rg_addr[5] ? ((rg_addr[3:2] == 2'd0) ? cmd_addr : (rg_addr[3:2] == 2'd1) ? {16'd0, cmd_len} : (rg_addr[3:2] == 2'd2) ? {29'd0, rix_idle, cmd_busy, rix_hold} : {31'd0, rix_hold}) : (rg_addr[4:2] == 3'd5) ? {31'd0, hpd_s[1]} : (rg_addr[4:2] == 3'd6) ? {31'd0, out_en_r} : 32'd0;   // 0x14: HDMI hot-plug detect from the sink
    assign l_rvalid = rv; assign l_rresp = 2'b00; assign l_rdata = rd;
    wire ctl_rd = l_araddr[16];
    wire fb_acc_r = !ctl_rd && !l_araddr[5] && (l_araddr[4:2] != 3'd5) && (l_araddr[4:2] != 3'd6);
    // The AXI3 slave moves on as soon as l_arready is high, so l_arready must mean 'the read is launched this cycle' (it used to be
    // !rv&&!rpend&&!rfb only: a read accepted while the bridge/ctl was busy was dropped, no R beat ever came and GP0 hung).
    // Any write firing this cycle blocks the read: they share the register/ctl address muxes (ctl_addr, rg_addr, c_a), so a read
    // issued together with a write used the write address and returned the wrong word.
    wire ar_ok = !rv && !rpend && !rfb && !br_busy && !(ctl_rd && ctl_busy) && !wfire;
    assign l_arready = ar_ok;
    wire rd_go = l_arvalid && ar_ok;
    always @(posedge cclk) begin
        if (rst_c) begin rv <= 0; rpend <= 0; rfb <= 0; end
        else if (rd_go) begin
            if (ctl_rd) rpend <= 1;
            else if (fb_acc_r) rfb <= 1;                       // scanout register: through the CDC bridge
            else begin rv <= 1; rd <= rg_rdata; end
        end else if (rpend && !ctl_busy) begin rpend <= 0; rv <= 1; rd <= ctl_rdata; end
        else if (rfb && !br_busy) begin rfb <= 0; rv <= 1; rd <= br_rd_w; end
        else if (l_rready) rv <= 0;
    end
    wire [5:0] rg_addr = wfire ? l_awaddr[5:0] : l_araddr[5:0];

    // ---------------- cclk <-> pclk crossings (cdc_scan.v)
    wire swap_fb, swap_fb_vs; wire [31:0] fb_addr; wire fb_swapped;
    wire rfb_start = rd_go && fb_acc_r;
    wire br_new, br_we_p; wire [2:0] br_a; wire [31:0] br_wd, br_rd_w, rg_rdata_fb;
    scan_regbridge u_br (.cclk(cclk), .pclk(pclk),
        .c_issue((wfire && fb_acc_w) || rfb_start), .c_we(wfire && fb_acc_w), .c_a(wfire ? l_awaddr[4:2] : l_araddr[4:2]), .c_wd(l_wdata),
        .c_busy(br_busy), .c_rdata(br_rd_w),
        .p_new(br_new), .p_we(br_we_p), .p_a(br_a), .p_wd(br_wd), .p_rdata(rg_rdata_fb));
    wire sw_req_p, swapped_p; wire [31:0] sw_addr_p;
    scan_swap u_sw (.cclk(cclk), .pclk(pclk), .rst_c(rst_c),
        .c_swap_req(swap_fb), .c_addr(fb_addr), .c_swapped(fb_swapped),
        .p_swap_req(sw_req_p), .p_addr(sw_addr_p), .p_swapped(swapped_p));

    // ---------------- scanout
    wire act, hs, vs; wire [7:0] r, g, b; wire [9:0] vy; wire fpulse;
    fbscan720 u_fb (.pclk(pclk), .rst(rst_p), .o_act(act), .o_hs(hs), .o_vs(vs), .o_r(r), .o_g(g), .o_b(b), .o_frame_pulse(fpulse),
        .ar_addr(hp_araddr), .ar_valid(hp_arvalid), .ar_ready(hp_arready),
        .r_data(hp_rdata), .r_resp(hp_rresp), .r_last(hp_rlast), .r_valid(hp_rvalid), .r_ready(hp_rready),
        .swap_req(sw_req_p), .swap_addr(sw_addr_p), .swapped(swapped_p),
        .rg_addr({br_a, 2'b00}), .rg_wdata(br_wd), .rg_we(br_new && br_we_p), .rg_rdata(rg_rdata_fb));

    // ---------------- command DMA + RasterIX_EF
    always @(posedge cclk) begin
        cmd_start <= 1'b0;
        if (rst_c) rix_hold <= 1'b1;
        else if (wfire && l_awaddr[5] && !l_awaddr[16]) begin
            case (l_awaddr[3:2])
                2'd0: cmd_addr <= l_wdata;
                2'd1: begin cmd_len <= l_wdata[15:0]; cmd_start <= 1'b1; end   // write starts the transfer
                2'd3: rix_hold <= l_wdata[0];                                   // 0x2C: 1 = hold RasterIX in reset
                default: ;
            endcase
        end
    end
    wire [7:0] perf_ev; wire perf_frame, pf_busy, pf_tri, pf_stall, pf_t0, pf_t1;
    wire cs_valid, cs_ready, cs_last; wire [31:0] cs_data;      // to RasterIX_EF
    wire dma_v, dma_last; wire [31:0] dma_data; wire ctl_v, ctl_last, cs_sel; wire [31:0] ctl_data, ctl_rdata;
    wire ctl_w = wfire && l_awaddr[16];
    wire [15:0] ctl_addr = ctl_w ? l_awaddr[15:0] : l_araddr[15:0];
    wire ctl_issue = ctl_w || (rd_go && ctl_rd);
    VsuCtlCdc #(.ROM_FILE("vsu_ucode.hex")) u_ctl (
        .cclk(cclk), .rst_c(rst_c), .vclk(vclk), .rst_v(rst_v),
        .c_issue(ctl_issue), .c_we(ctl_w), .c_addr(ctl_addr), .c_wdata(l_wdata), .c_busy(ctl_busy), .c_rdata(ctl_rdata),
        .cs_sel(cs_sel), .cs_v(ctl_v), .cs_r(cs_ready), .cs_last(ctl_last), .cs_data(ctl_data),
        .m_araddr(v_araddr), .m_arlen(v_arlen8), .m_arsize(v_arsize3), .m_arburst(v_arburst), .m_arvalid(v_arvalid), .m_arready(v_arready),
        .m_rdata(v_rdata), .m_rresp(v_rresp), .m_rlast(v_rlast), .m_rvalid(v_rvalid), .m_rready(v_rready),
        .m_awaddr(v_awaddr), .m_awlen(v_awlen8), .m_awsize(v_awsize3), .m_awburst(v_awburst), .m_awvalid(v_awvalid), .m_awready(v_awready),
        .m_wdata(v_wdata), .m_wstrb(v_wstrb), .m_wlast(v_wlast), .m_wvalid(v_wvalid), .m_wready(v_wready),
        .m_bresp(v_bresp), .m_bvalid(v_bvalid), .m_bready(v_bready),
        .perf_ev(perf_ev), .perf_cl(12'd0), .perf_frame(perf_frame));
    JoyGpuPerfEvents u_perf (.clk(cclk), .rst(rst_c), .clk_p(pclk), .rst_p(rst_p), .frame_pclk_pulse(fpulse),
        .perf_busy(pf_busy), .perf_triangle(pf_tri), .perf_rast_stall(pf_stall), .perf_tmu0(pf_t0), .perf_tmu1(pf_t1),
        .awvalid(x_awvalid), .awready(x_awready), .wvalid(x_wvalid), .wready(x_wready), .arvalid(x_arvalid), .arready(x_arready), .rvalid(x_rvalid), .rready(x_rready),
        .perf_ev(perf_ev), .perf_frame(perf_frame));
    assign cs_valid = cs_sel ? ctl_v : dma_v;
    assign cs_last  = cs_sel ? ctl_last : dma_last;
    assign cs_data  = cs_sel ? ctl_data : dma_data;
    wire dma_ready = cs_ready && !cs_sel;
    wire [7:0] c_arlen8;
    cmddma u_cmd (.aclk(cclk), .resetn(aresetn && !rix_hold), .addr(cmd_addr), .len(cmd_len), .start(cmd_start), .busy(cmd_busy),
        .ar_addr(c_araddr), .ar_len(c_arlen), .ar_valid(c_arvalid), .ar_ready(c_arready), .r_data(c_rdata), .r_valid(c_rvalid), .r_ready(c_rready),
        .m_tvalid(dma_v), .m_tready(dma_ready), .m_tlast(dma_last), .m_tdata(dma_data));
    wire [7:0] x_arlen8, x_awlen8; wire [2:0] x_arsize3, x_awsize3; wire [7:0] x_arid8, x_awid8, x_rid8, x_bid8;
    wire [27:0] x_awaddr29, x_araddr29, fb_addr29; // 256 MB GRAM window; offsets inside it, GRAM_BASE is added here
    assign x_awaddr = GRAM_BASE | {4'b0000, x_awaddr29}; assign x_araddr = GRAM_BASE | {4'b0000, x_araddr29}; assign fb_addr = GRAM_BASE | {4'b0000, fb_addr29};
    RasterIX_EF #(
        .DATA_WIDTH(64), .ADDR_WIDTH(28), .ID_WIDTH(6), .TMU_COUNT(2), .ENABLE_TEXTURE_CACHE(1), .TEXTURE_CACHE_SIZE(65536), .TEXTURE_PAGE_SIZE(16384), .ENABLE_TEXTURE_3D(1), .ENABLE_CUBE_MAP(1), .ENABLE_SEPARATE_SPECULAR(1),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(0)
    ) u_rix (
        .aclk(cclk), .resetn(aresetn && !rix_hold),
        .s_cmd_axis_tvalid(cs_valid), .s_cmd_axis_tready(cs_ready), .s_cmd_axis_tlast(cs_last), .s_cmd_axis_tdata(cs_data),
        .m_cmd_resp_axis_tvalid(), .m_cmd_resp_axis_tready(1'b1), .m_cmd_resp_axis_tlast(), .m_cmd_resp_axis_tdata(),
        .swap_fb(swap_fb), .swap_fb_enable_vsync(swap_fb_vs), .fb_addr(fb_addr29), .fb_size(), .fb_swapped(fb_swapped),
        .m_axi_awid(x_awid), .m_axi_awaddr(x_awaddr29), .m_axi_awlen(x_awlen8), .m_axi_awsize(x_awsize3), .m_axi_awburst(x_awburst),
        .m_axi_awlock(x_awlock), .m_axi_awcache(), .m_axi_awprot(), .m_axi_awvalid(x_awvalid), .m_axi_awready(x_awready),
        .m_axi_wid(x_wid), .m_axi_wdata(x_wdata), .m_axi_wstrb(x_wstrb), .m_axi_wlast(x_wlast), .m_axi_wvalid(x_wvalid), .m_axi_wready(x_wready),
        .m_axi_bid(x_bid), .m_axi_bresp(x_bresp), .m_axi_bvalid(x_bvalid), .m_axi_bready(x_bready),
        .m_axi_arid(x_arid), .m_axi_araddr(x_araddr29), .m_axi_arlen(x_arlen8), .m_axi_arsize(x_arsize3), .m_axi_arburst(x_arburst),
        .m_axi_arlock(x_arlock), .m_axi_arcache(), .m_axi_arprot(), .m_axi_arvalid(x_arvalid), .m_axi_arready(x_arready),
        .m_axi_rid(x_rid), .m_axi_rdata(x_rdata), .m_axi_rresp(x_rresp), .m_axi_rlast(x_rlast), .m_axi_rvalid(x_rvalid), .m_axi_rready(x_rready),
        .idle(rix_idle), .perfBusy(pf_busy), .perfTriangleRendering(pf_tri), .perfRasterizerStall(pf_stall), .perfTmu0Active(pf_t0), .perfTmu1Active(pf_t1));
    assign x_arlen = x_arlen8[3:0]; assign x_awlen = x_awlen8[3:0]; assign x_arsize = x_arsize3[1:0]; assign x_awsize = x_awsize3[1:0];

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
    // HDMI_OUT_EN gates the +5V to the sink and the HPD direction; a real register (reset 1, reg 0x18 bit 0) instead of a tied constant
    reg out_en_r = 1'b1;
    always @(posedge cclk) if (rst_c) out_en_r <= 1'b1; else if (wfire && !l_awaddr[16] && !l_awaddr[5] && l_awaddr[4:2] == 3'd6) out_en_r <= l_wdata[0];
    assign hdmi_out_en = out_en_r;

    reg [4:0] vr, vb; reg [5:0] vg; reg vh, vv;
    always @(posedge pclk) begin vr <= r[7:3]; vg <= g[7:2]; vb <= b[7:3]; vh <= hs; vv <= vs; end
    assign vga_r = vr; assign vga_g = vg; assign vga_b = vb; assign vga_hs = vh; assign vga_vs = vv;
    reg [9:0] fcnt; always @(posedge pclk) if (rst_p) fcnt <= 0; else if (fpulse) fcnt <= fcnt + 10'd1;
    assign led = {locked, hpd_p[1], fcnt[5:4]};
endmodule

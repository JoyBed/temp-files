// VsuCtl (VexRiscv control core + VSU) in its own clock domain (vclk), with all crossings to the GPU clock domain (cclk) in one place.
//
// Crossings:
//  - PS register port (cclk -> vclk -> cclk): toggle request / toggle ack bridge, payload held stable until the ack is back.
//      c_issue is a 1-cycle pulse and only allowed while c_busy == 0. c_rdata is valid once c_busy falls again.
//  - Command stream to RasterIX (vclk -> cclk): async FIFO (afifo). cs_sel tells the top level which source feeds RasterIX:
//      the VSU stream while the control core selected it (cs_src, synchronized) or as long as the FIFO still holds beats,
//      so beats which were pushed right before the source was switched back are never dropped.
//  - Performance events (cclk -> vclk): levels, 2 flop synchronizers (the counters are statistical: they count vclk cycles in which the
//      event was seen, together with the cycle counter which also runs in vclk this is a correct ratio). The frame pulse is transported as a toggle.
//  - DMA masters (m_*) are vclk and go straight to a PS7 HP port which is clocked with vclk.
// rst_v must be released synchronously to vclk, rst_c synchronously to cclk.
module VsuCtlCdc #(
    parameter ROM_FILE = "vsu_ucode.hex",
    parameter CS_FIFO_LG = 4,
    parameter PK_NOHDR = 0,
    parameter CS_SYNC = 0,        // rev3 step 7: 1 = RasterIX runs on vclk (compute clock): cs_* are vclk signals, no csFifo
    parameter FENCE_GATE = 0      // rev3 step 4: 1 = a fence value waits in a queue until RasterIX reports the matching OP_FENCE done (v_fence_done)
) (
    input  wire        cclk,
    input  wire        rst_c,
    input  wire        vclk,
    input  wire        cpu_clk,             // run7: 2 x vclk from the same MMCM (control core), or vclk
    input  wire        rst_v,

    // PS register port (cclk)
    input  wire        c_issue,
    input  wire        c_we,
    input  wire [15:0] c_addr,
    input  wire [31:0] c_wdata,
    output wire        c_busy,
    output reg  [31:0] c_rdata,

    // command stream into RasterIX (cclk)
    output wire        cs_sel,
    output wire [31:0] dbg_c,     // JoyGPU debug (cclk, 2FF synced where from vclk): {csFifo wgray,wr_rgray,rgray,rd_wgray (20b), v cs_full, fifo_full, rd empty, pk_busy, pk_ph, pk_left[3:0]}
    output wire        cs_v,
    input  wire        cs_r,
    output wire        cs_last,
    output wire [31:0] cs_data,

    // DMA read master (vclk)
    output wire [31:0] m_araddr,
    output wire [7:0]  m_arlen,
    output wire [2:0]  m_arsize,
    output wire [1:0]  m_arburst,
    output wire        m_arvalid,
    input  wire        m_arready,
    input  wire [63:0] m_rdata,
    input  wire [1:0]  m_rresp,
    input  wire        m_rlast,
    input  wire        m_rvalid,
    output wire        m_rready,
    // DMA write master (vclk)
    output wire [31:0] m_awaddr,
    output wire [7:0]  m_awlen,
    output wire [2:0]  m_awsize,
    output wire [1:0]  m_awburst,
    output wire        m_awvalid,
    input  wire        m_awready,
    output wire [63:0] m_wdata,
    output wire [7:0]  m_wstrb,
    output wire        m_wlast,
    output wire        m_wvalid,
    input  wire        m_wready,
    input  wire [1:0]  m_bresp,
    input  wire        m_bvalid,
    output wire        m_bready,

    // performance inputs (cclk domain)
    input  wire [7:0]  perf_ev,
    input  wire [11:0] perf_cl,
    input  wire        perf_frame
    ,
    // rev3 command ring words (cclk, from JgRing) and fences (to JgRing, cclk)
    input  wire [31:0] c_rg_data,
    input  wire        c_rg_valid,
    output wire        c_rg_ready,
    output wire [31:0] c_fence_val,
    output wire        c_fence_v,
    input  wire        c_fence_busy,
    input  wire        v_fence_done   // vclk pulse: RasterIX finished an OP_FENCE with the signal bit (all writes before it acknowledged)
);
    ////////////////////////////////////////////////////////////////////////////
    // PS register bridge
    ////////////////////////////////////////////////////////////////////////////
    reg         t = 1'b0;
    reg         we = 1'b0;
    reg  [15:0] a = 16'd0;
    reg  [31:0] wd = 32'd0;
    (* ASYNC_REG = "TRUE" *) reg [1:0] ack_s = 2'b00;
    reg         ack = 1'b0;
    (* ASYNC_REG = "TRUE" *) reg [2:0] t_s = 3'b000;
    reg  [31:0] rd_v = 32'd0;
    wire [31:0] v_rdata;

    assign c_busy = t ^ ack_s[1];
    always @(posedge cclk)
    begin
        ack_s <= {ack_s[0], ack};
        if (c_issue)
        begin
            we <= c_we;
            a <= c_addr;
            wd <= c_wdata;
            t <= ~t;
        end
        c_rdata <= rd_v; // stable long before the ack toggle arrives
    end

    wire p_new = t_s[2] ^ t_s[1];
    always @(posedge vclk)
    begin
        t_s <= {t_s[1:0], t};
        if (p_new)
        begin
            rd_v <= v_rdata; // the address has been stable for at least two vclk cycles, VsuCtl read data is registered
            ack <= ~ack;
        end
    end

    ////////////////////////////////////////////////////////////////////////////
    // Performance events cclk -> vclk
    ////////////////////////////////////////////////////////////////////////////
    (* ASYNC_REG = "TRUE" *) reg [19:0] ev_s0 = 20'd0;
    (* ASYNC_REG = "TRUE" *) reg [19:0] ev_s1 = 20'd0;
    always @(posedge vclk)
    begin
        ev_s0 <= {perf_cl, perf_ev};
        ev_s1 <= ev_s0;
    end

    reg frame_t = 1'b0;
    always @(posedge cclk)
    begin
        if (rst_c) frame_t <= 1'b0;
        else if (perf_frame) frame_t <= ~frame_t;
    end
    (* ASYNC_REG = "TRUE" *) reg [2:0] frame_s = 3'b000;
    always @(posedge vclk) frame_s <= {frame_s[1:0], frame_t};
    wire frame_v = frame_s[2] ^ frame_s[1];

    ////////////////////////////////////////////////////////////////////////////
    // VsuCtl
    ////////////////////////////////////////////////////////////////////////////
    wire        v_cs_src;
    wire        v_cs_v;
    wire        v_cs_last;
    wire [31:0] v_cs_data;
    wire        fifo_full;
    wire [11:0] v_dbg_cs;
    wire [19:0] cs_fifo_dbg;

    wire [6:0]  v_rg_fill;
    wire [31:0] v_rg_q, v_fence_val; wire v_rg_empty, v_rg_pop, v_fence_we, rg_full, fn_full, fn_empty; wire [31:0] fn_q;
    wire v_fence_busy;
    VsuCtl #(.ROM_FILE(ROM_FILE), .PK_NOHDR(PK_NOHDR)) u_ctl (
        .clk(vclk), .rst(rst_v), .cpu_clk(cpu_clk),
        .p_addr(a), .p_we(p_new & we), .p_wdata(wd), .p_re((t_s[0] ^ t_s[1]) | p_new), .p_rdata(v_rdata), .cs_src(v_cs_src),   // rev2: p_re = the PS owns RAM port B (one cycle before the access and in it)
        .dbg_cs(v_dbg_cs), .cs_v(v_cs_v), .cs_r_o(!fifo_full), .cs_last(v_cs_last), .cs_data(v_cs_data),
        .m_araddr(m_araddr), .m_arlen(m_arlen), .m_arsize(m_arsize), .m_arburst(m_arburst), .m_arvalid(m_arvalid), .m_arready(m_arready),
        .m_rdata(m_rdata), .m_rresp(m_rresp), .m_rlast(m_rlast), .m_rvalid(m_rvalid), .m_rready(m_rready),
        .m_awaddr(m_awaddr), .m_awlen(m_awlen), .m_awsize(m_awsize), .m_awburst(m_awburst), .m_awvalid(m_awvalid), .m_awready(m_awready),
        .m_wdata(m_wdata), .m_wstrb(m_wstrb), .m_wlast(m_wlast), .m_wvalid(m_wvalid), .m_wready(m_wready),
        .m_bresp(m_bresp), .m_bvalid(m_bvalid), .m_bready(m_bready),
        .perf_ev(ev_s1[7:0]), .perf_cl(ev_s1[19:8]), .perf_frame(frame_v),
        .rg_data(v_rg_q), .rg_valid(!v_rg_empty), .rg_fill(v_rg_fill), .rg_pop(v_rg_pop), .fence_val(v_fence_val), .fence_we(v_fence_we), .fence_busy(v_fence_busy));

    ////////////////////////////////////////////////////////////////////////////
    // rev3: command ring words cclk -> vclk, fences vclk -> cclk (async FIFOs, first word fall through)
    ////////////////////////////////////////////////////////////////////////////
    afifo #(.LGFIFO(5), .WIDTH(32)) rgFifo (
        .i_wclk(cclk), .i_wr_reset_n(!rst_c), .i_wr(c_rg_valid && !rg_full), .i_wr_data(c_rg_data), .o_wr_full(rg_full),
        .i_rclk(vclk), .i_rd_reset_n(!rst_v), .i_rd(v_rg_pop), .o_rd_data(v_rg_q), .o_rd_empty(v_rg_empty), .o_rd_fill(v_rg_fill));
    assign c_rg_ready = !rg_full;
    // rev3 fence gate: the firmware writes the fence value, then pushes OP_FENCE | bit 27 into the command stream. The value waits here
    // (in order, 4 deep) until RasterIX has drained everything before that OP_FENCE and the memory port has no write in flight.
    wire        g_we;  wire [31:0] g_val; wire gq_full;
    generate if (FENCE_GATE) begin : g_fgate
        reg [31:0] gq [0:3]; reg [2:0] gw = 3'd0, gr = 3'd0;
        wire [2:0] gcnt = gw - gr;
        assign gq_full = gcnt[2];
        always @(posedge vclk) begin
            if (rst_v) begin gw <= 3'd0; gr <= 3'd0; end
            else begin
                if (v_fence_we && !gq_full) begin gq[gw[1:0]] <= v_fence_val; gw <= gw + 3'd1; end
                if (v_fence_done && gcnt != 3'd0) gr <= gr + 3'd1;
            end
        end
        assign g_we  = v_fence_done && gcnt != 3'd0;
        assign g_val = gq[gr[1:0]];
    end else begin : g_fdirect
        assign g_we = v_fence_we; assign g_val = v_fence_val; assign gq_full = 1'b0;
    end endgenerate
    afifo #(.LGFIFO(2), .WIDTH(32)) fenceFifo (
        .i_wclk(vclk), .i_wr_reset_n(!rst_v), .i_wr(g_we && !fn_full), .i_wr_data(g_val), .o_wr_full(fn_full),
        .i_rclk(cclk), .i_rd_reset_n(!rst_c), .i_rd(!fn_empty && !c_fence_busy), .o_rd_data(fn_q), .o_rd_empty(fn_empty));
    assign c_fence_val = fn_q;
    assign c_fence_v   = !fn_empty && !c_fence_busy;
    assign v_fence_busy = FENCE_GATE ? gq_full : fn_full;   // the firmware waits while the fence queue (gate) / FIFO is full

    ////////////////////////////////////////////////////////////////////////////
    // Command stream vclk -> cclk
    ////////////////////////////////////////////////////////////////////////////
    wire        fifo_empty;
    wire [32:0] fifo_q;
    generate if (CS_SYNC) begin : g_cs_sync
        // same clock: a 512-word FWFT FIFO (one BRAM18, read register = output register) between the packer / control core and RasterIX.
        // It holds ~8-16 triangles, so the packer drains the VSU register file right away and the CC sets up the next triangles while
        // RasterIX is still rasterizing (r11/r12 profile: CC waited on the packer 29-38 % of the time in Doom with the 32-word FIFO)
        (* ram_style = "block" *) reg [32:0] sq [0:511];
        reg [9:0] sw = 10'd0, sr = 10'd0;
        reg [32:0] so_d; reg so_v = 1'b0;
        wire s_any = (sw != sr);
        wire s_rd  = s_any && (!so_v || cs_r);
        assign fifo_full = ((sw - sr) == 10'd512);
        assign fifo_empty = !so_v;
        always @(posedge vclk) begin
            if (v_cs_v && !fifo_full) sq[sw[8:0]] <= {v_cs_last, v_cs_data};
            if (s_rd) so_d <= sq[sr[8:0]];
            if (rst_v) begin sw <= 10'd0; sr <= 10'd0; so_v <= 1'b0; end
            else begin
                if (v_cs_v && !fifo_full) sw <= sw + 10'd1;
                if (s_rd) begin sr <= sr + 10'd1; so_v <= 1'b1; end
                else if (cs_r) so_v <= 1'b0;
            end
        end
        assign fifo_q = so_d; assign cs_fifo_dbg = {10'd0, sw - sr};
    end else begin : g_cs_afifo
    afifo #(
        .LGFIFO(CS_FIFO_LG),
        .WIDTH(33)
    ) csFifo (
        .i_wclk(vclk), .i_wr_reset_n(!rst_v), .i_wr(v_cs_v && !fifo_full), .i_wr_data({v_cs_last, v_cs_data}), .o_wr_full(fifo_full),
        .i_rclk(cclk), .i_rd_reset_n(!rst_c), .i_rd(!fifo_empty && cs_r), .o_rd_data(fifo_q), .o_rd_empty(fifo_empty), .o_rd_fill(), .o_dbg(cs_fifo_dbg)
    );
    end endgenerate
    assign cs_v = !fifo_empty;
    assign {cs_last, cs_data} = fifo_q;

    (* ASYNC_REG = "TRUE" *) reg [1:0] src_s = 2'b00;
    always @(posedge cclk) src_s <= {src_s[0], v_cs_src};
    assign cs_sel = src_s[1] || !fifo_empty;
    // debug word: vclk side bits double-synchronized into cclk (quasi-static when wedged)
    (* ASYNC_REG = "TRUE" *) reg [31:0] dbg_s0, dbg_s1;
    always @(posedge cclk) begin
        dbg_s0 <= { cs_fifo_dbg, v_cs_v, fifo_full, fifo_empty, v_dbg_cs[11:9], v_dbg_cs[3:0], 1'b0 };
        dbg_s1 <= dbg_s0;
    end
    assign dbg_c = dbg_s1;
endmodule

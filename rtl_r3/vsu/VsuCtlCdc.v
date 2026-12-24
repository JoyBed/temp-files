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
    parameter CS_FIFO_LG = 4
) (
    input  wire        cclk,
    input  wire        rst_c,
    input  wire        vclk,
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

    VsuCtl #(.ROM_FILE(ROM_FILE)) u_ctl (
        .clk(vclk), .rst(rst_v),
        .p_addr(a), .p_we(p_new & we), .p_wdata(wd), .p_re((t_s[0] ^ t_s[1]) | p_new), .p_rdata(v_rdata), .cs_src(v_cs_src),   // rev2: p_re = the PS owns RAM port B (one cycle before the access and in it)
        .cs_v(v_cs_v), .cs_r(!fifo_full), .cs_last(v_cs_last), .cs_data(v_cs_data),
        .m_araddr(m_araddr), .m_arlen(m_arlen), .m_arsize(m_arsize), .m_arburst(m_arburst), .m_arvalid(m_arvalid), .m_arready(m_arready),
        .m_rdata(m_rdata), .m_rresp(m_rresp), .m_rlast(m_rlast), .m_rvalid(m_rvalid), .m_rready(m_rready),
        .m_awaddr(m_awaddr), .m_awlen(m_awlen), .m_awsize(m_awsize), .m_awburst(m_awburst), .m_awvalid(m_awvalid), .m_awready(m_awready),
        .m_wdata(m_wdata), .m_wstrb(m_wstrb), .m_wlast(m_wlast), .m_wvalid(m_wvalid), .m_wready(m_wready),
        .m_bresp(m_bresp), .m_bvalid(m_bvalid), .m_bready(m_bready),
        .perf_ev(ev_s1[7:0]), .perf_cl(ev_s1[19:8]), .perf_frame(frame_v));

    ////////////////////////////////////////////////////////////////////////////
    // Command stream vclk -> cclk
    ////////////////////////////////////////////////////////////////////////////
    wire        fifo_empty;
    wire [32:0] fifo_q;
    afifo #(
        .LGFIFO(CS_FIFO_LG),
        .WIDTH(33)
    ) csFifo (
        .i_wclk(vclk), .i_wr_reset_n(!rst_v), .i_wr(v_cs_v && !fifo_full), .i_wr_data({v_cs_last, v_cs_data}), .o_wr_full(fifo_full),
        .i_rclk(cclk), .i_rd_reset_n(!rst_c), .i_rd(!fifo_empty && cs_r), .o_rd_data(fifo_q), .o_rd_empty(fifo_empty)
    );
    assign cs_v = !fifo_empty;
    assign {cs_last, cs_data} = fifo_q;

    (* ASYNC_REG = "TRUE" *) reg [1:0] src_s = 2'b00;
    always @(posedge cclk) src_s <= {src_s[0], v_cs_src};
    assign cs_sel = src_s[1] || !fifo_empty;
endmodule

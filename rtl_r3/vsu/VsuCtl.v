// Control plane: VexRiscv (Min) + 48 KB shared RAM + VSU register window + command-stream push port.
// PS side: 16 bit byte address, 32 bit data, p_rdata valid one cycle after p_re.
//   0x0000..0xBFFF  firmware / ring RAM (true dual port, port B); the control core sees 64 KB (0xC000..0xFFFF is private to it)
//   0xC000          ctl: bit0 = hold Vex in reset (reset value 1), 0xC004: bit0 = command stream source (0 = DMA, 1 = Vex)
//   0xE000 + 4k     stats (JoyGpuStats)
// Vex side (byte addresses):
//   0x0000_0000     RAM (64 KB, the PS sees the first 48 KB)
//   0x0001_0000     private data RAM (32 KB, rev2: bss + stack, not fetchable, not PS visible)
//   0x4000_0000     VSU:  +00 W {start@16, entry@10:0} / R {rejected@2, done@1, busy@0}   +04 R cycles
//                         +08 W/R h_addr   +0C W commit staging -> VSU register file   +10..+1C W staging data (w0..w3)
//                         +20..+2C R register file read data (word 0..3 of h_addr)
//                         +40 W ROM write address (11 bit), +44 W low word, +48 W high word = commit, address auto increments (never while the VSU runs)
//   0x4000_1000     vec4 register write window: word (reg*4 + lane), lanes 0..2 go to the staging register, lane 3 completes and commits the register
//   0x4000_2000     vec4 register read window:  word (reg*4 + lane) = lane of register file row reg (VSU must be idle)
//   0x4000_0200     DMA:  +00 W address  +04 W {wr@9, go@8, len-1@3:0} / R {err@1, busy@0}   +80..+FC R/W buffer (word k at +80+4k, 16 beats x 2 words; W only while idle)
//   0x4000_0100     CS:   +00 W data word   +04 W data word + tlast   +08 R bit0 = push register empty
//   0x4000_0C00     TRIFEED: triangle feeder (VsuTriFeed.v, rev2): vertex records -> VSU rows, divide + setup, cull, packer kick
//   0x4000_0400     VFU:  vertex fetch unit (VsuVfu.v: input / output tables, index push, result read), owns the DMA read channel and the VSU ports while it runs
//   0x4000_0500     RING (rev3): +00 R pop the next command ring word (only when +04 bit 0 is set)  +04 R {fence_busy@1, word_valid@0}
//                   +08 W fence value: the memory system writes it coherently to the fence address (ACP)
//   0x4000_0300     STATS (JoyGpuStats, word k at +4k): R snapshot values, W 60 frame pulse / 61 triangle pulse / 62 idle flag / 63 snapshot
// PS side also sees the stats block at 0xE000 + 4k (same map); 0xF000 + 4n reads frame ring word n (n < 1024).
module VsuCtl #(
    parameter ROM_FILE = "vsu_ucode.hex",
    parameter PK_NOHDR = 0,             // rev3 CMD_DIRECT: the packer streams the triangle words only (no 0x9 stream header + address word)
    parameter ENABLE_TRIFEED = 0        // rev2 triangle feeder (0x4000_0C00); rev3 firmware does not use it
) (
    input  wire        clk,
    input  wire        rst,
    input  wire        cpu_clk,             // run7: control core clock = 2 x clk, phase aligned (same MMCM); clk for the 1:1 build
    // PS side
    input  wire [15:0] p_addr,
    input  wire        p_we,
    input  wire [31:0] p_wdata,
    input  wire        p_re,
    output reg  [31:0] p_rdata,
    output wire        cs_src,
    // command stream to RasterIX
    output wire [11:0] dbg_cs,              // JoyGPU debug: {pk_busy, pk_ph[1:0], pk_lane[0], pk_left[7:0]}
    output wire        cs_v,
    input  wire        cs_r_o,             // consumer ready (after the conversion stage)
    output wire        cs_last,
    output wire [31:0] cs_data,
    // DMA read master (vertex / index fetch from DDR)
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
    // DMA write master (texture conversion output)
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
    // performance counters (JoyGpuStats): RasterIX events [7:0] (see JoyGpuStats.v) and the display frame pulse, both in the GPU clock domain
    input  wire [7:0]  perf_ev,
    input  wire [11:0] perf_cl,
    input  wire        perf_frame
    ,
    // rev3 command ring (JgRing over the ACP, crossed into vclk by VsuCtlCdc)
    input  wire [31:0] rg_data,
    input  wire        rg_valid,
    input  wire [6:0]  rg_fill,             // run7: ring words ready to pop (RG[4] bits 14:8)
    output wire        rg_pop,
    output wire [31:0] fence_val,
    output wire        fence_we,
    input  wire        fence_busy
);
    // registered reset copies, one per sub-block: the reset net spans the whole VSU otherwise (router hog); 1 cycle skew is harmless, rst is held for long
    (* keep *) reg rst_vsu = 1'b1;
    (* keep *) always @(posedge clk) rst_vsu <= rst;
    (* keep *) reg rst_dma = 1'b1;
    (* keep *) always @(posedge clk) rst_dma <= rst;
    (* keep *) reg rst_vfu = 1'b1;
    (* keep *) always @(posedge clk) rst_vfu <= rst;
    (* keep *) reg rst_tf = 1'b1;
    (* keep *) always @(posedge clk) rst_tf <= rst;
    (* keep *) reg rst_st = 1'b1;
    (* keep *) always @(posedge clk) rst_st <= rst;
    reg hold = 1'b1;
    reg src  = 1'b0;
    assign cs_src = src;

    // ------------------------------------------------------------ CPU
    wire        i_cyc, i_stb, i_ack, d_cyc, d_stb, d_we;
    wire [29:0] i_adr /*verilator public*/, d_adr;
    wire [31:0] i_dat, d_dat_o, d_dat_i;
    wire [3:0]  d_sel;
    reg         i_ack_r, d_ack_r;
    wire [31:0] ram_qa;
`ifdef VEXPIPE
    // pipelined variant (VexRiscv_Pipe.v, raw iBus / dBus): one command per cycle, every response exactly one cycle after its command (RAM, registers).
    // The data port wins the RAM port, a fetch only waits when a data access uses the RAM in the same cycle. rsp.ready only for loads.
    wire        i_cmd_valid, i_cmd_ready, d_cmd_valid, d_cmd_ready;
    wire [31:0] i_cmd_pc, d_cmd_addr;
    reg         d_rd_r;
    VexRiscv u_cpu (
        .timerInterrupt(1'b0), .softwareInterrupt(1'b0), .externalInterrupt(1'b0),
        .iBus_cmd_valid(i_cmd_valid), .iBus_cmd_ready(i_cmd_ready), .iBus_cmd_payload_pc(i_cmd_pc),
        .iBus_rsp_valid(i_ack_r), .iBus_rsp_payload_error(1'b0), .iBus_rsp_payload_inst(ram_qa),
        .dBus_cmd_valid(d_cmd_valid), .dBus_cmd_ready(d_cmd_ready), .dBus_cmd_payload_wr(d_we), .dBus_cmd_payload_mask(d_sel),
        .dBus_cmd_payload_address(d_cmd_addr), .dBus_cmd_payload_data(d_dat_o), .dBus_cmd_payload_size(),
        .dBus_rsp_ready(d_rd_r), .dBus_rsp_error(1'b0), .dBus_rsp_data(d_dat_i),
        .clk(cpu_clk), .reset(rst | hold));
    assign i_adr = i_cmd_pc[31:2];
    assign d_adr = d_cmd_addr[31:2];
    assign i_cyc = i_cmd_valid; assign i_stb = 1'b1; assign d_cyc = d_cmd_valid; assign d_stb = 1'b1;
`else
    VexRiscv u_cpu (
        .externalResetVector(32'd0), .timerInterrupt(1'b0), .softwareInterrupt(1'b0), .externalInterruptArray(32'd0),
        .iBusWishbone_CYC(i_cyc), .iBusWishbone_STB(i_stb), .iBusWishbone_ACK(i_ack_r), .iBusWishbone_WE(),
        .iBusWishbone_ADR(i_adr), .iBusWishbone_DAT_MISO(ram_qa), .iBusWishbone_DAT_MOSI(), .iBusWishbone_SEL(),
        .iBusWishbone_ERR(1'b0), .iBusWishbone_CTI(), .iBusWishbone_BTE(),
        .dBusWishbone_CYC(d_cyc), .dBusWishbone_STB(d_stb), .dBusWishbone_ACK(d_ack_r), .dBusWishbone_WE(d_we),
        .dBusWishbone_ADR(d_adr), .dBusWishbone_DAT_MISO(d_dat_i), .dBusWishbone_DAT_MOSI(d_dat_o), .dBusWishbone_SEL(d_sel),
        .dBusWishbone_ERR(1'b0), .dBusWishbone_CTI(), .dBusWishbone_BTE(),
        .clk(cpu_clk), .reset(rst | hold));

`endif

    // ------------------------------------------------------------ RAM (port A: CPU, port B: PS), four byte lanes
    wire d_ram = d_cyc && d_stb && (d_adr[29:28] == 2'b00);
    wire d_per = d_cyc && d_stb && !d_ram;
    wire i_req = i_cyc && i_stb;
`ifdef VEXPIPE
    wire busy_a = 1'b0;
`ifdef HARVARD
    assign i_cmd_ready = 1'b1;                             // code has its own block RAM (below): a fetch never waits for a data access
`else
    assign i_cmd_ready = !d_ram;
`endif
`else
    wire busy_a = i_ack_r | d_ack_r;
`endif
    wire g_d = d_ram && !busy_a;
    wire g_p = d_per && !busy_a;
`ifdef HARVARD
    wire g_i = i_req;
`else
    wire g_i = i_req && !d_ram && !busy_a;                 // data port has priority, fetch waits
`endif
    wire [13:0] a_adr = g_d ? d_adr[13:0] : i_adr[13:0];
    wire        d_hi  = d_adr[14];                         // 0x1_0000..0x1_7FFF: private data RAM (bss + stack), never fetched, never seen by the PS
    wire [3:0]  a_we  = (g_d && d_we && !d_hi) ? d_sel : 4'b0000;
    wire [3:0]  a2_we = (g_d && d_we &&  d_hi) ? d_sel : 4'b0000;
    wire p_ram = !(p_addr[15] && p_addr[14]);
    wire [31:0] qa_w, qb_w, q2_w;
    // port B: the PS when it is about to access the RAM (p_re / p_we), otherwise the triangle feeder
    wire        tf_breq;
    wire [13:0] tf_baddr;
    wire        tf_bvfu;                                   // rev3 step 2: records come from the VFU vertex store (always granted)
    wire        tf_bgnt = tf_bvfu || !(p_re || p_we);
    wire [13:0] b_adr   = (tf_breq && tf_bgnt && !tf_bvfu) ? tf_baddr : p_addr[15:2];
    wire [31:0] vfu_tq;
    reg         d_hi_r;
    always @(posedge cpu_clk) d_hi_r <= d_hi;
    genvar bl;
    generate
        for (bl = 0; bl < 4; bl = bl + 1) begin : g_ram
            reg [7:0] m [0:16383];
            reg [7:0] qa, qb;
            always @(posedge cpu_clk) begin
                if (a_we[bl]) m[a_adr] <= d_dat_o[8*bl +: 8];
                qa <= m[a_adr];
            end
            always @(posedge clk) begin
                if (p_we && p_ram) m[b_adr] <= p_wdata[8*bl +: 8];      // b_adr == p_addr[15:2] whenever p_we: one address per port (BRAM TDP)
                qb <= m[b_adr];
            end
            assign qa_w[8*bl +: 8] = qa;
            assign qb_w[8*bl +: 8] = qb;
        end
        for (bl = 0; bl < 4; bl = bl + 1) begin : g_ram2
            reg [7:0] m2 [0:8191];
            reg [7:0] q2;
            always @(posedge cpu_clk) begin
                if (a2_we[bl]) m2[d_adr[12:0]] <= d_dat_o[8*bl +: 8];
                q2 <= m2[d_adr[12:0]];
            end
            assign q2_w[8*bl +: 8] = q2;
        end
    endgenerate
`ifdef HARVARD
    // instruction RAM: mirror of the code / rodata region 0 .. 0x6FFF (PS writes go to both RAMs), read only for the core's fetch
    localparam IW = 7168;
    reg [31:0] imem [0:IW-1];
    reg [31:0] iq;
    always @(posedge clk) if (p_we && p_ram && p_addr[15:2] < IW) imem[p_addr[15:2]] <= p_wdata;
    always @(posedge cpu_clk) iq <= imem[i_adr[12:0] < IW ? i_adr[12:0] : 13'd0];
    assign ram_qa = iq;
    wire [31:0] qa_r = qa_w;
`else
    assign ram_qa = qa_w;
    wire [31:0] qa_r = d_hi_r ? q2_w : qa_w;
`endif

    // ------------------------------------------------------------ triangle packer (VSU register file -> command stream, replaces ~100 loads + pushes of the core)
    // The core programs a table once: each 12 bit entry streams words of one VSU register row into the RasterIX command stream
    //   [11:10] kind: 0 lanes (row [9:4], lane mask [3:0], ascending lanes), 1 pack16 (row [9:4], {lane [1:0] low 16 bit} | {lane [3:2] low 16 bit} << 16), 2 constant ([1:0] = constant register)
    // PK_GO pushes the stream header (0x90000000 | len * 4), the (unused) address word 0, then len payload words, the last one with tlast.
    reg [13:0]  pk_tab [0:63];        // [13:12] rev3 SETUP conversion: 0 as is, 1 colour (x 2^24), 2 depth (x 2^30), 3 texture (x 2^28)
    reg [31:0]  pk_const [0:3];
    reg [7:0]   pk_len, pk_left;
    reg         pk_go, pk_busy;
    reg [1:0]   pk_ph, pk_lane;
    assign dbg_cs = { pk_busy, pk_ph, pk_lane[0], pk_left };
    reg [5:0]   pk_i;
    wire [13:0] pk_e = pk_tab[pk_i];
    // rev3 step 2: the setup streamer emits the SETUP record in fixed point (RasterIX ENABLE_F2X = 0): the float -> fixed conversion of
    // TriangleStreamF2XConverter, per table entry, bit exact (VsuF2XC = FloatToInt with OVERFLOW_WRAP, combinational)
    wire [31:0] pk_word = (pk_e[11:10] == 2'd0) ? h_rdata[32 * pk_lane +: 32] : pk_const[pk_e[1:0]];
    // the conversion itself runs in the output stage below (cs_c = conversion code of the word in cs_d): the register-file read and the
    // float -> fixed carry chains do not share a cycle
    wire [31:0] pk_out = pk_word;
    wire [5:0]  pk_raddr = pk_e[9:4];

    // ------------------------------------------------------------ VFU (declared first: the VSU instance and the DMA read channel are shared with it)
    wire         vfu_own, vfu_start, vfu_we, vfu_arvalid, vfu_rready;
    wire [10:0]  vfu_entry;
    wire [5:0]   vfu_waddr, vfu_raddr;
    wire [127:0] vfu_wdata;
    wire [31:0]  vfu_araddr, vfu_q;
    wire [7:0]   vfu_arlen;
    wire [31:0]  dma_araddr;
    wire [7:0]   dma_arlen;
    wire         dma_arvalid, dma_rready;
    assign m_araddr  = vfu_own ? vfu_araddr  : dma_araddr;
    assign m_arlen   = vfu_own ? vfu_arlen   : dma_arlen;
    assign m_arvalid = vfu_own ? vfu_arvalid : dma_arvalid;
    assign m_rready  = vfu_own ? vfu_rready  : dma_rready;

    // ------------------------------------------------------------ triangle feeder (rev2, VsuTriFeed.v), window 0x4000_0500
    wire         tf_own, tf_start, tf_we, tf_pk_go, tf_tri;
    wire [10:0]  tf_entry;
    wire [5:0]   tf_waddr, tf_raddr;
    wire [127:0] tf_wdata;
    wire [31:0]  tf_q;

    // ------------------------------------------------------------ peripheral bridge (run7): CPU in cpu_clk, peripherals in clk (cpu_clk / 2, same MMCM,
    // phase aligned: every path between the two is timed by Vivado as a related clock path, no synchronizers). An access is latched in
    // cpu_clk with a request toggle; the clk side sees req_t != ack_t for exactly one clk cycle (pa_stb), executes it and answers with ack_t.
    // Latch on a cpu_clk edge that is also a clk edge: clk samples the old toggle there and acts one clk later, consistently.
    reg  [29:0] pa_adr;
    reg  [31:0] pa_dat;
    reg         pa_we;
    reg         req_t = 1'b0, pend = 1'b0;
    reg         ack_t = 1'b0;                            // clk
    reg  [31:0] per_q_v;                                 // clk: read data of the last access
    wire        pa_stb   = req_t != ack_t;               // clk view
    wire        per_done = pend && (req_t == ack_t);     // cpu_clk view
`ifdef VEXPIPE
    assign d_cmd_ready = !d_per || per_done;            // RAM: accepted at once, rsp next cycle; peripheral: held until the clk-side bridge has done it
`endif
    always @(posedge cpu_clk) begin
        if (rst | hold) pend <= 1'b0;
        else if (!pend && d_per && !busy_a) begin pend <= 1'b1; req_t <= ~req_t; pa_adr <= d_adr; pa_dat <= d_dat_o; pa_we <= d_we; end
        else if (per_done) pend <= 1'b0;
    end
    always @(posedge clk) begin
        ack_t <= req_t;
    end
    // control core events for the statistics (cpu_clk levels, sampled in clk: statistical)
    reg ev_gd_f, ev_blk_f, ev_if_f, ev_gd_v, ev_blk_v, ev_if_v;
    always @(posedge cpu_clk) begin ev_gd_f <= g_d; ev_blk_f <= i_req && g_d; ev_if_f <= i_ack_r; end
    always @(posedge clk) begin ev_gd_v <= ev_gd_f; ev_blk_v <= ev_blk_f; ev_if_v <= ev_if_f; end

    // ------------------------------------------------------------ VSU window
    reg  [10:0]  entry;
    reg  [10:0]  rom_a;
    reg  [31:0]  rom_lo;
    reg          rom_we;
    reg  [63:0]  rom_d;
    reg          start;
    reg  [5:0]   h_addr;
    reg  [127:0] stage;
    reg          h_we;
    wire         v_busy, v_done, v_rej;
    wire [31:0]  v_cycles;
    wire [127:0] h_rdata;
    VsuCore #(.ROM_FILE(ROM_FILE)) u_vsu (
        .clk(clk), .rst(rst_vsu), .start(vfu_own ? vfu_start : tf_own ? tf_start : start), .entry(vfu_own ? vfu_entry : tf_own ? tf_entry : entry), .busy(v_busy), .done(v_done), .rejected(v_rej), .cycles(v_cycles),
        .h_we(vfu_own ? vfu_we : tf_own ? tf_we : h_we), .h_waddr(vfu_own ? vfu_waddr : tf_own ? tf_waddr : h_addr), .h_wdata(vfu_own ? vfu_wdata : tf_own ? tf_wdata : stage),
        .h_raddr(vfu_own ? vfu_raddr : (pk_busy ? pk_raddr : (tf_own ? tf_raddr : (per_win_vr ? pa_adr[7:2] : h_addr)))), .h_rdata(h_rdata),
        .rw_we(rom_we), .rw_addr(rom_a), .rw_data(rom_d));

    // ------------------------------------------------------------ command stream push register
    reg        cs_full, cs_l;
    reg [31:0] cs_d;
    reg [1:0]  cs_c = 2'd0;          // rev3 SETUP conversion of cs_d: 0 as is, 1 colour, 2 depth, 3 texture
    // output stage: float -> fixed (VsuF2XC, bit exact with TriangleStreamF2XConverter) between cs_d and the command stream
    reg [31:0] o_d; reg o_v = 1'b0, o_l;
    wire cs_r = !o_v || cs_r_o;
    wire signed [7:0] cs_off = (cs_c == 2'd1) ? -8'sd24 : (cs_c == 2'd2) ? -8'sd30 : -8'sd28;
    wire [31:0] cs_fix;
    VsuF2XC #(.MANTISSA_SIZE(23), .EXPONENT_SIZE(8), .INT_SIZE(32), .DELAY(0), .OVERFLOW_WRAP(1)) u_pkf2x (.clk(clk), .ce(1'b1), .offset(cs_off), .in(cs_d), .out(cs_fix));
    always @(posedge clk) begin
        if (rst) o_v <= 1'b0;
        else if (cs_r) begin o_v <= cs_full; o_d <= (cs_c != 2'd0) ? cs_fix : cs_d; o_l <= cs_l; end
    end
    assign cs_v = o_v; assign cs_last = o_l; assign cs_data = o_d;

    wire        base_win    = (pa_adr[11:8] == 4'd0);
    wire        per_win_vsu = base_win && (pa_adr[7:6] == 2'b00);
    wire        per_win_cs  = base_win && (pa_adr[7:6] == 2'b01);
    wire        per_win_dma = base_win && (pa_adr[7:6] == 2'b10);
    wire        per_win_st  = base_win && (pa_adr[7:6] == 2'b11);
    wire        per_win_vfu = (pa_adr[11:8] == 4'd1);                    // VFU window (VsuVfu.v)
    wire        per_win_vw  = (pa_adr[11:8] == 4'd4);                    // vec4 register write window: word {reg[5:0], lane[1:0]}, lane 3 commits
    wire        per_win_vr  = (pa_adr[11:8] == 4'd8);
    wire        per_win_rg  = (pa_adr[11:8] == 4'd5);                    // rev3 command ring window
    assign rg_pop   = g_pd && per_win_rg && (pa_adr[3:2] == 2'd0) && rg_valid;
    assign fence_we = per_wr && per_win_rg && (pa_adr[3:2] == 2'd2);
    assign fence_val = pa_dat;                    // vec4 register read window:  word {reg[5:0], lane[1:0]}
    reg  [31:0] dma_addr;
    reg         dma_go;
    reg  [3:0]  dma_len;
    reg         dma_wr;
    wire        dma_busy, dma_err;
    wire [31:0] dma_q;
    VsuDma u_dma (.clk(clk), .rst(rst_dma), .addr_in(dma_addr), .go(dma_go), .wr(dma_wr), .len_m1(dma_len), .busy(dma_busy), .err(dma_err), .rd_idx(pa_adr[4:0]), .rd_data(dma_q),
        .bw_en(pa_stb && pa_we && per_win_dma && pa_adr[5]), .bw_idx(pa_adr[4:0]), .bw_data(pa_dat),
        .m_awaddr(m_awaddr), .m_awlen(m_awlen), .m_awsize(m_awsize), .m_awburst(m_awburst), .m_awvalid(m_awvalid), .m_awready(m_awready),
        .m_wdata(m_wdata), .m_wstrb(m_wstrb), .m_wlast(m_wlast), .m_wvalid(m_wvalid), .m_wready(m_wready),
        .m_bresp(m_bresp), .m_bvalid(m_bvalid), .m_bready(m_bready),
        .m_araddr(dma_araddr), .m_arlen(dma_arlen), .m_arsize(m_arsize), .m_arburst(m_arburst), .m_arvalid(dma_arvalid), .m_arready(m_arready & !vfu_own),
        .m_rdata(m_rdata), .m_rresp(m_rresp), .m_rlast(m_rlast), .m_rvalid(m_rvalid & !vfu_own), .m_rready(dma_rready));
    VsuVfu u_vfu (.clk(clk), .rst(rst_vfu), .w_addr(pa_adr[7:0]), .w_we(pa_stb && pa_we && per_win_vfu), .w_data(pa_dat), .r_rd(g_pd && per_win_vfu), .r_data(vfu_q), .own(vfu_own),
        .t_rd(tf_breq && tf_bvfu), .t_addr(tf_baddr[10:0]), .t_q(vfu_tq),
        .v_start(vfu_start), .v_entry(vfu_entry), .v_busy(v_busy), .v_we(vfu_we), .v_waddr(vfu_waddr), .v_wdata(vfu_wdata), .v_raddr(vfu_raddr), .v_rdata(h_rdata),
        .m_araddr(vfu_araddr), .m_arlen(vfu_arlen), .m_arvalid(vfu_arvalid), .m_arready(m_arready), .m_rdata(m_rdata), .m_rresp(m_rresp), .m_rlast(m_rlast), .m_rvalid(m_rvalid & vfu_own), .m_rready(vfu_rready));
    wire per_win_tf = (pa_adr[11:8] == 4'd3);                            // triangle feeder window (VsuTriFeed.v), byte 0x4000_0C00
    generate if (ENABLE_TRIFEED) begin : g_tf
        VsuTriFeed u_tf (.clk(clk), .rst(rst_tf), .w_addr(pa_adr[2:0]), .w_we(pa_stb && pa_we && per_win_tf), .w_data(pa_dat), .r_data(tf_q),
            .b_addr(tf_baddr), .b_req(tf_breq), .b_vfu(tf_bvfu), .b_gnt(tf_bgnt), .b_q(tf_bvfu ? vfu_tq : qb_w),
            .own(tf_own), .vfu_own(vfu_own), .v_start(tf_start), .v_entry(tf_entry), .v_busy(v_busy), .v_rej(v_rej),
            .v_we(tf_we), .v_waddr(tf_waddr), .v_wdata(tf_wdata), .v_raddr(tf_raddr), .v_sign(h_rdata[31]),
            .pk_go(tf_pk_go), .pk_busy(pk_busy), .tri_pulse(tf_tri));
    end else begin : g_no_tf
        // run7: the rev2 triangle feeder is not used by the rev3 firmware (VFU batches + packer): removed, its ports tied off
        assign tf_q = 32'd0; assign tf_baddr = 14'd0; assign tf_breq = 1'b0; assign tf_bvfu = 1'b0; assign tf_own = 1'b0;
        assign tf_start = 1'b0; assign tf_entry = 11'd0; assign tf_we = 1'b0; assign tf_waddr = 6'd0; assign tf_wdata = 128'd0;
        assign tf_raddr = 6'd0; assign tf_pk_go = 1'b0; assign tf_tri = 1'b0;
    end endgenerate
    // ------------------------------------------------------------ performance counters
    // What the control core waits for: a read that returns "busy" starts a wait state, it ends with the next data bus access (the polling loop
    // only fetches instructions in between), so the cycles of the loop are charged to the right resource.
    wire g_pd       = pa_stb && !pa_we;
    wire poll_vsu   = g_pd && per_win_vsu && pa_adr[5:0] == 6'h00 && v_busy;
    wire poll_pk    = g_pd && per_win_vsu && pa_adr[5:0] == 6'h00 && pk_busy && !v_busy;
    wire poll_dma   = g_pd && per_win_dma && !pa_adr[5] && dma_busy;
    wire poll_cs    = (g_pd && per_win_cs && (cs_full || pk_busy)) || poll_pk;
    reg [1:0] pstate;
    always @(posedge clk) begin
        if (rst | hold) pstate <= 2'd0;
        else if (pa_stb) pstate <= poll_vsu ? 2'd1 : poll_dma ? 2'd2 : poll_cs ? 2'd3 : 2'd0;
    end
    wire [11:0] cc_ev = {
        g_pd && ((per_win_vsu && pa_adr[5:0] == 6'h08) || (per_win_vr && pa_adr[1:0] == 2'd0)),   // 27 vec4 reads (lane 0)
        h_we,                                                 // 26 vec4 register writes committed
        pa_stb && per_win_st,                                    // 25 stats window accesses
        pa_stb && per_win_cs,                                    // 24 command push accesses
        pa_stb && per_win_dma,                                   // 23 DMA window accesses
        pa_stb && (per_win_vsu || per_win_vw || per_win_vr),         // 22 VSU window accesses (legacy + vec4 windows)
        ev_gd_v,                                              // 21 RAM data accesses (cpu_clk events sampled in clk)
        ev_blk_v,                                             // 20 fetch blocked by the data port
        ev_if_v,                                              // 19 instruction fetches
        pstate == 2'd3, pstate == 2'd2, pstate == 2'd1 };     // 18 / 17 / 16 waits
    wire [31:0] st_qa, st_qb, st_qr;
    wire        st_w_ps = p_we && p_addr[15:12] == 4'b1110;      // 0xF000.. is the read-only frame ring
    wire        st_w_cc = pa_stb && pa_we && per_win_st;
    JoyGpuStats u_stats (
        .clk(clk), .rst(rst_st),
        .ev({perf_cl, tf_breq & !tf_bgnt, tf_own, 2'b00, cc_ev, vfu_own, (vfu_own ? vfu_start : tf_own ? tf_start : start), tf_tri, cs_full & cs_r, cs_full & !cs_r, dma_busy, v_busy, 1'b0, perf_ev}),
        .frame_ev(perf_frame),
        .w_en(st_w_ps | st_w_cc), .w_idx(st_w_ps ? p_addr[7:2] : pa_adr[5:0]), .w_data(st_w_ps ? p_wdata : pa_dat),
        .ra_idx(pa_adr[5:0]), .ra_data(st_qa), .rb_idx(p_addr[7:2]), .rb_data(st_qb),
        .rr_idx(p_addr[11:2]), .rr_data(st_qr));
    wire [3:0]  per_reg = pa_adr[3:0];
    reg [31:0]  per_q;
    always @* begin
        per_q = 32'd0;
        if (per_win_vsu) begin
            case (pa_adr[5:0])
                6'h00: per_q = {28'd0, pk_busy, v_rej, v_done, v_busy};
                6'h01: per_q = v_cycles;
                6'h02: per_q = {26'd0, h_addr};
                6'h08: per_q = h_rdata[31:0];
                6'h09: per_q = h_rdata[63:32];
                6'h0A: per_q = h_rdata[95:64];
                6'h0B: per_q = h_rdata[127:96];
                default: ;
            endcase
        end else if (per_win_vr) begin
            per_q = h_rdata[32 * pa_adr[1:0] +: 32];
        end else if (per_win_vfu) begin
            per_q = vfu_q;
        end else if (per_win_tf) begin
            per_q = tf_q;
        end else if (per_win_rg) begin
            per_q = (pa_adr[3:2] == 2'd0) ? rg_data : {17'd0, rg_fill, 6'd0, fence_busy, rg_valid};
        end else if (per_win_dma) begin
            per_q = pa_adr[5] ? dma_q : {30'd0, dma_err, dma_busy};
        end else if (per_win_st) begin
            per_q = st_qa;
        end else begin
            per_q = {31'd0, !cs_full && !pk_busy};
        end
    end
    always @(posedge clk) if (pa_stb) per_q_v <= per_q;
`ifdef TRACE_BRIDGE
    always @(posedge clk) if (pa_stb && pa_adr[29:28] != 2'b00 && pa_adr[11:8] == 4'd5) $display("%t pa %08x we %0d q %08x rgv %0d", $time, {pa_adr, 2'b00}, pa_we, per_q, rg_valid);
    always @(posedge cpu_clk) if (d_ack_r && !d_ram_r && d_adr[11:8] == 4'd5) $display("%t ack %08x dat %08x", $time, {d_adr, 2'b00}, d_dat_i);
`endif
    wire per_wr = pa_stb && pa_we;
    always @(posedge clk) begin
        start <= 1'b0; h_we <= 1'b0; dma_go <= 1'b0; rom_we <= 1'b0; pk_go <= 1'b0;
        if (rom_we) rom_a <= rom_a + 11'd1;
        if (rst) begin
            hold <= 1'b1; src <= 1'b0; cs_full <= 1'b0; pk_busy <= 1'b0; pk_go <= 1'b0;
        end else begin
            if (cs_full && cs_r) cs_full <= 1'b0;
            // triangle packer
            if ((pk_go || tf_pk_go) && !pk_busy) begin pk_busy <= 1'b1; pk_ph <= PK_NOHDR ? 2'd2 : 2'd0; pk_i <= 6'd0; pk_lane <= 2'd0; pk_left <= pk_len; end
            else if (pk_busy && (!cs_full || cs_r)) begin
                case (pk_ph)
                    2'd0: begin cs_full <= 1'b1; cs_d <= 32'h90000000 | {22'd0, pk_len, 2'b00}; cs_c <= 2'd0; cs_l <= 1'b0; pk_ph <= 2'd1; end
                    2'd1: begin cs_full <= 1'b1; cs_d <= 32'd0; cs_c <= 2'd0; cs_l <= 1'b0; pk_ph <= 2'd2; end
                    default: begin
                        if (pk_e[11:10] == 2'd0) begin                                    // lanes
                            if (pk_e[pk_lane]) begin
                                cs_full <= 1'b1; cs_d <= pk_out; cs_c <= pk_e[13:12]; cs_l <= (pk_left == 8'd1); pk_left <= pk_left - 8'd1;
                                if (pk_left == 8'd1) pk_busy <= 1'b0;
                            end
                            if (pk_lane == 2'd3) begin pk_lane <= 2'd0; pk_i <= pk_i + 6'd1; end else pk_lane <= pk_lane + 2'd1;
                        end else begin                                                    // pack16 / constant
                            cs_full <= 1'b1; cs_l <= (pk_left == 8'd1); pk_left <= pk_left - 8'd1;
                            cs_d <= (pk_e[11:10] == 2'd1) ? {h_rdata[32 * pk_e[3:2] +: 16], h_rdata[32 * pk_e[1:0] +: 16]} : pk_out;
                            cs_c <= (pk_e[11:10] == 2'd1) ? 2'd0 : pk_e[13:12];
                            if (pk_left == 8'd1) pk_busy <= 1'b0;
                            pk_i <= pk_i + 6'd1;
                        end
                    end
                endcase
            end
            if (p_we && p_addr[15:13] == 3'b110) begin
                if (p_addr[3:2] == 2'd0) hold <= p_wdata[0];
                if (p_addr[3:2] == 2'd1) src  <= p_wdata[0];
            end
            if (per_wr) begin
                if (per_win_vsu) begin
                    case (pa_adr[5:0])
                        6'h00: begin entry <= pa_dat[10:0]; start <= pa_dat[16]; end
                        6'h10: rom_a  <= pa_dat[10:0];                       // microcode ROM write: address, low word, high word (commits, address auto increments)
                        6'h11: rom_lo <= pa_dat;
                        6'h12: begin rom_d <= {pa_dat, rom_lo}; rom_we <= 1'b1; end
                        6'h14: pk_len <= pa_dat[7:0];                       // triangle packer: payload words
                        6'h15: pk_go  <= 1'b1;
                        6'h16: pk_tab[pa_dat[21:16]] <= pa_dat[13:0];
                        6'h18: pk_const[0] <= pa_dat;
                        6'h19: pk_const[1] <= pa_dat;
                        6'h1A: pk_const[2] <= pa_dat;
                        6'h1B: pk_const[3] <= pa_dat;
                        6'h02: h_addr <= pa_dat[5:0];
                        6'h03: h_we <= 1'b1;
                        6'h04: stage[31:0]   <= pa_dat;
                        6'h05: stage[63:32]  <= pa_dat;
                        6'h06: stage[95:64]  <= pa_dat;
                        6'h07: stage[127:96] <= pa_dat;
                        default: ;
                    endcase
                end else if (per_win_vw) begin
                    case (pa_adr[1:0])
                        2'd0: stage[31:0]   <= pa_dat;
                        2'd1: stage[63:32]  <= pa_dat;
                        2'd2: stage[95:64]  <= pa_dat;
                        2'd3: begin stage[127:96] <= pa_dat; h_addr <= pa_adr[7:2]; h_we <= 1'b1; end
                    endcase
                end else if (per_win_dma) begin
                    if (!pa_adr[5] && pa_adr[1:0] == 2'd0) dma_addr <= pa_dat;
                    if (!pa_adr[5] && pa_adr[1:0] == 2'd1) begin dma_len <= pa_dat[3:0]; dma_wr <= pa_dat[9]; dma_go <= pa_dat[8]; end
                end else if (per_win_cs && !cs_full) begin
                    if (pa_adr[1:0] == 2'd0 || pa_adr[1:0] == 2'd1) begin
                        cs_full <= 1'b1; cs_d <= pa_dat; cs_c <= 2'd0; cs_l <= pa_adr[0];
                    end
                end
            end
        end
    end

    // ------------------------------------------------------------ acks, read mux
    reg         d_ram_r;
    always @(posedge cpu_clk) begin
        if (rst | hold) begin i_ack_r <= 1'b0; d_ack_r <= 1'b0; end
        else begin
            i_ack_r <= g_i;
            d_ack_r <= g_d | per_done;
        end
`ifdef VEXPIPE
        d_rd_r <= (rst | hold) ? 1'b0 : ((g_d && !d_we) || (per_done && !pa_we));
`endif
        d_ram_r <= g_d;
    end
    assign d_dat_i = d_ram_r ? qa_r : per_q_v;

    // ------------------------------------------------------------ PS read (combinational on registered selects, valid the cycle after p_addr)
    reg [2:0] r_win;
    reg [1:0] r_reg;
    reg       r_ring;
    always @(posedge clk) begin r_win <= p_addr[15:13]; r_reg <= p_addr[3:2]; r_ring <= p_addr[12]; end
    always @* begin
        if (r_win[2:1] != 2'b11)  p_rdata = qb_w;
        else if (r_win == 3'b111) p_rdata = r_ring ? st_qr : st_qb;
        else if (r_reg == 2'd0)  p_rdata = {31'd0, hold};
        else                     p_rdata = {31'd0, src};
    end
endmodule

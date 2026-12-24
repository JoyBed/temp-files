// JoyGpuStats: hardware performance counters of the JoyGPU (GPU load per block, frames).
//
// A pool of POOL counters (default 16, -DJGS_POOL=n; 44 = one counter per event, used in simulation) counts any of the 44 events below: every counter has
// a 6 bit event select (word 4+k, write) and counts the cycles in which its event is high (busy cycles), next to the total cycle count and two frame
// counters. After reset counter k counts event k. Writing the select also clears that counter. Fewer counters than events = fewer DSP48E1 and less
// read mux; the software picks which events to look at (sets of POOL events, rotated per frame or per run). A write to word 63 snapshots everything into shadow registers, so a reader gets a consistent set and does not have to stop the
// counters. The reader (A9 driver or the control core) snapshots twice and differences the values:
//     load of block i [%]  = 100 * (ev[i]_2 - ev[i]_1) / (cycles_2 - cycles_1)
//     fps                  = (frames_2 - frames_1) * f_clk / (cycles_2 - cycles_1)
// All counters are 32 bit and free running (wrap safe when differenced with unsigned arithmetic, 2^32 cycles = 68 s at 62.5 MHz).
//
// Register map (word index, 32 bit), reads return the shadow values of the last snapshot:
//    0       ID        0x4A475004 ("JGP", version 4: counter pool with event select)
//    1       cycles    free running clock cycles (clock domain of the GPU core)
//    2       framesD   display frames   (frame_ev pulse, e.g. scanout end / vsync, already in the GPU clock domain)
//    3       framesR   rendered frames  (the control core writes word 60 once per swap)
//    4..3+POOL      counter k: busy cycles of the event it is set to (write: event select 0..43 for counter k, clears the counter)
//    4+POOL..3+2POOL select of counter k (read only; only when 4 + 2 POOL <= 48, i.e. POOL <= 22; with POOL = 44 counter k counts event k, always)
//    51 (r)  POOL (number of counters in the pool)
//    52 (r)  frame ring write pointer (words written since reset/clear, wraps at 1024; the ring holds the last 21 frames of 48 words)
//    53 (w)  frame ring pointer set (low 10 bits)
//    54 (w)  frame ring data: writes the word at the pointer, pointer + 1 (the control core copies words 0..47 after each snapshot)
//    55 (w)  clear: all counters, cycles and frame counters to 0 (shadow registers keep their values until the next snapshot)
//    PS only: word 1024 + n (byte 0x1000 + 4n of the window) reads ring word n (BRAM, one cycle latency like every PS read)
//    56..59 (w) software events 28..31 (the control core writes any value: +1 on the counter)
//    60 (w)  rendered frame pulse (control core)
//    61 (w)  triangle pulse (control core): ev[13] = number of triangles emitted
//    62 (w)  control core idle flag (bit 0 = 1: waiting for work): ev[8] counts the cycles in which the core is not idle
//    63 (w)  snapshot
//
// Events (ev input bit = counted event):
//    0 RasterIX busy (parser / pipeline not idle)          8  control core busy (derived from the idle flag, ev[8] input unused)
//    1 triangle rendering (rasterizer running)             9  VSU busy (microcode running)
//    2 rasterizer stalled (output blocked by the pipeline) 10 VSU DMA busy (vertex fetch)
//    3 TMU0 texture memory transactions pending            11 command push stalled (control core blocked by RasterIX, cs_v & !cs_r)
//    4 TMU1 texture memory transactions pending            12 command words pushed to RasterIX
//    5 memory read data beats                              13 triangles emitted (from the pulse written by the control core)
//    6 memory write data beats                             14 VSU runs started
//    7 memory stall (valid without ready, any channel)     15 VFU busy (vertex fetch unit owns the DMA read channel / VSU)
//   Control core / VsuCtl (the idle flag classifies idle, the rest says what a not idle core waits for or does):
//    16 core waits for the VSU (polling busy)     22 data bus: VSU window accesses       28 sw: vertex cache hit
//    17 core waits for the vertex DMA             23 data bus: DMA window accesses       29 sw: vertex cache miss (vertex transformed)
//    18 core waits for the command push register  24 data bus: command push accesses     30 tri feeder busy
//    19 instruction fetches completed             25 data bus: stats accesses            31 tri feeder waits port B
//    20 fetch blocked by a data access (RAM port) 26 vec4 register writes committed
//    21 data bus: RAM accesses                    27 vec4 register read words (lane 0 reads)
//   RasterIX memory clients (crossbar slave ports 0 mem, 1 colour, 2 depth, 3 stencil, 4 tmu0, 5 tmu1):
//    32..37 client blocked: address / write data valid without ready (waiting for the crossbar / memory)
//    38..43 client data beats: read data accepted + write data accepted
// Memory bandwidth = beats * (DATA_WIDTH / 8) bytes / time; utilisation = (ev5 + ev6) / cycles for a port that moves one beat per cycle.
module JoyGpuStats (
    input  wire        clk,
    input  wire        rst,
    input  wire [43:0] ev,
    input  wire        frame_ev,
    // write port (one cycle strobe, word index), used by the control core and the PS
    input  wire        w_en,
    input  wire [5:0]  w_idx,
    input  wire [31:0] w_data,
    // two read ports (control core, PS), combinational on the shadow registers
    input  wire [5:0]  ra_idx,
    output reg  [31:0] ra_data,
    input  wire [5:0]  rb_idx,
    output reg  [31:0] rb_data,
    // PS frame ring read (word address, data one cycle later)
    input  wire [9:0]  rr_idx,
    output reg  [31:0] rr_data
);
`ifndef JGS_POOL
`define JGS_POOL 16
`endif
    localparam [31:0] ID = 32'h4A475004;
    localparam POOL = `JGS_POOL;
    reg [31:0] cyc, frD, frR;
    reg [31:0] cnt   [0:POOL-1];
    reg [31:0] s_cyc, s_frD, s_frR;
    reg [31:0] s_cnt [0:POOL-1];
    reg [5:0]  sel   [0:POOL-1];      // event select per counter
    reg [POOL-1:0] sel_clr;           // counter k is cleared (select written)
    reg [POOL-1:0] ev_q;              // selected event of counter k, registered
    reg        cc_idle;
    integer i;

    wire f_render = w_en && (w_idx == 6'd60);
    wire f_tri    = w_en && (w_idx == 6'd61);
    wire f_snap   = w_en && (w_idx == 6'd63);
    wire f_clr    = w_en && (w_idx == 6'd55);
    wire f_rset   = w_en && (w_idx == 6'd53);
    wire f_rdat   = w_en && (w_idx == 6'd54);
    reg  clr_r;
    always @(posedge clk) clr_r <= f_clr;
    // frame ring: 1024 x 32 BRAM, written by the control core through word 54, read by the PS
    reg [31:0] ring [0:1023];
    reg [9:0]  rptr;
    always @(posedge clk) begin
        if (rst) rptr <= 10'd0;
        else if (f_rset) rptr <= w_data[9:0];
        else if (f_rdat) rptr <= rptr + 10'd1;
        if (f_rdat) ring[rptr] <= w_data;
        rr_data <= ring[rr_idx];
    end
    genvar sk, sk0;
    wire [7:0] snap_q;
    wire [7:0] rst_q;
    generate for (sk0 = 0; sk0 < 8; sk0 = sk0 + 1) begin : rstCopy
        ResetCopy rcInst (.aclk(clk), .resetn(!(rst | clr_r)), .resetn_q(rst_q[sk0]));
    end endgenerate
    generate for (sk = 0; sk < 8; sk = sk + 1) begin : snapCopy
        (* keep *) reg q;
        (* keep *) always @(posedge clk) q <= f_snap;
        assign snap_q[sk] = q;
    end endgenerate
    wire [3:0] f_sw = {4{w_en}} & {w_idx == 6'd59, w_idx == 6'd58, w_idx == 6'd57, w_idx == 6'd56};
    wire [43:0] e = {ev[43:32], f_sw | {ev[31:30], 2'b00}, ev[27:16], ev[15], ev[14], f_tri | ev[13], ev[12:9], !cc_idle, ev[7:0]};
    wire [63:0] e64 = {20'd0, e};

    always @(posedge clk) begin
        if (rst | clr_r) begin
            cyc <= 32'd0; frD <= 32'd0; frR <= 32'd0;
            if (rst) cc_idle <= 1'b1;
        end else begin
            cyc <= cyc + 32'd1;
            if (frame_ev) frD <= frD + 32'd1;
            if (f_render) frR <= frR + 32'd1;
            if (w_en && w_idx == 6'd62) cc_idle <= w_data[0];
        end
`ifndef JGS_DSP_CNT
        // Counter resets come from registered copies of rst (one clock later) to keep the reset net small
        for (i = 0; i < POOL; i = i + 1)
            if (!rst_q[i % 8] || sel_clr[i]) cnt[i] <= 32'd0;
            else if (ev_q[i]) cnt[i] <= cnt[i] + 32'd1;
`endif
        // Registered and replicated snapshot enable (1 clock latency) instead of one net driving ~1.1k CE pins.
        if (snap_q[0]) begin
            s_cyc <= cyc; s_frD <= frD; s_frR <= frR;
        end
        for (i = 0; i < POOL; i = i + 1) if (snap_q[1 + (i % 7)]) s_cnt[i] <= cntv[i];
        // event select: word 4+k writes the select of counter k and clears the counter (a clock later); the selected event is registered (1 cycle)
        for (i = 0; i < POOL; i = i + 1) begin
            if (rst) sel[i] <= i[5:0];
            else if (w_en && w_idx == 6'd4 + i[5:0]) sel[i] <= w_data[5:0];
            sel_clr[i] <= w_en && (w_idx == 6'd4 + i[5:0]);
            ev_q[i]    <= e64[sel[i]];
        end
    end

    // Event counters. Synthesis (-DJGS_DSP_CNT): one DSP48E1 per counter as a 48 bit accumulator P <= P + C (C = 1) enabled by the event: no LUTs, no carry chains
    // (a 32 bit LUT counter costs 32 LUT sites each, 44 of them were ~1.4k sites). Simulation / other flows: plain registers.
    wire [31:0] cntv [0:POOL-1];
    genvar ci;
`ifdef JGS_DSP_CNT
    generate for (ci = 0; ci < POOL; ci = ci + 1) begin : dspCnt
        wire [47:0] pq;
        DSP48E1 #(.USE_MULT("NONE"), .USE_SIMD("ONE48"), .USE_DPORT("FALSE"), .AREG(0), .BREG(0), .CREG(0), .DREG(0), .ADREG(0), .MREG(0), .PREG(1),
                  .INMODEREG(0), .OPMODEREG(0), .ALUMODEREG(0), .CARRYINREG(0), .CARRYINSELREG(0), .AUTORESET_PATDET("NO_RESET")) u (
            .CLK(clk), .CEP(ev_q[ci]), .RSTP(!rst_q[ci % 8] | sel_clr[ci]),
            .A(30'd0), .B(18'd0), .C(48'd1), .D(25'd0), .OPMODE(7'b0101100), .ALUMODE(4'd0), .CARRYIN(1'b0), .CARRYINSEL(3'd0), .INMODE(5'd0), .P(pq));
        assign cntv[ci] = pq[31:0];
    end endgenerate
`else
    generate for (ci = 0; ci < POOL; ci = ci + 1) begin : regCnt
        assign cntv[ci] = cnt[ci];
    end endgenerate
`endif

    function [31:0] rd(input [5:0] idx);
        begin
            case (idx)
                6'd0:    rd = ID;
                6'd1:    rd = s_cyc;
                6'd2:    rd = s_frD;
                6'd3:    rd = s_frR;
                6'd51:   rd = POOL;
                6'd52:   rd = {22'd0, rptr};
                default: begin
                    rd = 32'd0;
                    if (idx >= 6'd4 && idx < 6'd4 + POOL) rd = s_cnt[idx - 6'd4];
                    else if (POOL <= 22 && idx >= 6'd4 + POOL && idx < 6'd4 + 2 * POOL) rd = {26'd0, sel[idx - 6'd4 - POOL]};
                end
            endcase
        end
    endfunction
    always @* begin ra_data = rd(ra_idx); rb_data = rd(rb_idx); end
endmodule

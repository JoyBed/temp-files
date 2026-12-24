// Vertex fetch unit (VFU): the per vertex loop of the control core in hardware.
//   for every vertex index the core pushes:  fetch the input attributes from DDR (AXI4, 64 bit), convert them to float, write them into the VSU register file,
//   start a microcode entry (fixed function transform + clip, or an ARB vertex program), then capture selected rows of the VSU register file into a result RAM.
// The core only pushes indices and reads the results, it never touches the vertex data. Table driven, so the same block serves the fixed function path and ARB programs.
//
// Window (word addresses inside the VFU window, byte base 0x4000_0400, see VsuCtl.v):
//   0x00 W  CFG    {n_out[28:24], n_in[20:16], entry[10:0]}       n_in / n_out = number of table rows used (0..16)
//   0x01 W  CLEAR  (any write: drop queue and results, rewind)   R: STATUS {done_vertices[31:16], queued[15:8], err@2, 0@1, busy@0}
//   0x02 W  PUSH   {dst_en@31, dst@26:16, index@15:0}: dst_en = 1 stores this vertex's record at word dst of the result RAM
//                  (rev3 step 2: the result RAM is the post-transform vertex store; VsuTriFeed reads records from it directly)
//   0x03 W  RPTR   result read pointer (word index)              R: current pointer
//   0x04 R  RDATA  result word at the pointer, pointer auto increments
//   0x10 + 8 * i   input row i (i < 16):  +0 base address, +1 stride (bytes), +2 {has_array@16, dst@13:8, n@5:3, type@2:0}, +3 unused,
//                  +4..+7 default value of lane 0..3 (lanes >= n keep it, and rows without an array are written from it)
//   0x90 + i       output row i: {mask@11:8, row@5:0}: the lanes selected by the mask are appended to the result record, in ascending lane order
// Types: 0 float, 1 unsigned byte normalized (v / 255). Everything else (signed / short / int / non normalized) is not handled: the firmware falls back to its own path.
// Result record = sum of the output row mask bit counts, vertices are stored back to back (word pointer wraps at 2048). The core must keep the batch small enough.
// Index limit 65535, stride limit 65535 (16 x 16 bit multiplier). One vertex at a time: the whole point is that the core is free meanwhile.
module VsuVfu (
    input  wire         clk,
    input  wire         rst,
    // core window
    input  wire [7:0]   w_addr,
    input  wire         w_we,
    input  wire [31:0]  w_data,
    input  wire         r_rd,                 // a read access of the core (advances the result pointer for RDATA)
    output reg  [31:0]  r_data,               // combinational on w_addr
    output wire         own,                  // the VFU owns the AXI read channel and the VSU ports
    // vertex store read port for VsuTriFeed (shares the result RAM read port: t_rd = 1 takes it from the core's RDATA pointer)
    input  wire         t_rd,
    input  wire [10:0]  t_addr,
    output wire [31:0]  t_q,
    // VSU
    output reg          v_start,
    output reg  [10:0]  v_entry,
    input  wire         v_busy,
    output reg          v_we,
    output reg  [5:0]   v_waddr,
    output reg  [127:0] v_wdata,
    output reg  [5:0]   v_raddr,
    input  wire [127:0] v_rdata,
    // AXI4 read master (64 bit)
    output reg  [31:0]  m_araddr,
    output wire [7:0]   m_arlen,
    output reg          m_arvalid,
    input  wire         m_arready,
    input  wire [63:0]  m_rdata,
    input  wire [1:0]   m_rresp,
    input  wire         m_rlast,
    input  wire         m_rvalid,
    output wire         m_rready
);
    // ------------------------------------------------------------ tables, queue, results
    (* ram_style = "block", no_rw_check *) reg [31:0] itab [0:127];   // 16 rows x 8 words, one sync read port (block RAM): a row is loaded word by word in S_LD
    reg [31:0] itab_q;
    reg [11:0] otab [0:15];
    reg [10:0] cfg_entry;
    reg [4:0]  cfg_nin, cfg_nout;
    reg [27:0] q [0:127];                    // {dst_en, dst[10:0], index[15:0]}
    reg [7:0]  q_wp, q_rp;                   // 8 bit pointers over a 128 entry FIFO (bit 7 = wrap flag)
    reg [31:0] res [0:2047];
    reg [10:0] res_wp, res_rp;
    reg [31:0] res_q;
    reg [15:0] nvtx;
    reg        err;
    wire [7:0] q_cnt = q_wp - q_rp;
    wire       q_empty = (q_wp == q_rp);

    wire clr = w_we && w_addr == 8'h01;
    wire        in_wr  = w_we && w_addr >= 8'h10 && w_addr < 8'h90;
    wire [6:0]  in_wa  = w_addr[6:0] - 7'h10;
    wire        out_wr = w_we && w_addr >= 8'h90 && w_addr < 8'hA0;
    always @(posedge clk) begin
        if (in_wr)  itab[in_wa] <= w_data;
        if (out_wr) otab[w_addr[3:0]] <= w_data[11:0];
    end

    // ------------------------------------------------------------ FSM
    localparam S_IDLE = 0, S_POP = 1, S_ROW = 2, S_AR = 3, S_R = 4, S_LANE = 5, S_LANE2 = 6, S_WR = 7, S_START = 8, S_RUN0 = 9, S_RUN1 = 10, S_RUN2 = 11,
               S_OUT = 12, S_OUT2 = 13, S_OUT3 = 14, S_DONE = 15, S_LANE3 = 16, S_LD = 17, S_ROW2 = 18;
    reg [4:0]   st;
    assign own = (st != S_IDLE);
    reg [15:0]  idx;
    reg [4:0]   ri;                          // input row
    reg [3:0]   ro;                          // output row
    reg [1:0]   lane;
    reg [2:0]   beat;
    reg [191:0] bq;                         // up to 3 beats
    reg [127:0] vec;
    reg [2:0]   ldk;                         // row load step 0..7
    wire [2:0]  ldoff = (ldk < 3'd3) ? ldk : (ldk + 3'd1);   // words 0,1,2,4,5,6,7 (word 3 is unused)
    always @(posedge clk) itab_q <= itab[{ri[3:0], ldoff}];
    reg [31:0]  r_base;
    reg [15:0]  r_str;
    reg [16:0]  r_ctl;
    wire        r_has  = r_ctl[16];
    wire [5:0]  r_dst  = r_ctl[13:8];
    wire [2:0]  r_n    = r_ctl[5:3];
    wire [2:0]  r_typ  = r_ctl[2:0];
    reg  [31:0] a_addr;
    wire [2:0]  a_off = a_addr[2:0];
    wire [5:0]  a_bytes = (r_typ == 3'd0) ? {r_n, 2'b00} : {3'b000, r_n};
    wire [2:0]  a_beats = (({3'b000, a_off} + a_bytes + 6'd7) >> 3);     // 1..3
    assign m_arlen = {5'd0, a_beats - 3'd1};
    assign m_rready = (st == S_R);
    wire [11:0] o_e = otab[ro];
    wire [3:0]  o_mask = o_e[11:8];
    reg  [7:0]  u8_a;
    wire [31:0] u8_q;
    VsuVfuRom u_u8 (.clk(clk), .a(u8_a), .q(u8_q));
    wire [31:0] mul = {16'd0, idx} * {16'd0, r_str};
    wire [5:0]  boff = {3'b000, a_off};

    function [31:0] bufword(input [191:0] b, input [2:0] k);
        bufword = b[32 * k +: 32];
    endfunction

    always @(posedge clk) begin
        v_start <= 1'b0; v_we <= 1'b0;
        res_q <= res[t_rd ? t_addr : res_rp];
        if (rst || clr) begin
            st <= S_IDLE; q_wp <= 8'd0; q_rp <= 8'd0; res_wp <= 11'd0; res_rp <= 11'd0; nvtx <= 16'd0; err <= 1'b0; m_arvalid <= 1'b0;
        end else begin
            if (w_we) begin
                case (w_addr)
                    8'h00: begin cfg_entry <= w_data[10:0]; cfg_nin <= w_data[20:16]; cfg_nout <= w_data[28:24]; end
                    8'h02: begin q[q_wp[6:0]] <= {w_data[31], w_data[26:16], w_data[15:0]}; q_wp <= q_wp + 8'd1; end
                    8'h03: res_rp <= w_data[10:0];
                    default: ;
                endcase
            end
            if (r_rd && w_addr == 8'h04) res_rp <= res_rp + 11'd1;
            case (st)
                S_IDLE: if (!q_empty && cfg_nin != 5'd0) begin : pop
                    reg [27:0] qe; qe = q[q_rp[6:0]];
                    idx <= qe[15:0]; if (qe[27]) res_wp <= qe[26:16];
                    q_rp <= q_rp + 8'd1; ri <= 5'd0; st <= S_ROW;
                end
                S_ROW: begin
                    if (ri == cfg_nin) st <= S_START;
                    else begin ldk <= 3'd0; st <= S_LD; end
                end
                S_LD: begin                                        // the BRAM data of step k-1 arrives in step k
                    ldk <= ldk + 3'd1;
                    case (ldk)
                        3'd1: r_base <= itab_q;
                        3'd2: r_str  <= itab_q[15:0];
                        3'd3: r_ctl  <= itab_q[16:0];
                        3'd4: vec[31:0]   <= itab_q;
                        3'd5: vec[63:32]  <= itab_q;
                        3'd6: vec[95:64]  <= itab_q;
                        3'd7: begin vec[127:96] <= itab_q; st <= S_ROW2; end
                        default: ;
                    endcase
                end
                S_ROW2: begin
                    if (r_has) begin a_addr <= r_base + mul; st <= S_AR; end
                    else st <= S_WR;
                end
                S_AR: begin
                    if (!m_arvalid) begin m_araddr <= {a_addr[31:3], 3'b000}; m_arvalid <= 1'b1; end
                    else if (m_arready) begin m_arvalid <= 1'b0; beat <= 3'd0; st <= S_R; end
                end
                S_R: if (m_rvalid) begin
                    bq[64 * beat +: 64] <= m_rdata;
                    beat <= beat + 3'd1;
                    if (m_rresp != 2'b00) err <= 1'b1;
                    if (m_rlast) begin lane <= 2'd0; st <= (r_n == 3'd0) ? S_WR : S_LANE; end
                end
                S_LANE: begin                                      // lane < n: float copies the word, ubyte looks the byte up
                    if (r_typ == 3'd0) begin
                        vec[32 * lane +: 32] <= bufword(bq, {2'b00, a_off[2]} + {1'b0, lane});   // a_off is 0 or 4 for 4 byte aligned floats
                        if ({1'b0, lane} + 3'd1 == r_n) st <= S_WR; else lane <= lane + 2'd1;
                    end else begin
                        u8_a <= bq[8 * (boff + {4'd0, lane}) +: 8]; st <= S_LANE2;
                    end
                end
                S_LANE2: st <= S_LANE3;                            // ROM address registered in S_LANE, output registered in S_LANE2
                S_LANE3: begin
                    vec[32 * lane +: 32] <= u8_q;
                    if ({1'b0, lane} + 3'd1 == r_n) st <= S_WR; else begin lane <= lane + 2'd1; st <= S_LANE; end
                end
                S_WR: begin v_we <= 1'b1; v_waddr <= r_dst; v_wdata <= vec; ri <= ri + 5'd1; st <= S_ROW; end
                S_START: begin v_start <= 1'b1; v_entry <= cfg_entry; st <= S_RUN0; end
                S_RUN0: st <= S_RUN1;
                S_RUN1: st <= S_RUN2;
                S_RUN2: if (!v_busy) begin ro <= 4'd0; st <= (cfg_nout == 5'd0) ? S_DONE : S_OUT; end
                S_OUT: begin v_raddr <= otab[ro][5:0]; lane <= 2'd0; st <= S_OUT2; end
                S_OUT2: st <= S_OUT3;                              // async read: one cycle for the address mux
                S_OUT3: begin
                    if (o_mask[lane]) begin res[res_wp] <= v_rdata[32 * lane +: 32]; res_wp <= res_wp + 11'd1; end
                    if (lane == 2'd3) begin
                        if ({1'b0, ro} + 5'd1 == cfg_nout) st <= S_DONE; else begin ro <= ro + 4'd1; st <= S_OUT; end
                    end else lane <= lane + 2'd1;
                end
                S_DONE: begin nvtx <= nvtx + 16'd1; st <= S_IDLE; end
                default: st <= S_IDLE;
            endcase
        end
    end
    assign t_q = res_q;

    always @* begin
        r_data = 32'd0;
        case (w_addr)
            8'h01: r_data = {nvtx, q_cnt, 5'd0, err, 1'b0, (st != S_IDLE) | !q_empty};
            8'h03: r_data = {21'd0, res_rp};
            8'h04: r_data = res_q;
            default: ;
        endcase
    end
endmodule

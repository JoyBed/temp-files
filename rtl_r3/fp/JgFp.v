// JoyGPU fragment processor core (FRAGPROC_SPEC.md): 8 fragment contexts, one vec4 fp32 instruction per cycle, in order output.
// Register file (one address space, 256 x 128 bit, LUTRAM, 3 read copies, 1 write port):
//   0..127  temps     ctx * 16 + t
//   128..191 inputs   128 + ctx * 8 + i   (written by the fragment loader)
//   192..223 constants 192 + c            (host)
// Instruction (64 bit): [63:58] op [57:53] dst [52:49] wmask [48] sat [47:32] src0 [31:16] src1 [15:0] src2
//   src = { file[15:14] (0 temp, 1 input, 2 const), idx[13:9], neg[8], swz[7:0] (xyzw 2 bits each, x in [1:0]) }
//   dst: temps 0..15; END writes the colour output (src0), KIL reads src0, TEX: [57:53] dst, src0 coords, src1[9:8] unit, src1[1:0] mode
// The pipeline never stalls after issue: every ALU op has the same latency (LAT), a context issues again only after it retired.
module JgFp #(
    parameter UW = 64          // fragment side data passed through (screen position, depth, index, ...)
) (
    input  wire         clk,
    input  wire         rst,
    // host: instruction RAM, constants, entry
    input  wire         iw_we,
    input  wire [7:0]   iw_addr,
    input  wire [63:0]  iw_data,
    input  wire         cw_we,
    input  wire [4:0]   cw_addr,
    input  wire [127:0] cw_data,
    input  wire [7:0]   entry,
    // fragments in (8 input vec4, fp32)
    input  wire         s_valid,
    output wire         s_ready,
    input  wire [1023:0] s_in,
    input  wire [UW-1:0] s_user,
    // fragments out, in input order
    output wire         m_valid,
    input  wire         m_ready,
    output wire [127:0] m_color,
    output wire         m_kill,
    output wire [UW-1:0] m_user,
    // texture requests / responses (texel as fp32 vec4)
    output wire         t_req_valid,
    input  wire         t_req_ready,
    output wire [2:0]   t_req_ctx,
    output wire [3:0]   t_req_dst,
    output wire [3:0]   t_req_mask,
    output wire [1:0]   t_req_unit,
    output wire [1:0]   t_req_mode,      // 0 TEX, 1 TXP, 2 TXB
    output wire [127:0] t_req_coord,
    input  wire         t_rsp_valid,
    output wire         t_rsp_ready,
    input  wire [2:0]   t_rsp_ctx,
    input  wire [3:0]   t_rsp_dst,
    input  wire [3:0]   t_rsp_mask,
    input  wire [127:0] t_rsp_texel
);
    localparam [5:0] OP_NOP = 0, OP_MAD = 1, OP_MUL = 2, OP_ADD = 3, OP_MOV = 4, OP_MIN = 5, OP_MAX = 6, OP_SLT = 7, OP_SGE = 8,
                     OP_CMP = 9, OP_FLR = 10, OP_RCP0 = 11, OP_RSQ0 = 12, OP_TEX = 13, OP_KIL = 14, OP_END = 15, OP_ABS = 16,
                     OP_FREXP = 17, OP_LDEXP = 18, OP_JMP = 19, OP_BRF = 20;
    // run7 flow control: JMP target / BRF src0.x, target (taken when src0.x == 0, -0 included). target = instruction [7:0].
    // The context does not issue again before the branch retires, so the PC is simply rewritten at writeback.
    localparam LAT = 9;                    // issue -> writeback (S1 register file read + swizzle, S2 operand register, 7 cycles MAD)
    localparam NC = 8;

    // ---------------- storage
    (* ram_style = "distributed" *) reg [63:0]  iram [0:255];
    (* ram_style = "distributed" *) reg [127:0] rfa [0:255];
    (* ram_style = "distributed" *) reg [127:0] rfb [0:255];
    (* ram_style = "distributed" *) reg [127:0] rfc [0:255];
    always @(posedge clk) if (iw_we) iram[iw_addr] <= iw_data;
    reg         wr_en; reg [7:0] wr_addr; reg [127:0] wr_data; reg [3:0] wr_mask;
    wire [127:0] wr_old = rfa[wr_addr];     // read-modify-write for the write mask (fourth port of copy A)
    wire [127:0] wr_val = { wr_mask[3] ? wr_data[127:96] : wr_old[127:96], wr_mask[2] ? wr_data[95:64] : wr_old[95:64],
                            wr_mask[1] ? wr_data[63:32] : wr_old[63:32], wr_mask[0] ? wr_data[31:0] : wr_old[31:0] };
    always @(posedge clk) if (wr_en) begin rfa[wr_addr] <= wr_val; rfb[wr_addr] <= wr_val; rfc[wr_addr] <= wr_val; end

    // ---------------- contexts
    reg [NC-1:0] c_valid, c_busy, c_sleep, c_done, c_kill;
    reg [7:0]    c_pc [0:NC-1];
    reg [127:0]  c_out [0:NC-1];
    reg [UW-1:0] c_user [0:NC-1];
    reg [2:0]    alloc, outp;                   // next context to fill / to emit (both advance in order)
    // loader: 8 input vec4 per fragment, one per cycle, through the shared write port
    reg          ld_busy; reg [2:0] ld_i; reg [2:0] ld_ctx; reg [1023:0] ld_in;
    assign s_ready = !ld_busy && !c_valid[alloc] && !rst;

    // ---------------- issue (S0)
    reg [2:0] rr;
    reg       s1_v; reg [2:0] s1_ctx; reg [63:0] s1_ins; reg s1_texwb;
    reg [2:0] tw_ctx; reg [3:0] tw_dst, tw_mask; reg [127:0] tw_texel;
    wire [NC-1:0] ready_c = c_valid & ~c_busy & ~c_sleep & ~c_done;
    reg  [2:0] pick; reg pick_v;
    integer k;
    always @(*) begin
        pick = rr; pick_v = 1'b0;
        for (k = NC - 1; k >= 0; k = k - 1) if (ready_c[(rr + k) & 3'd7]) begin pick = (rr + k) & 3'd7; pick_v = 1'b1; end
    end
    wire [63:0] ins0 = iram[c_pc[pick]];
    wire [5:0]  op0 = ins0[63:58];
    // texture request FIFO space (2 entries) and texel write-back injection: a pending texel takes the issue slot
    reg  [1:0]  tq_n;
    wire        tex_ok = ({1'b0, tq_n} + ((s1_v && !s1_texwb && s1_ins[63:58] == OP_TEX) ? 3'd1 : 3'd0)
                          + ((r_v && !r_texwb && r_ins[63:58] == OP_TEX) ? 3'd1 : 3'd0)) < 3'd2;   // S1 / S2 may hold more
    assign t_rsp_ready = !rst;                 // a returning texel takes the issue slot (its write back has priority over the loader)
    wire        inject = t_rsp_valid && t_rsp_ready;
    wire        issue = !inject && pick_v && !(op0 == OP_TEX && !tex_ok);

    // ---------------- S1: operand read + swizzle / negate
    function [7:0] sidx; input [2:0] ctx; input [15:0] s;
        sidx = (s[15:14] == 2'd0) ? {1'b0, ctx, s[12:9]} : (s[15:14] == 2'd1) ? {2'b10, ctx, s[11:9]} : {3'b110, s[13:9]};
    endfunction
    function [31:0] pick32; input [127:0] v; input [1:0] i;
        pick32 = (i == 2'd0) ? v[31:0] : (i == 2'd1) ? v[63:32] : (i == 2'd2) ? v[95:64] : v[127:96];
    endfunction
    function [127:0] swz; input [127:0] v; input [15:0] s;
        swz = { pick32(v, s[7:6]) ^ {s[8], 31'd0}, pick32(v, s[5:4]) ^ {s[8], 31'd0}, pick32(v, s[3:2]) ^ {s[8], 31'd0}, pick32(v, s[1:0]) ^ {s[8], 31'd0} };
    endfunction
    wire [127:0] ra = rfa[sidx(s1_ctx, s1_ins[47:32])], rb = rfb[sidx(s1_ctx, s1_ins[31:16])], rc = rfc[sidx(s1_ctx, s1_ins[15:0])];
    wire [127:0] va0 = swz(ra, s1_ins[47:32]), vb0 = swz(rb, s1_ins[31:16]), vc0 = swz(rc, s1_ins[15:0]);
    // S2: operand register (Fmax: the LUTRAM read + swizzle and the misc unit / multiplier inputs are separate cycles)
    reg          r_v, r_texwb; reg [2:0] r_ctx; reg [63:0] r_ins; reg [127:0] va, vb, vc;
    reg [3:0]    r_twd, r_twm; reg [127:0] r_twt;
    always @(posedge clk) begin
        r_v <= s1_v && !rst; r_texwb <= s1_texwb; r_ctx <= s1_ctx; r_ins <= s1_ins; va <= va0; vb <= vb0; vc <= vc0;
        r_twd <= tw_dst; r_twm <= tw_mask; r_twt <= tw_texel;
    end
    wire [5:0]   op1 = r_ins[63:58];
    localparam [31:0] F1 = 32'h3f800000;
    // MAD operands: MUL c = 0, ADD b = 1, MOV b = 1 c = 0
    wire [127:0] mb = (op1 == OP_ADD || op1 == OP_MOV) ? {F1, F1, F1, F1} : vb;
    wire [127:0] mc = (op1 == OP_MUL || op1 == OP_MOV) ? 128'd0 : (op1 == OP_ADD) ? vb : vc;

    // ---------------- ALU: 4 lanes FMul (3) -> FAdd (4); the addend is delayed 3 cycles
    reg [127:0] mc_d1, mc_d2, mc_d3;
    always @(posedge clk) begin mc_d1 <= mc; mc_d2 <= mc_d1; mc_d3 <= mc_d2; end
    wire [127:0] mul_y, add_y;
    genvar g;
    generate for (g = 0; g < 4; g = g + 1) begin : lane
        VsuFMul u_m (.clk(clk), .a(va[32*g +: 32]), .b(mb[32*g +: 32]), .y(mul_y[32*g +: 32]));
        VsuFAdd u_a (.clk(clk), .a(mul_y[32*g +: 32]), .b(mc_d3[32*g +: 32]), .sub(1'b0), .y(add_y[32*g +: 32]));
    end endgenerate

    // misc unit (combinational on S1 operands, then delayed to the MAD latency)
    function lt; input [31:0] a, b;   // a < b, fp32, -0 == +0
        reg az, bz;
        begin
            az = (a[30:0] == 0); bz = (b[30:0] == 0);
            if (az && bz) lt = 1'b0;
            else if (a[31] != b[31]) lt = a[31] && !(az && bz);
            else if (!a[31]) lt = a[30:0] < b[30:0];
            else lt = a[30:0] > b[30:0];
        end
    endfunction
    function [31:0] flr; input [31:0] x;
        reg [7:0] e; reg [22:0] m; reg [31:0] t; integer sh; reg [22:0] mask;
        begin
            e = x[30:23];
            if (e < 8'd127) flr = (x[31] && x[30:0] != 0) ? 32'hbf800000 : 32'd0;
            else if (e >= 8'd150) flr = x;
            else begin
                sh = 150 - e;                                   // fraction bits below 1.0
                mask = ~((23'd1 << sh) - 23'd1);
                t = {x[31], x[30:23], x[22:0] & mask};
                if (x[31] && (x[22:0] & ~mask) != 0) t = {x[31], t[30:0] + (31'd1 << sh)};   // -|x| rounds away from zero
                flr = t;
            end
        end
    endfunction
    function [31:0] i2f; input [7:0] e8;   // signed 8 bit integer -> fp32
        reg [7:0] m; reg sg; integer b, p; reg [30:0] sh; reg [7:0] ex;
        begin
            sg = e8[7]; m = sg ? (~e8 + 8'd1) : e8;
            if (m == 0) i2f = 32'd0;
            else begin
                p = 0; for (b = 0; b < 8; b = b + 1) if (m[b]) p = b;
                sh = {m, 23'd0} >> p; ex = 8'd127 + p[7:0];
                i2f = {sg, ex, sh[22:0]};
            end
        end
    endfunction
    function [31:0] ldx; input [31:0] a; input [8:0] n;
        reg [9:0] e;
        begin
            e = {2'b00, a[30:23]} + {n[8], n};
            if (a[30:23] == 8'd0 || e[9] || e == 10'd0) ldx = {a[31], 31'd0};
            else if (e >= 10'd255) ldx = {a[31], 8'hFF, 23'd0};
            else ldx = {a[31], e[7:0], a[22:0]};
        end
    endfunction
    reg [127:0] misc;
    integer q;
    always @(*) begin
        misc = 128'd0;
        for (q = 0; q < 4; q = q + 1) begin
            case (op1)
                OP_MIN: misc[32*q +: 32] = lt(va[32*q +: 32], vb[32*q +: 32]) ? va[32*q +: 32] : vb[32*q +: 32];
                OP_MAX: misc[32*q +: 32] = lt(va[32*q +: 32], vb[32*q +: 32]) ? vb[32*q +: 32] : va[32*q +: 32];
                OP_SLT: misc[32*q +: 32] = lt(va[32*q +: 32], vb[32*q +: 32]) ? F1 : 32'd0;
                OP_SGE: misc[32*q +: 32] = lt(va[32*q +: 32], vb[32*q +: 32]) ? 32'd0 : F1;
                OP_CMP: misc[32*q +: 32] = (va[32*q + 31] && va[32*q +: 31] != 0) ? vb[32*q +: 32] : vc[32*q +: 32];
                OP_FLR: misc[32*q +: 32] = flr(va[32*q +: 32]);
                OP_ABS: misc[32*q +: 32] = {1'b0, va[32*q +: 31]};
                OP_RCP0: misc[32*q +: 32] = {va[31], 31'h7EF311C3 - va[30:0]};   // initial 1/x (scalar .x), Newton steps in microcode
                OP_RSQ0: misc[32*q +: 32] = 32'h5F3759DF - {2'b0, va[30:1]};              // initial 1/sqrt(|x|)
                // FREXP: x = exponent (float, unbiased), y = mantissa as 1.m in [1, 2), z / w = x / y again (0 for a zero input)
                OP_FREXP: misc[32*q +: 32] = (va[30:23] == 8'd0) ? 32'd0 : q[0] ? {9'h07F, va[22:0]} : i2f(va[30:23] - 8'd127);
                // LDEXP: a * 2^n with n = the low 9 bits (signed) of b's mantissa (b pre-biased by 1.5 * 2^23); flush / saturate at the ends
                OP_LDEXP: misc[32*q +: 32] = ldx(va[32*q +: 32], vb[32*q +: 9]);
                OP_JMP: misc[32*q +: 32] = {23'd0, 1'b1, r_ins[7:0]};
                OP_BRF: misc[32*q +: 32] = {23'd0, va[30:0] == 31'd0, r_ins[7:0]};
                default: misc[32*q +: 32] = va[32*q +: 32];   // END / KIL: the operand itself
            endcase
        end
    end
    // control pipeline (LAT - 1 stages after S1)
    localparam PL = LAT - 2;
    reg          p_v [0:PL-1]; reg [2:0] p_ctx [0:PL-1]; reg [5:0] p_op [0:PL-1]; reg [3:0] p_dst [0:PL-1], p_mask [0:PL-1];
    reg          p_sat [0:PL-1]; reg p_tw [0:PL-1]; reg [127:0] p_misc [0:PL-1];
    integer s;
    always @(posedge clk) begin
        p_v[0] <= r_v; p_ctx[0] <= r_ctx; p_op[0] <= r_texwb ? OP_MOV : op1; p_dst[0] <= r_texwb ? r_twd : r_ins[56:53];
        p_mask[0] <= r_texwb ? r_twm : r_ins[52:49]; p_sat[0] <= r_texwb ? 1'b0 : r_ins[48]; p_tw[0] <= r_texwb;
        p_misc[0] <= r_texwb ? r_twt : misc;
        for (s = 1; s < PL; s = s + 1) begin
            p_v[s] <= p_v[s-1]; p_ctx[s] <= p_ctx[s-1]; p_op[s] <= p_op[s-1]; p_dst[s] <= p_dst[s-1]; p_mask[s] <= p_mask[s-1];
            p_sat[s] <= p_sat[s-1]; p_tw[s] <= p_tw[s-1]; p_misc[s] <= p_misc[s-1];
        end
    end
    wire        w_v = p_v[PL-1]; wire [2:0] w_ctx = p_ctx[PL-1]; wire [5:0] w_op = p_op[PL-1];
    wire        w_alu = (w_op == OP_MAD || w_op == OP_MUL || w_op == OP_ADD || w_op == OP_MOV) && !p_tw[PL-1];
    wire [127:0] w_res0 = w_alu ? add_y : p_misc[PL-1];
    function [31:0] sat1; input [31:0] x; sat1 = x[31] ? 32'd0 : (x[30:0] >= 31'h3f800000) ? F1 : x; endfunction
    wire [127:0] w_res = p_sat[PL-1] ? {sat1(w_res0[127:96]), sat1(w_res0[95:64]), sat1(w_res0[63:32]), sat1(w_res0[31:0])} : w_res0;
    wire        w_regwr = w_v && (w_op != OP_END && w_op != OP_KIL && w_op != OP_TEX && w_op != OP_NOP && w_op != OP_JMP && w_op != OP_BRF);
    wire        w_br    = w_v && (w_op == OP_JMP || w_op == OP_BRF) && w_res0[8];
    wire        w_kill = w_v && w_op == OP_KIL && ((w_res0[31] && w_res0[30:0] != 0) || (w_res0[63] && w_res0[62:32] != 0) ||
                                                   (w_res0[95] && w_res0[94:64] != 0) || (w_res0[127] && w_res0[126:96] != 0));

    // texture request queue (2 deep): coordinates come from S1
    reg [2:0] tq_ctx [0:1]; reg [3:0] tq_dst [0:1], tq_mask [0:1]; reg [1:0] tq_unit [0:1], tq_mode [0:1]; reg [127:0] tq_coord [0:1];
    wire t_pop = t_req_valid && t_req_ready;
    wire t_push = r_v && !r_texwb && op1 == OP_TEX;
    assign t_req_valid = tq_n != 0;
    assign t_req_ctx = tq_ctx[0]; assign t_req_dst = tq_dst[0]; assign t_req_mask = tq_mask[0];
    assign t_req_unit = tq_unit[0]; assign t_req_mode = tq_mode[0]; assign t_req_coord = tq_coord[0];

    // ---------------- sequencing
    integer i;
    always @(posedge clk) begin
        wr_en <= 1'b0;
        if (rst) begin
            c_valid <= 0; c_busy <= 0; c_sleep <= 0; c_done <= 0; c_kill <= 0; alloc <= 0; outp <= 0; rr <= 0;
            ld_busy <= 1'b0; s1_v <= 1'b0; s1_texwb <= 1'b0; tq_n <= 0;
        end else begin
            // S0 -> S1
            s1_v <= issue || inject; s1_texwb <= inject;
            if (inject) begin tw_ctx <= t_rsp_ctx; tw_dst <= t_rsp_dst; tw_mask <= t_rsp_mask; tw_texel <= t_rsp_texel; s1_ctx <= t_rsp_ctx; end
            if (issue) begin
                s1_ctx <= pick; s1_ins <= ins0; rr <= pick + 3'd1;
                c_pc[pick] <= c_pc[pick] + 8'd1;
                if (op0 == OP_TEX) c_sleep[pick] <= 1'b1; else c_busy[pick] <= 1'b1;
            end
            // texture queue
            if (t_push && !t_pop) begin
                tq_ctx[tq_n[0]] <= r_ctx; tq_dst[tq_n[0]] <= r_ins[56:53]; tq_mask[tq_n[0]] <= r_ins[52:49];
                tq_unit[tq_n[0]] <= r_ins[25:24]; tq_mode[tq_n[0]] <= r_ins[17:16]; tq_coord[tq_n[0]] <= va; tq_n <= tq_n + 2'd1;
            end else if (t_pop && !t_push) begin
                tq_ctx[0] <= tq_ctx[1]; tq_dst[0] <= tq_dst[1]; tq_mask[0] <= tq_mask[1]; tq_unit[0] <= tq_unit[1]; tq_mode[0] <= tq_mode[1];
                tq_coord[0] <= tq_coord[1]; tq_n <= tq_n - 2'd1;
            end else if (t_pop && t_push) begin
                if (tq_n == 2'd1) begin
                    tq_ctx[0] <= r_ctx; tq_dst[0] <= r_ins[56:53]; tq_mask[0] <= r_ins[52:49]; tq_unit[0] <= r_ins[25:24];
                    tq_mode[0] <= r_ins[17:16]; tq_coord[0] <= va;
                end else begin
                    tq_ctx[0] <= tq_ctx[1]; tq_dst[0] <= tq_dst[1]; tq_mask[0] <= tq_mask[1]; tq_unit[0] <= tq_unit[1]; tq_mode[0] <= tq_mode[1];
                    tq_coord[0] <= tq_coord[1];
                    tq_ctx[1] <= r_ctx; tq_dst[1] <= r_ins[56:53]; tq_mask[1] <= r_ins[52:49]; tq_unit[1] <= r_ins[25:24];
                    tq_mode[1] <= r_ins[17:16]; tq_coord[1] <= va;
                end
            end
            // writeback: register write, END / KIL, retire
            if (w_v) begin
                if (p_tw[PL-1]) c_sleep[w_ctx] <= 1'b0; else c_busy[w_ctx] <= 1'b0;
                if (w_op == OP_END) begin c_done[w_ctx] <= 1'b1; c_out[w_ctx] <= w_res; end
                if (w_br) c_pc[w_ctx] <= w_res0[7:0];
                if (w_kill) c_kill[w_ctx] <= 1'b1;
            end
            if (w_regwr) begin wr_en <= 1'b1; wr_addr <= {1'b0, w_ctx, p_dst[PL-1]}; wr_data <= w_res; wr_mask <= p_mask[PL-1]; end
            else if (ld_busy) begin
                wr_en <= 1'b1; wr_addr <= {2'b10, ld_ctx, ld_i}; wr_data <= ld_in[128*ld_i +: 128]; wr_mask <= 4'hF;
                ld_i <= ld_i + 3'd1;
                if (ld_i == 3'd7) begin ld_busy <= 1'b0; c_valid[ld_ctx] <= 1'b1; end
            end else if (cw_we) begin
                wr_en <= 1'b1; wr_addr <= {3'b110, cw_addr}; wr_data <= cw_data; wr_mask <= 4'hF;
            end
            // fragment in: claim the context, load its inputs
            if (s_valid && s_ready) begin
                ld_busy <= 1'b1; ld_i <= 3'd0; ld_ctx <= alloc; ld_in <= s_in; c_user[alloc] <= s_user;
                c_pc[alloc] <= entry; c_done[alloc] <= 1'b0; c_kill[alloc] <= 1'b0; c_busy[alloc] <= 1'b0; c_sleep[alloc] <= 1'b0;
                alloc <= alloc + 3'd1;
            end
            // fragment out
            if (m_valid && m_ready) begin c_valid[outp] <= 1'b0; c_done[outp] <= 1'b0; outp <= outp + 3'd1; end
        end
    end
    assign m_valid = c_valid[outp] && c_done[outp];
    assign m_color = c_out[outp];
    assign m_kill = c_kill[outp];
    assign m_user = c_user[outp];
endmodule

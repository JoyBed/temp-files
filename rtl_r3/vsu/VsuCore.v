// VSU core: 4 lane vec4 engine, 64 bit instructions (see lib/vsu/VsuIsa.hpp), in order issue with stall on RAW/WAW,
// 8 cycle datapath latency, serial exact divider (the pipe drains before a divide, v1).
// Float: FTZ, round to nearest even. Integer ops: IMUL uses the low 18 bit of both operands (one DSP per lane).
module VsuCore #(
    parameter ROM_FILE = "vsu_ucode.hex"
) (
    input  wire         clk,
    input  wire         rst,
    input  wire         start,
    input  wire [10:0]  entry,
    output wire         busy,
    output reg          done,
    output reg          rejected,
    output reg  [31:0]  cycles,
    input  wire         h_we,
    input  wire [5:0]   h_waddr,
    input  wire [127:0] h_wdata,
    input  wire [5:0]   h_raddr,
    output wire [127:0] h_rdata,
    // microcode ROM write port (kernel paging by the control core); never write while running
    input  wire         rw_we,
    input  wire [10:0]  rw_addr,
    input  wire [63:0]  rw_data
);
    // ---------------------------------------------------------------- opcodes
    localparam NOP = 0, MOV = 1, MUL = 2, MAD = 3, ADD = 4, SUB = 5, IADD = 6, ISUB = 7, IMUL = 8, IMIN = 9, IMAX = 10,
               IOR = 11, ISAR = 12, ISHL = 13, I2F = 15, RCP = 17, ICMPLE = 18, REJECT = 19,
               END = 20, ISGN = 21;

    // ---------------------------------------------------------------- ROM, state
    // 2048 x 64 bit, written by the control core (paging), read synchronously (block RAM). There are no branches, so the next pc is known one cycle
    // ahead: pc_n = start ? entry : issue ? pc + 1 : pc.
    reg [63:0] rom [0:2047];
`ifdef VERILATOR
    reg [1023:0] rom_fn;
    initial begin
        if ($value$plusargs("ucode=%s", rom_fn)) $readmemh(rom_fn, rom);
        else $readmemh(ROM_FILE, rom);
    end
`else
    initial $readmemh(ROM_FILE, rom);
`endif
    reg [10:0] pc;
    reg       running;
    reg       p;
    assign busy = running;

    wire        issue;
    wire [10:0] pc_n = (start && !running) ? entry : (issue ? pc + 11'd1 : pc);
    reg  [63:0] ins;
    always @(posedge clk) begin
        if (rw_we) rom[rw_addr] <= rw_data;
        ins <= rom[pc_n];
    end
    wire [5:0]  op    = ins[63:58];
    wire [1:0]  cnd   = ins[57:56];
    wire [5:0]  dst   = ins[55:50];
    wire [3:0]  mask  = ins[49:46];
    wire [14:0] fa    = ins[44:30];
    wire [14:0] fb    = ins[29:15];
    wire [14:0] fc    = ins[14:0];
    wire [14:0] imm   = ins[14:0];

    wire skip = (cnd == 2'd1 && !p) || (cnd == 2'd2 && p);

    wire needA = !(op == NOP || op == REJECT || op == END);
    wire needB = (op == MUL || op == MAD || op == ADD || op == SUB || op == IADD || op == ISUB || op == IMUL || op == IMIN ||
                  op == IMAX || op == IOR || op == ICMPLE || op == ISGN);
    wire needC = (op == MAD);
    wire writes = !(op == NOP || op == ICMPLE || op == REJECT || op == END);

    // ---------------------------------------------------------------- register file: 3 read copies, async read
    wire [127:0] ra_raw, rb_raw, rc_raw;
    wire [127:0] wbData;

    wire [5:0] raddrA = running ? fa[14:9] : h_raddr;
    genvar gl;
    assign h_rdata = ra_raw;

    // swizzle + negate
    function [127:0] swz(input [127:0] r, input [7:0] s, input neg);
        reg [127:0] o;
        integer l;
        begin
            for (l = 0; l < 4; l = l + 1) begin
                o[32*l +: 32] = r[32*s[2*l +: 2] +: 32];
                if (neg) o[32*l + 31] = ~o[32*l + 31];
            end
            swz = o;
        end
    endfunction
    wire floatOp = (op == MOV || op == MUL || op == MAD || op == ADD || op == SUB);
    wire [127:0] opA = swz(ra_raw, fa[8:1], fa[0] & floatOp);
    wire [127:0] opB = swz(rb_raw, fb[8:1], fb[0] & floatOp);
    wire [127:0] opC = swz(rc_raw, fc[8:1], fc[0] & floatOp);

    // ---------------------------------------------------------------- operand register (EX) stage
    reg          r_wvalid, r_rcp, r_cmp;
    reg [5:0]    r_op, r_dst;
    reg [3:0]    r_mask;
    reg [14:0]   r_imm;
    reg [127:0]  r_opA, r_opB, r_opC;

    // ---------------------------------------------------------------- hazards
    reg [63:0] busyReg;
    wire stallRaw = !skip && ((needA && busyReg[fa[14:9]]) || (needB && busyReg[fb[14:9]]) || (needC && busyReg[fc[14:9]]) ||
                              (writes && busyReg[dst]));

    // in-flight tracking (sideband delay line)
    reg        sb_v [1:8];
    reg [5:0]  sb_dst [1:8];
    reg [3:0]  sb_mask [1:8];
    reg        sb_fp [1:8];
    reg [1:0]  i2fHold;
    wire       inflight = r_wvalid | r_rcp | sb_v[1] | sb_v[2] | sb_v[3] | sb_v[4] | sb_v[5] | sb_v[6] | sb_v[7] | sb_v[8];

    // divider
    reg        dv_run;
    reg [5:0]  dv_dst;
    reg [3:0]  dv_mask;
    reg        dv_pend;
    // JoyGPU rev2c: per-lane copies of the high-fanout write-back controls (router hogs: sb_v[8], dv_pend, r_fp2). Same value as the originals every cycle.
    // JgDupFF = hand-instantiated FDRE (keep) so that yosys does not merge the copies again.
    wire [3:0] sb_v8_l, dv_pend_l;
    wire [5:0] r_fp2_c;
    wire       rcp_ov;
    wire       dv_pend_nx = running ? (dv_wr ? 1'b0 : ((rcp_ov && dv_run) ? 1'b1 : dv_pend)) : dv_pend;
    wire       dv_wr = dv_pend && !sb_v[8];
    reg [31:0] dv_resq;

    wire isRcp = (op == RCP) && !skip;
    wire isEnd = (op == END || op == REJECT) && !skip;
    wire rcpBusy = isRcp && (dv_run || dv_pend || r_rcp);   // single divider
    wire normalWr = writes && op != RCP;
    wire cvtStall = !skip && (op == I2F && i2fHold != 2'd0);
    // float ops run on two lanes in two consecutive cycles (lanes 0,1 then 2,3): the EX stage holds for the second pass
    wire isFpOp = (op == MUL || op == MAD || op == ADD || op == SUB);
    reg  r_fp1, r_fp2;
    assign issue = running && !stallRaw && !rcpBusy && !isEnd && !r_cmp && !cvtStall && !r_fp1;

    // ---------------------------------------------------------------- per lane datapath
    wire [3:0] lane_is_int;                         // unused placeholder for readability
    reg  [127:0] fpA, fpB, fpAdd;                   // stage 0 selected float inputs
    reg          fpPath, subFlag;
    reg  [127:0] mulA, mulB, addC;

    wire [31:0] one_f   = 32'h3F800000;
    wire [31:0] nzero_f = 32'h80000000;

    wire [63:0] mulY, addY;                         // two float lanes
    // shared converter: one I2F serves all four lanes (serialised, lane 0..3 on consecutive cycles)
    reg  [127:0] cvtBuf, i2fRes;
    reg  [3:0]   ci_s, ci_d;
    wire [31:0]  i2fIn  = ci_s[0] ? cvtBuf[31:0] : ci_s[1] ? cvtBuf[63:32] : ci_s[2] ? cvtBuf[95:64] : cvtBuf[127:96];
    wire [31:0]  i2fY1;
    VsuI2F u_i2f (.clk(clk), .v(i2fIn), .y(i2fY1));
    always @* begin
        fpPath = 1'b0; subFlag = 1'b0;
        mulA = r_opA; mulB = {4{one_f}}; addC = {4{nzero_f}};
        case (r_op)
            MUL:   begin fpPath = 1'b1; mulB = r_opB; end
            MAD:   begin fpPath = 1'b1; mulB = r_opB; addC = r_opC; end
            ADD:   begin fpPath = 1'b1; addC = r_opB; end
            SUB:   begin fpPath = 1'b1; addC = r_opB; subFlag = 1'b1; end
            default: ;
        endcase
    end
    wire [127:0] intY;
    generate
        for (gl = 0; gl < 4; gl = gl + 1) begin : g_int
            VsuIntLane u_int (.op(r_op), .a(r_opA[32*gl +: 32]), .b(r_opB[32*gl +: 32]), .sh(r_imm[4:0]), .y(intY[32*gl +: 32]));
        end
    endgenerate

    // float units: lanes {0,1} in the first cycle, {2,3} in the second (r_fp2)
    wire [63:0] mulA2 = { r_fp2_c[1] ? mulA[127:96] : mulA[63:32], r_fp2_c[0] ? mulA[95:64] : mulA[31:0] };
    wire [63:0] mulB2 = { r_fp2_c[3] ? mulB[127:96] : mulB[63:32], r_fp2_c[2] ? mulB[95:64] : mulB[31:0] };
    wire [63:0] addC2 = { r_fp2_c[5] ? addC[127:96] : addC[63:32], r_fp2_c[4] ? addC[95:64] : addC[31:0] };
    reg  [63:0] addDly1, addDly2, addDly3;
    genvar gm;
    generate
        for (gm = 0; gm < 2; gm = gm + 1) begin : g_fp
            VsuFMul u_mul (.clk(clk), .a(mulA2[32*gm +: 32]), .b(mulB2[32*gm +: 32]), .y(mulY[32*gm +: 32]));
            VsuFAdd u_add (.clk(clk), .a(mulY[32*gm +: 32]), .b(addDly3[32*gm +: 32]), .sub(subPipe[2]), .y(addY[32*gm +: 32]));
        end
    endgenerate
    reg [2:0] subPipe;
    always @(posedge clk) begin
        addDly1 <= addC2; addDly2 <= addDly1; addDly3 <= addDly2;
        subPipe <= {subPipe[1:0], subFlag};
    end
    // subPipe[2] is subFlag delayed by 3 cycles, aligned with addDly3

    // integer / non float result delay line
    reg [127:0] iPipe [1:8];
    reg [6:1]   sb_i2f;                                // r_op==I2F (valid) delayed by 1..6 cycles

    // ---------------------------------------------------------------- write back
    reg [63:0]  wbLo;                                 // lanes 0,1 result, one cycle early
    wire [127:0] wbF = {addY, wbLo};                  // lanes 2,3 arrive from the adders this cycle
    integer s;
    always @(posedge clk) begin
        iPipe[1] <= intY;
        for (s = 2; s <= 6; s = s + 1) iPipe[s] <= iPipe[s-1];
        iPipe[7] <= sb_i2f[6] ? i2fRes : iPipe[6];
        iPipe[8] <= iPipe[7];     // all four I2F lanes are collected by t+6
        wbLo <= addY;
        // I2F serialiser: capture operand at t, lane j converts at t+1+j (1 cycle unit latency), result captured at t+2+j
        ci_d <= ci_s;
        ci_s <= (r_wvalid && r_op == I2F) ? 4'b0001 : {ci_s[2:0], 1'b0};
        if (r_wvalid && r_op == I2F) cvtBuf <= r_opA;
        if (ci_d[0]) i2fRes[31:0]   <= i2fY1;
        if (ci_d[1]) i2fRes[63:32]  <= i2fY1;
        if (ci_d[2]) i2fRes[95:64]  <= i2fY1;
        if (ci_d[3]) i2fRes[127:96] <= i2fY1;
        sb_i2f <= {sb_i2f[5:1], 1'b0} | {5'd0, (r_wvalid && r_op == I2F)};
    end
    assign wbData = sb_fp[8] ? wbF : iPipe[8];

    wire        wr_valid = sb_v[8];
    wire        wrNormal = wr_valid;
    wire        we_any   = h_we | wrNormal | dv_wr;
    wire [5:0]  w_addr   = wrNormal ? sb_dst[8] : (dv_wr ? dv_dst : h_waddr);
    wire [3:0]  w_mask   = wrNormal ? sb_mask[8] : (dv_wr ? dv_mask : 4'hF);
    wire [127:0] w_data  = wrNormal ? wbData : (dv_wr ? {4{dv_resq}} : h_wdata);
    generate
        for (gl = 0; gl < 4; gl = gl + 1) begin : g_rd
            wire        wn_l  = sb_v8_l[gl];
            wire        dw_l  = dv_pend_l[gl] && !sb_v8_l[gl];
            wire [5:0]  wa_l  = wn_l ? sb_dst[8] : (dw_l ? dv_dst : h_waddr);
            wire [3:0]  wm_l  = wn_l ? sb_mask[8] : (dw_l ? dv_mask : 4'hF);
            wire [31:0] wd_l  = wn_l ? wbData[32*gl +: 32] : (dw_l ? dv_resq : h_wdata[32*gl +: 32]);
            JgDupFF u_dsb (.clk(clk), .rst(rst), .d(sb_v[7]),    .q(sb_v8_l[gl]));
            JgDupFF u_ddp (.clk(clk), .rst(rst), .d(dv_pend_nx), .q(dv_pend_l[gl]));
            VsuRf u_rf (.clk(clk), .we((h_we | wn_l | dw_l) && (wm_l[gl] || (!wn_l && !dw_l))), .waddr(wa_l), .wdata(wd_l),
                        .ra(raddrA), .rb(fb[14:9]), .rc(fc[14:9]),
                        .qa(ra_raw[32*gl +: 32]), .qb(rb_raw[32*gl +: 32]), .qc(rc_raw[32*gl +: 32]));
        end
    endgenerate
    generate
        for (gl = 0; gl < 6; gl = gl + 1) begin : g_fp2
            JgDupFF u_dfp (.clk(clk), .rst(rst), .d(r_fp1), .q(r_fp2_c[gl]));
        end
    endgenerate

    // ---------------------------------------------------------------- control
    integer q;
    wire [31:0] rcpIn = r_opA[32*(r_mask[0] ? 0 : r_mask[1] ? 1 : r_mask[2] ? 2 : 3) +: 32];
    wire [31:0] rcp_res;
    VsuRcp u_rcp (.clk(clk), .in_v(r_rcp), .in_sign(rcpIn[31]), .in_exp(rcpIn[30:23]), .in_frac(rcpIn[22:0]), .out_v(rcp_ov), .out_res(rcp_res));
    always @(posedge clk) begin
        if (rst) begin
            running <= 1'b0; done <= 1'b0; rejected <= 1'b0; pc <= 11'd0; p <= 1'b0; busyReg <= 64'd0; cycles <= 32'd0;
            r_wvalid <= 1'b0; r_fp1 <= 1'b0; r_fp2 <= 1'b0; r_rcp <= 1'b0; r_cmp <= 1'b0; i2fHold <= 2'd0;
            dv_run <= 1'b0; dv_pend <= 1'b0;
            for (q = 1; q <= 8; q = q + 1) sb_v[q] <= 1'b0;
        end else begin
            // sideband delay line
            // operand register stage
            r_wvalid <= issue && writes && !skip && op != RCP;
            r_rcp    <= issue && isRcp;
            r_cmp    <= issue && !skip && op == ICMPLE;
            r_fp1 <= issue && !skip && isFpOp;
            r_fp2 <= r_fp1;
            if (!r_fp1) begin r_op <= op; r_dst <= dst; r_mask <= mask; r_imm <= imm; r_opA <= opA; r_opB <= opB; r_opC <= opC; end
            sb_v[1] <= r_wvalid;
            sb_dst[1] <= r_dst; sb_mask[1] <= r_mask; sb_fp[1] <= fpPath;
            for (q = 2; q <= 8; q = q + 1) begin
                sb_v[q] <= sb_v[q-1]; sb_dst[q] <= sb_dst[q-1]; sb_mask[q] <= sb_mask[q-1];
                sb_fp[q] <= sb_fp[q-1];
            end
            // converter spacing hold
            if (issue && !skip && op == I2F) i2fHold <= 2'd3; else if (i2fHold != 2'd0) i2fHold <= i2fHold - 2'd1;
            // busy bits: set at issue, cleared at write
            if (issue && writes && !skip) busyReg[dst] <= 1'b1;
            if (sb_v[8]) busyReg[sb_dst[8]] <= 1'b0;
            if (dv_wr) busyReg[dv_dst] <= 1'b0;
            if (start && !running) begin
                running <= 1'b1; pc <= entry; done <= 1'b0; rejected <= 1'b0; cycles <= 32'd0; p <= 1'b0;
            end
            if (running) begin
                cycles <= cycles + 32'd1;
                if (issue) begin
                    pc <= pc + 11'd1;
                end
                if (r_cmp) p <= ($signed(r_opA[31:0]) <= $signed(r_opB[31:0]));
                // reciprocal start: VsuRcp is fully pipelined, the single unit is held busy until its result is written
                if (r_rcp) begin
                    dv_run <= 1'b1; dv_dst <= r_dst; dv_mask <= r_mask;
                end
                if (rcp_ov && dv_run) begin dv_resq <= rcp_res; dv_run <= 1'b0; dv_pend <= 1'b1; end
                if (dv_wr) dv_pend <= 1'b0;
                if (isEnd && !inflight && !dv_run && !dv_pend) begin
                    running <= 1'b0; done <= 1'b1; rejected <= (op == REJECT);
                end
            end
        end
    end

endmodule

// 64 x 32 register file slice: one write port, three asynchronous read ports (one lane)
module VsuRf (
    input  wire        clk,
    input  wire        we,
    input  wire [5:0]  waddr,
    input  wire [31:0] wdata,
    input  wire [5:0]  ra, rb, rc,
    output wire [31:0] qa, qb, qc
);
    (* ram_style = "distributed" *) reg [31:0] m [0:63];
    always @(posedge clk) if (we) m[waddr] <= wdata;
    assign qa = m[ra];
    assign qb = m[rb];
    assign qc = m[rc];
endmodule

// synchronous-reset flip-flop whose synthesis copy cannot be merged with its twins (yosys opt_merge skips hand-instantiated primitives)
module JgDupFF (input wire clk, input wire rst, input wire d, output wire q);
`ifdef JGS_DUPFF
    (* keep *) FDRE #(.INIT(1'b0)) u (.C(clk), .CE(1'b1), .R(rst), .D(d), .Q(q));
`else
    reg r = 1'b0;
    always @(posedge clk) r <= rst ? 1'b0 : d;
    assign q = r;
`endif
endmodule

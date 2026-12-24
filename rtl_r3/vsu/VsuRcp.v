// Float32 reciprocal of the VSU, fully pipelined (11 clocks), correctly rounded (RNE) like the iterative divider it replaces.
// m = 1.frac as 24 bit integer M in [2^23, 2^24). Result integer Q = round(2^47 / M) in [2^23, 2^24]:
//   1. seed y0 = A - (B * dm >> 12) from a 256 segment table (error < 40)
//   2. residual r = 2^47 - M*y0 (only the low 32 bit of the product are needed, |r| < 2^31), one Newton step: Tc = y0 + (r >> 14) * (y0 >> 1) >> 32  (|Tc - 2^47/M| < 1.1)
//   3. exact check D = Tc*M - 2^47 (low 28 bit are enough): Q = Tc - 1 if 2D >= M, Tc + 1 if 2D <= -M, else Tc (a tie cannot happen for M != 2^23)
// All products are at most 25 x 18 bit (one DSP48E1 each).
module VsuRcp (
    input  wire        clk,
    input  wire        in_v,
    input  wire        in_sign,
    input  wire [7:0]  in_exp,
    input  wire [22:0] in_frac,
    output wire        out_v,
    output reg  [31:0] out_res
);
    // ---------------------------------------------------------------- stage 0: inputs
    reg         v0;
    reg  [23:0] m0;
    reg         sg0;
    reg  [7:0]  ex0;
    always @(posedge clk) begin
        v0 <= in_v; m0 <= {1'b1, in_frac}; sg0 <= in_sign; ex0 <= in_exp;
    end

    // ---------------------------------------------------------------- stage 1: ROM
    wire [24:0] rom_a;
    wire [13:0] rom_b;
    VsuRcpRom u_rom (.clk(clk), .idx(m0[22:15]), .a(rom_a), .b(rom_b));
    reg         v1, sg1; reg [23:0] m1; reg [7:0] ex1; reg [14:0] dm1;
    always @(posedge clk) begin v1 <= v0; m1 <= m0; sg1 <= sg0; ex1 <= ex0; dm1 <= m0[14:0]; end

    // ---------------------------------------------------------------- stage 2: B * dm
    reg  [28:0] pb2;
    reg  [24:0] a2;
    reg         v2, sg2; reg [23:0] m2; reg [7:0] ex2;
    always @(posedge clk) begin
        pb2 <= rom_b * dm1; a2 <= rom_a;
        v2 <= v1; m2 <= m1; sg2 <= sg1; ex2 <= ex1;
    end

    // ---------------------------------------------------------------- stage 3: seed
    reg  [24:0] y3;
    reg         v3, sg3; reg [23:0] m3; reg [7:0] ex3;
    always @(posedge clk) begin
        y3 <= a2 - {8'd0, pb2[28:12]};
        v3 <= v2; m3 <= m2; sg3 <= sg2; ex3 <= ex2;
    end

    // ---------------------------------------------------------------- stage 4: low part of M * y0
    reg  [31:0] pl4;    // M * y0[16:0], low 32 bit
    reg  [22:0] ph4;    // M[14:0] * y0[24:17]
    reg  [24:0] y4;
    reg         v4, sg4; reg [23:0] m4; reg [7:0] ex4;
    wire [40:0] pl4_full = m3 * y3[16:0];
    always @(posedge clk) begin
        pl4 <= pl4_full[31:0];
        ph4 <= m3[14:0] * y3[24:17];
        y4 <= y3;
        v4 <= v3; m4 <= m3; sg4 <= sg3; ex4 <= ex3;
    end

    // ---------------------------------------------------------------- stage 5: residual
    reg  signed [17:0] r5;      // r >> 14
    reg  [23:0] yh5;            // y0 >> 1
    reg  [24:0] y5;
    reg         v5, sg5; reg [23:0] m5; reg [7:0] ex5;
    wire [31:0] pm5 = pl4 + {ph4, 17'd0};
    wire signed [31:0] r5_full = -pm5;
    always @(posedge clk) begin
        r5 <= r5_full[31:14];
        yh5 <= y4[24:1];
        y5 <= y4;
        v5 <= v4; m5 <= m4; sg5 <= sg4; ex5 <= ex4;
    end

    // ---------------------------------------------------------------- stage 6: correction product
    reg  signed [42:0] pd6;
    reg  [24:0] y6;
    reg         v6, sg6; reg [23:0] m6; reg [7:0] ex6;
    always @(posedge clk) begin
        pd6 <= r5 * $signed({1'b0, yh5});
        y6 <= y5;
        v6 <= v5; m6 <= m5; sg6 <= sg5; ex6 <= ex5;
    end

    // ---------------------------------------------------------------- stage 7: candidate
    reg  [24:0] t7;
    reg         v7, sg7; reg [23:0] m7; reg [7:0] ex7;
    wire signed [42:0] dl7 = pd6 >>> 32;
    always @(posedge clk) begin
        t7 <= y6 + dl7[24:0];
        v7 <= v6; m7 <= m6; sg7 <= sg6; ex7 <= ex6;
    end

    // ---------------------------------------------------------------- stage 8: low part of M * Tc
    reg  [27:0] ql8;    // M * Tc[16:0], low 28 bit
    reg  [10:0] qh8;    // M[10:0] * Tc[24:17], low 11 bit
    reg  [24:0] t8;
    reg         v8, sg8; reg [23:0] m8; reg [7:0] ex8;
    wire [40:0] ql8_full = m7 * t7[16:0];
    wire [18:0] qh8_full = m7[10:0] * t7[24:17];
    always @(posedge clk) begin
        ql8 <= ql8_full[27:0];
        qh8 <= qh8_full[10:0];
        t8 <= t7;
        v8 <= v7; m8 <= m7; sg8 <= sg7; ex8 <= ex7;
    end

    // ---------------------------------------------------------------- stage 9: D
    reg  signed [28:0] d2_9;   // 2 * D
    reg  [24:0] t9;
    reg         v9, sg9; reg [23:0] m9; reg [7:0] ex9;
    wire [27:0] d9 = ql8 + {qh8, 17'd0};
    always @(posedge clk) begin
        d2_9 <= {d9, 1'b0};    // 28 bit two's complement D, times two
        t9 <= t8;
        v9 <= v8; m9 <= m8; sg9 <= sg8; ex9 <= ex8;
    end

    // ---------------------------------------------------------------- stage 10: select Q
    reg  [24:0] q10;
    reg         v10, sg10; reg [23:0] m10; reg [7:0] ex10;
    wire signed [29:0] d2s = d2_9;
    wire signed [29:0] ms  = {6'd0, m9};
    always @(posedge clk) begin
        if (d2s >= ms)         q10 <= t9 - 25'd1;
        else if (d2s <= -ms)   q10 <= t9 + 25'd1;
        else                   q10 <= t9;
        v10 <= v9; m10 <= m9; sg10 <= sg9; ex10 <= ex9;
    end

    // ---------------------------------------------------------------- stage 11: result
    wire        lead0 = (m10[22:0] == 23'd0);
    wire        ovf   = !lead0 && q10[24];
    wire signed [10:0] e_base = lead0 ? (11'sd254 - {3'd0, ex10}) : (11'sd253 - {3'd0, ex10});
    wire signed [10:0] e_fin  = e_base + (ovf ? 11'sd1 : 11'sd0);
    reg  v11;
    assign out_v = v11;
    always @(posedge clk) begin
        v11 <= v10;
        if (ex10 == 8'd0)              out_res <= {sg10, 8'hFF, 23'd0};
        else if (e_fin <= 11'sd0)      out_res <= {sg10, 31'd0};
        else if (e_fin >= 11'sd255)    out_res <= {sg10, 8'hFF, 23'd0};
        else                           out_res <= {sg10, e_fin[7:0], (lead0 || ovf) ? 23'd0 : q10[22:0]};
    end
endmodule

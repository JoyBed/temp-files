// fp32 multiply, round to nearest even, flush-to-zero for denormal inputs/outputs, saturating to inf. 3 cycle latency, 1/cycle.
module VsuFMul (
    input  wire        clk,
    input  wire [31:0] a,
    input  wire [31:0] b,
    output wire [31:0] y
);
    // stage 1: unpack, multiply
    reg        s1_sign, s1_zero;
    reg [9:0]  s1_exp;
    reg [47:0] s1_prod;
    wire [7:0] ea = a[30:23], eb = b[30:23];
    always @(posedge clk) begin
        s1_sign <= a[31] ^ b[31];
        s1_zero <= (ea == 8'd0) || (eb == 8'd0);
        s1_exp  <= {2'b0, ea} + {2'b0, eb};
        s1_prod <= {1'b1, a[22:0]} * {1'b1, b[22:0]};
    end
    // stage 2: normalise, extract guard/sticky
    reg        s2_sign, s2_zero;
    reg [9:0]  s2_exp;
    reg [23:0] s2_mant;
    reg        s2_g, s2_s;
    always @(posedge clk) begin
        s2_sign <= s1_sign;
        s2_zero <= s1_zero;
        if (s1_prod[47]) begin
            s2_exp  <= s1_exp - 10'd126;           // (ea+eb-127)+1
            s2_mant <= s1_prod[47:24];
            s2_g    <= s1_prod[23];
            s2_s    <= |s1_prod[22:0];
        end else begin
            s2_exp  <= s1_exp - 10'd127;
            s2_mant <= s1_prod[46:23];
            s2_g    <= s1_prod[22];
            s2_s    <= |s1_prod[21:0];
        end
    end
    // stage 3: round, pack
    wire        rnd_up = s2_g & (s2_s | s2_mant[0]);
    wire [24:0] mant_r = {1'b0, s2_mant} + {24'b0, rnd_up};
    wire [9:0]  exp_r  = mant_r[24] ? (s2_exp + 10'd1) : s2_exp;
    wire [22:0] frac_r = mant_r[24] ? mant_r[23:1] : mant_r[22:0];
    wire        under  = exp_r[9] | (exp_r == 10'd0);   // negative (wrapped) or zero -> flush
    wire        over   = !exp_r[9] && (exp_r >= 10'd255);
    reg [31:0] r;
    always @(posedge clk) begin
        if (s2_zero || under) r <= {s2_sign, 31'd0};
        else if (over)        r <= {s2_sign, 8'hFF, 23'd0};
        else                  r <= {s2_sign, exp_r[7:0], frac_r};
    end
    assign y = r;
endmodule

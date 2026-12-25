module f2xtop(input wire clk, input wire [31:0] v, input wire signed [7:0] off, output wire [31:0] a, output wire [31:0] b);
    FloatToInt #(.MANTISSA_SIZE(23), .EXPONENT_SIZE(8), .INT_SIZE(32), .DELAY(0), .OVERFLOW_WRAP(1)) u_ref (.clk(clk), .ce(1'b1), .offset(off), .in(v), .out(a));
    VsuF2XC #(.MANTISSA_SIZE(23), .EXPONENT_SIZE(8), .INT_SIZE(32), .DELAY(0), .OVERFLOW_WRAP(1)) u_new (.clk(clk), .ce(1'b1), .offset(off), .in(v), .out(b));
endmodule

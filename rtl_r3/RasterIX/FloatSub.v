module FloatSub 
# (
    parameter MANTISSA_SIZE = 23,
    parameter EXPONENT_SIZE = 8,
    parameter ENABLE_OPTIMIZATION = 0,
    localparam FLOAT_SIZE = 1 + EXPONENT_SIZE + MANTISSA_SIZE
)
(
    input  wire                      clk,
    input  wire                      ce,
    input  wire [FLOAT_SIZE - 1 : 0] aIn,
    input  wire [FLOAT_SIZE - 1 : 0] bIn,
    output wire [FLOAT_SIZE - 1 : 0] sum
);
    localparam SIGN_POS = MANTISSA_SIZE + EXPONENT_SIZE;

    wire [FLOAT_SIZE - 1 : 0] comp;
    assign comp = {~bIn[SIGN_POS], bIn[SIGN_POS - 1 : 0]};
    FloatAdd #(.MANTISSA_SIZE(MANTISSA_SIZE), .EXPONENT_SIZE(EXPONENT_SIZE), .ENABLE_OPTIMIZATION(ENABLE_OPTIMIZATION)) add(clk, ce, aIn, comp, sum);
endmodule

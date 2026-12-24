module FloatRecip
# (
    parameter MANTISSA_SIZE = 23,
    parameter NARROW_FIRST = 0,  
    parameter EXPONENT_SIZE = 8,  
    localparam SIGNED_MANZISSA_SIZE = MANTISSA_SIZE + 2,  
    localparam FLOAT_SIZE = 1 + EXPONENT_SIZE + MANTISSA_SIZE,
    localparam EXPONENT_BIAS = (2 ** (EXPONENT_SIZE - 1)) - 1,
    localparam EXPONENT_INF = (2 ** EXPONENT_SIZE) - 1
)
(
    input  wire                      clk,
    input  wire                      ce,
    input  wire [FLOAT_SIZE - 1 : 0] in,
    output reg  [FLOAT_SIZE - 1 : 0] out
);
     
     
     
     
     
    wire [EXPONENT_SIZE - 1 : 0]    step0_exp       = in[MANTISSA_SIZE +: EXPONENT_SIZE];
    wire                            step0_sign      = in[MANTISSA_SIZE + EXPONENT_SIZE +: 1];
    wire [MANTISSA_SIZE - 1 : 0]    step0_mantissa  = in[0 +: MANTISSA_SIZE];

     
     
     
     
     
    wire [EXPONENT_SIZE - 1 : 0]        step1_exp;
    wire                                step1_sign;
    wire [SIGNED_MANZISSA_SIZE - 1 : 0] step1_mantissa;

    ValueDelay #(.VALUE_SIZE(EXPONENT_SIZE), .DELAY(10)) 
        step1exponent (.clk(clk), .ce(ce), .in(EXPONENT_BIAS - (step0_exp - EXPONENT_BIAS + 1)), .out(step1_exp));

    ValueDelay #(.VALUE_SIZE(1), .DELAY(10)) 
        step1sign (.clk(clk), .ce(ce), .in(step0_sign), .out(step1_sign));

    wire signed [SIGNED_MANZISSA_SIZE - 1 : 0]                              mt = { 1'b0, 1'b1, step0_mantissa[0 +: MANTISSA_SIZE] };
    wire        [(SIGNED_MANZISSA_SIZE - 1) + SIGNED_MANZISSA_SIZE - 1 : 0] step1_mantissa_big;
    ComputeRecip #(
        .MS(SIGNED_MANZISSA_SIZE),
        .ITR(2),
        .NARROW_FIRST(NARROW_FIRST)
    ) recip (
        .clk(clk),
        .ce(ce),
        .d(mt),
        .v(step1_mantissa_big)
    );
    assign step1_mantissa = step1_mantissa_big[SIGNED_MANZISSA_SIZE - 1 +: SIGNED_MANZISSA_SIZE];

     
     
     
     
     
    always @(posedge clk)
    if (ce) begin
        out <= { step1_sign, step1_exp + { EXPONENT_SIZE { !(step1_mantissa[MANTISSA_SIZE]) } }, step1_mantissa[0 +: MANTISSA_SIZE] };
    end

endmodule

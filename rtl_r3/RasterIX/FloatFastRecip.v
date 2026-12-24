module FloatFastRecip 
# (
    parameter MANTISSA_SIZE = 23,
    localparam EXPONENT_SIZE = 8,  
    localparam FLOAT_SIZE = 1 + EXPONENT_SIZE + MANTISSA_SIZE
)
(
    input  wire                      clk,
    input  wire                      ce,
    input  wire [FLOAT_SIZE - 1 : 0] in,
    output wire [FLOAT_SIZE - 1 : 0] out
);
    localparam MAGIC_NUMBER = 32'hbe6eb3be >> (32 - FLOAT_SIZE);  
    reg [FLOAT_SIZE - 1 : 0] inSub;

    always @(posedge clk)
    if (ce) begin
        inSub <= (MAGIC_NUMBER[0 +: FLOAT_SIZE] - in) >> 1;
    end

    FloatMul 
    #(
        .MANTISSA_SIZE(MANTISSA_SIZE),
        .EXPONENT_SIZE(EXPONENT_SIZE),
        .DELAY(1)
    ) 
    floatMul 
    (
        .clk(clk),
        .ce(ce),
        .facAIn(inSub),
        .facBIn(inSub),
        .prod(out)
    );
endmodule

// JoyGPU rev3 step 2: float -> fixed point, fully combinational (setup streamer output in VsuCtl), the arithmetic of RasterIX FloatToInt (OVERFLOW_WRAP, the converter
// TriangleStreamF2XConverter used) with its Unpack stage registered and the Pack stage combinational: 1 cycle latency like VsuI2F, so the shared
// I2F serialiser carries it. Bit exact with FloatToInt by construction (same expressions).
module VsuF2XC 
# (
    parameter MANTISSA_SIZE = 23,
    parameter EXPONENT_SIZE = 8,

     
     
    parameter INT_SIZE = 32, 

     
    parameter DELAY = 2,

     
     
     
     
     
    parameter OVERFLOW_WRAP = 0,

    localparam FLOAT_SIZE = 1 + EXPONENT_SIZE + MANTISSA_SIZE
)
(
    input  wire                                 clk,
    input  wire                                 ce,
     
     
     
     
    input  wire signed  [EXPONENT_SIZE - 1 : 0] offset,
    input  wire         [FLOAT_SIZE - 1 : 0]    in,
    output wire         [INT_SIZE - 1 : 0]      out
);
    localparam UNSIGNED_INT_SIZE = INT_SIZE - 1;
    localparam INT_SIGN_POS = INT_SIZE - 1;
    localparam USNIGNED_INT_SIZE_LOG2 = $clog2(UNSIGNED_INT_SIZE);
    localparam MANTISSA_POS = 0;
    localparam EXPONENT_POS = MANTISSA_SIZE;
    localparam SIGN_POS = EXPONENT_POS + EXPONENT_SIZE;
    localparam EXPONENT_SIGNED_SIZE = EXPONENT_SIZE + 1;
    localparam EXPONENT_BIAS = (2 ** (EXPONENT_SIZE - 1)) - 1;


    reg  [INT_SIZE - 1 : 0] one_number;
    reg                     one_sign;
    reg                     one_overflow;
    reg                     one_shiftedOut;
    reg                     one_underflow;
    reg                     one_round;
    always @* begin : Unpack
        reg signed [EXPONENT_SIGNED_SIZE - 1 : 0]   exponent;
        reg signed [EXPONENT_SIGNED_SIZE - 1 : 0]   signedShiftSize;
        reg        [INT_SIZE - 1 : 0]               number;
        reg                                         shiftLeft;    
        reg        [USNIGNED_INT_SIZE_LOG2 - 1 : 0] shiftSize;

        one_sign = in[SIGN_POS +: 1];
        exponent = in[EXPONENT_POS +: EXPONENT_SIZE] - $unsigned($signed(EXPONENT_BIAS[0 +: EXPONENT_SIZE]) + offset);

         
        number = {{(INT_SIZE - MANTISSA_SIZE - 1){1'b0}}, 1'b1, in[MANTISSA_POS +: MANTISSA_SIZE]};

        shiftLeft = exponent > $signed(MANTISSA_SIZE[0 +: EXPONENT_SIGNED_SIZE]);
        if (shiftLeft)
        begin
            signedShiftSize = exponent - MANTISSA_SIZE[0 +: EXPONENT_SIGNED_SIZE];
        end
        else
        begin
            signedShiftSize = MANTISSA_SIZE[0 +: EXPONENT_SIGNED_SIZE] - exponent;
        end
        shiftSize = signedShiftSize[0 +: USNIGNED_INT_SIZE_LOG2];

        one_overflow = exponent >= (INT_SIZE - 1);  
        
         
         
        one_shiftedOut = shiftLeft && (signedShiftSize >= $signed(INT_SIZE[0 +: EXPONENT_SIGNED_SIZE]));
        
        one_underflow = exponent < 0;

        if (shiftLeft)
        begin
            one_round = 0;
            one_number = number << shiftSize;
        end
        else 
        begin
            one_round = number[shiftSize - 1];
            one_number = number >> shiftSize;
        end
    end

    reg [INT_SIZE - 1 : 0] two_out;
    always @* begin : Pack
        reg                     underflow;
        reg                     overflow;
        reg                     sign;
        reg  [INT_SIZE - 1 : 0] number;
         
        if (one_underflow)
        begin
             
            if (one_round)
            begin
                underflow = 0;
                number = 1; 
            end
            else
            begin
                underflow = 1;
                number = 0; 
            end
        end
        else 
        begin
            underflow = one_underflow;
            number = one_number + {{(INT_SIZE - 1){1'b0}}, one_round};
        end
        overflow = one_overflow;
        sign = one_sign;

        if (one_shiftedOut || (overflow && (OVERFLOW_WRAP == 0)))
        begin
            two_out = 0;
        end
        else
        begin
            if (sign)
            begin
                two_out = ~number + 1;
            end
            else
            begin
                two_out = number;
            end
        end
    end

    assign out = two_out;
endmodule

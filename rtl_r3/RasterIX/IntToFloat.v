module IntToFloat 
# (
    parameter MANTISSA_SIZE = 23,
    parameter EXPONENT_SIZE = 8,

    parameter INT_SIZE = 32, 

    localparam FLOAT_SIZE = 1 + EXPONENT_SIZE + MANTISSA_SIZE
)
(
    input  wire                                 clk,
    input  wire                                 ce,

     
     
     
     
     
    input  wire signed [EXPONENT_SIZE - 1 : 0]  offset,
    input  wire        [INT_SIZE - 1 : 0]       in,
    output reg         [FLOAT_SIZE - 1 : 0]     out
);
     
     
    localparam WORK_INT_SIZE = (INT_SIZE > (MANTISSA_SIZE + 2)) ? INT_SIZE : (MANTISSA_SIZE + 2);
    localparam UNSIGNED_WORK_INT_SIZE = WORK_INT_SIZE - 1;
    localparam [EXPONENT_SIZE - 1 : 0] EXPONENT_BIAS = ((2 ** (EXPONENT_SIZE - 1)) - 1);
    localparam UNSIGNED_WORK_INT_SIZE_LOG2 = $clog2(UNSIGNED_WORK_INT_SIZE);

    wire [UNSIGNED_WORK_INT_SIZE_LOG2 - 1 : 0] two_exponent;
    LeadingOneFinder #(
        .OUT_SIZE(UNSIGNED_WORK_INT_SIZE_LOG2), 
        .VALUE_SIZE(UNSIGNED_WORK_INT_SIZE)
    ) leadingOneFinder (
        .clk(clk), 
        .ce(ce), 
        .value(one_number), 
        .out(two_exponent)
    );

    reg  [UNSIGNED_WORK_INT_SIZE - 1 : 0]    one_number;
    reg                                 one_sign;
    always @(posedge clk)
    if (ce) begin : Prepare
        reg [WORK_INT_SIZE - 1 : 0] inExt;
        reg [WORK_INT_SIZE - 1 : 0] numberUnsigned;
        inExt = {{(WORK_INT_SIZE - INT_SIZE){in[INT_SIZE - 1]}}, in};
        numberUnsigned = ~inExt + 1;
        if ($signed(in) < 0)
        begin
            one_number <= numberUnsigned[0 +: UNSIGNED_WORK_INT_SIZE];
        end
        else 
        begin
            one_number <= inExt[0 +: UNSIGNED_WORK_INT_SIZE];
        end
        one_sign <= in[INT_SIZE - 1];
    end

    reg                                        two_sign;
    reg  [UNSIGNED_WORK_INT_SIZE - 1 : 0]      two_number;
    always @(posedge clk)
    if (ce) begin
        two_sign <= one_sign;
        two_number <= one_number;
    end

    reg                                        three_mantissaOverflow;
    reg                                        three_shiftLeft;    
    reg  [UNSIGNED_WORK_INT_SIZE_LOG2 - 1 : 0] three_shiftSize;
    reg  [EXPONENT_SIZE - 1 : 0]               three_exponent;
    reg                                        three_sign;
    reg  [UNSIGNED_WORK_INT_SIZE - 1 : 0]      three_number;
    always @(posedge clk)
    if (ce) begin : PreparePack
        reg [EXPONENT_SIZE - 1 : 0] exp;

        three_mantissaOverflow = two_number[two_exponent - MANTISSA_SIZE[0 +: UNSIGNED_WORK_INT_SIZE_LOG2] - 1];
        three_shiftLeft = two_exponent < MANTISSA_SIZE[0 +: UNSIGNED_WORK_INT_SIZE_LOG2];
        exp = {{(EXPONENT_SIZE - UNSIGNED_WORK_INT_SIZE_LOG2){1'h0}}, two_exponent} + (EXPONENT_BIAS + offset);
        if (two_number == 0)
        begin
            three_number <= 0;
            three_exponent <= 0;
        end
        else if (three_shiftLeft)
        begin
            three_shiftSize <= MANTISSA_SIZE[0 +: UNSIGNED_WORK_INT_SIZE_LOG2] - two_exponent;
            three_number <= two_number;
            three_exponent <= exp;
        end
        else
        begin
            three_shiftSize <= ((two_exponent + {{(UNSIGNED_WORK_INT_SIZE_LOG2 - 1){1'b0}}, three_mantissaOverflow}) - MANTISSA_SIZE[0 +: UNSIGNED_WORK_INT_SIZE_LOG2]);
            three_number <= two_number;
            three_exponent <= exp + {{(EXPONENT_SIZE - 1){1'b0}}, three_mantissaOverflow};
        end

        three_sign <= two_sign;
    end

    always @(posedge clk)
    if (ce) begin : Pack
        reg [UNSIGNED_WORK_INT_SIZE - 1 : 0] tmp;

        if (three_shiftLeft)
        begin
            tmp = three_number << three_shiftSize;
        end
        else
        begin
            tmp = three_number >> three_shiftSize;
        end

        out <= {
            three_sign,
            three_exponent,
            tmp[0 +: MANTISSA_SIZE] + {{(MANTISSA_SIZE - 1){1'b0}}, three_mantissaOverflow}
        };
    end
endmodule

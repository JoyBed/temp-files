module CubeMapCoord #(
    parameter MANTISSA_SIZE = 23,
    parameter EXPONENT_SIZE = 8,
    parameter MUL_DELAY = 0,  
    localparam FLOAT_SIZE = 1 + EXPONENT_SIZE + MANTISSA_SIZE,
    localparam EXPONENT_BIAS = (2 ** (EXPONENT_SIZE - 1)) - 1,
    localparam RECIP_LATENCY = 11,
    localparam MUL_LATENCY = 2 + MUL_DELAY,
    localparam ADD_LATENCY = 4,
    localparam LATENCY = 1 + RECIP_LATENCY + MUL_LATENCY + ADD_LATENCY
) (
    input  wire                     aclk,
    input  wire                     ce,
    input  wire                     enable,
    input  wire [FLOAT_SIZE - 1 : 0] in_s,
    input  wire [FLOAT_SIZE - 1 : 0] in_t,
    input  wire [FLOAT_SIZE - 1 : 0] in_r,
    output wire [FLOAT_SIZE - 1 : 0] out_s,
    output wire [FLOAT_SIZE - 1 : 0] out_t,
    output wire [FLOAT_SIZE - 1 : 0] out_r
);
    localparam SIGN = FLOAT_SIZE - 1;
    localparam MAG_SIZE = FLOAT_SIZE - 1;

     
    localparam [FLOAT_SIZE - 1 : 0] ONE_HALF = { 1'b0, EXPONENT_BIAS[EXPONENT_SIZE - 1 : 0] - 1'b1, {MANTISSA_SIZE{1'b0}} };
     
    function [FLOAT_SIZE - 1 : 0] faceSlice;
        input [2 : 0] face;
        reg [EXPONENT_SIZE - 1 : 0] bias;
        reg [MANTISSA_SIZE - 1 : 0] one;
        begin
            bias = EXPONENT_BIAS[EXPONENT_SIZE - 1 : 0];
            one = 1;
            case (face)
                3'd0: faceSlice = { 1'b0, bias - 4'd4, {MANTISSA_SIZE{1'b0}} };                         
                3'd1: faceSlice = { 1'b0, bias - 4'd3, one << (MANTISSA_SIZE - 1) };                    
                3'd2: faceSlice = { 1'b0, bias - 4'd2, one << (MANTISSA_SIZE - 2) };                    
                3'd3: faceSlice = { 1'b0, bias - 4'd2, (one << (MANTISSA_SIZE - 1)) | (one << (MANTISSA_SIZE - 2)) };  
                3'd4: faceSlice = { 1'b0, bias - 4'd1, one << (MANTISSA_SIZE - 3) };                    
                default: faceSlice = { 1'b0, bias - 4'd1, (one << (MANTISSA_SIZE - 2)) | (one << (MANTISSA_SIZE - 3)) };  
            endcase
        end
    endfunction

     
     
     
    wire [MAG_SIZE - 1 : 0] abs_s = in_s[0 +: MAG_SIZE];
    wire [MAG_SIZE - 1 : 0] abs_t = in_t[0 +: MAG_SIZE];
    wire [MAG_SIZE - 1 : 0] abs_r = in_r[0 +: MAG_SIZE];
     
    wire major_x = (abs_s >= abs_t) && (abs_s >= abs_r);
    wire major_y = !major_x && (abs_t >= abs_r);

    reg [FLOAT_SIZE - 1 : 0] step0_sc;
    reg [FLOAT_SIZE - 1 : 0] step0_tc;
    reg [FLOAT_SIZE - 1 : 0] step0_ma;
    reg [2 : 0]              step0_face;

    always @(posedge aclk)
    if (ce) begin
        if (major_x)
        begin
            step0_ma <= { 1'b0, abs_s };
            step0_face <= in_s[SIGN] ? 3'd1 : 3'd0;
            step0_sc <= in_s[SIGN] ? in_r : { ~in_r[SIGN], in_r[0 +: MAG_SIZE] };
            step0_tc <= { ~in_t[SIGN], in_t[0 +: MAG_SIZE] };
        end
        else if (major_y)
        begin
            step0_ma <= { 1'b0, abs_t };
            step0_face <= in_t[SIGN] ? 3'd3 : 3'd2;
            step0_sc <= in_s;
            step0_tc <= in_t[SIGN] ? { ~in_r[SIGN], in_r[0 +: MAG_SIZE] } : in_r;
        end
        else
        begin
            step0_ma <= { 1'b0, abs_r };
            step0_face <= in_r[SIGN] ? 3'd5 : 3'd4;
            step0_sc <= in_r[SIGN] ? { ~in_s[SIGN], in_s[0 +: MAG_SIZE] } : in_s;
            step0_tc <= { ~in_t[SIGN], in_t[0 +: MAG_SIZE] };
        end
    end

     
     
     
    wire [FLOAT_SIZE - 1 : 0] step1_recip;
    FloatRecip #(.MANTISSA_SIZE(MANTISSA_SIZE), .EXPONENT_SIZE(EXPONENT_SIZE))
        recip (.clk(aclk), .ce(ce), .in(step0_ma), .out(step1_recip));
     
    wire [EXPONENT_SIZE - 1 : 0] step1_exp = step1_recip[MANTISSA_SIZE +: EXPONENT_SIZE];
    wire [FLOAT_SIZE - 1 : 0] step1_recipHalf = (step1_exp == 0) ? step1_recip
        : { step1_recip[SIGN], step1_exp - 1'b1, step1_recip[0 +: MANTISSA_SIZE] };

    wire [FLOAT_SIZE - 1 : 0] step1_sc;
    wire [FLOAT_SIZE - 1 : 0] step1_tc;
    wire [2 : 0] step1_face;
    ValueDelay #(.VALUE_SIZE(FLOAT_SIZE), .DELAY(RECIP_LATENCY)) delay_sc (.clk(aclk), .ce(ce), .in(step0_sc), .out(step1_sc));
    ValueDelay #(.VALUE_SIZE(FLOAT_SIZE), .DELAY(RECIP_LATENCY)) delay_tc (.clk(aclk), .ce(ce), .in(step0_tc), .out(step1_tc));
    ValueDelay #(.VALUE_SIZE(3), .DELAY(RECIP_LATENCY)) delay_face (.clk(aclk), .ce(ce), .in(step0_face), .out(step1_face));

     
     
     
    wire [FLOAT_SIZE - 1 : 0] step2_s;
    wire [FLOAT_SIZE - 1 : 0] step2_t;
    wire [2 : 0] step2_face;
    FloatMul #(.MANTISSA_SIZE(MANTISSA_SIZE), .EXPONENT_SIZE(EXPONENT_SIZE), .DELAY(MUL_DELAY))
        mul_s (.clk(aclk), .ce(ce), .facAIn(step1_sc), .facBIn(step1_recipHalf), .prod(step2_s));
    FloatMul #(.MANTISSA_SIZE(MANTISSA_SIZE), .EXPONENT_SIZE(EXPONENT_SIZE), .DELAY(MUL_DELAY))
        mul_t (.clk(aclk), .ce(ce), .facAIn(step1_tc), .facBIn(step1_recipHalf), .prod(step2_t));
    ValueDelay #(.VALUE_SIZE(3), .DELAY(MUL_LATENCY)) delay_face2 (.clk(aclk), .ce(ce), .in(step1_face), .out(step2_face));

     
     
     
    wire [FLOAT_SIZE - 1 : 0] step3_s;
    wire [FLOAT_SIZE - 1 : 0] step3_t;
    wire [2 : 0] step3_face;
    FloatAdd #(.MANTISSA_SIZE(MANTISSA_SIZE), .EXPONENT_SIZE(EXPONENT_SIZE), .ENABLE_OPTIMIZATION(1))
        add_s (.clk(aclk), .ce(ce), .aIn(step2_s), .bIn(ONE_HALF), .sum(step3_s));
    FloatAdd #(.MANTISSA_SIZE(MANTISSA_SIZE), .EXPONENT_SIZE(EXPONENT_SIZE), .ENABLE_OPTIMIZATION(1))
        add_t (.clk(aclk), .ce(ce), .aIn(step2_t), .bIn(ONE_HALF), .sum(step3_t));
    ValueDelay #(.VALUE_SIZE(3), .DELAY(ADD_LATENCY)) delay_face3 (.clk(aclk), .ce(ce), .in(step2_face), .out(step3_face));

     
     
     
    wire [FLOAT_SIZE - 1 : 0] pass_s;
    wire [FLOAT_SIZE - 1 : 0] pass_t;
    wire [FLOAT_SIZE - 1 : 0] pass_r;
    ValueDelay #(.VALUE_SIZE(FLOAT_SIZE), .DELAY(LATENCY)) delay_pass_s (.clk(aclk), .ce(ce), .in(in_s), .out(pass_s));
    ValueDelay #(.VALUE_SIZE(FLOAT_SIZE), .DELAY(LATENCY)) delay_pass_t (.clk(aclk), .ce(ce), .in(in_t), .out(pass_t));
    ValueDelay #(.VALUE_SIZE(FLOAT_SIZE), .DELAY(LATENCY)) delay_pass_r (.clk(aclk), .ce(ce), .in(in_r), .out(pass_r));

    assign out_s = enable ? step3_s : pass_s;
    assign out_t = enable ? step3_t : pass_t;
    assign out_r = enable ? faceSlice(step3_face) : pass_r;
endmodule

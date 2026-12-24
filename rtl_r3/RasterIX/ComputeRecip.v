module ComputeRecip #(
    parameter MS = 25,
    parameter ITR = 2,
     
     
    parameter NARROW_FIRST = 0
)
(
    input  wire                                 clk,
    input  wire                                 ce,
    input  wire signed [MS - 1 : 0]             d,  
    output wire signed [(MS - 1) + MS - 1 : 0]  v  
);

     
     
     
     
     
     
     
     
     
    wire signed [MS - 1 : 0]  step0_mantissa;
    wire signed [MS - 1 : 0]  step0_mantissaDenumerator;

    NewtonRaphsonIterationInit #(
        .MS(MS)
    ) newtonIterationInit (
        .clk(clk),
        .ce(ce),
        .a(18'b0_010_10100111110011),  
        .b(18'b1_010_00010010011111),  
        .c(18'b0_100_01001000101011),  
        .D(d),
        .x0(step0_mantissa)
    );

    ValueDelay #(.VALUE_SIZE(MS), .DELAY(4)) 
        step0mantissaNegative (.clk(clk), .ce(ce), .in(~d + { { ( MS - 1) { 1'b0 } }, 1'b1 }), .out(step0_mantissaDenumerator));

     
     
     
     
     
     
    wire signed [((MS - 1) + MS) - 1 : 0]   step1_mantissa[ITR : 0];
    wire signed [MS - 1 : 0]                step1_mantissaDenumerator[ITR : 0];

    assign step1_mantissa[0] = { step0_mantissa, { (MS - 1) { 1'b0 } } };
    assign step1_mantissaDenumerator[0] = step0_mantissaDenumerator;

    generate
        genvar i;
        for (i = 0; i < ITR; i = i + 1)
        begin
            NewtonRaphsonIteration #(
                .MS(MS),
                .NARROW((NARROW_FIRST != 0) && (i == 0))
            ) newtonIteration (
                .clk(clk),
                .ce(ce),
                .x0(step1_mantissa[i][MS - 1 +: MS]),
                .Dn(step1_mantissaDenumerator[i]),
                .x1(step1_mantissa[i + 1])
            );

            ValueDelay #(.VALUE_SIZE(MS), .DELAY(3)) 
                step1mantissaNegative (.clk(clk), .ce(ce), .in(step1_mantissaDenumerator[i]), .out(step1_mantissaDenumerator[i + 1]));

        end
    endgenerate

    assign v = step1_mantissa[ITR];
endmodule 

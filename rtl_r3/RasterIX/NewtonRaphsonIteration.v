module NewtonRaphsonIteration #(
     
    parameter MS = 25,  
    parameter NARROW = 0
)
(
    input  wire                                 clk,
    input  wire                                 ce,
    input  wire signed [MS - 1 : 0]             x0,  
    input  wire signed [MS - 1 : 0]             Dn,  
    output reg  signed [(MS - 1) + MS - 1 : 0]  x1  
);
    localparam [(MS + 2) - 1 : 0] TWO = { 3'b0_10, { ((MS + 2) - 3) { 1'b0 } } };  

     
     
     
     
     
    reg signed [MS - 1 : 0]         step0_x0;  
    reg signed [MS + MS - 1 : 0]    step0_x1;  
    localparam NW = 18;
    wire signed [NW - 1 : 0]        dnHi = Dn[(MS - NW) +: NW];
    wire signed [MS + NW - 1 : 0]   narrowProd = x0 * dnHi;
    always @(posedge clk)
    if (ce) begin
        step0_x0 <= x0;
        if (NARROW)
        begin
            step0_x1 <= $signed({ narrowProd, { (MS - NW) { 1'b0 } } });
        end
        else
        begin
            step0_x1 <= x0 * Dn;
        end
    end

     
     
     
     
     
    reg signed [MS - 1 : 0]     step1_x0;  
    reg        [MS - 1 : 0]     step1_x1;  
    always @(posedge clk)
    if (ce) begin : step1
        reg signed [(MS + 3) - 1 : 0] x1;
        x1 = $signed(step0_x1[(MS - 2) +: (MS + 2)]) + $signed(TWO);
        step1_x0 <= step0_x0;
        step1_x1 <= x1[0 +: MS];
    end

     
     
     
     
     
    reg [MS + MS - 1 : 0] step2_x1;  
    wire signed [NW - 1 : 0]        x0Hi = step1_x0[(MS - NW) +: NW];  
     
    wire signed [MS - 1 : 0]        x1Low = { 1'b0, step1_x1[0 +: MS - 1] };
    wire signed [MS + NW - 1 : 0]   narrowProd2 = x0Hi * x1Low + (step1_x1[MS - 1] ? ($signed({ { (MS + NW - NW) { 1'b0 } }, x0Hi }) <<< (MS - 1)) : 0);
    always @(posedge clk)
    if (ce) begin : step2
        if (NARROW)
        begin
            step2_x1 = { narrowProd2, { (MS - NW) { 1'b0 } } };
        end
        else
        begin
            step2_x1 = step1_x0 * step1_x1;
        end
        x1 <= { 1'b0, step2_x1[0 +: (MS - 1) + MS - 1] };  
    end
endmodule

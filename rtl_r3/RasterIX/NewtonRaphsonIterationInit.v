module NewtonRaphsonIterationInit #(
     
    parameter MS = 25,  
    localparam FS = 18  
)
(
    input  wire                         clk,
    input  wire                         ce,
    input  wire signed [FS - 1 : 0]     a,  
    input  wire signed [FS - 1 : 0]     b,  
    input  wire signed [FS - 1 : 0]     c,  
    input  wire signed [MS - 1 : 0]     D,  
    output reg  signed [MS - 1 : 0]     x0  
);
 

     
     
     
     
     
    reg signed [FS - 1 : 0]         step0_b;  
    reg signed [FS - 1 : 0]         step0_c;  
    reg signed [MS - 1 : 0]         step0_x;  
    reg signed [FS + MS - 1 : 0]    step0_x0;  
    always @(posedge clk)
    if (ce) begin
        step0_b <= b;
        step0_c <= c;
        step0_x <= D;
        step0_x0 <= a * D;
    end

     
     
     
     
     
    reg signed [FS - 1 : 0] step1_c;  
    reg signed [MS - 1 : 0] step1_x;  
    reg signed [MS - 1 : 0] step1_x0;  
    always @(posedge clk)
    if (ce) begin
        step1_c <= step0_c;
        step1_x <= step0_x;
        step1_x0 <= $signed(step0_x0[(FS + MS) - MS +: MS]) + ($signed({ step0_b[(FS > MS) ? (FS - MS) : 0 +: (FS > MS) ? MS : FS], { (MS > FS) ? (MS - FS) : 0 { 1'b0 } } }) >>> 1);
    end

     
     
     
     
     
    reg signed [FS - 1 : 0]         step2_c;  
    reg signed [MS + MS - 1 : 0]    step2_x0;  
    always @(posedge clk)
    if (ce) begin
        step2_c <= step1_c;
        step2_x0 <= step1_x * step1_x0;
    end

     
     
     
     
     
    always @(posedge clk)
    if (ce) begin : step3
        reg signed [MS - 1 : 0] tmp;  
        tmp = $signed(step2_x0[MS +: MS]) + ($signed({ step2_c[(FS > MS) ? (FS - MS) : 0 +: (FS > MS) ? MS : FS], { (MS > FS) ? (MS - FS) : 0 { 1'b0 } } }) >>> 2); 
        x0 <= $signed({ tmp[0 +: MS - 4], 4'b0 });  
    end
endmodule

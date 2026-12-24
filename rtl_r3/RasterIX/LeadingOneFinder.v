module LeadingOneFinder
#(
    parameter OUT_SIZE = 8,
    parameter VALUE_SIZE = 23
)
(
    input  wire                     clk,
    input  wire                     ce,
    input  wire [VALUE_SIZE - 1 : 0]    value,
    output reg  [OUT_SIZE - 1 : 0] out
);
    localparam ITERATOR_SIZE = VALUE_SIZE + 1;
     
    /*verilator lint_off UNOPTFLAT*/ 
    wire [OUT_SIZE - 1 : 0] tmp [0 : ITERATOR_SIZE - 1];
    /*verilator lint_on UNOPTFLAT*/ 
    assign tmp[0] = {OUT_SIZE{1'b1}};  
    generate 
        genvar i;
        for(i = 0; i < ITERATOR_SIZE - 1; i = i + 1)
        begin
             
             
            assign tmp[i + 1] = value[i] ? i : tmp[i]; 
        end
    endgenerate

    always @(posedge clk)
    if (ce) begin
        out <= tmp[ITERATOR_SIZE - 1];
    end
endmodule

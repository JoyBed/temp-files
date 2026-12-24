module ValueDelay #(
    parameter VALUE_SIZE = 32,
    parameter DELAY = 4
)
(
    input  wire                         clk,
    input  wire                         ce,
    input  wire [VALUE_SIZE - 1 : 0]    in,
    output wire [VALUE_SIZE - 1 : 0]    out
);
    integer i;
    generate 
        if (DELAY > 0)
        begin
            reg  [VALUE_SIZE - 1 : 0] delay[0 : DELAY - 1];
            always @(posedge clk)
            if (ce) begin
                for (i = 0; i < DELAY - 1; i = i + 1)
                begin
                    delay[i] <= delay[i + 1];
                end
                delay[DELAY - 1] <= in;
            end
            assign out = delay[0];
        end
        else
        begin
            assign out = in;
        end
    endgenerate
endmodule

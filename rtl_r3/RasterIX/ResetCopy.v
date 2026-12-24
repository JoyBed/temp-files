module ResetCopy (
    input  wire aclk,
    input  wire resetn,
    output wire resetn_q
);
    (* keep *) reg q = 1'b0;
    (* keep *) always @(posedge aclk) q <= resetn;
    assign resetn_q = q;
endmodule

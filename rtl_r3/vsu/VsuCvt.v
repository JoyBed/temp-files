// int32 -> fp32 (round to nearest even), 1 cycle latency: stage A (abs, leading zero count) registered, stage B (normalise, round) combinational
module VsuI2F (input wire clk, input wire [31:0] v, output reg [31:0] y);
    reg        sg;
    reg [31:0] a;
    reg [4:0]  lz;
    reg [31:0] va;
    reg [4:0]  lzc;
    integer    i;
    always @* begin
        va  = v[31] ? (32'd0 - v) : v;
        lzc = 5'd31;
        for (i = 0; i < 32; i = i + 1) if (va[i]) lzc = 5'd31 - i[4:0];
    end
    always @(posedge clk) begin
        sg <= v[31];
        a  <= va;
        lz <= lzc;
    end
    reg [31:0] sh;
    reg [23:0] m;
    reg        g, st, up;
    reg [24:0] mr;
    reg [7:0]  e;
    always @* begin
        sh = a << lz;
        m  = sh[31:8];
        g  = sh[7];
        st = |sh[6:0];
        up = g & (st | m[0]);
        mr = {1'b0, m} + {24'd0, up};
        e  = 8'd158 - {3'd0, lz} + (mr[24] ? 8'd1 : 8'd0);
        if (a == 32'd0) y = 32'd0;
        else            y = {sg, e, mr[24] ? mr[23:1] : mr[22:0]};
    end
endmodule

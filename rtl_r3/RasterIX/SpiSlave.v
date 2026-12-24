module SpiSlave
(
    input  wire         clk,
    input  wire         resetn,

    input  wire         sck,
    input  wire         mosi,
    input  wire         csn,

    output reg  [7 : 0] data,
    output reg          valid,

    output reg          active
);
    reg [3 : 0] cnt;
    reg [1 : 0] clkSr;
    reg [1 : 0] csnSr;

    always @(posedge clk)
    begin
        csnSr <= { csnSr[0], csn };
        if (!resetn || &csnSr)
        begin
            valid <= 0;
            cnt <= 0;
            clkSr <= 0;
            active <= 0;
        end
        else
        begin
            clkSr <= { clkSr[0], sck };
            valid <= 0;
            if ((clkSr[1] == 0) && (clkSr[0] == 1))
            begin
                data <= { data[6 : 0], mosi };
                cnt <= cnt + 1;
                active <= 1;
                if (cnt == 4'h7)
                begin
                    valid <= 1;
                    cnt <= 4'h0;
                end
            end
        end
    end
endmodule

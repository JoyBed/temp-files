module Upscale2x #(
    parameter W   = 960,
    parameter H   = 540,
    parameter HT  = 2200,    
    parameter VT  = 1125,    
    parameter A   = 11,      
    parameter HS0 = 2024,    
    parameter HS1 = 2068,
    parameter VS0 = 1084,    
    parameter VS1 = 1089
) (
    input  wire        aclk,
    input  wire        resetn,

    input  wire        in_valid,
    output wire        in_ready,
    input  wire [15:0] in_data,

    output reg  [15:0] out_data,
    output reg         out_de,
    output reg         out_hs,
    output reg         out_vs,
    output wire        frame_start    
);
    localparam HA = 2 * W;
    localparam VA = 2 * H;
    localparam AW = $clog2(W);

     
    reg [11:0] hc;
    reg [11:0] vc;
    always @(posedge aclk) begin
        if (!resetn) begin
            hc <= 0;
            vc <= 0;
        end else if (hc == HT - 1) begin
            hc <= 0;
            vc <= (vc == VT - 1) ? 12'd0 : vc + 12'd1;
        end else begin
            hc <= hc + 12'd1;
        end
    end
    wire lineAct = vc < VA;
    wire odd     = vc[0];
    wire [10:0] k = vc[11:1];

    always @(posedge aclk) begin
        out_de <= lineAct && (hc >= A - 1) && (hc < A - 1 + HA);
        out_hs <= (hc >= HS0 - 1) && (hc < HS1 - 1);
        out_vs <= (vc >= VS0) && (vc < VS1);
    end

     
    reg [9:0]    wrow;
    reg [AW-1:0] wcol;
    wire [10:0]  kref = lineAct ? k : 11'd0;
    assign in_ready = (wrow < H) && ({1'b0, wrow} <= kref + 11'd2);
    wire wr = in_valid && in_ready;
    assign frame_start = (vc == VA) && (hc == 0);

    always @(posedge aclk) begin
        if (!resetn || frame_start) begin
            wrow <= 0;
            wcol <= 0;
        end else if (wr) begin
            if (wcol == W - 1) begin
                wcol <= 0;
                wrow <= wrow + 10'd1;
            end else begin
                wcol <= wcol + 1'b1;
            end
        end
    end

    reg [15:0] m0 [0:W-1];
    reg [15:0] m1 [0:W-1];
    reg [15:0] m2 [0:W-1];
    reg [15:0] m3 [0:W-1];
    reg [15:0] q0, q1, q2, q3;
    wire [11:0] hs = hc >> 1;                                    
    wire [11:0] ra_full = (hs == 0) ? 12'd0 : hs - 12'd1;        
    wire [AW-1:0] raddr = (ra_full > W - 1) ? W - 1 : ra_full[AW-1:0];

    always @(posedge aclk) begin
        if (wr && wrow[1:0] == 2'd0) m0[wcol] <= in_data;
        if (wr && wrow[1:0] == 2'd1) m1[wcol] <= in_data;
        if (wr && wrow[1:0] == 2'd2) m2[wcol] <= in_data;
        if (wr && wrow[1:0] == 2'd3) m3[wcol] <= in_data;
        q0 <= m0[raddr];
        q1 <= m1[raddr];
        q2 <= m2[raddr];
        q3 <= m3[raddr];
    end

     
     
    wire [10:0] rb = k;
    wire [10:0] ra = (k == 0) ? 11'd0 : k - 11'd1;
    wire [10:0] rc = (k >= H - 1) ? H - 1 : k + 11'd1;
    wire [10:0] rd = (k >= H - 2) ? H - 1 : k + 11'd2;

    function [15:0] pick(input [1:0] s, input [15:0] p0, input [15:0] p1, input [15:0] p2, input [15:0] p3);
        pick = s[1] ? (s[0] ? p3 : p2) : (s[0] ? p1 : p0);
    endfunction

     
    reg [63:0] c0, c1, c2, c3;
    wire [63:0] newcol = {pick(rd[1:0], q0, q1, q2, q3), pick(rc[1:0], q0, q1, q2, q3),
                          pick(rb[1:0], q0, q1, q2, q3), pick(ra[1:0], q0, q1, q2, q3)};
    always @(posedge aclk) begin
        if (hc[0] && hs <= W + 2) begin
            c0 <= c1;
            c1 <= c2;
            c2 <= c3;
            c3 <= newcol;
        end
    end

     
    function [15:0] px(input [63:0] col, input [1:0] r);    
        px = col[16*r +: 16];
    endfunction

     
    wire [15:0] ta = odd ? px(c1, 0) : px(c0, 1);
    wire [15:0] tb = px(c1, 1);
    wire [15:0] tc = odd ? px(c1, 2) : px(c2, 1);
    wire [15:0] td = odd ? px(c1, 3) : px(c3, 1);
     
    wire [15:0] p10 = px(c2, 1);
    wire [15:0] p01 = px(c1, 2);
    wire [15:0] p11 = px(c2, 2);

    reg [11:0] s1_t [0:2];
    reg [5:0]  s1_avg1 [0:2];
    reg [5:0]  s1_avg2 [0:2];
    reg [5:0]  s1_ad1 [0:2];
    reg [5:0]  s1_ad2 [0:2];
    reg [15:0] s1_pass;
    reg        s1_odd;

    genvar i;
    generate
        for (i = 0; i < 3; i = i + 1) begin : g1
            localparam LO = (i == 0) ? 11 : (i == 1) ? 5 : 0;
            localparam WD = (i == 1) ? 6 : 5;
            wire [5:0] a  = ta[LO +: WD];
            wire [5:0] b  = tb[LO +: WD];
            wire [5:0] c  = tc[LO +: WD];
            wire [5:0] d  = td[LO +: WD];
            wire [5:0] q00 = tb[LO +: WD];
            wire [5:0] q10 = p10[LO +: WD];
            wire [5:0] q01 = p01[LO +: WD];
            wire [5:0] q11 = p11[LO +: WD];
            wire [11:0] bc = b + c;
            always @(posedge aclk) begin
                s1_t[i]    <= {bc, 3'b0} + bc - (a + d) + 12'd8;       
                s1_avg1[i] <= (q00 + q11 + 7'd1) >> 1;
                s1_avg2[i] <= (q10 + q01 + 7'd1) >> 1;
                s1_ad1[i]  <= (q00 > q11) ? q00 - q11 : q11 - q00;
                s1_ad2[i]  <= (q10 > q01) ? q10 - q01 : q01 - q10;
            end
        end
    endgenerate
    always @(posedge aclk) begin
        s1_pass <= tb;
        s1_odd  <= odd;
    end

    reg [15:0] s2_e, s2_o;
    wire [7:0] d1 = s1_ad1[0] + s1_ad1[1] + s1_ad1[2];
    wire [7:0] d2 = s1_ad2[0] + s1_ad2[1] + s1_ad2[2];
    wire       dsel = d1 <= d2;

    reg [5:0] cr [0:2];
    reg [5:0] dg [0:2];
    integer j;
    always @* begin
        for (j = 0; j < 3; j = j + 1) begin
             
            if (s1_t[j][11])                                   cr[j] = 6'd0;
            else if (s1_t[j][10:4] > ((j == 1) ? 7'd63 : 7'd31)) cr[j] = (j == 1) ? 6'd63 : 6'd31;
            else                                               cr[j] = s1_t[j][9:4];
            dg[j] = dsel ? s1_avg1[j] : s1_avg2[j];
        end
    end
    wire [15:0] crpix = {cr[0][4:0], cr[1][5:0], cr[2][4:0]};
    wire [15:0] dgpix = {dg[0][4:0], dg[1][5:0], dg[2][4:0]};

    always @(posedge aclk) begin
        s2_e <= s1_odd ? crpix : s1_pass;
        s2_o <= s1_odd ? dgpix : crpix;
        out_data <= hc[0] ? s2_o : s2_e;
    end
endmodule

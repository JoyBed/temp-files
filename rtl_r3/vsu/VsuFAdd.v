// fp32 add/sub (sub flips b sign), round to nearest even, flush-to-zero denormals, saturating to inf. 4 cycle latency.
module VsuFAdd (
    input  wire        clk,
    input  wire [31:0] a,
    input  wire [31:0] b,
    input  wire        sub,
    output wire [31:0] y
);
    wire [31:0] bb = {b[31] ^ sub, b[30:0]};
    wire [7:0]  ea0 = a[30:23], eb0 = bb[30:23];
    wire        za = (ea0 == 8'd0), zb = (eb0 == 8'd0);
    // stage 0: order by magnitude, exponent difference
    wire [30:0] mag_a = za ? 31'd0 : a[30:0];
    wire [30:0] mag_b = zb ? 31'd0 : bb[30:0];
    (* keep *) wire a_big = (mag_a >= mag_b);
    wire [31:0] x = a_big ? a : bb;      // larger magnitude
    wire [31:0] n = a_big ? bb : a;      // smaller
    wire        zx = (x[30:23] == 8'd0), zn = (n[30:23] == 8'd0);
    wire [23:0] mx = zx ? 24'd0 : {1'b1, x[22:0]};
    wire [23:0] mn = zn ? 24'd0 : {1'b1, n[22:0]};
    wire [7:0]  dd = a_big ? (ea0 - eb0) : (eb0 - ea0);   // not derived from the muxed x/n (avoids a false combinational loop through shared XORs)
    wire [7:0]  d  = zn ? 8'd255 : dd;
    reg        p_sign, p_sub;
    reg [7:0]  p_exp, p_d;
    reg [23:0] p_mx, p_mn;
    reg        p_zx;
    always @(posedge clk) begin
        p_sign <= x[31];
        p_sub  <= a[31] ^ bb[31];
        p_exp  <= x[30:23];
        p_mx   <= mx;
        p_mn   <= mn;
        p_d    <= d;
        p_zx   <= zx;
    end
    // stage 1: align (24 bit mantissa + 3 extra bits G,R,S -> 27 bits)
    wire [26:0] mn_ext = {p_mn, 3'b000};
    wire [26:0] mn_sh  = (p_d >= 8'd27) ? 27'd0 : (mn_ext >> p_d[4:0]);
    // sticky = any bit shifted out = lowest set bit index < d
    reg [4:0] tz;
    integer j;
    always @* begin
        tz = 5'd27;
        for (j = 26; j >= 0; j = j - 1) if (mn_ext[j]) tz = j[4:0];
    end
    wire        sticky = (|p_mn) && ({3'd0, tz} < p_d);
    reg        s1_sign, s1_sub;
    reg [7:0]  s1_exp;
    reg [26:0] s1_mx, s1_mn;
    reg        s1_zx;
    always @(posedge clk) begin
        s1_sign <= p_sign;
        s1_sub  <= p_sub;
        s1_exp  <= p_exp;
        s1_mx   <= {p_mx, 3'b000};
        s1_mn   <= {mn_sh[26:1], mn_sh[0] | sticky};
        s1_zx   <= p_zx;
    end
    // stage 2: add / subtract, find leading one
    wire [27:0] sum = {1'b0, s1_mx} + ({1'b0, s1_mn} ^ {28{s1_sub}}) + {27'd0, s1_sub};
    reg        s2_sign, s2_zero;
    reg [7:0]  s2_exp;
    reg [27:0] s2_sum;
    reg [4:0]  s2_lz;
    integer i;
    reg [4:0] lz;
    always @* begin
        lz = 5'd28;
        for (i = 0; i < 28; i = i + 1) if (sum[i]) lz = 5'd27 - i[4:0];
    end
    always @(posedge clk) begin
        s2_sign <= s1_sign;
        s2_zero <= (lz == 5'd28);
        s2_exp  <= s1_exp;
        s2_sum  <= sum;
        s2_lz   <= lz;
    end
    // stage 3: normalise, round, pack
    wire [27:0] norm = s2_sum << s2_lz;               // leading one at bit 27
    wire [9:0]  e_n  = {2'b0, s2_exp} + 10'd1 - {5'b0, s2_lz};  // bit27 = carry position -> exponent+1 - lz
    wire [23:0] m24  = norm[27:4];
    wire        g    = norm[3];
    wire        st   = |norm[2:0];
    wire        up   = g & (st | m24[0]);
    wire [24:0] mr   = {1'b0, m24} + {24'b0, up};
    wire [9:0]  e_r  = mr[24] ? (e_n + 10'd1) : e_n;
    wire [22:0] f_r  = mr[24] ? mr[23:1] : mr[22:0];
    wire        under = e_r[9] | (e_r == 10'd0);
    wire        over  = !e_r[9] && (e_r >= 10'd255);
    reg [31:0] r;
    always @(posedge clk) begin
        if (s2_zero || under) r <= {(s2_zero ? 1'b0 : s2_sign), 31'd0};
        else if (over)        r <= {s2_sign, 8'hFF, 23'd0};
        else                  r <= {s2_sign, e_r[7:0], f_r};
    end
    assign y = r;
endmodule

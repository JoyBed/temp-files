module CubeMapCoordX #(
    localparam LATENCY = 6
) (
    input  wire                 aclk,
    input  wire                 ce,
    input  wire signed [31 : 0] in_s,  
    input  wire signed [31 : 0] in_t,  
    input  wire signed [31 : 0] in_r,  
    output wire        [31 : 0] out_s,  
    output wire        [31 : 0] out_t,  
    output wire        [31 : 0] out_r   
);
     
     
     
    wire [30 : 0] abs_s = in_s[31] ? ~in_s[30 : 0] : in_s[30 : 0];
    wire [30 : 0] abs_t = in_t[31] ? ~in_t[30 : 0] : in_t[30 : 0];
    wire [30 : 0] abs_r = in_r[31] ? ~in_r[30 : 0] : in_r[30 : 0];
    wire major_x = (abs_s >= abs_t) && (abs_s >= abs_r);
    wire major_y = !major_x && (abs_t >= abs_r);

    reg [30 : 0] step0_ma;
    reg [31 : 0] step0_sc;
    reg [31 : 0] step0_tc;
    reg [2 : 0]  step0_face;

    always @(posedge aclk)
    if (ce) begin
        if (major_x)
        begin
            step0_ma <= abs_s;
            step0_face <= in_s[31] ? 3'd1 : 3'd0;
            step0_sc <= in_s[31] ? in_r : ~in_r;
            step0_tc <= ~in_t;
        end
        else if (major_y)
        begin
            step0_ma <= abs_t;
            step0_face <= in_t[31] ? 3'd3 : 3'd2;
            step0_sc <= in_s;
            step0_tc <= in_t[31] ? ~in_r : in_r;
        end
        else
        begin
            step0_ma <= abs_r;
            step0_face <= in_r[31] ? 3'd5 : 3'd4;
            step0_sc <= in_r[31] ? ~in_s : in_s;
            step0_tc <= ~in_t;
        end
    end

     
     
     
    reg [4 : 0] lz;  
    integer i;
    always @(*) begin
        lz = 5'd30;
        for (i = 0; i < 31; i = i + 1)
            if (step0_ma[i])
                lz = 5'd30 - i[4 : 0];
    end

    reg [4 : 0]  step1_lz;
    reg [30 : 0] step1_ma;
    reg [31 : 0] step1_sc;
    reg [31 : 0] step1_tc;
    reg [2 : 0]  step1_face;
    reg          step1_zero;
    always @(posedge aclk)
    if (ce) begin
        step1_lz <= lz;
        step1_ma <= step0_ma;
        step1_sc <= step0_sc;
        step1_tc <= step0_tc;
        step1_face <= step0_face;
        step1_zero <= (step0_ma == 31'd0);
    end

     
     
     
     
    wire [30 : 0] step1_ma_n = step1_ma << step1_lz;
    wire [31 : 0] step1_sc_n = step1_sc << step1_lz;
    wire [31 : 0] step1_tc_n = step1_tc << step1_lz;

    reg [7 : 0]  step2_idx;  
    reg signed [18 : 0] step2_sc;  
    reg signed [18 : 0] step2_tc;
    reg [2 : 0]  step2_face;
    reg          step2_zero;
    always @(posedge aclk)
    if (ce) begin
        step2_idx <= step1_ma_n[22 +: 8];
        step2_sc <= step1_sc_n[13 +: 19];
        step2_tc <= step1_tc_n[13 +: 19];
        step2_face <= step1_face;
        step2_zero <= step1_zero;
    end

     
     
     
     
    function [16 : 0] recip;
        input integer idx;
        integer den;
        begin
            den = 513 + (2 * idx);
            recip = ((1 << 26) + (den / 2)) / den;
        end
    endfunction

    reg [16 : 0] rom [0 : 255];
    integer k;
    initial for (k = 0; k < 256; k = k + 1) rom[k] = recip(k);

    reg [16 : 0] step3_recip;
    reg signed [18 : 0] step3_sc;
    reg signed [18 : 0] step3_tc;
    reg [2 : 0]  step3_face;
    reg          step3_zero;
    always @(posedge aclk)
    if (ce) begin
        step3_recip <= rom[step2_idx];
        step3_sc <= step2_sc;
        step3_tc <= step2_tc;
        step3_face <= step2_face;
        step3_zero <= step2_zero;
    end

     
     
     
     
    wire signed [17 : 0] step3_recip_s = { 1'b0, step3_recip };
    reg signed [36 : 0] step4_ps;
    reg signed [36 : 0] step4_pt;
    reg [2 : 0]  step4_face;
    reg          step4_zero;
    always @(posedge aclk)
    if (ce) begin
        step4_ps <= step3_sc * step3_recip_s;
        step4_pt <= step3_tc * step3_recip_s;
        step4_face <= step3_face;
        step4_zero <= step3_zero;
    end

     
     
     
    wire signed [16 : 0] step4_ps_q = step4_ps[20 +: 17];
    wire signed [16 : 0] step4_pt_q = step4_pt[20 +: 17];
    wire signed [17 : 0] step4_s = 18'sd16384 + step4_ps_q;
    wire signed [17 : 0] step4_t = 18'sd16384 + step4_pt_q;

    function [31 : 0] clamp01;
        input signed [17 : 0] v;
        input zero;
        begin
            if (zero)           clamp01 = 32'd16384;
            else if (v < 0)     clamp01 = 32'd0;
            else if (v > 18'sd32768) clamp01 = 32'd32768;
            else                clamp01 = { 14'd0, v };
        end
    endfunction

    reg [31 : 0] step5_s;
    reg [31 : 0] step5_t;
    reg [31 : 0] step5_r;
    always @(posedge aclk)
    if (ce) begin
        step5_s <= clamp01(step4_s, step4_zero);
        step5_t <= clamp01(step4_t, step4_zero);
        step5_r <= { 17'd0, step4_face, 1'b1, 11'd0 };  
    end

    assign out_s = step5_s;
    assign out_t = step5_t;
    assign out_r = step5_r;
endmodule

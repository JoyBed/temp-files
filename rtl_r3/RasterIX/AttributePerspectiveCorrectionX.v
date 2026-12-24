module AttributePerspectiveCorrectionX #(
    parameter INDEX_WIDTH = 32,
    parameter SCREEN_POS_WIDTH = 11,
    parameter ENABLE_LOD_CALC = 1,
    parameter ENABLE_SECOND_TMU = 1,
    parameter SUB_PIXEL_WIDTH = 8,
    parameter CALC_PRECISION = 25,  

    localparam DEPTH_WIDTH = 16,
    localparam ATTRIBUTE_SIZE = 32,
    localparam KEEP_WIDTH = 1,
    localparam FLOAT_SIZE = 32
)
(
    input  wire                                 aclk,
    input  wire                                 resetn,
    input  wire                                 ce,

     
    input  wire                                 s_attrb_tvalid,
    input  wire                                 s_attrb_tlast,
    input  wire [KEEP_WIDTH - 1 : 0]            s_attrb_tkeep,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]      s_attrb_tspx,
    input  wire [SCREEN_POS_WIDTH - 1 : 0]      s_attrb_tspy,
    input  wire [INDEX_WIDTH - 1 : 0]           s_attrb_tindex,
    input  wire                                 s_attrb_tpixel,

     
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_s,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_t,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_q,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_mipmap_s,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_mipmap_t,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex0_mipmap_q,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_s,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_t,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_q,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_mipmap_s,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_mipmap_t,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] tex1_mipmap_q,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_w,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] depth_z,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_r,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_g,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_b,  
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] color_a,  

     
    output wire                                 m_attrb_tvalid,
    output wire                                 m_attrb_tpixel,
    output wire                                 m_attrb_tlast,
    output wire [KEEP_WIDTH - 1 : 0]            m_attrb_tkeep,
    output wire [SCREEN_POS_WIDTH - 1 : 0]      m_attrb_tspx,
    output wire [SCREEN_POS_WIDTH - 1 : 0]      m_attrb_tspy,
    output wire [INDEX_WIDTH - 1 : 0]           m_attrb_tindex,
    output wire [FLOAT_SIZE - 1 : 0]            m_attrb_tdepth_w,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_tdepth_z,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_ttexture0_t,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_ttexture0_s,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_tmipmap0_t,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_tmipmap0_s,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_ttexture1_t,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_ttexture1_s,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_tmipmap1_t,  
    output wire [ATTRIBUTE_SIZE - 1 : 0]        m_attrb_tmipmap1_s,  
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_a,  
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_b,  
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_g,  
    output wire [SUB_PIXEL_WIDTH - 1 : 0]       m_attrb_tcolor_r  
);
    localparam FOG_PRECISION = CALC_PRECISION - 1;  
    localparam TEXQ_PRECISION = CALC_PRECISION - 1;  
    localparam TEXQ_ITERATIONS = 2;
    localparam TEXQ_SHIFT_WIDTH = 5;
    localparam TEXQ_MAGNITUDE_WIDTH = 31;
    localparam MANTISSA_SIZE = TEXQ_PRECISION + 1;  
    localparam RECIP_CALC_DELAY = 4 + (TEXQ_ITERATIONS * 3);  
    localparam TEX_HEADROOM = 4;


    initial 
    begin
        if ((CALC_PRECISION < 18) || (CALC_PRECISION > 25))
        begin
        end
    end

     
     
     
     
     
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex0_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex0_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex0_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex0_mipmap_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex0_mipmap_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex0_mipmap_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex1_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex1_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex1_q;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex1_mipmap_s;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex1_mipmap_t;
    wire signed [ATTRIBUTE_SIZE - 1 : 0]        step1_tex1_mipmap_q;
    wire        [(FOG_PRECISION * 1) - 1 : 0]   step1_depth_w;  
    wire        [DEPTH_WIDTH - 1 : 0]           step1_depth_z;  
    wire        [16 - 1 : 0]                    step1_color_r;  
    wire        [16 - 1 : 0]                    step1_color_g;
    wire        [16 - 1 : 0]                    step1_color_b;
    wire        [16 - 1 : 0]                    step1_color_a;
    wire                                        step1_tvalid;
    wire                                        step1_tpixel;
    wire                                        step1_tlast;
    wire        [KEEP_WIDTH - 1 : 0]            step1_tkeep;
    wire        [SCREEN_POS_WIDTH - 1 : 0]      step1_tspx;
    wire        [SCREEN_POS_WIDTH - 1 : 0]      step1_tspy;
    wire        [INDEX_WIDTH - 1 : 0]           step1_tindex;
    wire        [TEXQ_SHIFT_WIDTH - 1 : 0]      step1_leading_one_position_tex0_q;
    wire        [TEXQ_SHIFT_WIDTH - 1 : 0]      step1_leading_one_position_tex0_mipmap_q;
    wire        [TEXQ_SHIFT_WIDTH - 1 : 0]      step1_leading_one_position_tex1_q;
    wire        [TEXQ_SHIFT_WIDTH - 1 : 0]      step1_leading_one_position_tex1_mipmap_q;

    LeadingOneFinder #(
        .OUT_SIZE(TEXQ_SHIFT_WIDTH),
        .VALUE_SIZE(TEXQ_MAGNITUDE_WIDTH)
    ) tex0QLeadingOneFinder (
        .clk(aclk),
        .ce(ce),
        .value(tex0_q[0 +: TEXQ_MAGNITUDE_WIDTH]),
        .out(step1_leading_one_position_tex0_q)
    );

    generate
        if (ENABLE_LOD_CALC)
        begin
            LeadingOneFinder #(
                .OUT_SIZE(TEXQ_SHIFT_WIDTH),
                .VALUE_SIZE(TEXQ_MAGNITUDE_WIDTH)
            ) tex0MipmapQLeadingOneFinder (
                .clk(aclk),
                .ce(ce),
                .value(tex0_mipmap_q[0 +: TEXQ_MAGNITUDE_WIDTH]),
                .out(step1_leading_one_position_tex0_mipmap_q)
            );
        end
        else
        begin
             
            assign step1_leading_one_position_tex0_mipmap_q = { TEXQ_SHIFT_WIDTH { 1'b1 } };
        end
    endgenerate

    generate
        if (ENABLE_SECOND_TMU)
        begin
            LeadingOneFinder #(
                .OUT_SIZE(TEXQ_SHIFT_WIDTH),
                .VALUE_SIZE(TEXQ_MAGNITUDE_WIDTH)
            ) tex1QLeadingOneFinder (
                .clk(aclk),
                .ce(ce),
                .value(tex1_q[0 +: TEXQ_MAGNITUDE_WIDTH]),
                .out(step1_leading_one_position_tex1_q)
            );

            if (ENABLE_LOD_CALC)
            begin
                LeadingOneFinder #(
                    .OUT_SIZE(TEXQ_SHIFT_WIDTH),
                    .VALUE_SIZE(TEXQ_MAGNITUDE_WIDTH)
                ) tex1MipmapQLeadingOneFinder (
                    .clk(aclk),
                    .ce(ce),
                    .value(tex1_mipmap_q[0 +: TEXQ_MAGNITUDE_WIDTH]),
                    .out(step1_leading_one_position_tex1_mipmap_q)
                );
            end
            else
            begin
                 
                assign step1_leading_one_position_tex1_mipmap_q = { TEXQ_SHIFT_WIDTH { 1'b1 } };
            end
        end
        else
        begin
             
            assign step1_leading_one_position_tex1_q = { TEXQ_SHIFT_WIDTH { 1'b1 } };
            assign step1_leading_one_position_tex1_mipmap_q = { TEXQ_SHIFT_WIDTH { 1'b1 } };
        end
    endgenerate

    ValueDelay #(
        .VALUE_SIZE((ATTRIBUTE_SIZE * 12) + 1 + 1 + 1 + KEEP_WIDTH + (SCREEN_POS_WIDTH * 2) + INDEX_WIDTH + 16 + 16 + 16 + 16 + DEPTH_WIDTH + FOG_PRECISION), 
        .DELAY(1)
    ) step1_delay (
        .clk(aclk), 
        .ce(ce), 
        .in({
            s_attrb_tvalid,
            s_attrb_tpixel,
            s_attrb_tlast,
            s_attrb_tkeep,
            s_attrb_tspx,
            s_attrb_tspy,
            s_attrb_tindex,
            color_r[16 +: 16],
            color_g[16 +: 16],
            color_b[16 +: 16],
            color_a[16 +: 16],
            (depth_z[31]) ? { DEPTH_WIDTH { 1'b0 } } : (depth_z[30]) ? { DEPTH_WIDTH { 1'b1 } } : depth_z[14 +: DEPTH_WIDTH],
            tex0_q, 
            tex0_s, 
            tex0_t,
            tex0_mipmap_q, 
            tex0_mipmap_s, 
            tex0_mipmap_t,
            tex1_q, 
            tex1_s, 
            tex1_t,
            tex1_mipmap_q, 
            tex1_mipmap_s, 
            tex1_mipmap_t,
            depth_w[ATTRIBUTE_SIZE - FOG_PRECISION - 0 +: FOG_PRECISION]
        }), 
        .out({
            step1_tvalid,
            step1_tpixel,
            step1_tlast,
            step1_tkeep,
            step1_tspx,
            step1_tspy,
            step1_tindex,
            step1_color_r,
            step1_color_g,
            step1_color_b,
            step1_color_a,
            step1_depth_z,
            step1_tex0_q, 
            step1_tex0_s,
            step1_tex0_t,
            step1_tex0_mipmap_q, 
            step1_tex0_mipmap_s,
            step1_tex0_mipmap_t,
            step1_tex1_q, 
            step1_tex1_s,
            step1_tex1_t,
            step1_tex1_mipmap_q, 
            step1_tex1_mipmap_s,
            step1_tex1_mipmap_t,
            step1_depth_w
        })
    );

     
     
     
     
     
    wire        [TEXQ_PRECISION - 1 : 0]        step2_mantissa_tex0_q;  
    wire        [TEXQ_PRECISION - 1 : 0]        step2_mantissa_tex0_mipmap_q;
    wire        [TEXQ_PRECISION - 1 : 0]        step2_mantissa_tex1_q;
    wire        [TEXQ_PRECISION - 1 : 0]        step2_mantissa_tex1_mipmap_q;
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex0_s;  
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex0_t;
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex0_mipmap_s;
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex0_mipmap_t;
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex1_s;
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex1_t;
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex1_mipmap_s;
    wire signed [TEXQ_PRECISION - 1 : 0]        step2_norm_tex1_mipmap_t;
    wire        [(FOG_PRECISION * 1) - 1 : 0]   step2_depth_w;
    wire        [DEPTH_WIDTH - 1 : 0]           step2_depth_z;
    wire        [16 - 1 : 0]                    step2_color_r;
    wire        [16 - 1 : 0]                    step2_color_g;
    wire        [16 - 1 : 0]                    step2_color_b;
    wire        [16 - 1 : 0]                    step2_color_a;
    wire                                        step2_tvalid;
    wire                                        step2_tpixel;
    wire                                        step2_tlast;
    wire        [KEEP_WIDTH - 1 : 0]            step2_tkeep;
    wire        [SCREEN_POS_WIDTH - 1 : 0]      step2_tspx;
    wire        [SCREEN_POS_WIDTH - 1 : 0]      step2_tspy;
    wire        [INDEX_WIDTH - 1 : 0]           step2_tindex;

    ExponentNormalizer #(
        .TEXQ_PRECISION(TEXQ_PRECISION),
        .TEX_HEADROOM(TEX_HEADROOM)
    ) tex0Normalizer (
        .clk(aclk), 
        .ce(ce),
        .q(step1_tex0_q), 
        .s(step1_tex0_s), 
        .t(step1_tex0_t), 
        .q_leading_one_position(step1_leading_one_position_tex0_q),
        .q_mantissa(step2_mantissa_tex0_q), 
        .s_norm(step2_norm_tex0_s), 
        .t_norm(step2_norm_tex0_t)
    );

    generate
        if (ENABLE_LOD_CALC) 
        begin
            ExponentNormalizer #(
                .TEXQ_PRECISION(TEXQ_PRECISION),
                .TEX_HEADROOM(TEX_HEADROOM)
            ) tex0MipmapNormalizer (
                .clk(aclk), 
                .ce(ce),
                .q(step1_tex0_mipmap_q), 
                .s(step1_tex0_mipmap_s), 
                .t(step1_tex0_mipmap_t), 
                .q_leading_one_position(step1_leading_one_position_tex0_mipmap_q),
                .q_mantissa(step2_mantissa_tex0_mipmap_q), 
                .s_norm(step2_norm_tex0_mipmap_s), 
                .t_norm(step2_norm_tex0_mipmap_t)
            );
        end
        else
        begin
            assign step2_mantissa_tex0_mipmap_q = { TEXQ_PRECISION { 1'b0 } };
            assign step2_norm_tex0_mipmap_s = { TEXQ_PRECISION { 1'b0 } };
            assign step2_norm_tex0_mipmap_t = { TEXQ_PRECISION { 1'b0 } };
        end
    endgenerate

    generate
        if (ENABLE_SECOND_TMU) 
        begin
            ExponentNormalizer #(
                .TEXQ_PRECISION(TEXQ_PRECISION),
                .TEX_HEADROOM(TEX_HEADROOM)
            ) tex1Normalizer (
                .clk(aclk), 
                .ce(ce),
                .q(step1_tex1_q), 
                .s(step1_tex1_s), 
                .t(step1_tex1_t), 
                .q_leading_one_position(step1_leading_one_position_tex1_q),
                .q_mantissa(step2_mantissa_tex1_q), 
                .s_norm(step2_norm_tex1_s), 
                .t_norm(step2_norm_tex1_t)
            );
        end
        else
        begin
            assign step2_mantissa_tex1_q = { TEXQ_PRECISION { 1'b0 } };
            assign step2_norm_tex1_s = { TEXQ_PRECISION { 1'b0 } };
            assign step2_norm_tex1_t = { TEXQ_PRECISION { 1'b0 } };
        end
        if (ENABLE_LOD_CALC)
        begin
            ExponentNormalizer #(
                .TEXQ_PRECISION(TEXQ_PRECISION),
                .TEX_HEADROOM(TEX_HEADROOM)
            ) tex1MipmapNormalizer (
                .clk(aclk), 
                .ce(ce),
                .q(step1_tex1_mipmap_q),
                .s(step1_tex1_mipmap_s), 
                .t(step1_tex1_mipmap_t), 
                .q_leading_one_position(step1_leading_one_position_tex1_mipmap_q),
                .q_mantissa(step2_mantissa_tex1_mipmap_q), 
                .s_norm(step2_norm_tex1_mipmap_s), 
                .t_norm(step2_norm_tex1_mipmap_t)
            );
        end
        else
        begin
            assign step2_mantissa_tex1_mipmap_q = { TEXQ_PRECISION { 1'b0 } };
            assign step2_norm_tex1_mipmap_s = { TEXQ_PRECISION { 1'b0 } };
            assign step2_norm_tex1_mipmap_t = { TEXQ_PRECISION { 1'b0 } };
        end
    endgenerate

    ValueDelay #(
        .VALUE_SIZE(1 + 1 + 1 + KEEP_WIDTH + (SCREEN_POS_WIDTH * 2) + INDEX_WIDTH + 16 + 16 + 16 + 16 + DEPTH_WIDTH + FOG_PRECISION), 
        .DELAY(1)
    ) step2_delay (
        .clk(aclk), 
        .ce(ce), 
        .in({
            step1_tvalid,
            step1_tpixel,
            step1_tlast,
            step1_tkeep,
            step1_tspx,
            step1_tspy,
            step1_tindex,
            step1_color_r,
            step1_color_g,
            step1_color_b,
            step1_color_a,
            step1_depth_z,
            step1_depth_w
        }), 
        .out({
            step2_tvalid,
            step2_tpixel,
            step2_tlast,
            step2_tkeep,
            step2_tspx,
            step2_tspy,
            step2_tindex,
            step2_color_r,
            step2_color_g,
            step2_color_b,
            step2_color_a,
            step2_depth_z,
            step2_depth_w
        })
    );

     
     
     
     
     
    wire        [TEXQ_PRECISION - 1 : 0]        step3_tex0_q;  
    wire        [TEXQ_PRECISION - 1 : 0]        step3_tex0_mipmap_q;
    wire        [TEXQ_PRECISION - 1 : 0]        step3_tex1_q;
    wire        [TEXQ_PRECISION - 1 : 0]        step3_tex1_mipmap_q;
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex0_s;  
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex0_t;
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex0_mipmap_s;
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex0_mipmap_t;
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex1_s;
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex1_t;
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex1_mipmap_s;
    wire signed [TEXQ_PRECISION - 1 : 0]        step3_tex1_mipmap_t;
    wire        [(FOG_PRECISION * 1) - 1 : 0]   step3_depth_w;
    wire        [DEPTH_WIDTH - 1 : 0]           step3_depth_z;
    wire        [16 - 1 : 0]                    step3_color_r;
    wire        [16 - 1 : 0]                    step3_color_g;
    wire        [16 - 1 : 0]                    step3_color_b;
    wire        [16 - 1 : 0]                    step3_color_a;
    wire                                        step3_tvalid;
    wire                                        step3_tpixel;
    wire                                        step3_tlast;
    wire        [KEEP_WIDTH - 1 : 0]            step3_tkeep;
    wire        [SCREEN_POS_WIDTH - 1 : 0]      step3_tspx;
    wire        [SCREEN_POS_WIDTH - 1 : 0]      step3_tspy;
    wire        [INDEX_WIDTH - 1 : 0]           step3_tindex;

    ValueDelay #(
        .VALUE_SIZE(1 + 1 + 1 + KEEP_WIDTH + (SCREEN_POS_WIDTH * 2) + INDEX_WIDTH + 16 + 16 + 16 + 16 + DEPTH_WIDTH + FOG_PRECISION + (TEXQ_PRECISION * 8)), 
        .DELAY(RECIP_CALC_DELAY)
    ) step3_delay (
        .clk(aclk), 
        .ce(ce), 
        .in({
            step2_tvalid,
            step2_tpixel,
            step2_tlast,
            step2_tkeep,
            step2_tspx,
            step2_tspy,
            step2_tindex,
            step2_color_r,
            step2_color_g,
            step2_color_b,
            step2_color_a,
            step2_depth_z,
            step2_depth_w,
            step2_norm_tex0_s, 
            step2_norm_tex0_t, 
            step2_norm_tex0_mipmap_s, 
            step2_norm_tex0_mipmap_t, 
            step2_norm_tex1_s, 
            step2_norm_tex1_t, 
            step2_norm_tex1_mipmap_s, 
            step2_norm_tex1_mipmap_t
        }), 
        .out({
            step3_tvalid,
            step3_tpixel,
            step3_tlast,
            step3_tkeep,
            step3_tspx,
            step3_tspy,
            step3_tindex,
            step3_color_r,
            step3_color_g,
            step3_color_b,
            step3_color_a,
            step3_depth_z,
            step3_depth_w,
            step3_tex0_s, 
            step3_tex0_t, 
            step3_tex0_mipmap_s, 
            step3_tex0_mipmap_t, 
            step3_tex1_s, 
            step3_tex1_t, 
            step3_tex1_mipmap_s, 
            step3_tex1_mipmap_t
        })
    );

    wire signed [(MANTISSA_SIZE - 1) + MANTISSA_SIZE - 1 : 0] v_tex0;
    ComputeRecip #(
        .MS(MANTISSA_SIZE),
        .ITR(TEXQ_ITERATIONS)
    ) tex0ComputeRecip (
        .clk(aclk), .ce(ce),
        .d({ 1'b0, step2_mantissa_tex0_q }),
        .v(v_tex0)
    );
    assign step3_tex0_q = v_tex0[TEXQ_PRECISION + 1 +: TEXQ_PRECISION];

    generate
        if (ENABLE_LOD_CALC)
        begin
            wire signed [(MANTISSA_SIZE - 1) + MANTISSA_SIZE - 1 : 0] v_tex0_mipmap;
            ComputeRecip #(
                .MS(MANTISSA_SIZE),
                .ITR(TEXQ_ITERATIONS)
            ) tex0MipmapComputeRecip (
                .clk(aclk), .ce(ce),
                .d({ 1'b0, step2_mantissa_tex0_mipmap_q }),
                .v(v_tex0_mipmap)
            );
            assign step3_tex0_mipmap_q = v_tex0_mipmap[TEXQ_PRECISION + 1 +: TEXQ_PRECISION];
        end
        else
        begin
            assign step3_tex0_mipmap_q = { TEXQ_PRECISION { 1'b0 } };
        end
    endgenerate

    generate
        if (ENABLE_SECOND_TMU)
        begin
            wire signed [(MANTISSA_SIZE - 1) + MANTISSA_SIZE - 1 : 0] v_tex1;
            ComputeRecip #(
                .MS(MANTISSA_SIZE),
                .ITR(TEXQ_ITERATIONS)
            ) tex1ComputeRecip (
                .clk(aclk), .ce(ce),
                .d({ 1'b0, step2_mantissa_tex1_q }),
                .v(v_tex1)
            );
            assign step3_tex1_q = v_tex1[TEXQ_PRECISION + 1 +: TEXQ_PRECISION];

            if (ENABLE_LOD_CALC)
            begin
                wire signed [(MANTISSA_SIZE - 1) + MANTISSA_SIZE - 1 : 0] v_tex1_mipmap;
                ComputeRecip #(
                    .MS(MANTISSA_SIZE),
                    .ITR(TEXQ_ITERATIONS)
                ) tex1MipmapComputeRecip (
                    .clk(aclk), .ce(ce),
                    .d({ 1'b0, step2_mantissa_tex1_mipmap_q }),
                    .v(v_tex1_mipmap)
                );
                assign step3_tex1_mipmap_q = v_tex1_mipmap[TEXQ_PRECISION + 1 +: TEXQ_PRECISION];
            end
            else
            begin
                assign step3_tex1_mipmap_q = { TEXQ_PRECISION { 1'b0 } };
            end
        end
        else
        begin
            assign step3_tex1_q = { TEXQ_PRECISION { 1'b0 } };
            assign step3_tex1_mipmap_q = { TEXQ_PRECISION { 1'b0 } };
        end
    endgenerate

     
     
     
     
     
    localparam I2F_DELAY = 4;
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex0_s;  
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex0_t;
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex0_mipmap_s;
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex0_mipmap_t;
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex1_s;
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex1_t;
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex1_mipmap_s;
    wire [ATTRIBUTE_SIZE - 1 : 0]    step4_tex1_mipmap_t;
    wire [FLOAT_SIZE - 1 : 0]        step4_depth_w;
    wire [DEPTH_WIDTH - 1 : 0]       step4_depth_z;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_r;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_g;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_b;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_a;
    wire                             step4_tvalid;
    wire                             step4_tpixel;
    wire                             step4_tlast;
    wire [KEEP_WIDTH - 1 : 0]        step4_tkeep;
    wire [SCREEN_POS_WIDTH - 1 : 0]  step4_tspx;
    wire [SCREEN_POS_WIDTH - 1 : 0]  step4_tspy;
    wire [INDEX_WIDTH - 1 : 0]       step4_tindex;

    ValueDelay #(
        .VALUE_SIZE(1 + 1 + 1 + KEEP_WIDTH + (2 * SCREEN_POS_WIDTH) + INDEX_WIDTH + DEPTH_WIDTH), 
        .DELAY(I2F_DELAY)
    ) step4_delay (
        .clk(aclk), 
        .ce(ce), 
        .in({
            step3_tvalid,
            step3_tpixel,
            step3_tlast,
            step3_tkeep,
            step3_tspx,
            step3_tspy,
            step3_tindex,
            step3_depth_z
        }), 
        .out({
            step4_tvalid,
            step4_tpixel,
            step4_tlast,
            step4_tkeep,
            step4_tspx,
            step4_tspy,
            step4_tindex,
            step4_depth_z
        })
    );

    IntToFloat #(
        .MANTISSA_SIZE(FLOAT_SIZE - 9), 
        .EXPONENT_SIZE(8), 
        .INT_SIZE(FOG_PRECISION)
    ) step4_tdepth_w_i2f (
        .clk(aclk), 
        .ce(ce), 
        .offset(-(FOG_PRECISION - 2)), 
        .in(step3_depth_w), 
        .out(step4_depth_w)
    );

    wire [TEXQ_PRECISION * 2 : 0]    step4_tex0_s_wire;  
    wire [TEXQ_PRECISION * 2 : 0]    step4_tex0_t_wire;
    wire [TEXQ_PRECISION * 2 : 0]    step4_tex0_mipmap_s_wire;
    wire [TEXQ_PRECISION * 2 : 0]    step4_tex0_mipmap_t_wire;
    wire [TEXQ_PRECISION * 2 : 0]    step4_tex1_s_wire;
    wire [TEXQ_PRECISION * 2 : 0]    step4_tex1_t_wire;
    wire [TEXQ_PRECISION * 2 : 0]    step4_tex1_mipmap_s_wire;
    wire [TEXQ_PRECISION * 2 : 0]    step4_tex1_mipmap_t_wire;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_r_wire;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_g_wire;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_b_wire;
    wire [SUB_PIXEL_WIDTH - 1 : 0]   step4_color_a_wire;

    PerspectiveCorrection #(
        .TEXQ_PRECISION(TEXQ_PRECISION),
        .SUB_PIXEL_WIDTH(SUB_PIXEL_WIDTH),
        .ENABLE_LOD_CALC(ENABLE_LOD_CALC),
        .ENABLE_SECOND_TMU(ENABLE_SECOND_TMU),
        .TEX_HEADROOM(TEX_HEADROOM)
    ) perspCorrection (
        .clk(aclk),
        .ce(ce),
        .color_r(step3_color_r),
        .color_g(step3_color_g),
        .color_b(step3_color_b),
        .color_a(step3_color_a),
        .tex0_s(step3_tex0_s),
        .tex0_t(step3_tex0_t),
        .tex0_q(step3_tex0_q),
        .tex0_mipmap_s(step3_tex0_mipmap_s),
        .tex0_mipmap_t(step3_tex0_mipmap_t),
        .tex0_mipmap_q(step3_tex0_mipmap_q),
        .tex1_s(step3_tex1_s),
        .tex1_t(step3_tex1_t),
        .tex1_q(step3_tex1_q),
        .tex1_mipmap_s(step3_tex1_mipmap_s),
        .tex1_mipmap_t(step3_tex1_mipmap_t),
        .tex1_mipmap_q(step3_tex1_mipmap_q),
        .color_r_reg(step4_color_r_wire),
        .color_g_reg(step4_color_g_wire),
        .color_b_reg(step4_color_b_wire),
        .color_a_reg(step4_color_a_wire),
        .tex0_s_reg(step4_tex0_s_wire),
        .tex0_t_reg(step4_tex0_t_wire),
        .tex0_mipmap_s_reg(step4_tex0_mipmap_s_wire),
        .tex0_mipmap_t_reg(step4_tex0_mipmap_t_wire),
        .tex1_s_reg(step4_tex1_s_wire),
        .tex1_t_reg(step4_tex1_t_wire),
        .tex1_mipmap_s_reg(step4_tex1_mipmap_s_wire),
        .tex1_mipmap_t_reg(step4_tex1_mipmap_t_wire)
    );

    ValueDelay #(
        .VALUE_SIZE((8 * ATTRIBUTE_SIZE) + (4 * SUB_PIXEL_WIDTH)), 
        .DELAY(I2F_DELAY - 1)
    ) step4_delay2 (
        .clk(aclk), 
        .ce(ce), 
        .in({
            step4_tex0_s_wire[0 +: ATTRIBUTE_SIZE],
            step4_tex0_t_wire[0 +: ATTRIBUTE_SIZE],
            step4_tex0_mipmap_s_wire[0 +: ATTRIBUTE_SIZE],
            step4_tex0_mipmap_t_wire[0 +: ATTRIBUTE_SIZE],
            step4_tex1_s_wire[0 +: ATTRIBUTE_SIZE],
            step4_tex1_t_wire[0 +: ATTRIBUTE_SIZE],
            step4_tex1_mipmap_s_wire[0 +: ATTRIBUTE_SIZE],
            step4_tex1_mipmap_t_wire[0 +: ATTRIBUTE_SIZE],
            step4_color_r_wire,
            step4_color_g_wire,
            step4_color_b_wire,
            step4_color_a_wire
        }), 
        .out({
            step4_tex0_s,
            step4_tex0_t,
            step4_tex0_mipmap_s,
            step4_tex0_mipmap_t,
            step4_tex1_s,
            step4_tex1_t,
            step4_tex1_mipmap_s,
            step4_tex1_mipmap_t,
            step4_color_r,
            step4_color_g,
            step4_color_b,
            step4_color_a
        })
    );

     
     
     
     
     
    assign m_attrb_tvalid = step4_tvalid;
    assign m_attrb_tpixel = step4_tpixel;
    assign m_attrb_tlast = step4_tlast;
    assign m_attrb_tkeep = step4_tkeep;
    assign m_attrb_tspx = step4_tspx;
    assign m_attrb_tspy = step4_tspy;
    assign m_attrb_tindex = step4_tindex;
    assign m_attrb_tdepth_w = step4_depth_w;
    assign m_attrb_tdepth_z = { 16'h0, step4_depth_z };

    assign m_attrb_ttexture0_t = step4_tex0_t;
    assign m_attrb_ttexture0_s = step4_tex0_s;
    generate
        if (ENABLE_LOD_CALC)
        begin
            assign m_attrb_tmipmap0_t = step4_tex0_mipmap_t;
            assign m_attrb_tmipmap0_s = step4_tex0_mipmap_s;
        end
        else
        begin
            assign m_attrb_tmipmap0_t = step4_tex0_t;
            assign m_attrb_tmipmap0_s = step4_tex0_s;
        end
    endgenerate

    generate
        if (ENABLE_SECOND_TMU)
        begin
            assign m_attrb_ttexture1_t = step4_tex1_t;
            assign m_attrb_ttexture1_s = step4_tex1_s;
            if (ENABLE_LOD_CALC)
            begin
                assign m_attrb_tmipmap1_t = step4_tex1_mipmap_t;
                assign m_attrb_tmipmap1_s = step4_tex1_mipmap_s;
            end
            else
            begin
                assign m_attrb_tmipmap1_t = step4_tex1_t;
                assign m_attrb_tmipmap1_s = step4_tex1_s;
            end
        end
        else
        begin
            assign m_attrb_ttexture1_t = 0;
            assign m_attrb_ttexture1_s = 0;
            assign m_attrb_tmipmap1_t = 0;
            assign m_attrb_tmipmap1_s = 0;
        end
    endgenerate

    assign m_attrb_tcolor_a = step4_color_a;
    assign m_attrb_tcolor_b = step4_color_b;
    assign m_attrb_tcolor_g = step4_color_g;
    assign m_attrb_tcolor_r = step4_color_r;
endmodule

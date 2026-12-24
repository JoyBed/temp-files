module FramebufferClear #(
     
    parameter ADDR_WIDTH = 32,

     
    parameter X_BIT_WIDTH = 11,
    parameter Y_BIT_WIDTH = 11,
    parameter INDEX_WIDTH = X_BIT_WIDTH + Y_BIT_WIDTH,

     
    parameter PIXEL_WIDTH = 32,
    parameter DEPTH_WIDTH = 16,
    parameter STENCIL_WIDTH = 4,
    parameter LANE_COUNT = 1,
    parameter LANE_ID = 0
) (
    input   wire                            aclk,
    input   wire                            resetn,

     
     
     
    input  wire [PIXEL_WIDTH - 1 : 0]       confClearColor,
    input  wire [DEPTH_WIDTH - 1 : 0]       confClearDepth,
    input  wire [STENCIL_WIDTH - 1 : 0]     confClearStencil,
    input  wire                             confColorBufferSelect,
    input  wire                             confDepthBufferSelect,
    input  wire                             confStencilBufferSelect,
    input  wire [X_BIT_WIDTH - 1 : 0]       confXResolution,
    input  wire [Y_BIT_WIDTH - 1 : 0]       confYResolution,
    input  wire [Y_BIT_WIDTH - 1 : 0]       confYOffset,
    input  wire                             confEnableScissor,
    input  wire [X_BIT_WIDTH - 1 : 0]       confScissorStartX,
    input  wire [Y_BIT_WIDTH - 1 : 0]       confScissorStartY,
    input  wire [X_BIT_WIDTH - 1 : 0]       confScissorEndX,
    input  wire [Y_BIT_WIDTH - 1 : 0]       confScissorEndY,

     
     
     
    output wire                             m_frag_tvalid,
    output wire                             m_frag_tlast,
    input  wire                             m_frag_tready,
    output wire [PIXEL_WIDTH - 1 : 0]       m_frag_color_tdata,
    output wire                             m_frag_color_tstrb,
    output wire [DEPTH_WIDTH - 1 : 0]       m_frag_depth_tdata,
    output wire                             m_frag_depth_tstrb,
    output wire [STENCIL_WIDTH - 1 : 0]     m_frag_stencil_tdata,
    output wire                             m_frag_stencil_tstrb,
    output wire [ADDR_WIDTH - 1 : 0]        m_frag_taddr,
    output wire [X_BIT_WIDTH - 1 : 0]       m_frag_txpos,
    output wire [Y_BIT_WIDTH - 1 : 0]       m_frag_typos,

     
     
     
    input  wire                             apply,
    output reg                              applied
);
    function [Y_BIT_WIDTH - 1 : 0] clampToYOffset;
        input [Y_BIT_WIDTH - 1 : 0] y;
        input [Y_BIT_WIDTH - 1 : 0] yOffset;
        input [Y_BIT_WIDTH - 1 : 0] yResolution;
        reg [Y_BIT_WIDTH : 0] lineEndY;
        begin
            lineEndY = {1'b0, yOffset} + {1'b0, yResolution};
            if (y < yOffset)
                clampToYOffset = yOffset;
            else if ({1'b0, y} > lineEndY)
                clampToYOffset = lineEndY[Y_BIT_WIDTH - 1 : 0];
            else
                clampToYOffset = y;
        end
    endfunction

    wire [Y_BIT_WIDTH - 1 : 0] clampedScissorStartY = clampToYOffset(confScissorStartY, confYOffset, confYResolution);
    wire [Y_BIT_WIDTH - 1 : 0] clampedScissorEndY = clampToYOffset(confScissorEndY, confYOffset, confYResolution);

     
     
    wire [Y_BIT_WIDTH - 1 : 0]  scissorStartY = clampedScissorStartY - confYOffset;
    wire [Y_BIT_WIDTH - 1 : 0]  laneAlignedStartY = (LANE_COUNT > 1) ? ((scissorStartY[0] != LANE_ID[0]) ? (scissorStartY + 1'b1) : scissorStartY) : scissorStartY;
    reg  [X_BIT_WIDTH - 1 : 0]  step0_xpos;
    reg  [Y_BIT_WIDTH - 1 : 0]  step0_ypos;
    reg                         step0_valid;
    reg                         step0_last;
    reg  [X_BIT_WIDTH - 1 : 0]  step0_xend;
    reg  [Y_BIT_WIDTH - 1 : 0]  step0_yend;
    reg  [X_BIT_WIDTH - 1 : 0]  step0_xstart;
    reg  [Y_BIT_WIDTH - 1 : 0]  step0_yoffset;
    wire [X_BIT_WIDTH - 1 : 0]  step0_xposNext = step0_xpos + 1;
    wire [Y_BIT_WIDTH - 1 : 0]  step0_yposNext = step0_ypos + LANE_COUNT;
    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            applied <= 1;
            step0_last <= 0;
            step0_valid <= 0;
        end
        else
        begin
            if (apply)
            begin
                applied <= 0;
                step0_xpos <= confEnableScissor ? confScissorStartX : 0;
                step0_xstart <= confEnableScissor ? confScissorStartX : 0;
                step0_xend <= confEnableScissor ? confScissorEndX : confXResolution;
                if (!confEnableScissor)
                begin
                    step0_ypos <= LANE_ID;
                    step0_yend <= confYResolution;
                    step0_valid <= (LANE_ID < confYResolution);
                end
                else if ((confYOffset != 0) && (clampedScissorEndY <= clampedScissorStartY))
                begin
                    step0_ypos <= confYResolution;
                    step0_yend <= confYResolution;
                    step0_valid <= 0;
                end
                else
                begin
                    step0_ypos <= laneAlignedStartY;
                    step0_yend <= clampedScissorEndY - confYOffset;
                    step0_valid <= (laneAlignedStartY < (clampedScissorEndY - confYOffset));
                end
                step0_yoffset <= confYOffset;
                step0_last <= 0;
            end

            if (!applied && m_frag_tready)
            begin
                if (step0_xpos >= (step0_xend - 1))
                begin
                    step0_xpos <= step0_xstart;
                    step0_ypos <= step0_yposNext;

                     
                     
                    step0_last <= ((step0_ypos + LANE_COUNT) >= step0_yend);
                end
                else
                begin
                    step0_xpos <= step0_xposNext;
                    step0_last <= (step0_xposNext >= (step0_xend - 1)) && ((step0_ypos + LANE_COUNT) >= step0_yend);
                end
                if (step0_last)
                begin
                    step0_valid <= 0;
                    applied <= 1;
                end
            end
        end
    end

     
     
    reg                         step1_valid;
    reg                         step1_last;
    reg  [X_BIT_WIDTH - 1 : 0]  step1_xpos;
    reg  [Y_BIT_WIDTH - 1 : 0]  step1_ypos;
    reg  [INDEX_WIDTH - 1 : 0]  step1_index;
    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            step1_valid <= 0;
            step1_last <= 0;
        end
        else
        begin
            if (m_frag_tready)
            begin : Step1
                reg [Y_BIT_WIDTH - 1 : 0] ypos;
                ypos = ((confYResolution - { { (Y_BIT_WIDTH - 1) { 1'b0 } }, 1'b1 }) - step0_ypos);
                step1_index <= (ypos * confXResolution) + { { (INDEX_WIDTH - X_BIT_WIDTH) { 1'b0 } }, step0_xpos };
                step1_valid <= step0_valid;
                step1_last <= step0_last;
                step1_xpos <= step0_xpos;
                step1_ypos <= step0_ypos + step0_yoffset;
            end
        end
    end

     
     
    wire [ADDR_WIDTH - 1 : 0] step2_addr = { { (ADDR_WIDTH - INDEX_WIDTH) { 1'b0 } }, step1_index };
    assign m_frag_tvalid = step1_valid;
    assign m_frag_tlast = step1_last;
    assign m_frag_color_tdata = confClearColor;
    assign m_frag_color_tstrb = confColorBufferSelect;
    assign m_frag_depth_tdata = confClearDepth;
    assign m_frag_depth_tstrb = confDepthBufferSelect;
    assign m_frag_stencil_tdata = confClearStencil;
    assign m_frag_stencil_tstrb = confStencilBufferSelect;
    assign m_frag_taddr = step2_addr;
    assign m_frag_txpos = step1_xpos;
    assign m_frag_typos = step1_ypos;

endmodule

module Rasterizer
#(
     
 
 
 

 
 
 
 

 
 
 
 

 
 

localparam RR_CMD_SIZE = 6,
localparam RR_CMD_NOP = 6'b000000,
localparam RR_CMD_INIT = 6'b000001,
localparam RR_CMD_X_INC = 6'b000010,
localparam RR_CMD_X_DEC = 6'b000100,
localparam RR_CMD_Y_INC = 6'b001000,
localparam RR_CMD_PUSH = 6'b010000,
localparam RR_CMD_POP = 6'b100000,


     
    parameter X_BIT_WIDTH = 11,
    parameter Y_BIT_WIDTH = 11,

    parameter INDEX_WIDTH = 14,

    parameter LINE_MODE = 0,
    parameter LANE_COUNT = 1,
    parameter LANE_ID = 0,

    localparam ATTRIBUTE_SIZE = 32,

    localparam KEEP_WIDTH = 1
)
(
    input wire                              clk,
    input wire                              reset,
    
     
    output reg                              rasterizerRunning,
    input  wire                             startRendering,

     
    input  wire [Y_BIT_WIDTH - 1 : 0]       yOffset,
    input  wire [X_BIT_WIDTH - 1 : 0]       xResolution,
    input  wire [Y_BIT_WIDTH - 1 : 0]       yResolution,

     
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    bbStart,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    bbEnd,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w0,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w1,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w2,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w0IncX,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w1IncX,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w2IncX,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w0IncY,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w1IncY,
    input  wire [ATTRIBUTE_SIZE - 1 : 0]    w2IncY,

     
    output reg                              m_rr_tvalid,
    input  wire                             m_rr_tready,
    output reg                              m_rr_tlast,
    output reg                              m_rr_tpixel,
    output reg  [X_BIT_WIDTH - 1 : 0]       m_rr_tbbx,
    output reg  [Y_BIT_WIDTH - 1 : 0]       m_rr_tbby,
    output reg  [X_BIT_WIDTH - 1 : 0]       m_rr_tspx,
    output reg  [Y_BIT_WIDTH - 1 : 0]       m_rr_tspy,
    output reg  [INDEX_WIDTH - 1 : 0]       m_rr_tindex,
    output reg  [KEEP_WIDTH - 1 : 0]        m_rr_tkeep,
    output reg  [RR_CMD_SIZE - 1 : 0]       m_rr_tcmd
);
    localparam BB_X_POS = 0;
    localparam BB_Y_POS = 16;

     
    localparam RASTERIZER_WAITFORCOMMAND = 0;
    localparam RASTERIZER_INIT = 1;
    localparam RASTERIZER_TEST = 2;

     
    localparam RASTERIZER_EDGEWALKER_SEARCH_LEFT_EDGE = 0;
    localparam RASTERIZER_EDGEWALKER_WALK_OUT = 1;
    localparam RASTERIZER_EDGEWALKER_WALK = 2;
    localparam RASTERIZER_EDGEWALKER_YINC = 3;
    localparam RASTERIZER_EDGEWALKER_INIT = 4;
    localparam RASTERIZER_EDGEWALKER_SEARCH_RIGHT_EDGE = 5;
    localparam RASTERIZER_EDGEWALKER_YINC2 = 6;  
    localparam RASTERIZER_EDGEWALKER_YSKIP = 7;  

     
    reg  [ 5 : 0]                   rasterizerState;
    reg  [Y_BIT_WIDTH - 1 : 0]      y;
    reg  [Y_BIT_WIDTH - 1 : 0]      yScreen;
    reg  [Y_BIT_WIDTH - 1 : 0]      yScreenEnd;
    reg  [Y_BIT_WIDTH - 1 : 0]      lineBBStart;
    reg  [X_BIT_WIDTH - 1 : 0]      x;
    reg  [X_BIT_WIDTH - 1 : 0]      xStack;
    reg  [ATTRIBUTE_SIZE - 1 : 0]   regW0;
    reg  [ATTRIBUTE_SIZE - 1 : 0]   regW1;
    reg  [ATTRIBUTE_SIZE - 1 : 0]   regW2;
    reg  [ATTRIBUTE_SIZE - 1 : 0]   regW0Stack;
    reg  [ATTRIBUTE_SIZE - 1 : 0]   regW1Stack;
    reg  [ATTRIBUTE_SIZE - 1 : 0]   regW2Stack;

     
     
     
    reg                             edge0Inclusive;
    reg                             edge1Inclusive;
    reg                             edge2Inclusive;

    wire edge0Inside = !regW0[31] && ((regW0 != 0) || edge0Inclusive);
    wire edge1Inside = !regW1[31] && ((regW1 != 0) || edge1Inclusive);
    wire edge2Inside = !regW2[31] && ((regW2 != 0) || edge2Inclusive);
    wire isInTriangle = edge0Inside && edge1Inside && edge2Inside;
    wire isInTriangleAndInBounds = isInTriangle && (x < bbEnd[BB_X_POS +: X_BIT_WIDTH]) && (x >= bbStart[BB_X_POS +: X_BIT_WIDTH]);
    
     
    reg  [ 5 : 0] edgeWalkingState;

    always @(posedge clk)
    begin
        if (reset)
        begin
            m_rr_tlast <= 0;
            m_rr_tvalid <= 0;
            m_rr_tkeep <= ~0;
            rasterizerRunning <= 0;
            rasterizerState <= RASTERIZER_WAITFORCOMMAND;
        end
        else
        begin
            case (rasterizerState)
            RASTERIZER_WAITFORCOMMAND:
            begin
                if (m_rr_tready)
                begin
                    m_rr_tvalid <= 0;
                    m_rr_tpixel <= 0;
                    m_rr_tkeep <= ~0;
                    m_rr_tlast <= 0;
                    rasterizerRunning <= 0;
                    if (startRendering)
                    begin
                        lineBBStart <= yOffset - bbStart[BB_Y_POS +: Y_BIT_WIDTH];
                        rasterizerRunning <= 1;
                        rasterizerState <= RASTERIZER_INIT;
                        m_rr_tcmd <= RR_CMD_INIT;
                    end
                end
            end
            RASTERIZER_INIT:
            begin
                x <= bbStart[BB_X_POS +: X_BIT_WIDTH];

                regW0 <= w0;
                regW1 <= w1;
                regW2 <= w2;

                edge0Inclusive <= ($signed(w0IncX) > 0) || (($signed(w0IncX) == 0) && ($signed(w0IncY) > 0));
                edge1Inclusive <= ($signed(w1IncX) > 0) || (($signed(w1IncX) == 0) && ($signed(w1IncY) > 0));
                edge2Inclusive <= ($signed(w2IncX) > 0) || (($signed(w2IncX) == 0) && ($signed(w2IncY) > 0));

                if (LINE_MODE)
                begin
                     
                     
                     
                     
                     
                     
                     
                    if (yOffset <= bbStart[BB_Y_POS +: Y_BIT_WIDTH])
                    begin
                        yScreen <= bbStart[BB_Y_POS +: Y_BIT_WIDTH];
                        y <= bbStart[BB_Y_POS +: Y_BIT_WIDTH] - yOffset;
                    end
                    else
                    begin
                        yScreen <= yOffset;
                        y <= 0;
                    end

                     
                     
                     
                    if ((yOffset + yResolution) <= bbEnd[BB_Y_POS +: Y_BIT_WIDTH])
                    begin
                        yScreenEnd <= yOffset + yResolution;
                    end
                    else
                    begin
                        yScreenEnd <= bbEnd[BB_Y_POS +: Y_BIT_WIDTH];
                    end
                end
                else
                begin
                    yScreen <= bbStart[BB_Y_POS +: Y_BIT_WIDTH];
                    y <= bbStart[BB_Y_POS +: Y_BIT_WIDTH];
                    yScreenEnd <= bbEnd[BB_Y_POS +: Y_BIT_WIDTH];
                end

                 
                m_rr_tvalid <= 1;
                m_rr_tcmd <= RR_CMD_INIT;
                if ((LANE_COUNT > 1) && !LINE_MODE && (bbStart[BB_Y_POS] != LANE_ID[0]))
                    edgeWalkingState <= RASTERIZER_EDGEWALKER_YSKIP;
                else
                    edgeWalkingState <= RASTERIZER_EDGEWALKER_INIT;
                rasterizerState <= RASTERIZER_TEST;
            end
            RASTERIZER_TEST:
            begin : rasterization
                reg [RR_CMD_SIZE - 1 : 0] rrCmd;
                rrCmd = RR_CMD_NOP;
                 
                if (m_rr_tready)
                begin
                    if ((yScreen < yScreenEnd) && 
                        (y < yResolution))  
                    begin
                        case (edgeWalkingState)
                        RASTERIZER_EDGEWALKER_INIT:
                        begin
                             
                            rrCmd = RR_CMD_PUSH;
                            edgeWalkingState <= RASTERIZER_EDGEWALKER_SEARCH_LEFT_EDGE;
                        end
                        RASTERIZER_EDGEWALKER_SEARCH_LEFT_EDGE:
                        begin
                            if (isInTriangleAndInBounds)
                            begin
                                rrCmd = RR_CMD_PUSH | RR_CMD_X_INC;
                                m_rr_tpixel <= 1;  
                                edgeWalkingState <= RASTERIZER_EDGEWALKER_WALK;
                            end
                            else if (x == bbEnd[BB_X_POS +: X_BIT_WIDTH])
                            begin
                                 
                                rrCmd = RR_CMD_X_DEC;
                                 
                                edgeWalkingState <= RASTERIZER_EDGEWALKER_SEARCH_RIGHT_EDGE;
                            end
                            else
                            begin
                                 
                                rrCmd = RR_CMD_X_INC;
                            end
                        end
                        RASTERIZER_EDGEWALKER_SEARCH_RIGHT_EDGE:
                        begin
                            if (isInTriangleAndInBounds)
                            begin
                                rrCmd = RR_CMD_X_DEC;
                                edgeWalkingState <= RASTERIZER_EDGEWALKER_WALK_OUT;
                            end
                            else if (x == bbStart[BB_X_POS +: X_BIT_WIDTH])
                            begin
                                 
                                rrCmd = RR_CMD_PUSH;
                                edgeWalkingState <= RASTERIZER_EDGEWALKER_YINC;
                            end
                            else
                            begin
                                 
                                rrCmd = RR_CMD_X_DEC;
                            end
                        end
                        RASTERIZER_EDGEWALKER_WALK_OUT:
                        begin
                            if (isInTriangleAndInBounds)
                            begin
                                 
                                rrCmd = RR_CMD_X_DEC;
                            end
                            else
                            begin
                                 
                                 
                                 
                                rrCmd = RR_CMD_X_INC;
                                edgeWalkingState <= RASTERIZER_EDGEWALKER_SEARCH_LEFT_EDGE;
                            end
                        end
                        RASTERIZER_EDGEWALKER_YINC:
                        begin
                             
                            rrCmd = RR_CMD_Y_INC;
                            edgeWalkingState <= (LANE_COUNT > 1) ? RASTERIZER_EDGEWALKER_YINC2 : RASTERIZER_EDGEWALKER_WALK_OUT;
                        end
                        RASTERIZER_EDGEWALKER_YINC2:
                        begin
                             
                            rrCmd = RR_CMD_Y_INC;
                            edgeWalkingState <= RASTERIZER_EDGEWALKER_WALK_OUT;
                        end
                        RASTERIZER_EDGEWALKER_YSKIP:
                        begin
                            rrCmd = RR_CMD_Y_INC;
                            edgeWalkingState <= RASTERIZER_EDGEWALKER_INIT;
                        end
                        RASTERIZER_EDGEWALKER_WALK:
                        begin
                             
                            if (!isInTriangleAndInBounds)
                            begin
                                rrCmd = RR_CMD_POP;
                                edgeWalkingState <= RASTERIZER_EDGEWALKER_YINC;
                            end
                            else
                            begin
                                 
                                rrCmd = RR_CMD_X_INC;
                            end
                            m_rr_tpixel <= isInTriangleAndInBounds;
                        end
                        endcase

                        /*verilator lint_off WIDTH*/ 
                         
                        if (x < xResolution)
                        begin
                            m_rr_tindex <= (((yResolution - 1) - y) * xResolution) + x;
                        end
                        /*verilator lint_on WIDTH*/ 
                        
                         
                        m_rr_tbbx <= (x - bbStart[BB_X_POS +: X_BIT_WIDTH]);
                        m_rr_tbby <= (yScreen - bbStart[BB_Y_POS +: Y_BIT_WIDTH]);
                        m_rr_tspx <= x;
                        m_rr_tspy <= yScreen;

                        m_rr_tcmd <= RR_CMD_NOP;
                        if (rrCmd & RR_CMD_X_INC)
                        begin
                            x <= x + 1;

                            regW0 <= regW0 + $signed(w0IncX);
                            regW1 <= regW1 + $signed(w1IncX);
                            regW2 <= regW2 + $signed(w2IncX);

                            m_rr_tcmd <= rrCmd;
                            m_rr_tvalid <= 1;
                        end
                        if (rrCmd & RR_CMD_X_DEC)
                        begin
                            x <= x - 1;

                            regW0 <= regW0 - $signed(w0IncX);
                            regW1 <= regW1 - $signed(w1IncX);
                            regW2 <= regW2 - $signed(w2IncX);

                            m_rr_tcmd <= rrCmd;
                            m_rr_tvalid <= 1;
                        end
                        if (rrCmd & RR_CMD_Y_INC)
                        begin
                            y <= y + 1;
                            yScreen <= yScreen + 1;

                            regW0 <= regW0 + $signed(w0IncY);
                            regW1 <= regW1 + $signed(w1IncY);
                            regW2 <= regW2 + $signed(w2IncY);

                            m_rr_tcmd <= rrCmd;
                            m_rr_tvalid <= 1;
                        end
                        if (rrCmd & RR_CMD_PUSH)
                        begin
                            xStack <= x;

                            regW0Stack <= regW0;
                            regW1Stack <= regW1;
                            regW2Stack <= regW2;

                            m_rr_tcmd <= rrCmd;
                            m_rr_tvalid <= 1;
                        end
                        if (rrCmd & RR_CMD_POP)
                        begin
                            x <= xStack;

                            regW0 <= regW0Stack;
                            regW1 <= regW1Stack;
                            regW2 <= regW2Stack;

                            m_rr_tcmd <= rrCmd;
                            m_rr_tvalid <= 1;
                        end
                    end
                    else
                    begin
                         
                         
                        m_rr_tpixel <= 1;
                        m_rr_tkeep <= 0;
                        m_rr_tlast <= 1;
                        m_rr_tvalid <= 1;
                        m_rr_tcmd <= RR_CMD_NOP;
                        rasterizerState <= RASTERIZER_WAITFORCOMMAND;
                    end
                end
            end
            endcase 
        end
    end
endmodule

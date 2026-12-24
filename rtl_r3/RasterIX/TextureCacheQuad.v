module TextureCacheQuad #(
    parameter TEXEL_WIDTH = 16,
    parameter DATA_WIDTH = 64,
    parameter ID_WIDTH = 8,
    parameter ADDR_WIDTH = 18,           
    parameter CACHE_SIZE = 32768,        
    parameter LINE_SIZE = 128,           
    parameter PREFETCH = 1,              
    localparam BANKED = (DATA_WIDTH == 64),
    localparam LINES = CACHE_SIZE / LINE_SIZE,
    localparam WORD_BYTES = DATA_WIDTH / 8,
    localparam WORDS_PER_LINE = LINE_SIZE / WORD_BYTES,
    localparam IDX_W = $clog2(LINES),
    localparam OFF_W = $clog2(LINE_SIZE),
    localparam TAG_W = ADDR_WIDTH - IDX_W - OFF_W,
    localparam EPOCH_W = 6,              
    localparam TAGX_W = TAG_W + EPOCH_W,
    localparam WORD_W = $clog2(WORD_BYTES),
    localparam BEAT_W = $clog2(WORDS_PER_LINE),
    localparam SEL_W = WORD_W - 1        
)
(
    input  wire                             aclk,
    input  wire                             resetn,
    input  wire                             invalidate,
    input  wire                             enable,

    input  wire                             s_tc_valid,
    output wire                             s_tc_ready,
    input  wire [ADDR_WIDTH - 1 : 0]        s_tc_addr0,
    input  wire [ADDR_WIDTH - 1 : 0]        s_tc_addr1,
    input  wire [ADDR_WIDTH - 1 : 0]        s_tc_addr2,
    input  wire [ADDR_WIDTH - 1 : 0]        s_tc_addr3,

    output wire                             m_tc_valid,
    input  wire                             m_tc_ready,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tc_texel0,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tc_texel1,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tc_texel2,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tc_texel3,

    output wire [ID_WIDTH - 1 : 0]          m_axi_arid,
    output reg  [ADDR_WIDTH - 1 : 0]        m_axi_araddr,
    output wire [ 7 : 0]                    m_axi_arlen,
    output wire [ 2 : 0]                    m_axi_arsize,
    output wire [ 1 : 0]                    m_axi_arburst,
    output wire                             m_axi_arlock,
    output wire [ 3 : 0]                    m_axi_arcache,
    output wire [ 2 : 0]                    m_axi_arprot,
    output reg                              m_axi_arvalid,
    input  wire                             m_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]          m_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_axi_rdata,
    input  wire [ 1 : 0]                    m_axi_rresp,
    input  wire                             m_axi_rlast,
    input  wire                             m_axi_rvalid,
    output wire                             m_axi_rready
);
    assign m_axi_arid = 0;
    assign m_axi_arlen = WORDS_PER_LINE - 1;
    assign m_axi_arsize = WORD_W[0 +: 3];
    assign m_axi_arburst = 2'b01;
    assign m_axi_arlock = 0;
    assign m_axi_arcache = 0;
    assign m_axi_arprot = 0;

     
     
    localparam TAGLSB = (OFF_W + IDX_W < ADDR_WIDTH) ? (OFF_W + IDX_W) : 0;  
    function [IDX_W - 1 : 0] idxOf;
        input [ADDR_WIDTH - 1 : 0] a;
        idxOf = a[OFF_W +: IDX_W] ^ { (a[TAGLSB] & (OFF_W + IDX_W < ADDR_WIDTH)), { (IDX_W - 1) { 1'b0 } } };
    endfunction

    localparam ST_IDLE = 0, ST_INV = 1, ST_AR = 2, ST_R = 3, ST_RECHECK = 4, ST_PFSTART = 5, ST_PFCHECK = 6, ST_PFLOOK = 7, ST_PFDEC = 8;
    reg [3:0] rState;
    reg       rIsPf;         
    reg       rPfPending;    
    reg [ADDR_WIDTH - OFF_W - 1 : 0] rPfLine;    
    reg [ADDR_WIDTH - OFF_W - 1 : 0] rPfWork;    
    reg [ADDR_WIDTH - OFF_W - 1 : 0] rLast3;     
    reg       rInvReq;       
    reg [IDX_W - 1 : 0] rInvI;
    reg [IDX_W - 1 : 0] rFillIdx;
    reg [TAGX_W - 1 : 0] rFillTag;
    reg [EPOCH_W - 1 : 0] rEpoch;
    reg [BEAT_W : 0]    rBeat;

     
    reg                     rAValid;
    reg [ADDR_WIDTH - 1 : 0] rAAddr [0 : 3];
     
    reg                     rBValid;
    reg [SEL_W : 0]         rBSel [0 : 3];  

    wire [ADDR_WIDTH - 1 : 0] inAddr [0 : 3];
    assign inAddr[0] = s_tc_addr0; assign inAddr[1] = s_tc_addr1;
    assign inAddr[2] = s_tc_addr2; assign inAddr[3] = s_tc_addr3;

    wire [TAGX_W : 0] tagQ [0 : 3];
    wire [3 : 0]     hit;
    genvar i;
    generate for (i = 0; i < 4; i = i + 1) begin : g_hit
        assign hit[i] = tagQ[i][TAGX_W] && (tagQ[i][0 +: TAGX_W] == { rEpoch, rAAddr[i][OFF_W + IDX_W +: TAG_W] });
    end endgenerate
    wire allHit = !enable || (&hit);

    wire invActive = (rState == ST_INV);
     
    wire pfRunning = rIsPf && ((rState == ST_AR) || (rState == ST_R));
    wire pfLook = (rState == ST_PFLOOK) || (rState == ST_PFDEC);
    wire missStall = rAValid && (((rState != ST_IDLE) && !pfRunning && !pfLook) || !allHit);
    wire recheck = (rState == ST_RECHECK) || (rState == ST_PFCHECK);
     
     
    wire advance = (!rBValid || m_tc_ready) && !missStall && !invActive && !recheck && !rInvReq && !invalidate;
    assign s_tc_ready = advance;

    always @(posedge aclk) begin
        if (!resetn) begin
            rAValid <= 0; rBValid <= 0;
        end else begin
            if (advance) begin
                rAValid <= s_tc_valid;
                rBValid <= rAValid;
            end else if (m_tc_ready && rBValid) begin
                rBValid <= 0;
            end
        end
    end
    always @(posedge aclk) begin : capA
        integer k;
        if (advance) for (k = 0; k < 4; k = k + 1) begin
            rAAddr[k] <= inAddr[k];
            rBSel[k] <= rAAddr[k][1 +: (SEL_W > 0 ? SEL_W : 1)];
        end
    end

     
    wire [3:0] missVec = ~hit;
    wire [1:0] firstMiss = missVec[0] ? 2'd0 : missVec[1] ? 2'd1 : missVec[2] ? 2'd2 : 2'd3;
    wire [ADDR_WIDTH - 1 : 0] missAddr = rAAddr[firstMiss];
    assign m_axi_rready = (rState == ST_R);

    wire fillWe  = (rState == ST_R) && m_axi_rvalid;
    wire fillLast = fillWe && m_axi_rlast;
    wire [IDX_W + BEAT_W - 1 : 0] fillWaddr = { rFillIdx, rBeat[0 +: BEAT_W] };
    wire pfStart = (rState == ST_PFSTART);
    wire tagWe = fillLast || invActive || pfStart;
    wire [IDX_W - 1 : 0] tagWaddr = invActive ? rInvI : rFillIdx;
    wire [TAGX_W : 0]    tagWdata = (invActive || pfStart) ? { (TAGX_W + 1) { 1'b0 } } : { 1'b1, rFillTag };

    wire [ADDR_WIDTH - OFF_W - 1 : 0] missLine = missAddr[ADDR_WIDTH - 1 : OFF_W];
    wire [ADDR_WIDTH - OFF_W - 1 : 0] line3 = inAddr[3][ADDR_WIDTH - 1 : OFF_W];
     
     
     
     
     
    localparam LINE_W = ADDR_WIDTH - OFF_W;
    reg [LINE_W - 1 : 0] rPitch;
    wire [LINE_W : 0] d20 = { 1'b0, inAddr[2][ADDR_WIDTH - 1 : OFF_W] } - { 1'b0, inAddr[0][ADDR_WIDTH - 1 : OFF_W] };
    wire pitchSeen = (!BANKED || inAddr[0][2]) && (d20 != 0) && !d20[LINE_W];
    wire [LINE_W - 1 : 0] pitchUse = pitchSeen ? d20[0 +: LINE_W] : rPitch;
    wire [LINE_W : 0] pfTarget = { 1'b0, line3 } + { 1'b0, pitchUse };
    wire strideOk = (pitchUse != 0) && !pfTarget[LINE_W];
     
    reg [TAGX_W : 0] tagPfMem [0 : LINES - 1];
    reg [TAGX_W : 0] tagPfQ;
    always @(posedge aclk) begin
        if (tagWe) tagPfMem[tagWaddr] <= tagWdata;
        tagPfQ <= tagPfMem[idxOf({ rPfWork, { OFF_W { 1'b0 } } })];
    end
    wire pfCached = tagPfQ[TAGX_W] && (tagPfQ[0 +: TAGX_W] == { rEpoch, rPfWork[IDX_W +: TAG_W] });
    always @(posedge aclk) begin
        if (!resetn) begin
            rState <= ST_INV; rInvI <= 0; m_axi_arvalid <= 0; rBeat <= 0; rIsPf <= 0; rPfPending <= 0; rInvReq <= 0; rLast3 <= 0; rPitch <= 0; rEpoch <= 0;
        end else begin
            if (invalidate) rInvReq <= 1;
            case (rState)
                ST_INV: begin
                    rInvI <= rInvI + 1'b1;
                    if (rInvI == { IDX_W { 1'b1 } }) rState <= ST_IDLE;
                end
                ST_IDLE: begin
                    if (invalidate || rInvReq) begin
                        rInvReq <= 0; rPfPending <= 0;
                        if (&rEpoch) begin rState <= ST_INV; rInvI <= 0; rEpoch <= 0; end  
                        else rEpoch <= rEpoch + 1'b1;
                    end
                    else if (rAValid && !allHit) begin
                        rFillIdx <= idxOf(missAddr);
                        rFillTag <= { rEpoch, missAddr[OFF_W + IDX_W +: TAG_W] };
                        m_axi_araddr <= { missLine, { OFF_W { 1'b0 } } };
                        m_axi_arvalid <= 1;
                        rBeat <= 0;
                        rIsPf <= 0;
                        rState <= ST_AR;
                    end
                    else if (rPfPending) begin
                        rPfWork <= rPfLine;
                        rPfPending <= 0;
                        rState <= ST_PFLOOK;
                    end
                end
                ST_PFLOOK: rState <= ST_PFDEC;    
                ST_PFDEC: begin
                    if (pfCached || (rAValid && !allHit) || invalidate || rInvReq) rState <= ST_IDLE;  
                    else begin
                         
                        rFillIdx <= idxOf({ rPfWork, { OFF_W { 1'b0 } } });
                        rFillTag <= { rEpoch, rPfWork[IDX_W +: TAG_W] };
                        rState <= ST_PFSTART;
                    end
                end
                ST_PFSTART: begin
                     
                    m_axi_araddr <= { rPfWork, { OFF_W { 1'b0 } } };
                    rState <= ST_PFCHECK;
                end
                ST_PFCHECK: begin
                    m_axi_arvalid <= 1;
                    rBeat <= 0;
                    rIsPf <= 1;
                    rState <= ST_AR;
                end
                ST_AR: if (m_axi_arready) begin m_axi_arvalid <= 0; rState <= ST_R; end
                ST_R: begin
                    if (fillWe) rBeat <= rBeat + 1'b1;
                    if (fillLast) begin
                        rState <= ST_RECHECK;
                    end
                end
                ST_RECHECK: begin rIsPf <= 0; rState <= ST_IDLE; end
                default: rState <= ST_IDLE;
            endcase

             
             
            if (enable && advance && s_tc_valid && pitchSeen) rPitch <= d20[0 +: LINE_W];
            if (PREFETCH && enable && advance && s_tc_valid && (line3 != rLast3)) begin
                rLast3 <= line3;
                if (strideOk) begin
                    rPfLine <= pfTarget[0 +: LINE_W];
                    rPfPending <= 1;
                end
            end
        end
    end

     
    wire [TEXEL_WIDTH - 1 : 0] texel [0 : 3];
    wire [TEXEL_WIDTH - 1 : 0] bankQ [0 : 3];
    wire tagRe = advance || recheck;
    generate for (i = 0; i < 4; i = i + 1) begin : g_ram
        reg [TAGX_W : 0] tagMem [0 : LINES - 1];
        reg [TAGX_W : 0] tagOut;
        wire [ADDR_WIDTH - 1 : 0] rdAddr = recheck ? rAAddr[i] : inAddr[i];
        always @(posedge aclk) begin
            if (tagWe) tagMem[tagWaddr] <= tagWdata;
            if (tagRe) tagOut <= tagMem[idxOf(rdAddr)];
        end
        assign tagQ[i] = tagOut;

        if (!BANKED) begin : g_repl
            reg [DATA_WIDTH - 1 : 0] dataMem [0 : LINES * WORDS_PER_LINE - 1];
            reg [DATA_WIDTH - 1 : 0] dataOut;
            always @(posedge aclk) begin
                if (fillWe) dataMem[fillWaddr] <= m_axi_rdata;
                if (advance) dataOut <= dataMem[{ idxOf(rAAddr[i]), rAAddr[i][WORD_W +: BEAT_W] }];
            end
            assign texel[i] = dataOut >> (rBSel[i] * TEXEL_WIDTH);
        end
    end endgenerate

     
    generate if (BANKED) begin : g_banked
        for (i = 0; i < 4; i = i + 1) begin : g_bank
             
            wire [IDX_W + BEAT_W - 1 : 0] wa0 = { idxOf(rAAddr[0]), rAAddr[0][WORD_W +: BEAT_W] };
            wire [IDX_W + BEAT_W - 1 : 0] wa1 = { idxOf(rAAddr[1]), rAAddr[1][WORD_W +: BEAT_W] };
            wire [IDX_W + BEAT_W - 1 : 0] wa2 = { idxOf(rAAddr[2]), rAAddr[2][WORD_W +: BEAT_W] };
            wire [IDX_W + BEAT_W - 1 : 0] wa3 = { idxOf(rAAddr[3]), rAAddr[3][WORD_W +: BEAT_W] };
            wire [IDX_W + BEAT_W - 1 : 0] rdWa = (rAAddr[0][1 +: 2] == i) ? wa0 :
                                                 (rAAddr[1][1 +: 2] == i) ? wa1 :
                                                 (rAAddr[2][1 +: 2] == i) ? wa2 : wa3;
            reg [TEXEL_WIDTH - 1 : 0] bankMem [0 : LINES * WORDS_PER_LINE - 1];
            reg [TEXEL_WIDTH - 1 : 0] bankOut;
            always @(posedge aclk) begin
                if (fillWe) bankMem[fillWaddr] <= m_axi_rdata[i * TEXEL_WIDTH +: TEXEL_WIDTH];
                if (advance) bankOut <= bankMem[rdWa];
            end
            assign bankQ[i] = bankOut;
        end
        for (i = 0; i < 4; i = i + 1) begin : g_sel
            assign texel[i] = bankQ[rBSel[i][1 : 0]];
        end
    end endgenerate
    assign m_tc_texel0 = texel[0];
    assign m_tc_texel1 = texel[1];
    assign m_tc_texel2 = texel[2];
    assign m_tc_texel3 = texel[3];

    assign m_tc_valid = rBValid;
endmodule

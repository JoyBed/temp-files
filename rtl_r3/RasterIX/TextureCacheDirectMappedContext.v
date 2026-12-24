module TextureCacheDirectMappedContext #(
    parameter TEXEL_WIDTH = 16,

    parameter CACHE_SIZE = 1024,
    parameter CACHE_LINE_SIZE = 32,
    localparam CACHE_LINES = CACHE_SIZE / CACHE_LINE_SIZE,
     
     
     
     
    parameter ENABLE_EARLY_FETCH = 0,

    parameter DATA_WIDTH = 32,
    parameter ID_WIDTH = 4,
    parameter ADDR_WIDTH = 18,

    localparam LG_DATA_BYTES = $clog2(DATA_WIDTH / 8),
    localparam LG_CACHE_WORDS = $clog2(CACHE_SIZE / (DATA_WIDTH / 8)),
    localparam TAG_WIDTH = ADDR_WIDTH - $clog2(CACHE_LINE_SIZE) - $clog2(CACHE_LINES)
)
(
    input  wire                             aclk,
    input  wire                             resetn,

     
    input  wire                             s_tc_valid,
    output reg                              s_tc_ready,
    input  wire                             s_tc_cmd,
    input  wire [ADDR_WIDTH - 1 : 0]        s_tc_addr,

    output wire [TEXEL_WIDTH - 1 : 0]       m_tc_texel,
    output reg                              m_tc_valid,
    input  wire                             m_tc_ready,

     
    input  wire [ID_WIDTH - 1 : 0]          m_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_axi_rdata,
    input  wire [ 1 : 0]                    m_axi_rresp,
    input  wire                             m_axi_rlast,
    input  wire                             m_axi_rvalid,
    output reg                              m_axi_rready
);
    localparam READ_CACHE_ENTRY = 1'b0;
    localparam LOAD_CACHE_LINE = 1'b1;

    function [ADDR_WIDTH - 1 : 0] GetCacheGroupAddress;
        input [ADDR_WIDTH - 1 : 0] addr;
        begin
            GetCacheGroupAddress = { 
                { (ADDR_WIDTH - $clog2(CACHE_LINE_SIZE) - $clog2(CACHE_LINES)) { 1'b0 } }, 
                addr[$clog2(CACHE_LINE_SIZE) +: $clog2(CACHE_LINES)], 
                { ( $clog2(CACHE_LINE_SIZE)) { 1'b0 } } 
            };
        end
    endfunction

    function [ADDR_WIDTH - 1 : 0] GetByteAddress;
        input [ADDR_WIDTH - 1 : 0] addr;
        begin
            GetByteAddress = {
                { (ADDR_WIDTH - $clog2(CACHE_LINE_SIZE)) { 1'b0 } }, 
                addr[0 +: $clog2(CACHE_LINE_SIZE)]
            }; 
        end
        
    endfunction

    function [LG_CACHE_WORDS - 1 : 0] GetWordAddress;
        input [ADDR_WIDTH - 1 : 0] addr;
        begin
            GetWordAddress = addr[LG_DATA_BYTES +: LG_CACHE_WORDS];
        end
    endfunction

    function [TEXEL_WIDTH - 1 : 0] GetTexel;
        input [DATA_WIDTH - 1 : 0] word;
        input [ADDR_WIDTH - 1 : 0] addr;
        localparam TEXEL_OFFSET_WIDTH = (DATA_WIDTH / TEXEL_WIDTH) > 1
                                      ? $clog2(DATA_WIDTH / TEXEL_WIDTH)
                                      : 1;
        reg [DATA_WIDTH - 1 : 0] shiftedWord;
        integer texelShift;
        begin
            if (DATA_WIDTH == TEXEL_WIDTH)
            begin
                texelShift = 0;
            end
            else
            begin
                texelShift = TEXEL_WIDTH * addr[$clog2(TEXEL_WIDTH / 8) +: TEXEL_OFFSET_WIDTH];
            end
            shiftedWord = word >> texelShift;
            GetTexel = shiftedWord[0 +: TEXEL_WIDTH];
        end
    endfunction

    reg  [DATA_WIDTH - 1 : 0]       rCacheMemory [0 : (CACHE_SIZE / (DATA_WIDTH / 8)) - 1];
    reg  [DATA_WIDTH - 1 : 0]       rReadWord;
    reg  [ADDR_WIDTH - 1 : 0]       rReadAddr;

    reg                             rSkidValid;
    reg                             rSkidCmd;
    reg  [ADDR_WIDTH - 1 : 0]       rSkidAddr;

    reg  [ADDR_WIDTH - 1 : 0]       rI;
    reg  [ADDR_WIDTH - 1 : 0]       rAxiAddr;

    wire                            wCmd = rSkidValid ? rSkidCmd : s_tc_cmd;
    wire [ADDR_WIDTH - 1 : 0]       wAddr = rSkidValid ? rSkidAddr : s_tc_addr;

    wire [LG_CACHE_WORDS - 1 : 0]   wMemWriteAddr = GetWordAddress(GetCacheGroupAddress(rAxiAddr) + rI);
    wire [LG_CACHE_WORDS - 1 : 0]   wMemReadAddr = GetWordAddress(wAddr);
    wire                            wMemWrite = m_axi_rready && m_axi_rvalid;
    wire                            wLastBeat = rI == (CACHE_LINE_SIZE - (DATA_WIDTH / 8));
    wire                            wCanAccept = (ENABLE_EARLY_FETCH || !m_axi_rready) && (!m_tc_valid || m_tc_ready);
    wire                            wRequestValid = s_tc_valid || rSkidValid;
    wire                            wLoadCmd = wCmd == LOAD_CACHE_LINE;
    wire                            wReadCmd = wCmd == READ_CACHE_ENTRY;
    wire                            wWordPending = m_axi_rready && (GetWordAddress(rI) <= GetWordAddress(GetByteAddress(wAddr)));

    wire                            wMemRead = wCanAccept && wRequestValid && wReadCmd && !wWordPending;

    assign m_tc_texel = GetTexel(rReadWord, rReadAddr);

    generate
        if (ENABLE_EARLY_FETCH)
        begin : gen_dual_port
            always @(posedge aclk)
            begin
                if (wMemWrite)
                begin
                    rCacheMemory[wMemWriteAddr] <= m_axi_rdata;
                end
                if (wMemRead)
                begin
                    rReadWord <= rCacheMemory[wMemReadAddr];
                end
            end
        end
        else
        begin : gen_single_port
            wire [LG_CACHE_WORDS - 1 : 0] wMemAddr = m_axi_rready ? wMemWriteAddr : wMemReadAddr;

            always @(posedge aclk)
            begin
                if (wMemWrite)
                begin
                    rCacheMemory[wMemAddr] <= m_axi_rdata;
                end
                else if (wMemRead)
                begin
                    rReadWord <= rCacheMemory[wMemAddr];
                end
            end
        end
    endgenerate

    always @(posedge aclk) 
    begin
        if (!resetn) 
        begin
            rSkidValid   <= 1'b0;
            s_tc_ready   <= 1'b1;
            m_tc_valid   <= 1'b0;
            m_axi_rready <= 1'b0;
        end 
        else 
        begin
            if (wCanAccept)
            begin
                if (wRequestValid)
                begin
                    if (rSkidValid)
                    begin
                        rSkidValid <= 1'b0;
                        s_tc_ready   <= 1'b1;
                    end
                    
                    if (wLoadCmd)
                    begin
                        if (m_axi_rready)
                        begin
                            rSkidAddr  <= wAddr;
                            rSkidCmd   <= wCmd;
                            rSkidValid <= 1'b1;
                            m_tc_valid   <= 1'b0;
                            s_tc_ready   <= 1'b0;
                        end
                        else
                        begin
                            m_axi_rready <= 1'b1;
                            rI           <= { ADDR_WIDTH { 1'b0 } };
                            rAxiAddr     <= wAddr;
                            m_tc_valid   <= 1'b0;
                        end
                    end
                    else if (wReadCmd)
                    begin
                        if (wWordPending)
                        begin
                            rSkidAddr  <= wAddr;
                            rSkidCmd   <= wCmd;
                            rSkidValid <= 1'b1;
                            s_tc_ready   <= 1'b0;
                            m_tc_valid   <= 1'b0;
                        end
                        else
                        begin
                            rReadAddr  <= wAddr;
                            m_tc_valid <= 1'b1;
                        end
                    end
                end
                else
                begin
                    m_tc_valid <= 1'b0;
                end
            end
            else
            begin
                if (!rSkidValid)
                begin
                    rSkidAddr  <= s_tc_addr;
                    rSkidCmd   <= s_tc_cmd;
                    rSkidValid <= s_tc_valid;
                    s_tc_ready   <= !s_tc_valid;
                end
            end

            if (wMemWrite)
            begin
                rI <= rI + (DATA_WIDTH / 8);
                if (wLastBeat)
                begin
                    m_axi_rready <= 1'b0;
                end
            end
        end
    end

endmodule 

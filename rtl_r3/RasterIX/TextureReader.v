module TextureReader #(
    parameter DATA_WIDTH = 32,
    parameter TEXEL_WIDTH = 16,

    parameter ID_WIDTH = 4,
    parameter ADDR_WIDTH = 32,
    parameter PAGE_SIZE = 2048,
    parameter CACHE_SIZE = 1024,

    localparam STREAM_WIDTH = 32,
    localparam TEX_ADDR_WIDTH = 21,
    localparam BYTE_ADDR_WIDTH = TEX_ADDR_WIDTH + 1,
    localparam FIFO_DEPTH_LG = 5  
)
(
    input  wire                             aclk,
    input  wire                             resetn,
    input  wire                             enable,
    input  wire                             nearest,

     
    input  wire                             s_tr_valid,
    output wire                             s_tr_ready,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_00,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_01,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_10,
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_tr_addr_11,

     
    output wire                             m_tr_valid,
    input  wire                             m_tr_ready,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_00,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_01,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_10,
    output wire [TEXEL_WIDTH - 1 : 0]       m_tr_texel_11,

     
    input  wire                             s_axis_tvalid,
    output wire                             s_axis_tready,
    input  wire                             s_axis_tlast,
    input  wire [STREAM_WIDTH - 1 : 0]      s_axis_tdata,

     
    output wire [ID_WIDTH - 1 : 0]          m_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_axi_araddr,
    output wire [ 7 : 0]                    m_axi_arlen,
    output wire [ 2 : 0]                    m_axi_arsize,
    output wire [ 1 : 0]                    m_axi_arburst,
    output wire                             m_axi_arlock,
    output wire [ 3 : 0]                    m_axi_arcache,
    output wire [ 2 : 0]                    m_axi_arprot,
    output wire                             m_axi_arvalid,
    input  wire                             m_axi_arready,

    input  wire [ID_WIDTH - 1 : 0]          m_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_axi_rdata,
    input  wire [ 1 : 0]                    m_axi_rresp,
    input  wire                             m_axi_rlast,
    input  wire                             m_axi_rvalid,
    output wire                             m_axi_rready,

    output wire                             memoryTransactionsPending
);
    ValueTrack outstandingReadsTrack (
        .aclk(aclk),
        .resetn(resetn),
        .sigIncomingValue(m_axi_arvalid & m_axi_arready),
        .sigOutgoingValue(m_axi_rvalid & m_axi_rready & m_axi_rlast),
        .valueInPipeline(memoryTransactionsPending)
    );

     
    wire [BYTE_ADDR_WIDTH - 1 : 0]  cacheAxiAddr;
    wire [ID_WIDTH - 1 : 0]         cacheAxiId;
    wire [ 7 : 0]                   cacheAxiLen;
    wire [ 2 : 0]                   cacheAxiSize;
    wire [ 1 : 0]                   cacheAxiBurst;
    wire                            cacheAxiLock;
    wire [ 3 : 0]                   cacheAxiCache;
    wire [ 2 : 0]                   cacheAxiProt;
    wire                            cacheAxiValid;
    wire                            cacheAxiReady;

    TextureCacheQuad #(
        .TEXEL_WIDTH(TEXEL_WIDTH),
        .DATA_WIDTH(DATA_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .ADDR_WIDTH(BYTE_ADDR_WIDTH),
        .CACHE_SIZE(CACHE_SIZE),
        .LINE_SIZE(    128 )
    ) cache (
        .aclk(aclk),
        .resetn(resetn),
        .invalidate(s_axis_tvalid),
        .enable(enable),

        .s_tc_valid(s_tr_valid),
        .s_tc_ready(s_tr_ready),
        .s_tc_addr0({ s_tr_addr_00, 1'b0 }),
        .s_tc_addr1({ nearest ? s_tr_addr_00 : s_tr_addr_01, 1'b0 }),
        .s_tc_addr2({ nearest ? s_tr_addr_00 : s_tr_addr_10, 1'b0 }),
        .s_tc_addr3({ nearest ? s_tr_addr_00 : s_tr_addr_11, 1'b0 }),

        .m_tc_valid(m_tr_valid),
        .m_tc_ready(m_tr_ready),
        .m_tc_texel0(m_tr_texel_00),
        .m_tc_texel1(m_tr_texel_01),
        .m_tc_texel2(m_tr_texel_10),
        .m_tc_texel3(m_tr_texel_11),

        .m_axi_arid(cacheAxiId),
        .m_axi_araddr(cacheAxiAddr),
        .m_axi_arlen(cacheAxiLen),
        .m_axi_arsize(cacheAxiSize),
        .m_axi_arburst(cacheAxiBurst),
        .m_axi_arlock(cacheAxiLock),
        .m_axi_arcache(cacheAxiCache),
        .m_axi_arprot(cacheAxiProt),
        .m_axi_arvalid(cacheAxiValid),
        .m_axi_arready(cacheAxiReady),

        .m_axi_rid(m_axi_rid),
        .m_axi_rdata(m_axi_rdata),
        .m_axi_rresp(m_axi_rresp),
        .m_axi_rlast(m_axi_rlast),
        .m_axi_rvalid(m_axi_rvalid),
        .m_axi_rready(m_axi_rready)
    );

    TextureMMU #(
        .TEX_ADDR_WIDTH(BYTE_ADDR_WIDTH),
        .PAGE_SIZE(PAGE_SIZE),
        .ID_WIDTH(ID_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH)
    ) textureMMU_inst (
        .aclk(aclk),
        .resetn(resetn),

        .s_axis_tvalid(s_axis_tvalid),
        .s_axis_tready(s_axis_tready),
        .s_axis_tlast(s_axis_tlast),
        .s_axis_tdata(s_axis_tdata),

        .s_axi_araddr(cacheAxiAddr),
        .s_axi_arid(cacheAxiId),
        .s_axi_arlen(cacheAxiLen),
        .s_axi_arsize(cacheAxiSize),
        .s_axi_arburst(cacheAxiBurst),
        .s_axi_arlock(cacheAxiLock),
        .s_axi_arcache(cacheAxiCache),
        .s_axi_arprot(cacheAxiProt),
        .s_axi_arvalid(cacheAxiValid),
        .s_axi_arready(cacheAxiReady),

        .m_axi_arid(m_axi_arid),
        .m_axi_araddr(m_axi_araddr),
        .m_axi_arlen(m_axi_arlen),
        .m_axi_arsize(m_axi_arsize),
        .m_axi_arburst(m_axi_arburst),
        .m_axi_arlock(m_axi_arlock),
        .m_axi_arcache(m_axi_arcache),
        .m_axi_arprot(m_axi_arprot),
        .m_axi_arvalid(m_axi_arvalid),
        .m_axi_arready(m_axi_arready)
    );
endmodule

module RasterIX_EF #(
     
    parameter SUB_PIXEL_CALC_PRECISION = 8,

     
     
    parameter SPLIT_DEPTH = 0,

    parameter ENABLE_STENCIL_BUFFER = 1,

     
    parameter ENABLE_DEPTH_BUFFER = 1,

     
    parameter TMU_COUNT = 2,
    parameter LANE_COUNT = 1,
    parameter LANE_ID = 0,
    parameter ENABLE_MIPMAPPING = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter TEXTURE_PAGE_SIZE = 2048,
    parameter ENABLE_TEXTURE_CACHE = 0,
     
     
    parameter TEXTURE_CACHE_SIZE = 65536,

     
    parameter ENABLE_FOG = 1,

     
     
    parameter TEXTURE_BUFFER_MAX_TEXTURE_SIZE = 256,

     
    parameter ADDR_WIDTH = 32,
     
    parameter ID_WIDTH = 8,
     
    parameter DATA_WIDTH = 32,
     
    parameter STRB_WIDTH = DATA_WIDTH / 8,
     
    parameter ENABLE_MEMORY_COALESCING = 1,
    parameter SHARED_FB_COALESCER = 0,     // rev3: one write coalescer for the three framebuffers

     
     
     
     
     
     
    parameter RASTERIZER_FLOAT_PRECISION = 32,
     
     
     
    parameter RASTERIZER_FIXPOINT_PRECISION = 25,
     
     
    parameter ENABLE_RASTERIZER_FLOAT_INTERPOLATION = 0,
     
     
    parameter ENABLE_SEPARATE_SPECULAR = 0,
    parameter ENABLE_VERTEX_FOG = 0,
    parameter ENABLE_F2X = 1,          // rev3: 0 = the triangle stream arrives in fixed point (SETUP record), no float -> fixed converter
     
    parameter ENABLE_TEXTURE_3D = 0,
     
     
    parameter ENABLE_CUBE_MAP = 0,

    // rev3: 1 = command stream goes straight to the command parser (no FrameStreamingCore, no 0x9 framing, no STORE/LOAD)
    parameter CMD_DIRECT = 0,

    localparam CMD_STREAM_WIDTH = 32,
    localparam FB_SIZE_IN_PIXEL_LG = 20
)
(
    input  wire                             aclk,
    input  wire                             resetn,

     
    input  wire                             s_cmd_axis_tvalid,
    output wire                             s_cmd_axis_tready,
    input  wire                             s_cmd_axis_tlast,
    input  wire [CMD_STREAM_WIDTH - 1 : 0]  s_cmd_axis_tdata,

     
    output wire                             m_cmd_resp_axis_tvalid,
    input  wire                             m_cmd_resp_axis_tready,
    output wire                             m_cmd_resp_axis_tlast,
    output wire [CMD_STREAM_WIDTH - 1 : 0]  m_cmd_resp_axis_tdata,

     
    output wire                             swap_fb,
    output wire                             swap_fb_enable_vsync,
    output wire [ADDR_WIDTH - 1 : 0]        fb_addr,
    output wire [FB_SIZE_IN_PIXEL_LG - 1 : 0] fb_size,
    input  wire                             fb_swapped,

     
    output wire [ID_WIDTH - 1 : 0]          m_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0]        m_axi_awaddr,
    output wire [ 7 : 0]                    m_axi_awlen,
    output wire [ 2 : 0]                    m_axi_awsize,
    output wire [ 1 : 0]                    m_axi_awburst,
    output wire                             m_axi_awlock,
    output wire [ 3 : 0]                    m_axi_awcache,
    output wire [ 2 : 0]                    m_axi_awprot,
    output wire                             m_axi_awvalid,
    input  wire                             m_axi_awready,
    output wire [ID_WIDTH - 1 : 0]          m_axi_wid,
    output wire [DATA_WIDTH - 1 : 0]        m_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0]        m_axi_wstrb,
    output wire                             m_axi_wlast,
    output wire                             m_axi_wvalid,
    input  wire                             m_axi_wready,
    input  wire [ID_WIDTH - 1 : 0]          m_axi_bid,
    input  wire [ 1 : 0]                    m_axi_bresp,
    input  wire                             m_axi_bvalid,
    output wire                             m_axi_bready,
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

     
    output wire [ID_WIDTH - 1 : 0]          m2_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0]        m2_axi_awaddr,
    output wire [ 7 : 0]                    m2_axi_awlen,
    output wire [ 2 : 0]                    m2_axi_awsize,
    output wire [ 1 : 0]                    m2_axi_awburst,
    output wire                             m2_axi_awlock,
    output wire [ 3 : 0]                    m2_axi_awcache,
    output wire [ 2 : 0]                    m2_axi_awprot,
    output wire                             m2_axi_awvalid,
    input  wire                             m2_axi_awready,
    output wire [DATA_WIDTH - 1 : 0]        m2_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0]        m2_axi_wstrb,
    output wire                             m2_axi_wlast,
    output wire                             m2_axi_wvalid,
    input  wire                             m2_axi_wready,
    input  wire [ID_WIDTH - 1 : 0]          m2_axi_bid,
    input  wire [ 1 : 0]                    m2_axi_bresp,
    input  wire                             m2_axi_bvalid,
    output wire                             m2_axi_bready,
    output wire [ID_WIDTH - 1 : 0]          m2_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m2_axi_araddr,
    output wire [ 7 : 0]                    m2_axi_arlen,
    output wire [ 2 : 0]                    m2_axi_arsize,
    output wire [ 1 : 0]                    m2_axi_arburst,
    output wire                             m2_axi_arlock,
    output wire [ 3 : 0]                    m2_axi_arcache,
    output wire [ 2 : 0]                    m2_axi_arprot,
    output wire                             m2_axi_arvalid,
    input  wire                             m2_axi_arready,
    input  wire [ID_WIDTH - 1 : 0]          m2_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m2_axi_rdata,
    input  wire [ 1 : 0]                    m2_axi_rresp,
    input  wire                             m2_axi_rlast,
    input  wire                             m2_axi_rvalid,
    output wire                             m2_axi_rready,

     
    output wire [15:0]                      dbgStatus,   // JoyGPU debug (RasterIXRenderCore)
    input  wire                             extWritesPending,   // rev3 fence
    output wire                             fenceDone,          // rev3 fence
    output wire [31:0]                      dbgStatus2,  // JoyGPU debug: {dma dbg[15:0], s_cmd v/r, core cmd v/r, dmaIdle, renderCoreIdle, 10'd0}
    output reg                              idle,

     
    output wire                             perfBusy,
    output wire                             perfTriangleRendering,
    output wire                             perfRasterizerStall,
    output wire perfTmu0Active,
    output wire perfTmu1Active,
    output wire [11:0] perfClient,
    output wire [31:0] querySamplesPassed,
    output wire [15:0] queryId
);
    wire rstq_dma;
    (* keep *) ResetCopy rc_dma (.aclk(aclk), .resetn(resetn), .resetn_q(rstq_dma));
    wire rstq_rixef;
    (* keep *) ResetCopy rc_rixef (.aclk(aclk), .resetn(resetn), .resetn_q(rstq_rixef));
    localparam ID_WIDTH_LOC = ID_WIDTH - 3;
    localparam NRS = 6;

    initial
    begin
        if (ID_WIDTH < 4)
        begin
        end
    end

    wire [(NRS * ID_WIDTH_LOC) - 1 : 0]     xbar_axi_awid;
    wire [(NRS * ADDR_WIDTH) - 1 : 0]       xbar_axi_awaddr;
    wire [(NRS * 8) - 1 : 0]                xbar_axi_awlen; 
    wire [(NRS * 3) - 1 : 0]                xbar_axi_awsize;
    wire [(NRS * 2) - 1 : 0]                xbar_axi_awburst;
    wire [NRS - 1 : 0]                      xbar_axi_awlock;
    wire [(NRS * 4) - 1 : 0]                xbar_axi_awcache;
    wire [(NRS * 3) - 1 : 0]                xbar_axi_awprot; 
    wire [NRS - 1 : 0]                      xbar_axi_awvalid;
    wire [NRS - 1 : 0]                      xbar_axi_awready;

    wire [(NRS * DATA_WIDTH) - 1 : 0]       xbar_axi_wdata;
    wire [(NRS * STRB_WIDTH) - 1 : 0]       xbar_axi_wstrb;
    wire [NRS - 1 : 0]                      xbar_axi_wlast;
    wire [NRS - 1 : 0]                      xbar_axi_wvalid;
    wire [NRS - 1 : 0]                      xbar_axi_wready;

    wire [(NRS * ID_WIDTH_LOC) - 1 : 0]     xbar_axi_bid;
    wire [(NRS * 2) - 1 : 0]                xbar_axi_bresp;
    wire [NRS - 1 : 0]                      xbar_axi_bvalid;
    wire [NRS - 1 : 0]                      xbar_axi_bready;

    wire [(NRS * ID_WIDTH_LOC) - 1 : 0]     xbar_axi_arid;
    wire [(NRS * ADDR_WIDTH) - 1 : 0]       xbar_axi_araddr;
    wire [(NRS * 8) - 1 : 0]                xbar_axi_arlen;
    wire [(NRS * 3) - 1 : 0]                xbar_axi_arsize;
    wire [(NRS * 2) - 1 : 0]                xbar_axi_arburst;
    wire [NRS - 1 : 0]                      xbar_axi_arlock;
    wire [(NRS * 4) - 1 : 0]                xbar_axi_arcache;
    wire [(NRS * 3) - 1 : 0]                xbar_axi_arprot;
    wire [NRS - 1 : 0]                      xbar_axi_arvalid;
    wire [NRS - 1 : 0]                      xbar_axi_arready;

    wire [(NRS * ID_WIDTH_LOC) - 1 : 0]     xbar_axi_rid;
    wire [(NRS * DATA_WIDTH) - 1 : 0]       xbar_axi_rdata;
    wire [(NRS * 2) - 1 : 0]                xbar_axi_rresp;
    wire [NRS - 1 : 0]                      xbar_axi_rlast;
    wire [NRS - 1 : 0]                      xbar_axi_rvalid;
    wire [NRS - 1 : 0]                      xbar_axi_rready;


     
    wire [NRS - 1 : 0] perf_blk = (xbar_axi_awvalid & ~xbar_axi_awready) | (xbar_axi_wvalid & ~xbar_axi_wready) | (xbar_axi_arvalid & ~xbar_axi_arready);
    wire [NRS - 1 : 0] perf_bt  = (xbar_axi_wvalid & xbar_axi_wready) | (xbar_axi_rvalid & xbar_axi_rready);
    assign perfClient = {perf_bt, perf_blk};

     
    wire [5 * (ID_WIDTH_LOC) - 1 : 0] sx_awid;
    wire [5 * (ADDR_WIDTH) - 1 : 0] sx_awaddr;
    wire [5 * (8) - 1 : 0] sx_awlen;
    wire [5 * (3) - 1 : 0] sx_awsize;
    wire [5 * (2) - 1 : 0] sx_awburst;
    wire [5 * (1) - 1 : 0] sx_awlock;
    wire [5 * (4) - 1 : 0] sx_awcache;
    wire [5 * (3) - 1 : 0] sx_awprot;
    wire [5 * (1) - 1 : 0] sx_awvalid;
    wire [5 * (1) - 1 : 0] sx_awready;
    wire [5 * (DATA_WIDTH) - 1 : 0] sx_wdata;
    wire [5 * (STRB_WIDTH) - 1 : 0] sx_wstrb;
    wire [5 * (1) - 1 : 0] sx_wlast;
    wire [5 * (1) - 1 : 0] sx_wvalid;
    wire [5 * (1) - 1 : 0] sx_wready;
    wire [5 * (ID_WIDTH_LOC) - 1 : 0] sx_bid;
    wire [5 * (2) - 1 : 0] sx_bresp;
    wire [5 * (1) - 1 : 0] sx_bvalid;
    wire [5 * (1) - 1 : 0] sx_bready;
    wire [5 * (ID_WIDTH_LOC) - 1 : 0] sx_arid;
    wire [5 * (ADDR_WIDTH) - 1 : 0] sx_araddr;
    wire [5 * (8) - 1 : 0] sx_arlen;
    wire [5 * (3) - 1 : 0] sx_arsize;
    wire [5 * (2) - 1 : 0] sx_arburst;
    wire [5 * (1) - 1 : 0] sx_arlock;
    wire [5 * (4) - 1 : 0] sx_arcache;
    wire [5 * (3) - 1 : 0] sx_arprot;
    wire [5 * (1) - 1 : 0] sx_arvalid;
    wire [5 * (1) - 1 : 0] sx_arready;
    wire [5 * (ID_WIDTH_LOC) - 1 : 0] sx_rid;
    wire [5 * (DATA_WIDTH) - 1 : 0] sx_rdata;
    wire [5 * (2) - 1 : 0] sx_rresp;
    wire [5 * (1) - 1 : 0] sx_rlast;
    wire [5 * (1) - 1 : 0] sx_rvalid;
    wire [5 * (1) - 1 : 0] sx_rready;
    generate if (SPLIT_DEPTH) begin : g_split
    assign sx_awid = { xbar_axi_awid[5 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_awid[4 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_awid[3 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_awid[1 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_awid[0 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)] };
    assign sx_awaddr = { xbar_axi_awaddr[5 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_awaddr[4 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_awaddr[3 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_awaddr[1 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_awaddr[0 * (ADDR_WIDTH) +: (ADDR_WIDTH)] };
    assign sx_awlen = { xbar_axi_awlen[5 * (8) +: (8)], xbar_axi_awlen[4 * (8) +: (8)], xbar_axi_awlen[3 * (8) +: (8)], xbar_axi_awlen[1 * (8) +: (8)], xbar_axi_awlen[0 * (8) +: (8)] };
    assign sx_awsize = { xbar_axi_awsize[5 * (3) +: (3)], xbar_axi_awsize[4 * (3) +: (3)], xbar_axi_awsize[3 * (3) +: (3)], xbar_axi_awsize[1 * (3) +: (3)], xbar_axi_awsize[0 * (3) +: (3)] };
    assign sx_awburst = { xbar_axi_awburst[5 * (2) +: (2)], xbar_axi_awburst[4 * (2) +: (2)], xbar_axi_awburst[3 * (2) +: (2)], xbar_axi_awburst[1 * (2) +: (2)], xbar_axi_awburst[0 * (2) +: (2)] };
    assign sx_awlock = { xbar_axi_awlock[5 * (1) +: (1)], xbar_axi_awlock[4 * (1) +: (1)], xbar_axi_awlock[3 * (1) +: (1)], xbar_axi_awlock[1 * (1) +: (1)], xbar_axi_awlock[0 * (1) +: (1)] };
    assign sx_awcache = { xbar_axi_awcache[5 * (4) +: (4)], xbar_axi_awcache[4 * (4) +: (4)], xbar_axi_awcache[3 * (4) +: (4)], xbar_axi_awcache[1 * (4) +: (4)], xbar_axi_awcache[0 * (4) +: (4)] };
    assign sx_awprot = { xbar_axi_awprot[5 * (3) +: (3)], xbar_axi_awprot[4 * (3) +: (3)], xbar_axi_awprot[3 * (3) +: (3)], xbar_axi_awprot[1 * (3) +: (3)], xbar_axi_awprot[0 * (3) +: (3)] };
    assign sx_awvalid = { xbar_axi_awvalid[5 * (1) +: (1)], xbar_axi_awvalid[4 * (1) +: (1)], xbar_axi_awvalid[3 * (1) +: (1)], xbar_axi_awvalid[1 * (1) +: (1)], xbar_axi_awvalid[0 * (1) +: (1)] };
    assign xbar_axi_awready = { sx_awready[4 * (1) +: (1)], sx_awready[3 * (1) +: (1)], m2_dep_awready, sx_awready[2 * (1) +: (1)], sx_awready[1 * (1) +: (1)], sx_awready[0 +: (1)] };
    assign sx_wdata = { xbar_axi_wdata[5 * (DATA_WIDTH) +: (DATA_WIDTH)], xbar_axi_wdata[4 * (DATA_WIDTH) +: (DATA_WIDTH)], xbar_axi_wdata[3 * (DATA_WIDTH) +: (DATA_WIDTH)], xbar_axi_wdata[1 * (DATA_WIDTH) +: (DATA_WIDTH)], xbar_axi_wdata[0 * (DATA_WIDTH) +: (DATA_WIDTH)] };
    assign sx_wstrb = { xbar_axi_wstrb[5 * (STRB_WIDTH) +: (STRB_WIDTH)], xbar_axi_wstrb[4 * (STRB_WIDTH) +: (STRB_WIDTH)], xbar_axi_wstrb[3 * (STRB_WIDTH) +: (STRB_WIDTH)], xbar_axi_wstrb[1 * (STRB_WIDTH) +: (STRB_WIDTH)], xbar_axi_wstrb[0 * (STRB_WIDTH) +: (STRB_WIDTH)] };
    assign sx_wlast = { xbar_axi_wlast[5 * (1) +: (1)], xbar_axi_wlast[4 * (1) +: (1)], xbar_axi_wlast[3 * (1) +: (1)], xbar_axi_wlast[1 * (1) +: (1)], xbar_axi_wlast[0 * (1) +: (1)] };
    assign sx_wvalid = { xbar_axi_wvalid[5 * (1) +: (1)], xbar_axi_wvalid[4 * (1) +: (1)], xbar_axi_wvalid[3 * (1) +: (1)], xbar_axi_wvalid[1 * (1) +: (1)], xbar_axi_wvalid[0 * (1) +: (1)] };
    assign xbar_axi_wready = { sx_wready[4 * (1) +: (1)], sx_wready[3 * (1) +: (1)], m2_dep_wready, sx_wready[2 * (1) +: (1)], sx_wready[1 * (1) +: (1)], sx_wready[0 +: (1)] };
    assign xbar_axi_bid = { sx_bid[4 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], sx_bid[3 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], m2_dep_bid, sx_bid[2 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], sx_bid[1 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], sx_bid[0 +: (ID_WIDTH_LOC)] };
    assign xbar_axi_bresp = { sx_bresp[4 * (2) +: (2)], sx_bresp[3 * (2) +: (2)], m2_dep_bresp, sx_bresp[2 * (2) +: (2)], sx_bresp[1 * (2) +: (2)], sx_bresp[0 +: (2)] };
    assign xbar_axi_bvalid = { sx_bvalid[4 * (1) +: (1)], sx_bvalid[3 * (1) +: (1)], m2_dep_bvalid, sx_bvalid[2 * (1) +: (1)], sx_bvalid[1 * (1) +: (1)], sx_bvalid[0 +: (1)] };
    assign sx_bready = { xbar_axi_bready[5 * (1) +: (1)], xbar_axi_bready[4 * (1) +: (1)], xbar_axi_bready[3 * (1) +: (1)], xbar_axi_bready[1 * (1) +: (1)], xbar_axi_bready[0 * (1) +: (1)] };
    assign sx_arid = { xbar_axi_arid[5 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_arid[4 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_arid[3 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_arid[1 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], xbar_axi_arid[0 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)] };
    assign sx_araddr = { xbar_axi_araddr[5 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_araddr[4 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_araddr[3 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_araddr[1 * (ADDR_WIDTH) +: (ADDR_WIDTH)], xbar_axi_araddr[0 * (ADDR_WIDTH) +: (ADDR_WIDTH)] };
    assign sx_arlen = { xbar_axi_arlen[5 * (8) +: (8)], xbar_axi_arlen[4 * (8) +: (8)], xbar_axi_arlen[3 * (8) +: (8)], xbar_axi_arlen[1 * (8) +: (8)], xbar_axi_arlen[0 * (8) +: (8)] };
    assign sx_arsize = { xbar_axi_arsize[5 * (3) +: (3)], xbar_axi_arsize[4 * (3) +: (3)], xbar_axi_arsize[3 * (3) +: (3)], xbar_axi_arsize[1 * (3) +: (3)], xbar_axi_arsize[0 * (3) +: (3)] };
    assign sx_arburst = { xbar_axi_arburst[5 * (2) +: (2)], xbar_axi_arburst[4 * (2) +: (2)], xbar_axi_arburst[3 * (2) +: (2)], xbar_axi_arburst[1 * (2) +: (2)], xbar_axi_arburst[0 * (2) +: (2)] };
    assign sx_arlock = { xbar_axi_arlock[5 * (1) +: (1)], xbar_axi_arlock[4 * (1) +: (1)], xbar_axi_arlock[3 * (1) +: (1)], xbar_axi_arlock[1 * (1) +: (1)], xbar_axi_arlock[0 * (1) +: (1)] };
    assign sx_arcache = { xbar_axi_arcache[5 * (4) +: (4)], xbar_axi_arcache[4 * (4) +: (4)], xbar_axi_arcache[3 * (4) +: (4)], xbar_axi_arcache[1 * (4) +: (4)], xbar_axi_arcache[0 * (4) +: (4)] };
    assign sx_arprot = { xbar_axi_arprot[5 * (3) +: (3)], xbar_axi_arprot[4 * (3) +: (3)], xbar_axi_arprot[3 * (3) +: (3)], xbar_axi_arprot[1 * (3) +: (3)], xbar_axi_arprot[0 * (3) +: (3)] };
    assign sx_arvalid = { xbar_axi_arvalid[5 * (1) +: (1)], xbar_axi_arvalid[4 * (1) +: (1)], xbar_axi_arvalid[3 * (1) +: (1)], xbar_axi_arvalid[1 * (1) +: (1)], xbar_axi_arvalid[0 * (1) +: (1)] };
    assign xbar_axi_arready = { sx_arready[4 * (1) +: (1)], sx_arready[3 * (1) +: (1)], m2_dep_arready, sx_arready[2 * (1) +: (1)], sx_arready[1 * (1) +: (1)], sx_arready[0 +: (1)] };
    assign xbar_axi_rid = { sx_rid[4 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], sx_rid[3 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], m2_dep_rid, sx_rid[2 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], sx_rid[1 * (ID_WIDTH_LOC) +: (ID_WIDTH_LOC)], sx_rid[0 +: (ID_WIDTH_LOC)] };
    assign xbar_axi_rdata = { sx_rdata[4 * (DATA_WIDTH) +: (DATA_WIDTH)], sx_rdata[3 * (DATA_WIDTH) +: (DATA_WIDTH)], m2_dep_rdata, sx_rdata[2 * (DATA_WIDTH) +: (DATA_WIDTH)], sx_rdata[1 * (DATA_WIDTH) +: (DATA_WIDTH)], sx_rdata[0 +: (DATA_WIDTH)] };
    assign xbar_axi_rresp = { sx_rresp[4 * (2) +: (2)], sx_rresp[3 * (2) +: (2)], m2_dep_rresp, sx_rresp[2 * (2) +: (2)], sx_rresp[1 * (2) +: (2)], sx_rresp[0 +: (2)] };
    assign xbar_axi_rlast = { sx_rlast[4 * (1) +: (1)], sx_rlast[3 * (1) +: (1)], m2_dep_rlast, sx_rlast[2 * (1) +: (1)], sx_rlast[1 * (1) +: (1)], sx_rlast[0 +: (1)] };
    assign xbar_axi_rvalid = { sx_rvalid[4 * (1) +: (1)], sx_rvalid[3 * (1) +: (1)], m2_dep_rvalid, sx_rvalid[2 * (1) +: (1)], sx_rvalid[1 * (1) +: (1)], sx_rvalid[0 +: (1)] };
    assign sx_rready = { xbar_axi_rready[5 * (1) +: (1)], xbar_axi_rready[4 * (1) +: (1)], xbar_axi_rready[3 * (1) +: (1)], xbar_axi_rready[1 * (1) +: (1)], xbar_axi_rready[0 * (1) +: (1)] };
    assign m2_axi_awid = { { (ID_WIDTH - ID_WIDTH_LOC) { 1'b0 } }, xbar_axi_awid[2 * ID_WIDTH_LOC +: ID_WIDTH_LOC] };
    assign m2_axi_awaddr = xbar_axi_awaddr[2 * (ADDR_WIDTH) +: (ADDR_WIDTH)];
    assign m2_axi_awlen = xbar_axi_awlen[2 * (8) +: (8)];
    assign m2_axi_awsize = xbar_axi_awsize[2 * (3) +: (3)];
    assign m2_axi_awburst = xbar_axi_awburst[2 * (2) +: (2)];
    assign m2_axi_awlock = xbar_axi_awlock[2 * (1) +: (1)];
    assign m2_axi_awcache = xbar_axi_awcache[2 * (4) +: (4)];
    assign m2_axi_awprot = xbar_axi_awprot[2 * (3) +: (3)];
    assign m2_axi_awvalid = xbar_axi_awvalid[2 * (1) +: (1)];
    wire [(1) - 1 : 0] m2_dep_awready = m2_axi_awready;
    assign m2_axi_wdata = xbar_axi_wdata[2 * (DATA_WIDTH) +: (DATA_WIDTH)];
    assign m2_axi_wstrb = xbar_axi_wstrb[2 * (STRB_WIDTH) +: (STRB_WIDTH)];
    assign m2_axi_wlast = xbar_axi_wlast[2 * (1) +: (1)];
    assign m2_axi_wvalid = xbar_axi_wvalid[2 * (1) +: (1)];
    wire [(1) - 1 : 0] m2_dep_wready = m2_axi_wready;
    wire [ID_WIDTH_LOC - 1 : 0] m2_dep_bid = m2_axi_bid[ID_WIDTH_LOC - 1 : 0];
    wire [(2) - 1 : 0] m2_dep_bresp = m2_axi_bresp;
    wire [(1) - 1 : 0] m2_dep_bvalid = m2_axi_bvalid;
    assign m2_axi_bready = xbar_axi_bready[2 * (1) +: (1)];
    assign m2_axi_arid = { { (ID_WIDTH - ID_WIDTH_LOC) { 1'b0 } }, xbar_axi_arid[2 * ID_WIDTH_LOC +: ID_WIDTH_LOC] };
    assign m2_axi_araddr = xbar_axi_araddr[2 * (ADDR_WIDTH) +: (ADDR_WIDTH)];
    assign m2_axi_arlen = xbar_axi_arlen[2 * (8) +: (8)];
    assign m2_axi_arsize = xbar_axi_arsize[2 * (3) +: (3)];
    assign m2_axi_arburst = xbar_axi_arburst[2 * (2) +: (2)];
    assign m2_axi_arlock = xbar_axi_arlock[2 * (1) +: (1)];
    assign m2_axi_arcache = xbar_axi_arcache[2 * (4) +: (4)];
    assign m2_axi_arprot = xbar_axi_arprot[2 * (3) +: (3)];
    assign m2_axi_arvalid = xbar_axi_arvalid[2 * (1) +: (1)];
    wire [(1) - 1 : 0] m2_dep_arready = m2_axi_arready;
    wire [ID_WIDTH_LOC - 1 : 0] m2_dep_rid = m2_axi_rid[ID_WIDTH_LOC - 1 : 0];
    wire [(DATA_WIDTH) - 1 : 0] m2_dep_rdata = m2_axi_rdata;
    wire [(2) - 1 : 0] m2_dep_rresp = m2_axi_rresp;
    wire [(1) - 1 : 0] m2_dep_rlast = m2_axi_rlast;
    wire [(1) - 1 : 0] m2_dep_rvalid = m2_axi_rvalid;
    assign m2_axi_rready = xbar_axi_rready[2 * (1) +: (1)];
     
    AxiNto1 #(
        .N(5),
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .S_ID_WIDTH(ID_WIDTH_LOC)
    ) depthSplitXBar (
        .clk(aclk),
        .rst(!resetn),

        .s_axi_awid(sx_awid),
        .s_axi_awaddr(sx_awaddr),
        .s_axi_awlen(sx_awlen),
        .s_axi_awsize(sx_awsize),
        .s_axi_awburst(sx_awburst),
        .s_axi_awlock(sx_awlock),
        .s_axi_awcache(sx_awcache),
        .s_axi_awprot(sx_awprot),
        .s_axi_awvalid(sx_awvalid),
        .s_axi_awready(sx_awready),
        .s_axi_wdata(sx_wdata),
        .s_axi_wstrb(sx_wstrb),
        .s_axi_wlast(sx_wlast),
        .s_axi_wvalid(sx_wvalid),
        .s_axi_wready(sx_wready),
        .s_axi_bid(sx_bid),
        .s_axi_bresp(sx_bresp),
        .s_axi_bvalid(sx_bvalid),
        .s_axi_bready(sx_bready),
        .s_axi_arid(sx_arid),
        .s_axi_araddr(sx_araddr),
        .s_axi_arlen(sx_arlen),
        .s_axi_arsize(sx_arsize),
        .s_axi_arburst(sx_arburst),
        .s_axi_arlock(sx_arlock),
        .s_axi_arcache(sx_arcache),
        .s_axi_arprot(sx_arprot),
        .s_axi_arvalid(sx_arvalid),
        .s_axi_arready(sx_arready),
        .s_axi_rid(sx_rid),
        .s_axi_rdata(sx_rdata),
        .s_axi_rresp(sx_rresp),
        .s_axi_rlast(sx_rlast),
        .s_axi_rvalid(sx_rvalid),
        .s_axi_rready(sx_rready),

        .m_axi_awid(m_axi_awid),
        .m_axi_awaddr(m_axi_awaddr),
        .m_axi_awlen(m_axi_awlen),
        .m_axi_awsize(m_axi_awsize),
        .m_axi_awburst(m_axi_awburst),
        .m_axi_awlock(m_axi_awlock),
        .m_axi_awcache(m_axi_awcache),
        .m_axi_awprot(m_axi_awprot),
        .m_axi_awvalid(m_axi_awvalid),
        .m_axi_awready(m_axi_awready),
        .m_axi_wid(m_axi_wid),
        .m_axi_wdata(m_axi_wdata),
        .m_axi_wstrb(m_axi_wstrb),
        .m_axi_wlast(m_axi_wlast),
        .m_axi_wvalid(m_axi_wvalid),
        .m_axi_wready(m_axi_wready),
        .m_axi_bid(m_axi_bid),
        .m_axi_bresp(m_axi_bresp),
        .m_axi_bvalid(m_axi_bvalid),
        .m_axi_bready(m_axi_bready),
        .m_axi_arid(m_axi_arid),
        .m_axi_araddr(m_axi_araddr),
        .m_axi_arlen(m_axi_arlen),
        .m_axi_arsize(m_axi_arsize),
        .m_axi_arburst(m_axi_arburst),
        .m_axi_arlock(m_axi_arlock),
        .m_axi_arcache(m_axi_arcache),
        .m_axi_arprot(m_axi_arprot),
        .m_axi_arvalid(m_axi_arvalid),
        .m_axi_arready(m_axi_arready),
        .m_axi_rid(m_axi_rid),
        .m_axi_rdata(m_axi_rdata),
        .m_axi_rresp(m_axi_rresp),
        .m_axi_rlast(m_axi_rlast),
        .m_axi_rvalid(m_axi_rvalid),
        .m_axi_rready(m_axi_rready)
    );
    end else begin : g_shared
     
    AxiNto1 #(
        .N(NRS),
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .S_ID_WIDTH(ID_WIDTH_LOC)
    ) mainXBar (
        .clk(aclk),
        .rst(!resetn),

        .s_axi_awid(xbar_axi_awid),
        .s_axi_awaddr(xbar_axi_awaddr),
        .s_axi_awlen(xbar_axi_awlen),
        .s_axi_awsize(xbar_axi_awsize),
        .s_axi_awburst(xbar_axi_awburst),
        .s_axi_awlock(xbar_axi_awlock),
        .s_axi_awcache(xbar_axi_awcache),
        .s_axi_awprot(xbar_axi_awprot),
        .s_axi_awvalid(xbar_axi_awvalid),
        .s_axi_awready(xbar_axi_awready),
        .s_axi_wdata(xbar_axi_wdata),
        .s_axi_wstrb(xbar_axi_wstrb),
        .s_axi_wlast(xbar_axi_wlast),
        .s_axi_wvalid(xbar_axi_wvalid),
        .s_axi_wready(xbar_axi_wready),
        .s_axi_bid(xbar_axi_bid),
        .s_axi_bresp(xbar_axi_bresp),
        .s_axi_bvalid(xbar_axi_bvalid),
        .s_axi_bready(xbar_axi_bready),
        .s_axi_arid(xbar_axi_arid),
        .s_axi_araddr(xbar_axi_araddr),
        .s_axi_arlen(xbar_axi_arlen),
        .s_axi_arsize(xbar_axi_arsize),
        .s_axi_arburst(xbar_axi_arburst),
        .s_axi_arlock(xbar_axi_arlock),
        .s_axi_arcache(xbar_axi_arcache),
        .s_axi_arprot(xbar_axi_arprot),
        .s_axi_arvalid(xbar_axi_arvalid),
        .s_axi_arready(xbar_axi_arready),
        .s_axi_rid(xbar_axi_rid),
        .s_axi_rdata(xbar_axi_rdata),
        .s_axi_rresp(xbar_axi_rresp),
        .s_axi_rlast(xbar_axi_rlast),
        .s_axi_rvalid(xbar_axi_rvalid),
        .s_axi_rready(xbar_axi_rready),

        .m_axi_awid(m_axi_awid),
        .m_axi_awaddr(m_axi_awaddr),
        .m_axi_awlen(m_axi_awlen),
        .m_axi_awsize(m_axi_awsize),
        .m_axi_awburst(m_axi_awburst),
        .m_axi_awlock(m_axi_awlock),
        .m_axi_awcache(m_axi_awcache),
        .m_axi_awprot(m_axi_awprot),
        .m_axi_awvalid(m_axi_awvalid),
        .m_axi_awready(m_axi_awready),
        .m_axi_wid(m_axi_wid),
        .m_axi_wdata(m_axi_wdata),
        .m_axi_wstrb(m_axi_wstrb),
        .m_axi_wlast(m_axi_wlast),
        .m_axi_wvalid(m_axi_wvalid),
        .m_axi_wready(m_axi_wready),
        .m_axi_bid(m_axi_bid),
        .m_axi_bresp(m_axi_bresp),
        .m_axi_bvalid(m_axi_bvalid),
        .m_axi_bready(m_axi_bready),
        .m_axi_arid(m_axi_arid),
        .m_axi_araddr(m_axi_araddr),
        .m_axi_arlen(m_axi_arlen),
        .m_axi_arsize(m_axi_arsize),
        .m_axi_arburst(m_axi_arburst),
        .m_axi_arlock(m_axi_arlock),
        .m_axi_arcache(m_axi_arcache),
        .m_axi_arprot(m_axi_arprot),
        .m_axi_arvalid(m_axi_arvalid),
        .m_axi_arready(m_axi_arready),
        .m_axi_rid(m_axi_rid),
        .m_axi_rdata(m_axi_rdata),
        .m_axi_rresp(m_axi_rresp),
        .m_axi_rlast(m_axi_rlast),
        .m_axi_rvalid(m_axi_rvalid),
        .m_axi_rready(m_axi_rready)
    );
    assign m2_axi_awid = 0; assign m2_axi_awaddr = 0; assign m2_axi_awlen = 0; assign m2_axi_awsize = 0; assign m2_axi_awburst = 0; assign m2_axi_awlock = 0; assign m2_axi_awcache = 0; assign m2_axi_awprot = 0; assign m2_axi_awvalid = 0;
    assign m2_axi_wdata = 0; assign m2_axi_wstrb = 0; assign m2_axi_wlast = 0; assign m2_axi_wvalid = 0; assign m2_axi_bready = 0;
    assign m2_axi_arid = 0; assign m2_axi_araddr = 0; assign m2_axi_arlen = 0; assign m2_axi_arsize = 0; assign m2_axi_arburst = 0; assign m2_axi_arlock = 0; assign m2_axi_arcache = 0; assign m2_axi_arprot = 0; assign m2_axi_arvalid = 0; assign m2_axi_rready = 0;
    end endgenerate


    wire                             cmd_axis_tvalid;
    wire                             cmd_axis_tready;
    wire                             cmd_axis_tlast;
    wire [CMD_STREAM_WIDTH - 1 : 0]  cmd_axis_tdata;
    wire                             dmaIdle;
    wire [15:0]                      dma_dbg;
    assign dbgStatus2 = { dma_dbg, s_cmd_axis_tvalid, s_cmd_axis_tready, cmd_axis_tvalid, cmd_axis_tready, dmaIdle, renderCoreIdle, 10'd0 };
    wire                             renderCoreIdle;

    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            idle <= 0;
        end
        else
        begin
            idle <= dmaIdle & renderCoreIdle;
        end
    end

    generate if (CMD_DIRECT) begin : g_cmd_direct
        // rev3: the control core streams RasterIX commands straight into the command parser (no FrameStreamingCore framing,
        // uploads are the control core's own DMA). The stream unit and its crossbar port are gone.
        assign cmd_axis_tvalid = s_cmd_axis_tvalid;
        assign s_cmd_axis_tready = cmd_axis_tready;
        assign cmd_axis_tlast = s_cmd_axis_tlast;
        assign cmd_axis_tdata = s_cmd_axis_tdata;
        assign m_cmd_resp_axis_tvalid = 1'b0; assign m_cmd_resp_axis_tlast = 1'b0; assign m_cmd_resp_axis_tdata = 0;
        assign dmaIdle = 1'b1;
        assign dma_dbg = 16'd0;
        assign xbar_axi_awid[0 * ID_WIDTH_LOC +: ID_WIDTH_LOC] = 0; assign xbar_axi_awaddr[0 * ADDR_WIDTH +: ADDR_WIDTH] = 0;
        assign xbar_axi_awlen[0 * 8 +: 8] = 0; assign xbar_axi_awsize[0 * 3 +: 3] = 0; assign xbar_axi_awburst[0 * 2 +: 2] = 0;
        assign xbar_axi_awlock[0 * 1 +: 1] = 0; assign xbar_axi_awcache[0 * 4 +: 4] = 0; assign xbar_axi_awprot[0 * 3 +: 3] = 0;
        assign xbar_axi_awvalid[0 * 1 +: 1] = 1'b0;
        assign xbar_axi_wdata[0 * DATA_WIDTH +: DATA_WIDTH] = 0; assign xbar_axi_wstrb[0 * STRB_WIDTH +: STRB_WIDTH] = 0;
        assign xbar_axi_wlast[0 * 1 +: 1] = 1'b0; assign xbar_axi_wvalid[0 * 1 +: 1] = 1'b0; assign xbar_axi_bready[0 * 1 +: 1] = 1'b1;
        assign xbar_axi_arid[0 * ID_WIDTH_LOC +: ID_WIDTH_LOC] = 0; assign xbar_axi_araddr[0 * ADDR_WIDTH +: ADDR_WIDTH] = 0;
        assign xbar_axi_arlen[0 * 8 +: 8] = 0; assign xbar_axi_arsize[0 * 3 +: 3] = 0; assign xbar_axi_arburst[0 * 2 +: 2] = 0;
        assign xbar_axi_arlock[0 * 1 +: 1] = 0; assign xbar_axi_arcache[0 * 4 +: 4] = 0; assign xbar_axi_arprot[0 * 3 +: 3] = 0;
        assign xbar_axi_arvalid[0 * 1 +: 1] = 1'b0; assign xbar_axi_rready[0 * 1 +: 1] = 1'b1;
    end else begin : g_cmd_fsc
        FrameStreamingCore #(
            .STREAM_WIDTH(CMD_STREAM_WIDTH),
            .MEM_WIDTH(DATA_WIDTH),
            .ADDR_WIDTH(ADDR_WIDTH),
            .ID_WIDTH(ID_WIDTH_LOC)
        ) dma (
            .aclk(aclk),
            .resetn(rstq_dma),
            .idle(dmaIdle),
            .dbg(dma_dbg),
    
            .m_st1_axis_tvalid(cmd_axis_tvalid),
            .m_st1_axis_tready(cmd_axis_tready),
            .m_st1_axis_tlast(cmd_axis_tlast),
            .m_st1_axis_tdata(cmd_axis_tdata),
    
            .s_st1_axis_tvalid(0),
            .s_st1_axis_tready(),
            .s_st1_axis_tlast(0),
            .s_st1_axis_tdata(0),
    
            .m_st0_axis_tvalid(m_cmd_resp_axis_tvalid),
            .m_st0_axis_tready(m_cmd_resp_axis_tready),
            .m_st0_axis_tlast(m_cmd_resp_axis_tlast),
            .m_st0_axis_tdata(m_cmd_resp_axis_tdata),
    
            .s_st0_axis_tvalid(s_cmd_axis_tvalid),
            .s_st0_axis_tready(s_cmd_axis_tready),
            .s_st0_axis_tlast(s_cmd_axis_tlast),
            .s_st0_axis_tdata(s_cmd_axis_tdata),
    
            .m_mem_axi_awid(xbar_axi_awid[0 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
            .m_mem_axi_awaddr(xbar_axi_awaddr[0 * ADDR_WIDTH +: ADDR_WIDTH]),
            .m_mem_axi_awlen(xbar_axi_awlen[0 * 8 +: 8]), 
            .m_mem_axi_awsize(xbar_axi_awsize[0 * 3 +: 3]), 
            .m_mem_axi_awburst(xbar_axi_awburst[0 * 2 +: 2]), 
            .m_mem_axi_awlock(xbar_axi_awlock[0 * 1 +: 1]), 
            .m_mem_axi_awcache(xbar_axi_awcache[0 * 4 +: 4]), 
            .m_mem_axi_awprot(xbar_axi_awprot[0 * 3 +: 3]), 
            .m_mem_axi_awvalid(xbar_axi_awvalid[0 * 1 +: 1]),
            .m_mem_axi_awready(xbar_axi_awready[0 * 1 +: 1]),
    
            .m_mem_axi_wdata(xbar_axi_wdata[0 * DATA_WIDTH +: DATA_WIDTH]),
            .m_mem_axi_wstrb(xbar_axi_wstrb[0 * STRB_WIDTH +: STRB_WIDTH]),
            .m_mem_axi_wlast(xbar_axi_wlast[0 * 1 +: 1]),
            .m_mem_axi_wvalid(xbar_axi_wvalid[0 * 1 +: 1]),
            .m_mem_axi_wready(xbar_axi_wready[0 * 1 +: 1]),
    
            .m_mem_axi_bid(xbar_axi_bid[0 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
            .m_mem_axi_bresp(xbar_axi_bresp[0 * 2 +: 2]),
            .m_mem_axi_bvalid(xbar_axi_bvalid[0 * 1 +: 1]),
            .m_mem_axi_bready(xbar_axi_bready[0 * 1 +: 1]),
    
            .m_mem_axi_arid(xbar_axi_arid[0 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
            .m_mem_axi_araddr(xbar_axi_araddr[0 * ADDR_WIDTH +: ADDR_WIDTH]),
            .m_mem_axi_arlen(xbar_axi_arlen[0 * 8 +: 8]),
            .m_mem_axi_arsize(xbar_axi_arsize[0 * 3 +: 3]),
            .m_mem_axi_arburst(xbar_axi_arburst[0 * 2 +: 2]),
            .m_mem_axi_arlock(xbar_axi_arlock[0 * 1 +: 1]),
            .m_mem_axi_arcache(xbar_axi_arcache[0 * 4 +: 4]),
            .m_mem_axi_arprot(xbar_axi_arprot[0 * 3 +: 3]),
            .m_mem_axi_arvalid(xbar_axi_arvalid[0 * 1 +: 1]),
            .m_mem_axi_arready(xbar_axi_arready[0 * 1 +: 1]),
    
            .m_mem_axi_rid(xbar_axi_rid[0 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
            .m_mem_axi_rdata(xbar_axi_rdata[0 * DATA_WIDTH +: DATA_WIDTH]),
            .m_mem_axi_rresp(xbar_axi_rresp[0 * 2 +: 2]),
            .m_mem_axi_rlast(xbar_axi_rlast[0 * 1 +: 1]),
            .m_mem_axi_rvalid(xbar_axi_rvalid[0 * 1 +: 1]),
            .m_mem_axi_rready(xbar_axi_rready[0 * 1 +: 1])
        );
    end endgenerate

    RasterIXCoreEF #(
        .TEXTURE_PAGE_SIZE(TEXTURE_PAGE_SIZE),
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH_LOC),
        .DATA_WIDTH(DATA_WIDTH),
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION),
        .ENABLE_STENCIL_BUFFER(ENABLE_STENCIL_BUFFER),
        .ENABLE_DEPTH_BUFFER(ENABLE_DEPTH_BUFFER),
        .TEXTURE_BUFFER_MAX_TEXTURE_SIZE(TEXTURE_BUFFER_MAX_TEXTURE_SIZE),
        .ENABLE_MIPMAPPING(ENABLE_MIPMAPPING),
        .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
        .ENABLE_TEXTURE_CACHE(ENABLE_TEXTURE_CACHE),
        .TEXTURE_CACHE_SIZE(TEXTURE_CACHE_SIZE),
        .ENABLE_FOG(ENABLE_FOG),
        .TMU_COUNT(TMU_COUNT),
        .LANE_COUNT(LANE_COUNT),
        .LANE_ID(LANE_ID),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(ENABLE_RASTERIZER_FLOAT_INTERPOLATION),
        .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
        .ENABLE_VERTEX_FOG(ENABLE_VERTEX_FOG),
        .ENABLE_F2X(ENABLE_F2X),
        .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
        .ENABLE_CUBE_MAP(ENABLE_CUBE_MAP),
        .RASTERIZER_FLOAT_PRECISION(RASTERIZER_FLOAT_PRECISION),
        .RASTERIZER_FIXPOINT_PRECISION(RASTERIZER_FIXPOINT_PRECISION),
        .ENABLE_MEMORY_COALESCING(ENABLE_MEMORY_COALESCING),
        .SHARED_FB_COALESCER(SHARED_FB_COALESCER)
    ) rixef (
        .aclk(aclk),
        .resetn(rstq_rixef),
        
        .s_cmd_axis_tvalid(cmd_axis_tvalid),
        .s_cmd_axis_tready(cmd_axis_tready),
        .s_cmd_axis_tlast(cmd_axis_tlast),
        .s_cmd_axis_tdata(cmd_axis_tdata),

        .swap_fb(swap_fb),
        .swap_fb_enable_vsync(swap_fb_enable_vsync),
        .fb_addr(fb_addr),
        .fb_size(fb_size),
        .fb_swapped(fb_swapped),

        .m_color_axi_awid(xbar_axi_awid[1 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_color_axi_awaddr(xbar_axi_awaddr[1 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_color_axi_awlen(xbar_axi_awlen[1 * 8 +: 8]),
        .m_color_axi_awsize(xbar_axi_awsize[1 * 3 +: 3]),
        .m_color_axi_awburst(xbar_axi_awburst[1 * 2 +: 2]),
        .m_color_axi_awlock(xbar_axi_awlock[1 * 1 +: 1]),
        .m_color_axi_awcache(xbar_axi_awcache[1 * 4 +: 4]),
        .m_color_axi_awprot(xbar_axi_awprot[1 * 3 +: 3]),
        .m_color_axi_awvalid(xbar_axi_awvalid[1 * 1 +: 1]),
        .m_color_axi_awready(xbar_axi_awready[1 * 1 +: 1]),

        .m_color_axi_wdata(xbar_axi_wdata[1 * DATA_WIDTH +: DATA_WIDTH]),
        .m_color_axi_wstrb(xbar_axi_wstrb[1 * STRB_WIDTH +: STRB_WIDTH]),
        .m_color_axi_wlast(xbar_axi_wlast[1 * 1 +: 1]),
        .m_color_axi_wvalid(xbar_axi_wvalid[1 * 1 +: 1]),
        .m_color_axi_wready(xbar_axi_wready[1 * 1 +: 1]),

        .m_color_axi_bid(xbar_axi_bid[1 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_color_axi_bresp(xbar_axi_bresp[1 * 2 +: 2]),
        .m_color_axi_bvalid(xbar_axi_bvalid[1 * 1 +: 1]),
        .m_color_axi_bready(xbar_axi_bready[1 * 1 +: 1]),

        .m_color_axi_arid(xbar_axi_arid[1 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_color_axi_araddr(xbar_axi_araddr[1 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_color_axi_arlen(xbar_axi_arlen[1 * 8 +: 8]),
        .m_color_axi_arsize(xbar_axi_arsize[1 * 3 +: 3]),
        .m_color_axi_arburst(xbar_axi_arburst[1 * 2 +: 2]),
        .m_color_axi_arlock(xbar_axi_arlock[1 * 1 +: 1]),
        .m_color_axi_arcache(xbar_axi_arcache[1 * 4 +: 4]),
        .m_color_axi_arprot(xbar_axi_arprot[1 * 3 +: 3]),
        .m_color_axi_arvalid(xbar_axi_arvalid[1 * 1 +: 1]),
        .m_color_axi_arready(xbar_axi_arready[1 * 1 +: 1]),

        .m_color_axi_rid(xbar_axi_rid[1 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_color_axi_rdata(xbar_axi_rdata[1 * DATA_WIDTH +: DATA_WIDTH]),
        .m_color_axi_rresp(xbar_axi_rresp[1 * 2 +: 2]),
        .m_color_axi_rlast(xbar_axi_rlast[1 * 1 +: 1]),
        .m_color_axi_rvalid(xbar_axi_rvalid[1 * 1 +: 1]),
        .m_color_axi_rready(xbar_axi_rready[1 * 1 +: 1]),

        .m_depth_axi_awid(xbar_axi_awid[2 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_depth_axi_awaddr(xbar_axi_awaddr[2 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_depth_axi_awlen(xbar_axi_awlen[2 * 8 +: 8]),
        .m_depth_axi_awsize(xbar_axi_awsize[2 * 3 +: 3]),
        .m_depth_axi_awburst(xbar_axi_awburst[2 * 2 +: 2]),
        .m_depth_axi_awlock(xbar_axi_awlock[2 * 1 +: 1]),
        .m_depth_axi_awcache(xbar_axi_awcache[2 * 4 +: 4]),
        .m_depth_axi_awprot(xbar_axi_awprot[2 * 3 +: 3]),
        .m_depth_axi_awvalid(xbar_axi_awvalid[2 * 1 +: 1]),
        .m_depth_axi_awready(xbar_axi_awready[2 * 1 +: 1]),

        .m_depth_axi_wdata(xbar_axi_wdata[2 * DATA_WIDTH +: DATA_WIDTH]),
        .m_depth_axi_wstrb(xbar_axi_wstrb[2 * STRB_WIDTH +: STRB_WIDTH]),
        .m_depth_axi_wlast(xbar_axi_wlast[2 * 1 +: 1]),
        .m_depth_axi_wvalid(xbar_axi_wvalid[2 * 1 +: 1]),
        .m_depth_axi_wready(xbar_axi_wready[2 * 1 +: 1]),

        .m_depth_axi_bid(xbar_axi_bid[2 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_depth_axi_bresp(xbar_axi_bresp[2 * 2 +: 2]),
        .m_depth_axi_bvalid(xbar_axi_bvalid[2 * 1 +: 1]),
        .m_depth_axi_bready(xbar_axi_bready[2 * 1 +: 1]),

        .m_depth_axi_arid(xbar_axi_arid[2 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_depth_axi_araddr(xbar_axi_araddr[2 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_depth_axi_arlen(xbar_axi_arlen[2 * 8 +: 8]),
        .m_depth_axi_arsize(xbar_axi_arsize[2 * 3 +: 3]),
        .m_depth_axi_arburst(xbar_axi_arburst[2 * 2 +: 2]),
        .m_depth_axi_arlock(xbar_axi_arlock[2 * 1 +: 1]),
        .m_depth_axi_arcache(xbar_axi_arcache[2 * 4 +: 4]),
        .m_depth_axi_arprot(xbar_axi_arprot[2 * 3 +: 3]),
        .m_depth_axi_arvalid(xbar_axi_arvalid[2 * 1 +: 1]),
        .m_depth_axi_arready(xbar_axi_arready[2 * 1 +: 1]),

        .m_depth_axi_rid(xbar_axi_rid[2 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_depth_axi_rdata(xbar_axi_rdata[2 * DATA_WIDTH +: DATA_WIDTH]),
        .m_depth_axi_rresp(xbar_axi_rresp[2 * 2 +: 2]),
        .m_depth_axi_rlast(xbar_axi_rlast[2 * 1 +: 1]),
        .m_depth_axi_rvalid(xbar_axi_rvalid[2 * 1 +: 1]),
        .m_depth_axi_rready(xbar_axi_rready[2 * 1 +: 1]),

        .m_stencil_axi_awid(xbar_axi_awid[3 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_stencil_axi_awaddr(xbar_axi_awaddr[3 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_stencil_axi_awlen(xbar_axi_awlen[3 * 8 +: 8]),
        .m_stencil_axi_awsize(xbar_axi_awsize[3 * 3 +: 3]),
        .m_stencil_axi_awburst(xbar_axi_awburst[3 * 2 +: 2]),
        .m_stencil_axi_awlock(xbar_axi_awlock[3 * 1 +: 1]),
        .m_stencil_axi_awcache(xbar_axi_awcache[3 * 4 +: 4]),
        .m_stencil_axi_awprot(xbar_axi_awprot[3 * 3 +: 3]),
        .m_stencil_axi_awvalid(xbar_axi_awvalid[3 * 1 +: 1]),
        .m_stencil_axi_awready(xbar_axi_awready[3 * 1 +: 1]),

        .m_stencil_axi_wdata(xbar_axi_wdata[3 * DATA_WIDTH +: DATA_WIDTH]),
        .m_stencil_axi_wstrb(xbar_axi_wstrb[3 * STRB_WIDTH +: STRB_WIDTH]),
        .m_stencil_axi_wlast(xbar_axi_wlast[3 * 1 +: 1]),
        .m_stencil_axi_wvalid(xbar_axi_wvalid[3 * 1 +: 1]),
        .m_stencil_axi_wready(xbar_axi_wready[3 * 1 +: 1]),

        .m_stencil_axi_bid(xbar_axi_bid[3 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_stencil_axi_bresp(xbar_axi_bresp[3 * 2 +: 2]),
        .m_stencil_axi_bvalid(xbar_axi_bvalid[3 * 1 +: 1]),
        .m_stencil_axi_bready(xbar_axi_bready[3 * 1 +: 1]),

        .m_stencil_axi_arid(xbar_axi_arid[3 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_stencil_axi_araddr(xbar_axi_araddr[3 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_stencil_axi_arlen(xbar_axi_arlen[3 * 8 +: 8]),
        .m_stencil_axi_arsize(xbar_axi_arsize[3 * 3 +: 3]),
        .m_stencil_axi_arburst(xbar_axi_arburst[3 * 2 +: 2]),
        .m_stencil_axi_arlock(xbar_axi_arlock[3 * 1 +: 1]),
        .m_stencil_axi_arcache(xbar_axi_arcache[3 * 4 +: 4]),
        .m_stencil_axi_arprot(xbar_axi_arprot[3 * 3 +: 3]),
        .m_stencil_axi_arvalid(xbar_axi_arvalid[3 * 1 +: 1]),
        .m_stencil_axi_arready(xbar_axi_arready[3 * 1 +: 1]),

        .m_stencil_axi_rid(xbar_axi_rid[3 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_stencil_axi_rdata(xbar_axi_rdata[3 * DATA_WIDTH +: DATA_WIDTH]),
        .m_stencil_axi_rresp(xbar_axi_rresp[3 * 2 +: 2]),
        .m_stencil_axi_rlast(xbar_axi_rlast[3 * 1 +: 1]),
        .m_stencil_axi_rvalid(xbar_axi_rvalid[3 * 1 +: 1]),
        .m_stencil_axi_rready(xbar_axi_rready[3 * 1 +: 1]),

        .m_tmu0_axi_arid(xbar_axi_arid[4 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_tmu0_axi_araddr(xbar_axi_araddr[4 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_tmu0_axi_arlen(xbar_axi_arlen[4 * 8 +: 8]),
        .m_tmu0_axi_arsize(xbar_axi_arsize[4 * 3 +: 3]),
        .m_tmu0_axi_arburst(xbar_axi_arburst[4 * 2 +: 2]),
        .m_tmu0_axi_arlock(xbar_axi_arlock[4 * 1 +: 1]),
        .m_tmu0_axi_arcache(xbar_axi_arcache[4 * 4 +: 4]),
        .m_tmu0_axi_arprot(xbar_axi_arprot[4 * 3 +: 3]),
        .m_tmu0_axi_arvalid(xbar_axi_arvalid[4 * 1 +: 1]),
        .m_tmu0_axi_arready(xbar_axi_arready[4 * 1 +: 1]),

        .m_tmu0_axi_rid(xbar_axi_rid[4 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_tmu0_axi_rdata(xbar_axi_rdata[4 * DATA_WIDTH +: DATA_WIDTH]),
        .m_tmu0_axi_rresp(xbar_axi_rresp[4 * 2 +: 2]),
        .m_tmu0_axi_rlast(xbar_axi_rlast[4 * 1 +: 1]),
        .m_tmu0_axi_rvalid(xbar_axi_rvalid[4 * 1 +: 1]),
        .m_tmu0_axi_rready(xbar_axi_rready[4 * 1 +: 1]),

        .m_tmu1_axi_arid(xbar_axi_arid[5 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_tmu1_axi_araddr(xbar_axi_araddr[5 * ADDR_WIDTH +: ADDR_WIDTH]),
        .m_tmu1_axi_arlen(xbar_axi_arlen[5 * 8 +: 8]),
        .m_tmu1_axi_arsize(xbar_axi_arsize[5 * 3 +: 3]),
        .m_tmu1_axi_arburst(xbar_axi_arburst[5 * 2 +: 2]),
        .m_tmu1_axi_arlock(xbar_axi_arlock[5 * 1 +: 1]),
        .m_tmu1_axi_arcache(xbar_axi_arcache[5 * 4 +: 4]),
        .m_tmu1_axi_arprot(xbar_axi_arprot[5 * 3 +: 3]),
        .m_tmu1_axi_arvalid(xbar_axi_arvalid[5 * 1 +: 1]),
        .m_tmu1_axi_arready(xbar_axi_arready[5 * 1 +: 1]),

        .m_tmu1_axi_rid(xbar_axi_rid[5 * ID_WIDTH_LOC +: ID_WIDTH_LOC]),
        .m_tmu1_axi_rdata(xbar_axi_rdata[5 * DATA_WIDTH +: DATA_WIDTH]),
        .m_tmu1_axi_rresp(xbar_axi_rresp[5 * 2 +: 2]),
        .m_tmu1_axi_rlast(xbar_axi_rlast[5 * 1 +: 1]),
        .m_tmu1_axi_rvalid(xbar_axi_rvalid[5 * 1 +: 1]),
        .m_tmu1_axi_rready(xbar_axi_rready[5 * 1 +: 1]),

        .dbgStatus(dbgStatus),
        .extWritesPending(extWritesPending),
        .fenceDone(fenceDone),
        .idle(renderCoreIdle),

        .perfBusy(perfBusy),
        .perfTriangleRendering(perfTriangleRendering),
        .perfRasterizerStall(perfRasterizerStall),
        .perfTmu0Active(perfTmu0Active),
        .perfTmu1Active(perfTmu1Active),
        .querySamplesPassed(querySamplesPassed),
        .queryId(queryId)
    );

     
     
    reg tmpOne = 1;
    reg tmpZero = 0;

    assign xbar_axi_awid[4 * ID_WIDTH_LOC +: ID_WIDTH_LOC] = { ID_WIDTH_LOC { tmpZero } };
    assign xbar_axi_awaddr[4 * ADDR_WIDTH +: ADDR_WIDTH] = { ADDR_WIDTH { tmpZero } };
    assign xbar_axi_awlen[4 * 8 +: 8] = { 8 { tmpZero } };
    assign xbar_axi_awsize[4 * 3 +: 3] = { 3 { tmpZero } };
    assign xbar_axi_awburst[4 * 2 +: 2] = { 2 { tmpZero } };
    assign xbar_axi_awlock[4 * 1 +: 1] = tmpZero;
    assign xbar_axi_awcache[4 * 4 +: 4] = { 4 { tmpZero } };
    assign xbar_axi_awprot[4 * 3 +: 3] = { 3 { tmpZero } };
    assign xbar_axi_awvalid[4 * 1 +: 1] = tmpZero;
    assign xbar_axi_wdata[4 * DATA_WIDTH +: DATA_WIDTH] = { DATA_WIDTH { tmpZero } };
    assign xbar_axi_wstrb[4 * STRB_WIDTH +: STRB_WIDTH] = { STRB_WIDTH { tmpZero } };
    assign xbar_axi_wlast[4 * 1 +: 1] = tmpZero;
    assign xbar_axi_wvalid[4 * 1 +: 1] = tmpZero;
    assign xbar_axi_bready[4 * 1 +: 1] = tmpZero;

    assign xbar_axi_awid[5 * ID_WIDTH_LOC +: ID_WIDTH_LOC] = { ID_WIDTH_LOC { tmpZero } };
    assign xbar_axi_awaddr[5 * ADDR_WIDTH +: ADDR_WIDTH] = { ADDR_WIDTH { tmpZero } };
    assign xbar_axi_awlen[5 * 8 +: 8] = { 8 { tmpZero } };
    assign xbar_axi_awsize[5 * 3 +: 3] = { 3 { tmpZero } };
    assign xbar_axi_awburst[5 * 2 +: 2] = { 2 { tmpZero } };
    assign xbar_axi_awlock[5 * 1 +: 1] = tmpZero;
    assign xbar_axi_awcache[5 * 4 +: 4] = { 4 { tmpZero } };
    assign xbar_axi_awprot[5 * 3 +: 3] = { 3 { tmpZero } };
    assign xbar_axi_awvalid[5 * 1 +: 1] = tmpZero;
    assign xbar_axi_wdata[5 * DATA_WIDTH +: DATA_WIDTH] = { DATA_WIDTH { tmpZero } };
    assign xbar_axi_wstrb[5 * STRB_WIDTH +: STRB_WIDTH] = { STRB_WIDTH { tmpZero } };
    assign xbar_axi_wlast[5 * 1 +: 1] = tmpZero;
    assign xbar_axi_wvalid[5 * 1 +: 1] = tmpZero;
    assign xbar_axi_bready[5 * 1 +: 1] = tmpZero;

endmodule

module RasterIX #(
     
    parameter VARIANT = "ef",

     
     
     
     
    parameter IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG = 16,

     
     
     
     
    parameter IF_FRAMEBUFFER_SUB_PIXEL_WIDTH = 5,
     
     
    parameter IF_FRAMEBUFFER_ENABLE_ALPHA_CHANNEL = 0,

     
    parameter SUB_PIXEL_CALC_PRECISION = 8,

     
    parameter ENABLE_STENCIL_BUFFER = 1,

     
    parameter ENABLE_DEPTH_BUFFER = 1,

     
    parameter TMU_COUNT = 2,
    parameter ENABLE_MIPMAPPING = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter TEXTURE_PAGE_SIZE = 2048,
    parameter ENABLE_TEXTURE_CACHE = 1,
    parameter TEXTURE_CACHE_SIZE = 1024 * 8,
    parameter SPLIT_DEPTH = 0,

     
    parameter ENABLE_FOG = 1,
    
     
     
    parameter TEXTURE_BUFFER_MAX_TEXTURE_SIZE = 256,

     
    parameter ADDR_WIDTH = 32,
     
    parameter ID_WIDTH = 8,
     
    parameter DATA_WIDTH = 32,
     
    parameter STRB_WIDTH = DATA_WIDTH / 8,
     
    parameter ENABLE_MEMORY_COALESCING = 1,

     
     
     
     
     
     
    parameter RASTERIZER_FLOAT_PRECISION = 32,
     
     
     
    parameter RASTERIZER_FIXPOINT_PRECISION = 25,
     
     
    parameter ENABLE_RASTERIZER_FLOAT_INTERPOLATION = 0,
     
    parameter ENABLE_TEXTURE_3D = 0,
    parameter ENABLE_CUBE_MAP = 0,
     
    parameter ENABLE_SEPARATE_SPECULAR = 0,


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

     
    output wire                             idle,

     
    output wire                             perfBusy,
    output wire                             perfTriangleRendering,
    output wire                             perfRasterizerStall,
    output wire perfTmu0Active,
    output wire perfTmu1Active,
    output wire [11:0] perfClient
);
    generate
        if (VARIANT == "if" || VARIANT == "IF")
        begin
            RasterIX_IF #(
                .IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG(IF_FRAMEBUFFER_SIZE_IN_PIXEL_LG),
                .IF_FRAMEBUFFER_SUB_PIXEL_WIDTH(IF_FRAMEBUFFER_SUB_PIXEL_WIDTH),
                .IF_FRAMEBUFFER_ENABLE_ALPHA_CHANNEL(IF_FRAMEBUFFER_ENABLE_ALPHA_CHANNEL),
                .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION),
                .ENABLE_STENCIL_BUFFER(ENABLE_STENCIL_BUFFER),
                .ENABLE_DEPTH_BUFFER(ENABLE_DEPTH_BUFFER),
                .TMU_COUNT(TMU_COUNT),
                .ENABLE_MIPMAPPING(ENABLE_MIPMAPPING),
                .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
                .ENABLE_FOG(ENABLE_FOG),
                .TEXTURE_PAGE_SIZE(TEXTURE_PAGE_SIZE),
                .ENABLE_TEXTURE_CACHE(ENABLE_TEXTURE_CACHE),
                .TEXTURE_CACHE_SIZE(TEXTURE_CACHE_SIZE),
                .TEXTURE_BUFFER_MAX_TEXTURE_SIZE(TEXTURE_BUFFER_MAX_TEXTURE_SIZE),
                .ADDR_WIDTH(ADDR_WIDTH),
                .ID_WIDTH(ID_WIDTH),
                .DATA_WIDTH(DATA_WIDTH),
                .STRB_WIDTH(STRB_WIDTH),
                .RASTERIZER_FLOAT_PRECISION(RASTERIZER_FLOAT_PRECISION),
                .RASTERIZER_FIXPOINT_PRECISION(RASTERIZER_FIXPOINT_PRECISION),
                .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(ENABLE_RASTERIZER_FLOAT_INTERPOLATION)
            ) rixif (
                .aclk(aclk),
                .resetn(resetn),

                .s_cmd_axis_tvalid(s_cmd_axis_tvalid),
                .s_cmd_axis_tready(s_cmd_axis_tready),
                .s_cmd_axis_tlast(s_cmd_axis_tlast),
                .s_cmd_axis_tdata(s_cmd_axis_tdata),

                .m_cmd_resp_axis_tvalid(m_cmd_resp_axis_tvalid),
                .m_cmd_resp_axis_tready(m_cmd_resp_axis_tready),
                .m_cmd_resp_axis_tlast(m_cmd_resp_axis_tlast),
                .m_cmd_resp_axis_tdata(m_cmd_resp_axis_tdata),

                .swap_fb(swap_fb),
                .swap_fb_enable_vsync(swap_fb_enable_vsync),
                .fb_addr(fb_addr),
                .fb_size(fb_size),
                .fb_swapped(fb_swapped),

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
                .m_axi_rready(m_axi_rready),

                .idle(idle),

                .perfBusy(perfBusy),
                .perfTriangleRendering(perfTriangleRendering),
                .perfRasterizerStall(perfRasterizerStall),
        .perfTmu0Active(perfTmu0Active),
        .perfTmu1Active(perfTmu1Active)
            );
            assign perfClient = 12'd0;
            assign m2_axi_awid = 0; assign m2_axi_awaddr = 0; assign m2_axi_awlen = 0; assign m2_axi_awsize = 0; assign m2_axi_awburst = 0; assign m2_axi_awlock = 0; assign m2_axi_awcache = 0; assign m2_axi_awprot = 0; assign m2_axi_awvalid = 0;
            assign m2_axi_wdata = 0; assign m2_axi_wstrb = 0; assign m2_axi_wlast = 0; assign m2_axi_wvalid = 0; assign m2_axi_bready = 0;
            assign m2_axi_arid = 0; assign m2_axi_araddr = 0; assign m2_axi_arlen = 0; assign m2_axi_arsize = 0; assign m2_axi_arburst = 0; assign m2_axi_arlock = 0; assign m2_axi_arcache = 0; assign m2_axi_arprot = 0; assign m2_axi_arvalid = 0; assign m2_axi_rready = 0;
        end
        if (VARIANT == "ef" || VARIANT == "EF")
        begin
            RasterIX_EF #(
                .SPLIT_DEPTH(SPLIT_DEPTH),
                .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION),
                .ENABLE_STENCIL_BUFFER(ENABLE_STENCIL_BUFFER),
                .ENABLE_DEPTH_BUFFER(ENABLE_DEPTH_BUFFER),
                .TMU_COUNT(TMU_COUNT),
                .ENABLE_MIPMAPPING(ENABLE_MIPMAPPING),
                .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
                .ENABLE_FOG(ENABLE_FOG),
                .TEXTURE_PAGE_SIZE(TEXTURE_PAGE_SIZE),
                .ENABLE_TEXTURE_CACHE(ENABLE_TEXTURE_CACHE),
                .TEXTURE_CACHE_SIZE(TEXTURE_CACHE_SIZE),
                .TEXTURE_BUFFER_MAX_TEXTURE_SIZE(TEXTURE_BUFFER_MAX_TEXTURE_SIZE),
                .ADDR_WIDTH(ADDR_WIDTH),
                .ID_WIDTH(ID_WIDTH),
                .DATA_WIDTH(DATA_WIDTH),
                .STRB_WIDTH(STRB_WIDTH),
                .RASTERIZER_FLOAT_PRECISION(RASTERIZER_FLOAT_PRECISION),
                .RASTERIZER_FIXPOINT_PRECISION(RASTERIZER_FIXPOINT_PRECISION),
                .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(ENABLE_RASTERIZER_FLOAT_INTERPOLATION),
                .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
                .ENABLE_CUBE_MAP(ENABLE_CUBE_MAP),
                .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
                .ENABLE_MEMORY_COALESCING(ENABLE_MEMORY_COALESCING)
            ) rixef (
                .aclk(aclk),
                .resetn(resetn),

                .s_cmd_axis_tvalid(s_cmd_axis_tvalid),
                .s_cmd_axis_tready(s_cmd_axis_tready),
                .s_cmd_axis_tlast(s_cmd_axis_tlast),
                .s_cmd_axis_tdata(s_cmd_axis_tdata),

                .m_cmd_resp_axis_tvalid(m_cmd_resp_axis_tvalid),
                .m_cmd_resp_axis_tready(m_cmd_resp_axis_tready),
                .m_cmd_resp_axis_tlast(m_cmd_resp_axis_tlast),
                .m_cmd_resp_axis_tdata(m_cmd_resp_axis_tdata),

                .swap_fb(swap_fb),
                .swap_fb_enable_vsync(swap_fb_enable_vsync),
                .fb_addr(fb_addr),
                .fb_size(fb_size),
                .fb_swapped(fb_swapped),
                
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
                .m_axi_rready(m_axi_rready),

                .m2_axi_awid(m2_axi_awid),
                .m2_axi_awaddr(m2_axi_awaddr),
                .m2_axi_awlen(m2_axi_awlen),
                .m2_axi_awsize(m2_axi_awsize),
                .m2_axi_awburst(m2_axi_awburst),
                .m2_axi_awlock(m2_axi_awlock),
                .m2_axi_awcache(m2_axi_awcache),
                .m2_axi_awprot(m2_axi_awprot),
                .m2_axi_awvalid(m2_axi_awvalid),
                .m2_axi_awready(m2_axi_awready),
                .m2_axi_wdata(m2_axi_wdata),
                .m2_axi_wstrb(m2_axi_wstrb),
                .m2_axi_wlast(m2_axi_wlast),
                .m2_axi_wvalid(m2_axi_wvalid),
                .m2_axi_wready(m2_axi_wready),
                .m2_axi_bid(m2_axi_bid),
                .m2_axi_bresp(m2_axi_bresp),
                .m2_axi_bvalid(m2_axi_bvalid),
                .m2_axi_bready(m2_axi_bready),
                .m2_axi_arid(m2_axi_arid),
                .m2_axi_araddr(m2_axi_araddr),
                .m2_axi_arlen(m2_axi_arlen),
                .m2_axi_arsize(m2_axi_arsize),
                .m2_axi_arburst(m2_axi_arburst),
                .m2_axi_arlock(m2_axi_arlock),
                .m2_axi_arcache(m2_axi_arcache),
                .m2_axi_arprot(m2_axi_arprot),
                .m2_axi_arvalid(m2_axi_arvalid),
                .m2_axi_arready(m2_axi_arready),
                .m2_axi_rid(m2_axi_rid),
                .m2_axi_rdata(m2_axi_rdata),
                .m2_axi_rresp(m2_axi_rresp),
                .m2_axi_rlast(m2_axi_rlast),
                .m2_axi_rvalid(m2_axi_rvalid),
                .m2_axi_rready(m2_axi_rready),

                .idle(idle),

                .perfBusy(perfBusy),
                .perfTriangleRendering(perfTriangleRendering),
                .perfRasterizerStall(perfRasterizerStall),
        .perfTmu0Active(perfTmu0Active),
        .perfTmu1Active(perfTmu1Active),
        .perfClient(perfClient)
            );
        end
    endgenerate
endmodule

module RasterIX_EF2
#(
     
    parameter SUB_PIXEL_CALC_PRECISION = 8,

     
    parameter ENABLE_STENCIL_BUFFER = 1,

     
    parameter ENABLE_DEPTH_BUFFER = 1,

     
    parameter TMU_COUNT = 2,
    
    parameter ENABLE_MIPMAPPING = 1,
    parameter ENABLE_TEXTURE_FILTERING = 1,
    parameter TEXTURE_PAGE_SIZE = 2048,
    parameter ENABLE_TEXTURE_CACHE = 0,
    parameter TEXTURE_CACHE_SIZE = 1024,

     
    parameter ENABLE_FOG = 1,
     
    parameter ENABLE_SEPARATE_SPECULAR = 0,
     
    parameter ENABLE_TEXTURE_3D = 0,
     
     
    parameter ENABLE_CUBE_MAP = 0,

     
     
    parameter TEXTURE_BUFFER_MAX_TEXTURE_SIZE = 256,

     
    parameter ADDR_WIDTH = 32,
     
    parameter ID_WIDTH = 8,
     
    parameter DATA_WIDTH = 32,
     
    parameter STRB_WIDTH = DATA_WIDTH / 8,
     
    parameter ENABLE_MEMORY_COALESCING = 1,

     
     
     
     
     
     
    parameter RASTERIZER_FLOAT_PRECISION = 32,
     
     
     
    parameter RASTERIZER_FIXPOINT_PRECISION = 25,
     
     
    parameter ENABLE_RASTERIZER_FLOAT_INTERPOLATION = 0,

    localparam CMD_STREAM_WIDTH = 32,
    localparam FB_SIZE_IN_PIXEL_LG = 20
)
(
    input wire  aclk,
    input wire  resetn,
    input wire  s_cmd_axis_tvalid,
    output wire  s_cmd_axis_tready,
    input wire  s_cmd_axis_tlast,
    input wire [CMD_STREAM_WIDTH - 1 : 0] s_cmd_axis_tdata,
    output wire  m_cmd_resp_axis_tvalid,
    input wire  m_cmd_resp_axis_tready,
    output wire  m_cmd_resp_axis_tlast,
    output wire [CMD_STREAM_WIDTH - 1 : 0] m_cmd_resp_axis_tdata,
    output wire  swap_fb,
    output wire  swap_fb_enable_vsync,
    output wire [ADDR_WIDTH - 1 : 0] fb_addr,
    output wire [FB_SIZE_IN_PIXEL_LG - 1 : 0] fb_size,
    input wire  fb_swapped,
    output wire [ID_WIDTH - 1 : 0] m0_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0] m0_axi_awaddr,
    output wire [ 7 : 0] m0_axi_awlen,
    output wire [ 2 : 0] m0_axi_awsize,
    output wire [ 1 : 0] m0_axi_awburst,
    output wire  m0_axi_awlock,
    output wire [ 3 : 0] m0_axi_awcache,
    output wire [ 2 : 0] m0_axi_awprot,
    output wire  m0_axi_awvalid,
    input wire  m0_axi_awready,
    output wire [DATA_WIDTH - 1 : 0] m0_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0] m0_axi_wstrb,
    output wire  m0_axi_wlast,
    output wire  m0_axi_wvalid,
    input wire  m0_axi_wready,
    input wire [ID_WIDTH - 1 : 0] m0_axi_bid,
    input wire [ 1 : 0] m0_axi_bresp,
    input wire  m0_axi_bvalid,
    output wire  m0_axi_bready,
    output wire [ID_WIDTH - 1 : 0] m0_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0] m0_axi_araddr,
    output wire [ 7 : 0] m0_axi_arlen,
    output wire [ 2 : 0] m0_axi_arsize,
    output wire [ 1 : 0] m0_axi_arburst,
    output wire  m0_axi_arlock,
    output wire [ 3 : 0] m0_axi_arcache,
    output wire [ 2 : 0] m0_axi_arprot,
    output wire  m0_axi_arvalid,
    input wire  m0_axi_arready,
    input wire [ID_WIDTH - 1 : 0] m0_axi_rid,
    input wire [DATA_WIDTH - 1 : 0] m0_axi_rdata,
    input wire [ 1 : 0] m0_axi_rresp,
    input wire  m0_axi_rlast,
    input wire  m0_axi_rvalid,
    output wire  m0_axi_rready,
    output wire [ID_WIDTH - 1 : 0] m1_axi_awid,
    output wire [ADDR_WIDTH - 1 : 0] m1_axi_awaddr,
    output wire [ 7 : 0] m1_axi_awlen,
    output wire [ 2 : 0] m1_axi_awsize,
    output wire [ 1 : 0] m1_axi_awburst,
    output wire  m1_axi_awlock,
    output wire [ 3 : 0] m1_axi_awcache,
    output wire [ 2 : 0] m1_axi_awprot,
    output wire  m1_axi_awvalid,
    input wire  m1_axi_awready,
    output wire [DATA_WIDTH - 1 : 0] m1_axi_wdata,
    output wire [STRB_WIDTH - 1 : 0] m1_axi_wstrb,
    output wire  m1_axi_wlast,
    output wire  m1_axi_wvalid,
    input wire  m1_axi_wready,
    input wire [ID_WIDTH - 1 : 0] m1_axi_bid,
    input wire [ 1 : 0] m1_axi_bresp,
    input wire  m1_axi_bvalid,
    output wire  m1_axi_bready,
    output wire [ID_WIDTH - 1 : 0] m1_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0] m1_axi_araddr,
    output wire [ 7 : 0] m1_axi_arlen,
    output wire [ 2 : 0] m1_axi_arsize,
    output wire [ 1 : 0] m1_axi_arburst,
    output wire  m1_axi_arlock,
    output wire [ 3 : 0] m1_axi_arcache,
    output wire [ 2 : 0] m1_axi_arprot,
    output wire  m1_axi_arvalid,
    input wire  m1_axi_arready,
    input wire [ID_WIDTH - 1 : 0] m1_axi_rid,
    input wire [DATA_WIDTH - 1 : 0] m1_axi_rdata,
    input wire [ 1 : 0] m1_axi_rresp,
    input wire  m1_axi_rlast,
    input wire  m1_axi_rvalid,
    output wire  m1_axi_rready,
    output reg idle,
    output wire perfBusy,
    output wire perfTriangleRendering,
    output wire perfRasterizerStall,
    output wire perfTmu0Active,
    output wire perfTmu1Active
);

     
    wire        c_valid [0:1]; wire c_ready [0:1]; wire c_last [0:1]; wire [CMD_STREAM_WIDTH-1:0] c_data [0:1];
    axis_broadcast #(
        .M_COUNT(2), .DATA_WIDTH(CMD_STREAM_WIDTH), .KEEP_ENABLE(0), .LAST_ENABLE(1),
        .ID_ENABLE(0), .DEST_ENABLE(0), .USER_ENABLE(0)
    ) cmdBroadcast (
        .clk(aclk), .rst(!resetn),
        .s_axis_tdata(s_cmd_axis_tdata), .s_axis_tkeep(~0), .s_axis_tvalid(s_cmd_axis_tvalid),
        .s_axis_tready(s_cmd_axis_tready), .s_axis_tlast(s_cmd_axis_tlast),
        .s_axis_tid(0), .s_axis_tdest(0), .s_axis_tuser(0),
        .m_axis_tdata({ c_data[1], c_data[0] }), .m_axis_tkeep(),
        .m_axis_tvalid({ c_valid[1], c_valid[0] }), .m_axis_tready({ c_ready[1], c_ready[0] }),
        .m_axis_tlast({ c_last[1], c_last[0] }), .m_axis_tid(), .m_axis_tdest(), .m_axis_tuser()
    );

    wire swap0, swap1, swapped0, swapped1, vsync0, vsync1, idle0, idle1;
    wire [ADDR_WIDTH-1:0] fbaddr0, fbaddr1; wire [FB_SIZE_IN_PIXEL_LG-1:0] fbsize0, fbsize1;
    wire pb0, pb1, pt0, pt1, ps0, ps1, pa00, pa01, pa10, pa11;
    wire r1_valid, r1_last; wire [CMD_STREAM_WIDTH-1:0] r1_data;

     
     
    localparam SW_IDLE = 0, SW_REQ = 1, SW_ACK = 2, SW_DONE1 = 3, SW_DONE2 = 4;
    reg [2:0] swState;
    reg       seen0, seen1;
    wire      swDone = (swState == SW_DONE1) || (swState == SW_DONE2);
    assign swap_fb = (swState == SW_REQ);
    assign swap_fb_enable_vsync = vsync0;
    assign fb_addr = fbaddr0;
    assign fb_size = fbsize0;
    assign swapped0 = (swap0 | seen0) ? swDone : fb_swapped;
    assign swapped1 = (swap1 | seen1) ? swDone : fb_swapped;
    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            swState <= SW_IDLE; seen0 <= 0; seen1 <= 0;
        end
        else
        begin
            if (swap0) seen0 <= 1;
            if (swap1) seen1 <= 1;
            case (swState)
                SW_IDLE:  if ((seen0 | swap0) & (seen1 | swap1)) swState <= SW_REQ;
                SW_REQ:   if (!fb_swapped) swState <= SW_ACK;
                SW_ACK:   if (fb_swapped) swState <= SW_DONE1;
                SW_DONE1: swState <= SW_DONE2;
                SW_DONE2: begin swState <= SW_IDLE; seen0 <= 0; seen1 <= 0; end
                default:  swState <= SW_IDLE;
            endcase
        end
    end
    always @(posedge aclk) idle <= resetn & idle0 & idle1;
    assign perfBusy = pb0 | pb1;
    assign perfTriangleRendering = pt0 | pt1;
    assign perfRasterizerStall = ps0 | ps1;
    assign perfTmu0Active = pa00 | pa10;
    assign perfTmu1Active = pa01 | pa11;

    RasterIX_EF #(
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION),
        .ENABLE_STENCIL_BUFFER(ENABLE_STENCIL_BUFFER),
        .ENABLE_DEPTH_BUFFER(ENABLE_DEPTH_BUFFER),
        .TMU_COUNT(TMU_COUNT),
        .ENABLE_MIPMAPPING(ENABLE_MIPMAPPING),
        .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
        .TEXTURE_PAGE_SIZE(TEXTURE_PAGE_SIZE),
        .ENABLE_TEXTURE_CACHE(ENABLE_TEXTURE_CACHE),
        .TEXTURE_CACHE_SIZE(TEXTURE_CACHE_SIZE),
        .ENABLE_FOG(ENABLE_FOG),
        .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
        .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
        .ENABLE_CUBE_MAP(ENABLE_CUBE_MAP),
        .TEXTURE_BUFFER_MAX_TEXTURE_SIZE(TEXTURE_BUFFER_MAX_TEXTURE_SIZE),
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .DATA_WIDTH(DATA_WIDTH),
        .STRB_WIDTH(STRB_WIDTH),
        .ENABLE_MEMORY_COALESCING(ENABLE_MEMORY_COALESCING),
        .RASTERIZER_FLOAT_PRECISION(RASTERIZER_FLOAT_PRECISION),
        .RASTERIZER_FIXPOINT_PRECISION(RASTERIZER_FIXPOINT_PRECISION),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(ENABLE_RASTERIZER_FLOAT_INTERPOLATION),
        .LANE_COUNT(2),
        .LANE_ID(0)
    ) lane0 (
        .aclk(aclk),
        .resetn(resetn),
        .s_cmd_axis_tvalid(c_valid[0]),
        .s_cmd_axis_tready(c_ready[0]),
        .s_cmd_axis_tlast(c_last[0]),
        .s_cmd_axis_tdata(c_data[0]),
        .m_cmd_resp_axis_tvalid(m_cmd_resp_axis_tvalid),
        .m_cmd_resp_axis_tready(m_cmd_resp_axis_tready),
        .m_cmd_resp_axis_tlast(m_cmd_resp_axis_tlast),
        .m_cmd_resp_axis_tdata(m_cmd_resp_axis_tdata),
        .swap_fb(swap0),
        .swap_fb_enable_vsync(vsync0),
        .fb_addr(fbaddr0),
        .fb_size(fbsize0),
        .fb_swapped(swapped0),
        .m_axi_awid(m0_axi_awid),
        .m_axi_awaddr(m0_axi_awaddr),
        .m_axi_awlen(m0_axi_awlen),
        .m_axi_awsize(m0_axi_awsize),
        .m_axi_awburst(m0_axi_awburst),
        .m_axi_awlock(m0_axi_awlock),
        .m_axi_awcache(m0_axi_awcache),
        .m_axi_awprot(m0_axi_awprot),
        .m_axi_awvalid(m0_axi_awvalid),
        .m_axi_awready(m0_axi_awready),
        .m_axi_wdata(m0_axi_wdata),
        .m_axi_wstrb(m0_axi_wstrb),
        .m_axi_wlast(m0_axi_wlast),
        .m_axi_wvalid(m0_axi_wvalid),
        .m_axi_wready(m0_axi_wready),
        .m_axi_bid(m0_axi_bid),
        .m_axi_bresp(m0_axi_bresp),
        .m_axi_bvalid(m0_axi_bvalid),
        .m_axi_bready(m0_axi_bready),
        .m_axi_arid(m0_axi_arid),
        .m_axi_araddr(m0_axi_araddr),
        .m_axi_arlen(m0_axi_arlen),
        .m_axi_arsize(m0_axi_arsize),
        .m_axi_arburst(m0_axi_arburst),
        .m_axi_arlock(m0_axi_arlock),
        .m_axi_arcache(m0_axi_arcache),
        .m_axi_arprot(m0_axi_arprot),
        .m_axi_arvalid(m0_axi_arvalid),
        .m_axi_arready(m0_axi_arready),
        .m_axi_rid(m0_axi_rid),
        .m_axi_rdata(m0_axi_rdata),
        .m_axi_rresp(m0_axi_rresp),
        .m_axi_rlast(m0_axi_rlast),
        .m_axi_rvalid(m0_axi_rvalid),
        .m_axi_rready(m0_axi_rready),
        .idle(idle0),
        .perfBusy(pb0),
        .perfTriangleRendering(pt0),
        .perfRasterizerStall(ps0),
        .perfTmu0Active(pa00),
        .perfTmu1Active(pa01)
    );

    RasterIX_EF #(
        .SUB_PIXEL_CALC_PRECISION(SUB_PIXEL_CALC_PRECISION),
        .ENABLE_STENCIL_BUFFER(ENABLE_STENCIL_BUFFER),
        .ENABLE_DEPTH_BUFFER(ENABLE_DEPTH_BUFFER),
        .TMU_COUNT(TMU_COUNT),
        .ENABLE_MIPMAPPING(ENABLE_MIPMAPPING),
        .ENABLE_TEXTURE_FILTERING(ENABLE_TEXTURE_FILTERING),
        .TEXTURE_PAGE_SIZE(TEXTURE_PAGE_SIZE),
        .ENABLE_TEXTURE_CACHE(ENABLE_TEXTURE_CACHE),
        .TEXTURE_CACHE_SIZE(TEXTURE_CACHE_SIZE),
        .ENABLE_FOG(ENABLE_FOG),
        .ENABLE_SEPARATE_SPECULAR(ENABLE_SEPARATE_SPECULAR),
        .ENABLE_TEXTURE_3D(ENABLE_TEXTURE_3D),
        .ENABLE_CUBE_MAP(ENABLE_CUBE_MAP),
        .TEXTURE_BUFFER_MAX_TEXTURE_SIZE(TEXTURE_BUFFER_MAX_TEXTURE_SIZE),
        .ADDR_WIDTH(ADDR_WIDTH),
        .ID_WIDTH(ID_WIDTH),
        .DATA_WIDTH(DATA_WIDTH),
        .STRB_WIDTH(STRB_WIDTH),
        .ENABLE_MEMORY_COALESCING(ENABLE_MEMORY_COALESCING),
        .RASTERIZER_FLOAT_PRECISION(RASTERIZER_FLOAT_PRECISION),
        .RASTERIZER_FIXPOINT_PRECISION(RASTERIZER_FIXPOINT_PRECISION),
        .ENABLE_RASTERIZER_FLOAT_INTERPOLATION(ENABLE_RASTERIZER_FLOAT_INTERPOLATION),
        .LANE_COUNT(2),
        .LANE_ID(1)
    ) lane1 (
        .aclk(aclk),
        .resetn(resetn),
        .s_cmd_axis_tvalid(c_valid[1]),
        .s_cmd_axis_tready(c_ready[1]),
        .s_cmd_axis_tlast(c_last[1]),
        .s_cmd_axis_tdata(c_data[1]),
        .m_cmd_resp_axis_tvalid(r1_valid),
        .m_cmd_resp_axis_tready(1'b1),
        .m_cmd_resp_axis_tlast(r1_last),
        .m_cmd_resp_axis_tdata(r1_data),
        .swap_fb(swap1),
        .swap_fb_enable_vsync(vsync1),
        .fb_addr(fbaddr1),
        .fb_size(fbsize1),
        .fb_swapped(swapped1),
        .m_axi_awid(m1_axi_awid),
        .m_axi_awaddr(m1_axi_awaddr),
        .m_axi_awlen(m1_axi_awlen),
        .m_axi_awsize(m1_axi_awsize),
        .m_axi_awburst(m1_axi_awburst),
        .m_axi_awlock(m1_axi_awlock),
        .m_axi_awcache(m1_axi_awcache),
        .m_axi_awprot(m1_axi_awprot),
        .m_axi_awvalid(m1_axi_awvalid),
        .m_axi_awready(m1_axi_awready),
        .m_axi_wdata(m1_axi_wdata),
        .m_axi_wstrb(m1_axi_wstrb),
        .m_axi_wlast(m1_axi_wlast),
        .m_axi_wvalid(m1_axi_wvalid),
        .m_axi_wready(m1_axi_wready),
        .m_axi_bid(m1_axi_bid),
        .m_axi_bresp(m1_axi_bresp),
        .m_axi_bvalid(m1_axi_bvalid),
        .m_axi_bready(m1_axi_bready),
        .m_axi_arid(m1_axi_arid),
        .m_axi_araddr(m1_axi_araddr),
        .m_axi_arlen(m1_axi_arlen),
        .m_axi_arsize(m1_axi_arsize),
        .m_axi_arburst(m1_axi_arburst),
        .m_axi_arlock(m1_axi_arlock),
        .m_axi_arcache(m1_axi_arcache),
        .m_axi_arprot(m1_axi_arprot),
        .m_axi_arvalid(m1_axi_arvalid),
        .m_axi_arready(m1_axi_arready),
        .m_axi_rid(m1_axi_rid),
        .m_axi_rdata(m1_axi_rdata),
        .m_axi_rresp(m1_axi_rresp),
        .m_axi_rlast(m1_axi_rlast),
        .m_axi_rvalid(m1_axi_rvalid),
        .m_axi_rready(m1_axi_rready),
        .idle(idle1),
        .perfBusy(pb1),
        .perfTriangleRendering(pt1),
        .perfRasterizerStall(ps1),
        .perfTmu0Active(pa10),
        .perfTmu1Active(pa11)
    );

endmodule

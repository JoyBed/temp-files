module FramebufferMMU #(
     
    parameter ADDR_WIDTH = 32,
    parameter PIXEL_WIDTH = 16,
    localparam PIXEL_MASK_WIDTH = PIXEL_WIDTH / 8,
    localparam PIXEL_WIDTH_LG = $clog2(PIXEL_WIDTH / 8)
) (
     
     
     
    input  wire [ADDR_WIDTH - 1 : 0]        confAddr,

     
     
     
    input  wire                             s_frag_tvalid,
    input  wire                             s_frag_tlast,
    output wire                             s_frag_tready,
    input  wire [PIXEL_WIDTH - 1 : 0]       s_frag_tdata,
    input  wire [PIXEL_MASK_WIDTH - 1 : 0]  s_frag_tstrb,
    input  wire [ADDR_WIDTH - 1 : 0]        s_frag_taddr,

     
     
     
    output wire                             m_frag_tvalid,
    output wire                             m_frag_tlast,
    input  wire                             m_frag_tready,
    output wire [PIXEL_WIDTH - 1 : 0]       m_frag_tdata,
    output wire [PIXEL_MASK_WIDTH - 1 : 0]  m_frag_tstrb,
    output wire [ADDR_WIDTH - 1 : 0]        m_frag_taddr
);

     
    assign m_frag_tvalid = s_frag_tvalid;
    assign m_frag_tlast  = s_frag_tlast;
    assign s_frag_tready = m_frag_tready;
    assign m_frag_tdata  = s_frag_tdata;
    assign m_frag_tstrb  = s_frag_tstrb;

     
    assign m_frag_taddr = (s_frag_taddr << PIXEL_WIDTH_LG) + confAddr;

endmodule

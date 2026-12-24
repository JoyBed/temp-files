module Scissor #(
     
    parameter X_BIT_WIDTH = 11,
    parameter Y_BIT_WIDTH = 11,

    parameter PIXEL_WIDTH = 16,
    parameter ADDR_WIDTH = 32
) (
     
     
     
    input  wire                             confEnableScissor,
    input  wire [X_BIT_WIDTH - 1 : 0]       confScissorStartX,
    input  wire [Y_BIT_WIDTH - 1 : 0]       confScissorStartY,
    input  wire [X_BIT_WIDTH - 1 : 0]       confScissorEndX,
    input  wire [Y_BIT_WIDTH - 1 : 0]       confScissorEndY,

     
     
     
    input  wire                             s_frag_tvalid,
    input  wire                             s_frag_tlast,
    output wire                             s_frag_tready,
    input  wire [PIXEL_WIDTH - 1 : 0]       s_frag_tdata,
    input  wire                             s_frag_tstrb,
    input  wire [ADDR_WIDTH - 1 : 0]        s_frag_taddr,
    input  wire [X_BIT_WIDTH - 1 : 0]       s_frag_txpos,
    input  wire [Y_BIT_WIDTH - 1 : 0]       s_frag_typos,

     
     
     
    output wire                             m_frag_tvalid,
    output wire                             m_frag_tlast,
    input  wire                             m_frag_tready,
    output wire [PIXEL_WIDTH - 1 : 0]       m_frag_tdata,
    output wire                             m_frag_tstrb,
    output wire [ADDR_WIDTH - 1 : 0]        m_frag_taddr
);

     
    assign m_frag_tvalid = s_frag_tvalid;
    assign m_frag_tlast  = s_frag_tlast;
    assign s_frag_tready = m_frag_tready;
    assign m_frag_tdata  = s_frag_tdata;
    assign m_frag_taddr  = s_frag_taddr;

     
    wire scissorPass = !confEnableScissor || ((s_frag_txpos >= confScissorStartX) && (s_frag_txpos < confScissorEndX) && (s_frag_typos >= confScissorStartY) && (s_frag_typos < confScissorEndY));
    assign m_frag_tstrb = scissorPass && s_frag_tstrb;

endmodule

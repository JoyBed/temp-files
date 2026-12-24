module FramebufferSerializer #(
     
    parameter DATA_WIDTH = 32,
     
    parameter ADDR_WIDTH = 32,
     
    parameter ID_WIDTH = 8,

     
    parameter PIXEL_WIDTH = 16
) (
    input  wire                             aclk,
    input  wire                             resetn,

     
     
     

     
    output reg                              m_frag_tvalid,
    input  wire                             m_frag_tready,
    output reg  [PIXEL_WIDTH - 1 : 0]       m_frag_tdata,
    output reg  [ADDR_WIDTH - 1 : 0]        m_frag_taddr,
    output reg                              m_frag_tlast,

     
    input  wire                             s_fetch_tvalid,
    input  wire                             s_fetch_tlast,
    output reg                              s_fetch_tready,
    input  wire [ADDR_WIDTH - 1 : 0]        s_fetch_taddr,

     
     
     

     
    input  wire [ID_WIDTH - 1 : 0]          m_mem_axi_rid,
    input  wire [DATA_WIDTH - 1 : 0]        m_mem_axi_rdata,
    input  wire [ 1 : 0]                    m_mem_axi_rresp,
    input  wire                             m_mem_axi_rlast,
    input  wire                             m_mem_axi_rvalid,
    output reg                              m_mem_axi_rready
);
    localparam ADDR_BYTE_POS_POS = $clog2(PIXEL_WIDTH / 8);
    localparam ADDR_BYTE_POS_WIDTH = $clog2(DATA_WIDTH / PIXEL_WIDTH);
    localparam ADDR_TAG_POS = $clog2(DATA_WIDTH / 8);
    localparam ADDR_TAG_WIDTH = ADDR_WIDTH - ADDR_TAG_POS;

     
     
    reg [ADDR_TAG_WIDTH - 1 : 0]    addrTag;
    reg [DATA_WIDTH - 1 : 0]        cacheLine;

    wire                            tagOk = (addrTag == s_fetch_taddr[ADDR_TAG_POS +: ADDR_TAG_WIDTH]);
    wire                            destFree = m_frag_tready || !m_frag_tvalid;
     
    wire                            memOk = m_mem_axi_rvalid && !m_mem_axi_rready;
    wire                            take = s_fetch_tvalid && destFree && (tagOk || memOk);
    wire [DATA_WIDTH - 1 : 0]       line = tagOk ? cacheLine : m_mem_axi_rdata;

    always @(*)
    begin
        s_fetch_tready = take;
    end

    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            m_frag_tvalid <= 0;
            m_frag_tlast <= 0;
            m_mem_axi_rready <= 0;
            addrTag <= ~0;
        end
        else
        begin
            m_mem_axi_rready <= 0;

            if (m_frag_tvalid && m_frag_tready)
            begin
                m_frag_tvalid <= 0;
            end

            if (take)
            begin
                if (!tagOk)
                begin
                    cacheLine <= m_mem_axi_rdata;
                    m_mem_axi_rready <= 1;
                end
                addrTag <= s_fetch_tlast ? ~0 : s_fetch_taddr[ADDR_TAG_POS +: ADDR_TAG_WIDTH];
                m_frag_tdata <= line[PIXEL_WIDTH * s_fetch_taddr[ADDR_BYTE_POS_POS +: ADDR_BYTE_POS_WIDTH] +: PIXEL_WIDTH];
                m_frag_taddr <= s_fetch_taddr;
                m_frag_tvalid <= 1;
                m_frag_tlast <= s_fetch_tlast;
            end
        end
    end
endmodule

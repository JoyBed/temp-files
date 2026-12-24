module MemoryReadRequestGenerator #(
     
    parameter DATA_WIDTH = 32,
     
    parameter ADDR_WIDTH = 32,
     
    parameter ID_WIDTH = 8
) (
    input  wire                             aclk,
    input  wire                             resetn,

     
     
     

     
    input  wire                             s_fetch_tvalid,
    input  wire                             s_fetch_tlast,
    output reg                              s_fetch_tready,
    input  wire [ADDR_WIDTH - 1 : 0]        s_fetch_taddr,

     
     
     

     
    output reg  [ID_WIDTH - 1 : 0]          m_mem_axi_arid,
    output reg  [ADDR_WIDTH - 1 : 0]        m_mem_axi_araddr,
    output reg  [ 7 : 0]                    m_mem_axi_arlen,
    output reg  [ 2 : 0]                    m_mem_axi_arsize,
    output reg  [ 1 : 0]                    m_mem_axi_arburst,
    output reg                              m_mem_axi_arlock,
    output reg  [ 3 : 0]                    m_mem_axi_arcache,
    output reg  [ 2 : 0]                    m_mem_axi_arprot,
    output reg                              m_mem_axi_arvalid,
    input  wire                             m_mem_axi_arready
);
    localparam DATA_WIDTH_LG = $clog2(DATA_WIDTH / 8);
    localparam ADDR_TAG_POS = DATA_WIDTH_LG;
    localparam ADDR_TAG_WIDTH = ADDR_WIDTH - ADDR_TAG_POS;

    reg [ADDR_TAG_WIDTH - 1 : 0]    lastAddrTag;
    reg [ADDR_TAG_WIDTH - 1 : 0]    newAddrTagSkid;
    reg                             lastSkid;
    reg                             lastFetch;
    reg                             memRequest;
    reg [ADDR_WIDTH - 1 : 0]        memRequestAddr;
    wire newMemRequest = (((lastAddrTag != s_fetch_taddr[ADDR_TAG_POS +: ADDR_TAG_WIDTH])));


     
    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            lastAddrTag <= ~0;
            newAddrTagSkid <= ~0;
            lastSkid <= 0;
            lastFetch <= 0;

            s_fetch_tready <= 1;
        end
        else
        begin
            if (s_fetch_tready)
            begin
                if (s_fetch_tvalid)
                begin
                     
                    if (newMemRequest && memRequest)
                    begin
                        s_fetch_tready <= 0;
                        newAddrTagSkid <= s_fetch_taddr[ADDR_TAG_POS +: ADDR_TAG_WIDTH];
                        lastSkid <= s_fetch_tlast;
                    end
                    else
                    begin
                         
                        if (newMemRequest)
                        begin
                            memRequestAddr <= { s_fetch_taddr[ADDR_TAG_POS +: ADDR_TAG_WIDTH], { (ADDR_TAG_POS){ 1'b0 } } };
                            memRequest <= 1;
                        end
                        
                         
                        if (s_fetch_tlast)
                        begin
                            lastAddrTag <= ~0;
                        end
                        else
                        begin
                            lastAddrTag <= s_fetch_taddr[ADDR_TAG_POS +: ADDR_TAG_WIDTH];
                        end
                    end
                end
            end
            else
            begin
                if (!memRequest)
                begin
                    memRequestAddr <= { newAddrTagSkid, { (ADDR_TAG_POS){ 1'b0 } } };
                    memRequest <= 1;
                    s_fetch_tready <= 1;
                    if (lastSkid)
                    begin
                        lastAddrTag <= ~0;
                    end
                    else
                    begin
                        lastAddrTag <= newAddrTagSkid;
                    end
                end
            end
        end
         
         
        if (!resetn)
        begin
            memRequest <= 0;

            m_mem_axi_arid <= 0;
            m_mem_axi_arlen <= 0;  
            m_mem_axi_arsize <= DATA_WIDTH_LG[0 +: 3];
            m_mem_axi_arburst <= 1;
            m_mem_axi_arlock <= 0;
            m_mem_axi_arcache <= 4'b0011;
            m_mem_axi_arprot <= 0;
            m_mem_axi_arvalid <= 0;
        end
        else
        begin
             
            if (!m_mem_axi_arvalid)
            begin
                 
                if (memRequest)
                begin
                    m_mem_axi_araddr <= memRequestAddr;
                    m_mem_axi_arvalid <= 1;
                    memRequest <= 0;
                end
            end
            else
            begin
                 
                if (m_mem_axi_arready)
                begin
                    m_mem_axi_arvalid <= 0;
                end
            end
        end
    end
endmodule

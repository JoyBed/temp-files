module FramebufferPacker #(
     
    parameter DATA_WIDTH = 32,
     
    parameter ADDR_WIDTH = 32,
     
    parameter STRB_WIDTH = (DATA_WIDTH / 8),
     
    parameter ID_WIDTH = 8,

     
     
    parameter TRACK_WRITE_RESPONSES = 1,

     
    parameter PIXEL_WIDTH = 16,
    localparam PIXEL_MASK_WIDTH = PIXEL_WIDTH / 8,
    localparam PIXEL_WIDTH_LG = $clog2(PIXEL_WIDTH / 8)
) (
    input   wire                            aclk,
    input   wire                            resetn,
    output  wire                            active,

     
     
     

     
    input  wire                             s_frag_tvalid,
    input  wire                             s_frag_tlast,
    output reg                              s_frag_tready,
    input  wire [PIXEL_WIDTH - 1 : 0]       s_frag_tdata,
    input  wire [PIXEL_MASK_WIDTH - 1 : 0]  s_frag_tstrb,
    input  wire [ADDR_WIDTH - 1 : 0]        s_frag_taddr,

     
     
     

     
    output reg  [ID_WIDTH - 1 : 0]          m_mem_axi_awid,
    output reg  [ADDR_WIDTH - 1 : 0]        m_mem_axi_awaddr,
    output reg  [ 7 : 0]                    m_mem_axi_awlen,  
    output reg  [ 2 : 0]                    m_mem_axi_awsize,  
    output reg  [ 1 : 0]                    m_mem_axi_awburst,  
    output reg                              m_mem_axi_awlock,
    output reg  [ 3 : 0]                    m_mem_axi_awcache,
    output reg  [ 2 : 0]                    m_mem_axi_awprot, 
    output reg                              m_mem_axi_awvalid,
    input  wire                             m_mem_axi_awready,

     
    output reg  [DATA_WIDTH - 1 : 0]        m_mem_axi_wdata,
    output reg  [STRB_WIDTH - 1 : 0]        m_mem_axi_wstrb,
    output reg                              m_mem_axi_wlast,
    output reg                              m_mem_axi_wvalid,
    input  wire                             m_mem_axi_wready,

     
    input  wire [ID_WIDTH - 1 : 0]          m_mem_axi_bid,
    input  wire [ 1 : 0]                    m_mem_axi_bresp,
    input  wire                             m_mem_axi_bvalid,
    output reg                              m_mem_axi_bready
);
    localparam DATA_WIDTH_LG = $clog2(DATA_WIDTH / 8);
    localparam INDEX_BYTE_POS = PIXEL_WIDTH_LG;
    localparam INDEX_BYTE_WIDTH = $clog2(DATA_WIDTH / PIXEL_WIDTH);
    localparam INDEX_TAG_POS = DATA_WIDTH_LG;
    localparam INDEX_TAG_WIDTH = ADDR_WIDTH - INDEX_TAG_POS;

    localparam LANES = DATA_WIDTH / PIXEL_WIDTH;
    reg [ADDR_WIDTH - 1 : 0]            memRequestAddr;
    reg [DATA_WIDTH - 1 : 0]            memRequestData;
    reg [STRB_WIDTH - 1 : 0]            memRequestStrb;
    reg                                 memRequest;

    reg  [INDEX_TAG_WIDTH - 1 : 0]      lastAddrTag;
    reg  [DATA_WIDTH - 1 : 0]           line;
    reg  [STRB_WIDTH - 1 : 0]           lineStrobe;

    reg  [INDEX_TAG_WIDTH - 1 : 0]      lastAddrTagSkid;
    reg  [PIXEL_WIDTH - 1 : 0]          pixelSkid;
    reg  [PIXEL_MASK_WIDTH - 1 : 0]     lineStrobeSkid;
    reg  [INDEX_BYTE_WIDTH - 1 : 0]     bytePosSkid;
    reg                                 lastSkid;
    reg                                 wasLast;

    wire [INDEX_TAG_WIDTH - 1 : 0]      tag;
    wire [INDEX_BYTE_WIDTH - 1 : 0]     bytePos;
    wire                                outstandingWriteActive;

    generate
        if (TRACK_WRITE_RESPONSES)
        begin
            ValueTrack outstandingWriteTrack (
                .aclk(aclk),
                .resetn(resetn),
                .sigIncomingValue(m_mem_axi_awvalid && m_mem_axi_awready),
                .sigOutgoingValue(m_mem_axi_bvalid && m_mem_axi_bready),
                .valueInPipeline(outstandingWriteActive)
            );
        end
        else
        begin
            assign outstandingWriteActive = 1'b0;
        end
    endgenerate
            
    assign tag = s_frag_taddr[INDEX_TAG_POS +: INDEX_TAG_WIDTH];
    assign bytePos = s_frag_taddr[INDEX_BYTE_POS +: INDEX_BYTE_WIDTH];
    assign active = s_frag_tvalid | !s_frag_tready | memRequest
        | (|lineStrobe) | (|lineStrobeSkid) | lastSkid | wasLast
        | m_mem_axi_awvalid | m_mem_axi_wvalid | outstandingWriteActive;

    integer li;
    always @(posedge aclk)
    begin
        if (!resetn)
        begin
            memRequest <= 0;
            s_frag_tready <= 1;
            lastAddrTag <= 0;
            lineStrobe <= 0;
            lineStrobeSkid <= 0;
            lastSkid <= 0;
            wasLast <= 0;
        end
        else
        begin
            if (s_frag_tready)
            begin
                if (s_frag_tvalid)
                begin
                     
                     
                    if (lastAddrTag == tag)
                    begin
                        if (|s_frag_tstrb)
                        begin
                            for (li = 0; li < LANES; li = li + 1)
                                if (bytePos == li)
                                begin
                                    line[PIXEL_WIDTH * li +: PIXEL_WIDTH] <= s_frag_tdata;
                                    lineStrobe[PIXEL_MASK_WIDTH * li +: PIXEL_MASK_WIDTH] <= s_frag_tstrb;
                                end
                        end

                        wasLast <= s_frag_tlast;
                         
                         
                        if (s_frag_tlast)
                        begin
                            lastSkid <= 0;
                            lineStrobeSkid <= 0;
                            s_frag_tready <= 0;
                        end
                    end
                    else
                    begin
                        if (!memRequest)
                        begin
                             
                             
                             
                             
                            memRequestAddr <= { lastAddrTag, { DATA_WIDTH_LG { 1'b0 } } };
                            memRequestData <= line;
                            memRequestStrb <= lineStrobe;
                            memRequest <= |lineStrobe;
                            
                            lastAddrTag <= tag;

                            lineStrobe <= 0;
                            if (|s_frag_tstrb)
                            begin
                                for (li = 0; li < LANES; li = li + 1)
                                    if (bytePos == li)
                                    begin
                                        line[PIXEL_WIDTH * li +: PIXEL_WIDTH] <= s_frag_tdata;
                                        lineStrobe[PIXEL_MASK_WIDTH * li +: PIXEL_MASK_WIDTH] <= s_frag_tstrb;
                                    end
                            end

                            wasLast <= s_frag_tlast;
                            if (s_frag_tlast)
                            begin
                                lastSkid <= 0;
                                lineStrobeSkid <= 0;
                                s_frag_tready <= 0;
                            end
                        end
                        else
                        begin
                             
                             
                            s_frag_tready <= 0;
                            lastAddrTagSkid <= tag;
                            bytePosSkid <= bytePos;
                            pixelSkid <= s_frag_tdata;
                            lineStrobeSkid <= s_frag_tstrb;
                            lastSkid <= s_frag_tlast;
                        end
                    end
                end
            end
            else
            begin
                 
                 
                if (!memRequest)
                begin
                     
                    memRequestAddr <= { lastAddrTag, { DATA_WIDTH_LG { 1'b0 } } };
                    memRequestData <= line;
                    memRequestStrb <= lineStrobe;
                    memRequest <= |lineStrobe;
                    
                    if (wasLast)
                    begin
                         
                        lastAddrTag <= ~0;
                        wasLast <= 0;
                    end
                    else
                    begin
                         
                        lastAddrTag <= lastAddrTagSkid;
                        wasLast <= lastSkid;
                    end
                    
                    lineStrobe <= 0;
                    if (|lineStrobeSkid)
                    begin
                        for (li = 0; li < LANES; li = li + 1)
                            if (bytePosSkid == li)
                            begin
                                line[PIXEL_WIDTH * li +: PIXEL_WIDTH] <= pixelSkid;
                                lineStrobe[PIXEL_MASK_WIDTH * li +: PIXEL_MASK_WIDTH] <= lineStrobeSkid;
                            end
                    end

                    lineStrobeSkid <= 0;
                    if (lastSkid)
                    begin
                         
                         
                        lastSkid <= 0;
                        s_frag_tready <= 0;
                    end
                    else
                    begin
                        s_frag_tready <= 1;
                    end
                end
            end
        end

         
        if (!resetn)
        begin
            m_mem_axi_awid <= 0;
            m_mem_axi_awlen <= 0;  
            m_mem_axi_awsize <= DATA_WIDTH_LG[0 +: 3];
            m_mem_axi_awburst <= 1;
            m_mem_axi_awlock <= 0;
            m_mem_axi_awcache <= 4'b0011;
            m_mem_axi_awprot <= 0;
            m_mem_axi_awvalid <= 0;

            m_mem_axi_wlast <= 1;  
            m_mem_axi_wvalid <= 0;

            m_mem_axi_bready <= 1;

            memRequest <= 0;
        end
        else
        begin
            if (!m_mem_axi_awvalid && !m_mem_axi_wvalid)
            begin
                 
                if (memRequest)
                begin
                    m_mem_axi_awaddr <= memRequestAddr;
                    m_mem_axi_awvalid <= |memRequestStrb;

                    m_mem_axi_wdata <= memRequestData;
                    m_mem_axi_wstrb <= memRequestStrb;
                    m_mem_axi_wvalid <= |memRequestStrb;  
        
                    memRequest <= 0;
                end
            end
            else
            begin
                 
                if (m_mem_axi_awready)
                begin
                    m_mem_axi_awvalid <= 0;
                end

                if (m_mem_axi_wready)
                begin
                    m_mem_axi_wvalid <= 0;
                end
            end
        end
    end
endmodule

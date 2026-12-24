module TextureMMU #(
    parameter TEX_ADDR_WIDTH = 18,

    parameter PAGE_SIZE = 2048,

    parameter ID_WIDTH = 4,
    parameter ADDR_WIDTH = 32,
     
     
    parameter PAGE_ADDR_BITS = ADDR_WIDTH
)
(
    input  wire                             aclk,
    input  wire                             resetn,

     
    input  wire                             s_axis_tvalid,
    output wire                             s_axis_tready,
    input  wire                             s_axis_tlast,
    input  wire [ADDR_WIDTH - 1 : 0]        s_axis_tdata,

     
    input  wire [TEX_ADDR_WIDTH - 1 : 0]    s_axi_araddr,
    input  wire [ID_WIDTH - 1 : 0]          s_axi_arid,
    input  wire [ 7 : 0]                    s_axi_arlen,
    input  wire [ 2 : 0]                    s_axi_arsize,
    input  wire [ 1 : 0]                    s_axi_arburst,
    input  wire                             s_axi_arlock,
    input  wire [ 3 : 0]                    s_axi_arcache,
    input  wire [ 2 : 0]                    s_axi_arprot,
    input  wire                             s_axi_arvalid,
    output wire                             s_axi_arready,

     
    output wire [ID_WIDTH - 1 : 0]          m_axi_arid,
    output wire [ADDR_WIDTH - 1 : 0]        m_axi_araddr,
    output wire [ 7 : 0]                    m_axi_arlen,
    output wire [ 2 : 0]                    m_axi_arsize,
    output wire [ 1 : 0]                    m_axi_arburst,
    output wire                             m_axi_arlock,
    output wire [ 3 : 0]                    m_axi_arcache,
    output wire [ 2 : 0]                    m_axi_arprot,
    output wire                             m_axi_arvalid,
    input  wire                             m_axi_arready
);
    localparam PAGE_ENTRIES_LG = TEX_ADDR_WIDTH - $clog2(PAGE_SIZE);

    localparam PAGE_LG = $clog2(PAGE_SIZE);
    localparam ENTRY_WIDTH = PAGE_ADDR_BITS - PAGE_LG;

    reg [ENTRY_WIDTH - 1 : 0] pageTable [0 : (1 << PAGE_ENTRIES_LG) - 1];

    assign s_axis_tready = 1'b1;

    assign m_axi_arid = s_axi_arid;
    wire [ADDR_WIDTH - 1 : 0] pageOffset
        = { { (ADDR_WIDTH - (TEX_ADDR_WIDTH - PAGE_ENTRIES_LG)) { 1'b0 } },
            s_axi_araddr[0 +: TEX_ADDR_WIDTH - PAGE_ENTRIES_LG] };
    wire [ADDR_WIDTH - 1 : 0] pageBase
        = { { (ADDR_WIDTH - PAGE_ADDR_BITS) { 1'b0 } },
            pageTable[s_axi_araddr[TEX_ADDR_WIDTH - PAGE_ENTRIES_LG +: PAGE_ENTRIES_LG]],
            { PAGE_LG { 1'b0 } } };
    assign m_axi_araddr = pageBase | pageOffset;
    assign m_axi_arlen = s_axi_arlen;
    assign m_axi_arsize = s_axi_arsize;
    assign m_axi_arburst = s_axi_arburst;
    assign m_axi_arlock = s_axi_arlock;
    assign m_axi_arcache = s_axi_arcache;
    assign m_axi_arprot = s_axi_arprot;
    assign m_axi_arvalid = s_axi_arvalid;
    assign s_axi_arready = m_axi_arready;

    reg [PAGE_ENTRIES_LG - 1 : 0] pageTableIndex;
    always @(posedge aclk) 
    begin
        if (!resetn) 
        begin
            pageTableIndex <= 0;
        end 
        else 
        begin
            if (s_axis_tvalid)
            begin
                pageTable[pageTableIndex] <= s_axis_tdata[PAGE_LG +: ENTRY_WIDTH];
                pageTableIndex <= pageTableIndex + 1;
                if (s_axis_tlast)
                begin
                    pageTableIndex <= 0;
                end
            end
        end
    end
endmodule 

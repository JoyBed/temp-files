module CoalesceAddrGen #(
    parameter ID_WIDTH   = 4,
    parameter ADDR_WIDTH = 32,
    parameter DATA_WIDTH = 32,
    parameter MAX_BEATS_TO_COALESCE = 8
) 
(
    input  wire                                 aclk,
    input  wire                                 resetn,

    input  wire [ID_WIDTH - 1 : 0]              s_mem_axi_axid,
    input  wire [ADDR_WIDTH - 1 : 0]            s_mem_axi_axaddr,
    input  wire [ 7 : 0]                        s_mem_axi_axlen,  
    input  wire [ 2 : 0]                        s_mem_axi_axsize,  
    input  wire [ 1 : 0]                        s_mem_axi_axburst,  
    input  wire                                 s_mem_axi_axlock,
    input  wire [ 3 : 0]                        s_mem_axi_axcache,
    input  wire [ 2 : 0]                        s_mem_axi_axprot, 
    input  wire                                 s_mem_axi_axvalid,
    output reg                                  s_mem_axi_axready,

     
    output reg  [ID_WIDTH - 1 : 0]              m_mem_axi_axid,
    output reg  [ADDR_WIDTH - 1 : 0]            m_mem_axi_axaddr,
    output reg  [ 7 : 0]                        m_mem_axi_axlen,  
    output wire [ 2 : 0]                        m_mem_axi_axsize,  
    output wire [ 1 : 0]                        m_mem_axi_axburst,  
    output wire                                 m_mem_axi_axlock,
    output wire [ 3 : 0]                        m_mem_axi_axcache,
    output wire [ 2 : 0]                        m_mem_axi_axprot, 
    output reg                                  m_mem_axi_axvalid,
    input  wire                                 m_mem_axi_axready,

     
    output wire                                 active
);
    localparam TIMEOUT_MAX = (DATA_WIDTH / 8) + 1;  
    localparam ADDR_BOUNDARY_MASK = ~(4096 - 1);  
    localparam AXSIZE = $clog2(DATA_WIDTH / 8);

    reg [ 7 : 0]                axlen;
    reg [ADDR_WIDTH - 1 : 0]    axaddr;
    reg [ADDR_WIDTH - 1 : 0]    axaddr_last;
    reg                         coalescing_running;
    reg [ 7 : 0]                timeout;
    reg                         mem_req_pending;
    reg                         coalescer_valid;

    reg [ADDR_WIDTH - 1 : 0]    skid_addr;
    reg                         skid_valid;

    assign m_mem_axi_axburst = 1;  
    assign m_mem_axi_axsize = AXSIZE[0 +: 3];
    assign m_mem_axi_axlock = 0;
    assign m_mem_axi_axcache = 4'b0011;
    assign m_mem_axi_axprot = 0;
    assign active = s_mem_axi_axvalid | coalescer_valid | mem_req_pending
        | skid_valid | m_mem_axi_axvalid;

    always @(posedge aclk) 
    begin
        if (!resetn) 
        begin
           s_mem_axi_axready <= 1;
           m_mem_axi_axvalid <= 0;
           m_mem_axi_axid <= 0;
           skid_valid <= 0;
           coalescing_running <= 1;
           axlen <= 0; 
           timeout <= 0;
           mem_req_pending <= 0;
           coalescer_valid <= 0;
        end 
        else 
        begin : coalescing_logic
            reg boundary_check_failed;
            reg timeout_occurred;
            reg max_beats_reached;
            reg addr_order_failed;
            reg trigger_active;
            reg master_ready;

            master_ready = !m_mem_axi_axvalid || m_mem_axi_axready;

            boundary_check_failed = 0;
            timeout_occurred = 0;
            max_beats_reached = 0;
            addr_order_failed = 0;

            timeout <= timeout + 1;

             
            if (m_mem_axi_axvalid && m_mem_axi_axready)
            begin
                m_mem_axi_axvalid <= 0;
            end

             
            timeout <= timeout + 1;
            timeout_occurred = (timeout >= TIMEOUT_MAX);
            max_beats_reached = (axlen >= MAX_BEATS_TO_COALESCE);
            if (s_mem_axi_axvalid)
            begin
                 
                if ((s_mem_axi_axaddr & ADDR_BOUNDARY_MASK) == (axaddr & ADDR_BOUNDARY_MASK))  
                begin
                    if (((axaddr_last + (1 << AXSIZE)) != s_mem_axi_axaddr))
                    begin
                        addr_order_failed = 1;
                    end
                end
                else
                begin
                    boundary_check_failed = 1;
                end
            end

             
            trigger_active = (boundary_check_failed || timeout_occurred || max_beats_reached || addr_order_failed) && coalescer_valid;
            if (coalescing_running && !trigger_active && s_mem_axi_axvalid && s_mem_axi_axready)
            begin
                timeout <= 0;
                axaddr_last <= s_mem_axi_axaddr;
                axlen <= axlen + 1;
                if (coalescer_valid == 0)
                begin
                    axaddr <= s_mem_axi_axaddr;
                    axlen <= 1;
                    coalescer_valid <= 1;
                end
            end

            if ((coalescing_running && trigger_active) || mem_req_pending)
            begin
                if (!m_mem_axi_axvalid || m_mem_axi_axready)
                begin
                    m_mem_axi_axaddr <= axaddr;
                    m_mem_axi_axlen <= axlen - 1;
                    m_mem_axi_axvalid <= 1;
                    mem_req_pending <= 0;
                    
                    coalescer_valid <= 0;
                    
                    if (skid_valid)
                    begin
                        axaddr <= skid_addr;
                        axaddr_last <= skid_addr;
                        axlen <= 1;
                        skid_valid <= 0;
                        coalescer_valid <= 1;
                    end
                    else if (s_mem_axi_axvalid && s_mem_axi_axready)
                    begin
                        axaddr <= s_mem_axi_axaddr;
                        axaddr_last <= s_mem_axi_axaddr;
                        axlen <= 1;
                        coalescer_valid <= 1;
                    end
                    timeout <= 0;
                    coalescing_running <= 1;
                    s_mem_axi_axready <= 1;
                end
                else
                begin
                    mem_req_pending <= 1;
                    coalescer_valid <= 0;

                    if (s_mem_axi_axvalid && s_mem_axi_axready)
                    begin
                        skid_addr <= s_mem_axi_axaddr;
                        skid_valid <= s_mem_axi_axvalid;
                    end

                    coalescing_running <= 0;
                    s_mem_axi_axready <= 0;
                end
            end

             
            if (s_mem_axi_axvalid && (s_mem_axi_axlen != 0))
            begin
            end
            if (s_mem_axi_axvalid && (s_mem_axi_axsize != AXSIZE[0 +: 3]))
            begin
            end
        end
    end
endmodule

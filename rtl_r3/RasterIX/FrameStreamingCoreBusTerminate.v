module FrameStreamingCoreBusTerminate #(
     
    parameter STREAM_WIDTH = 32
) (
    input  wire                         aclk,
    input  wire                         resetn,

     
    output wire                         m_axis_tvalid,
    input  wire                         m_axis_tready,
    output wire                         m_axis_tlast,
    output wire [STREAM_WIDTH - 1 : 0]  m_axis_tdata,

    input  wire                         s_axis_tvalid,
    output wire                         s_axis_tready,
    input  wire                         s_axis_tlast,
    input  wire [STREAM_WIDTH - 1 : 0]  s_axis_tdata
);
    reg [STREAM_WIDTH - 1 : 0] intVal;
    always @(posedge aclk)
    begin
        if (s_axis_tvalid)
        begin
            intVal <= s_axis_tdata;
        end
    end
    assign s_axis_tready = 1;
    assign m_axis_tvalid = 1;
    assign m_axis_tlast = 0;
    assign m_axis_tdata = intVal;
endmodule

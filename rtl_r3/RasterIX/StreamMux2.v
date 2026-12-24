module StreamMux2 #(
    parameter DATA_WIDTH = 32
) (
    input  wire                       select,

    input  wire                       s0_valid,
    input  wire                       s0_last,
    output wire                       s0_ready,
    input  wire [DATA_WIDTH - 1 : 0]  s0_data,

    input  wire                       s1_valid,
    input  wire                       s1_last,
    output wire                       s1_ready,
    input  wire [DATA_WIDTH - 1 : 0]  s1_data,

    output wire                       m_valid,
    output wire                       m_last,
    input  wire                       m_ready,
    output wire [DATA_WIDTH - 1 : 0]  m_data
);
    assign s0_ready = !select && m_ready;
    assign s1_ready = select && m_ready;

    assign m_valid = select ? s1_valid : s0_valid;
    assign m_last = select ? s1_last : s0_last;
    assign m_data = select ? s1_data : s0_data;

endmodule

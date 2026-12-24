module ShiftRegisterBank #(
    parameter BANK_SIZE = 8,
    parameter REGISTER_WIDTH = 32
)(
    input  wire                        aclk,
    input  wire                        resetn,
    input  wire                        s_axis_tvalid,
    input  wire                        s_axis_tlast,
    input  wire [REGISTER_WIDTH - 1 : 0] s_axis_tdata,
    output wire [(BANK_SIZE * REGISTER_WIDTH) - 1 : 0] registers,
    output reg                         registers_updated,
    input  wire                        update_acknowledged
);
    localparam COUNT_WIDTH = $clog2(BANK_SIZE + 1);
    localparam W = BANK_SIZE * REGISTER_WIDTH;
    localparam ENABLE_COPIES = 16;
    localparam SLICE = (W + ENABLE_COPIES - 1) / ENABLE_COPIES;
    reg [W - 1 : 0] shiftRegisters;
    reg [COUNT_WIDTH - 1 : 0] beatCount;
    assign registers = shiftRegisters;
    wire [ENABLE_COPIES - 1 : 0] shiftEnable;
    wire shiftEnableD = s_axis_tvalid && resetn && (beatCount < BANK_SIZE);
    reg [REGISTER_WIDTH - 1 : 0] dataQ;
    reg lastQ;
    wire [W - 1 : 0] shifted = { dataQ, shiftRegisters[W - 1 : REGISTER_WIDTH] };
    genvar k;
    generate
        for (k = 0; k < ENABLE_COPIES; k = k + 1)
        begin : enableCopy
            (* keep *) reg e;
            (* keep *) always @(posedge aclk) e <= shiftEnableD;
            assign shiftEnable[k] = e;
        end
        for (k = 0; k < ENABLE_COPIES; k = k + 1)
        begin : shiftSlice
            localparam LO = k * SLICE;
            localparam HI = ((k + 1) * SLICE > W) ? (W - 1) : (((k + 1) * SLICE) - 1);
            if (LO <= HI)
            begin
                always @(posedge aclk)
                begin
                    if (shiftEnable[k])
                    begin
                        shiftRegisters[HI : LO] <= shifted[HI : LO];
                    end
                end
            end
        end
    endgenerate
    always @(posedge aclk)
    begin
        dataQ <= s_axis_tdata;
        lastQ <= s_axis_tvalid && s_axis_tlast && resetn;
        if (!resetn)
        begin
            beatCount <= 0;
            registers_updated <= 0;
        end
        else
        begin
            if (s_axis_tvalid)
            begin
                if (s_axis_tlast)
                begin
                    beatCount <= 0;
                end
                else if (beatCount < BANK_SIZE)
                begin
                    beatCount <= beatCount + 1'b1;
                end
            end
            if (update_acknowledged)
            begin
                registers_updated <= 0;
            end
            if (lastQ)
            begin
                registers_updated <= 1;
            end
        end
    end
endmodule

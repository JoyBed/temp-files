module AttributeAccumulatorX #(
// RasterIX
// https://github.com/ToNi3141/RasterIX
// Copyright (c) 2024 ToNi3141

// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

localparam RR_CMD_SIZE = 6,
localparam RR_CMD_NOP = 6'b000000,
localparam RR_CMD_INIT = 6'b000001,
localparam RR_CMD_X_INC = 6'b000010,
localparam RR_CMD_X_DEC = 6'b000100,
localparam RR_CMD_Y_INC = 6'b001000,
localparam RR_CMD_PUSH = 6'b010000,
localparam RR_CMD_POP = 6'b100000,    parameter ENABLE_PUSH_POP = 1,
    localparam ATTRIBUTE_SIZE = 32
)
(
    input  wire                                 aclk,
    input  wire                                 ce,
    input  wire                                 valid,
    input  wire [RR_CMD_SIZE - 1 : 0]           cmd,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] init_val,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] inc_x,
    input  wire signed [ATTRIBUTE_SIZE - 1 : 0] inc_y,
    output wire signed [ATTRIBUTE_SIZE - 1 : 0] cur
);
    reg signed [ATTRIBUTE_SIZE - 1 : 0] r;
    reg signed [ATTRIBUTE_SIZE - 1 : 0] q;
    // All decodes are qualified with the local valid copy (updates only happen
    // when valid is set anyway). This keeps the decode logic of every accumulator
    // distinct, so synthesis cannot merge it back into one wide-fanout net.
    wire v_init     = valid && ((cmd & RR_CMD_INIT) != 0);
    wire v_step     = valid && ((cmd & (RR_CMD_X_INC | RR_CMD_X_DEC | RR_CMD_Y_INC)) != 0);
    wire v_push     = valid && ((cmd & RR_CMD_PUSH) != 0);
    wire v_pop      = valid && ((cmd & RR_CMD_POP) != 0);
    wire step_sel_x = valid && ((cmd & (RR_CMD_X_INC | RR_CMD_X_DEC)) != 0);
    wire step_sub   = valid && ((cmd & RR_CMD_X_INC) == 0) && ((cmd & RR_CMD_X_DEC) != 0);
    wire signed [ATTRIBUTE_SIZE - 1 : 0] op = step_sel_x ? inc_x : inc_y;
    always @(posedge aclk)
    if (ce) begin
        if (v_init)
            r <= init_val;
        if (v_step)
            r <= step_sub ? (r - op) : (r + op);
        if (v_push)
            q <= r;
        if (v_pop)
            r <= q;
    end
    assign cur = r;
endmodule

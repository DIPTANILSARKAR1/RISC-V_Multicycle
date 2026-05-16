`timescale 1 ns/1 ns

// instruction_decoder.v - immediate-source selection from opcode

module instruction_decoder (
    input      [6:0] opcode,
    output reg [2:0] imm_src
);

localparam [6:0] OP_STORE  = 7'b0100011;
localparam [6:0] OP_BRANCH = 7'b1100011;
localparam [6:0] OP_JAL    = 7'b1101111;
localparam [6:0] OP_LUI    = 7'b0110111;
localparam [6:0] OP_AUIPC  = 7'b0010111;

always @(*) begin
    case (opcode)
        OP_STORE:  imm_src = 3'b001; // S-type
        OP_BRANCH: imm_src = 3'b010; // B-type
        OP_LUI,
        OP_AUIPC:  imm_src = 3'b011; // U-type
        OP_JAL:    imm_src = 3'b100; // J-type
        default:   imm_src = 3'b000; // I-type
    endcase
end

endmodule

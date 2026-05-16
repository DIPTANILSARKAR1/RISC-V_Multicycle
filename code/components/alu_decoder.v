`timescale 1 ns/1 ns

// alu_decoder.v - ALU control selection for RV32I operations

module alu_decoder (
    input      [6:0] opcode,
    input      [2:0] funct3,
    input            funct7b5,
    output reg [3:0] alu_control
);

localparam [6:0] OP_RTYPE  = 7'b0110011;
localparam [6:0] OP_ITYPE  = 7'b0010011;
localparam [6:0] OP_BRANCH = 7'b1100011;
localparam [3:0] ALU_ADD   = 4'b0000;
localparam [3:0] ALU_SUB   = 4'b0001;
localparam [3:0] ALU_AND   = 4'b0010;
localparam [3:0] ALU_OR    = 4'b0011;
localparam [3:0] ALU_SLL   = 4'b0100;
localparam [3:0] ALU_SLT   = 4'b0101;
localparam [3:0] ALU_SLTU  = 4'b0110;
localparam [3:0] ALU_XOR   = 4'b0111;
localparam [3:0] ALU_SRL   = 4'b1000;
localparam [3:0] ALU_SRA   = 4'b1001;

always @(*) begin
    if (opcode == OP_BRANCH) begin
        alu_control = ALU_SUB;
    end else if ((opcode == OP_RTYPE) || (opcode == OP_ITYPE)) begin
        case (funct3)
            3'b000: alu_control = (funct7b5 && (opcode == OP_RTYPE)) ? ALU_SUB : ALU_ADD;
            3'b001: alu_control = ALU_SLL;
            3'b010: alu_control = ALU_SLT;
            3'b011: alu_control = ALU_SLTU;
            3'b100: alu_control = ALU_XOR;
            3'b101: alu_control = funct7b5 ? ALU_SRA : ALU_SRL;
            3'b110: alu_control = ALU_OR;
            3'b111: alu_control = ALU_AND;
            default: alu_control = ALU_ADD;
        endcase
    end else begin
        alu_control = ALU_ADD;
    end
end

endmodule

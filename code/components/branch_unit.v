`timescale 1 ns/1 ns

// branch_unit.v - RV32I branch comparator

module branch_unit (
    input      [31:0] a,
    input      [31:0] b,
    input      [2:0]  funct3,
    output reg        take_branch
);

always @(*) begin
    case (funct3)
        3'b000: take_branch = (a == b);                   // beq
        3'b001: take_branch = (a != b);                   // bne
        3'b100: take_branch = ($signed(a) < $signed(b));  // blt
        3'b101: take_branch = ($signed(a) >= $signed(b)); // bge
        3'b110: take_branch = (a < b);                    // bltu
        3'b111: take_branch = (a >= b);                   // bgeu
        default: take_branch = 1'b0;
    endcase
end

endmodule

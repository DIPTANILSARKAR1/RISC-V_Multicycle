`timescale 1 ns/1 ns

// reg_file.v - 32 x 32 register file; x0 is hardwired to zero

module reg_file (
    input         clk,
    input         reset,
    input         we3,
    input  [4:0]  a1,
    input  [4:0]  a2,
    input  [4:0]  a3,
    input  [31:0] wd3,
    output [31:0] rd1,
    output [31:0] rd2
);

reg [31:0] regs [0:31];
integer i;

assign rd1 = (a1 == 5'b0) ? 32'b0 : regs[a1];
assign rd2 = (a2 == 5'b0) ? 32'b0 : regs[a2];

always @(posedge clk or posedge reset) begin
    if (reset) begin
        for (i = 0; i < 32; i = i + 1) begin
            regs[i] <= 32'b0;
        end
    end else begin
        regs[0] <= 32'b0;
        if (we3 && (a3 != 5'b0)) begin
            regs[a3] <= wd3;
        end
    end
end

endmodule

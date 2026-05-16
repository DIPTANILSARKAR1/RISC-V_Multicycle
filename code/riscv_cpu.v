`timescale 1 ns/1 ns

// riscv_cpu.v - top CPU shell connecting controller and datapath

module riscv_cpu (
    input         clk,
    input         reset,
    output [31:0] PC,
    output        MemWrite,
    output [2:0]  MemFunct3,
    output [31:0] Adr,
    output [31:0] WriteData,
    input  [31:0] ReadData,
    output [31:0] Result
);

wire [6:0] opcode;
wire [3:0] state;

controller c (
    .clk(clk),
    .reset(reset),
    .opcode(opcode),
    .state(state),
    .MemWrite(MemWrite)
);

datapath dp (
    .clk(clk),
    .reset(reset),
    .state(state),
    .opcode(opcode),
    .PC(PC),
    .MemFunct3(MemFunct3),
    .Adr(Adr),
    .WriteData(WriteData),
    .ReadData(ReadData),
    .Result(Result)
);

endmodule

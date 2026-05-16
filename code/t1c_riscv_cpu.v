`timescale 1 ns/1 ns

// Top Module to test multicycle RV32I CPU.
// Port list is kept compatible with the supplied single-cycle reference.

module t1c_riscv_cpu (
    input         clk,
    input         reset,
    input         Ext_MemWrite,
    input  [31:0] Ext_WriteData,
    input  [31:0] Ext_DataAdr,
    output        MemWrite,
    output [31:0] WriteData,
    output [31:0] DataAdr,
    output [31:0] ReadData,
    output [31:0] PC,
    output [31:0] Result
);

wire [31:0] DataAdr_rv32;
wire [31:0] WriteData_rv32;
wire        MemWrite_rv32;
wire [2:0]  MemFunct3_rv32;

riscv_cpu rvcpu (
    .clk(clk),
    .reset(reset),
    .PC(PC),
    .MemWrite(MemWrite_rv32),
    .MemFunct3(MemFunct3_rv32),
    .Adr(DataAdr_rv32),
    .WriteData(WriteData_rv32),
    .ReadData(ReadData),
    .Result(Result)
);

instr_data_mem memory (
    .clk(clk),
    .wr_en(MemWrite),
    .funct3((Ext_MemWrite && reset) ? 3'b010 : MemFunct3_rv32),
    .addr(DataAdr),
    .wr_data(WriteData),
    .rd_data(ReadData)
);

assign MemWrite  = (Ext_MemWrite && reset) ? 1'b1 : MemWrite_rv32;
assign WriteData = (Ext_MemWrite && reset) ? Ext_WriteData : WriteData_rv32;
assign DataAdr   = reset ? Ext_DataAdr : DataAdr_rv32;

endmodule

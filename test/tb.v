`timescale 1 ns/1 ns

module tb;

reg clk;
reg reset;
reg Ext_MemWrite;
reg [31:0] Ext_WriteData, Ext_DataAdr;

wire [31:0] WriteData, DataAdr, ReadData;
wire MemWrite;
wire [31:0] PC, Result;

initial begin
    $dumpfile("dump.vcd");
    $dumpvars(0, tb);
end

t1c_riscv_cpu uut (
    .clk(clk),
    .reset(reset),
    .Ext_MemWrite(Ext_MemWrite),
    .Ext_WriteData(Ext_WriteData),
    .Ext_DataAdr(Ext_DataAdr),
    .MemWrite(MemWrite),
    .WriteData(WriteData),
    .DataAdr(DataAdr),
    .ReadData(ReadData),
    .PC(PC),
    .Result(Result)
);

integer fault_instrs = 0;
integer i = 0;
integer fw = 0;
integer flag = 0;
reg [255:0] checked;

localparam [3:0] S_ALU_WB    = 4'd3;
localparam [3:0] S_MEM_WB    = 4'd6;
localparam [3:0] S_MEM_WRITE = 4'd7;
localparam [3:0] S_BRANCH    = 4'd8;

localparam ADDI_x0  = 32'h008;
localparam ADDI     = 32'h010;
localparam SLLI     = 32'h014;
localparam SLTI     = 32'h018;
localparam SLTIU    = 32'h01C;
localparam XORI     = 32'h020;
localparam SRLI     = 32'h024;
localparam SRAI     = 32'h028;
localparam ORI      = 32'h02C;
localparam ANDI     = 32'h030;

localparam ADD      = 32'h034;
localparam SUB      = 32'h038;
localparam SLL      = 32'h03C;
localparam SLT      = 32'h040;
localparam SLTU     = 32'h044;
localparam XOR      = 32'h048;
localparam SRL      = 32'h04C;
localparam SRA      = 32'h050;
localparam OR       = 32'h054;
localparam AND      = 32'h058;

localparam LUI      = 32'h05C;
localparam AUIPC    = 32'h060;

localparam SB       = 32'h064;
localparam SH       = 32'h068;
localparam SW       = 32'h06C;

localparam LB       = 32'h070;
localparam LH       = 32'h074;
localparam LW       = 32'h078;
localparam LBU      = 32'h07C;
localparam LHU      = 32'h080;

localparam BLT_BR   = 32'h098;
localparam BLT_OUT  = 32'h09C;
localparam BGE_BR   = 32'h0B4;
localparam BGE_OUT  = 32'h0B8;
localparam BLTU_BR  = 32'h0D0;
localparam BLTU_OUT = 32'h0D4;
localparam BGEU_BR  = 32'h0EC;
localparam BGEU_OUT = 32'h0F0;
localparam BNE_BR   = 32'h108;
localparam BNE_OUT  = 32'h10C;
localparam BEQ_BR   = 32'h124;
localparam BEQ_OUT  = 32'h128;

localparam JALR     = 32'h12C;
localparam JALR_OUT = 32'h134;
localparam JAL      = 32'h138;

always begin
    clk <= 1'b1; #5; clk <= 1'b0; #5;
end

initial begin
    reset = 1'b1;
    checked = 256'b0;
    Ext_MemWrite = 1'b0;
    Ext_DataAdr = 32'b0;
    Ext_WriteData = 32'b0;
    #10;
    reset = 1'b0;
end

task check_result;
    input [31:0] pc_value;
    input [31:0] expected;
    input [8*48:1] name;
    begin
        if (!checked[pc_value[9:2]]) begin
            checked[pc_value[9:2]] = 1'b1;
            i = i + 1;
            if (Result === expected) begin
                $display("%0d. %0s implementation is correct", i, name);
            end else begin
                $display("%0d. %0s implementation is incorrect: Result=%h expected=%h",
                         i, name, Result, expected);
                fault_instrs = fault_instrs + 1;
            end
        end
    end
endtask

task check_load;
    input [31:0] pc_value;
    input [31:0] expected_addr;
    input [31:0] expected_data;
    input [8*48:1] name;
    begin
        if (!checked[pc_value[9:2]]) begin
            checked[pc_value[9:2]] = 1'b1;
            i = i + 1;
            if ((DataAdr === expected_addr) && (Result === expected_data)) begin
                $display("%0d. %0s implementation is correct", i, name);
            end else begin
                $display("%0d. %0s implementation is incorrect: addr=%h result=%h",
                         i, name, DataAdr, Result);
                fault_instrs = fault_instrs + 1;
            end
        end
    end
endtask

task check_store;
    input [31:0] pc_value;
    input [31:0] expected_addr;
    input [31:0] expected_data;
    input [8*48:1] name;
    begin
        if (!checked[pc_value[9:2]]) begin
            checked[pc_value[9:2]] = 1'b1;
            i = i + 1;
            if (MemWrite && (DataAdr === expected_addr) && (WriteData === expected_data)) begin
                $display("%0d. %0s implementation is correct", i, name);
            end else begin
                $display("%0d. %0s implementation is incorrect: addr=%h data=%h MemWrite=%b",
                         i, name, DataAdr, WriteData, MemWrite);
                fault_instrs = fault_instrs + 1;
            end
        end
    end
endtask

always @(negedge clk) begin
    if (!reset) begin
        if (uut.rvcpu.state === S_ALU_WB) begin
            case (PC)
                ADDI_x0:  check_result(PC, 32'hfffffffd, "addi for negative immediate");
                ADDI:     check_result(PC, 32'd9,        "addi");
                SLLI:     check_result(PC, 32'd64,       "slli");
                SLTI:     check_result(PC, 32'd0,        "slti");
                SLTIU:    check_result(PC, 32'd1,        "sltiu");
                XORI:     check_result(PC, 32'd2,        "xori");
                SRLI:     check_result(PC, 32'd536870911,"srli");
                SRAI:     check_result(PC, 32'hffffffff, "srai");
                ORI:      check_result(PC, 32'hffffffff, "ori");
                ANDI:     check_result(PC, 32'd1,        "andi");
                ADD:      check_result(PC, 32'd17,       "add");
                SUB:      check_result(PC, 32'd15,       "sub");
                SLL:      check_result(PC, 32'd32,       "sll");
                SLT:      check_result(PC, 32'd0,        "slt");
                SLTU:     check_result(PC, 32'd1,        "sltu");
                XOR:      check_result(PC, 32'd17,       "xor");
                SRL:      check_result(PC, 32'd8,        "srl");
                SRA:      check_result(PC, 32'd8,        "sra");
                OR:       check_result(PC, 32'd17,       "or");
                AND:      check_result(PC, 32'd0,        "and");
                LUI:      check_result(PC, 32'h02000000, "lui");
                AUIPC:    check_result(PC, 32'h02000060, "auipc");
                BLT_OUT:  check_result(PC, 32'd5,        "blt");
                BGE_OUT:  check_result(PC, 32'hfffffffa, "bge");
                BLTU_OUT: check_result(PC, 32'd5,        "bltu");
                BGEU_OUT: check_result(PC, 32'd0,        "bgeu");
                BNE_OUT:  check_result(PC, 32'd5,        "bne");
                BEQ_OUT:  check_result(PC, 32'd4,        "beq");
                JALR_OUT: check_result(PC, 32'h00000130, "jalr");
                JAL:      check_result(PC, 32'h0000013c, "jal");
            endcase
        end

        if (uut.rvcpu.state === S_MEM_WRITE) begin
            case (PC)
                SB: check_store(PC, 32'd33, 32'd1,        "sb");
                SH: check_store(PC, 32'd38, 32'hfffffffd, "sh");
                SW: check_store(PC, 32'd40, 32'd16,       "sw");
            endcase
        end

        if (uut.rvcpu.state === S_MEM_WB) begin
            case (PC)
                LB:  check_load(PC, 32'd33, 32'd1,        "lb");
                LH:  check_load(PC, 32'd38, 32'hfffffffd, "lh");
                LW:  check_load(PC, 32'd40, 32'd16,       "lw");
                LBU: check_load(PC, 32'd33, 32'd1,        "lbu");
                LHU: check_load(PC, 32'd38, 32'h0000fffd, "lhu");
            endcase
        end

        if (uut.rvcpu.state === S_BRANCH) begin
            case (PC)
                BLT_BR:  if (uut.rvcpu.dp.rf.regs[4] <= 32'd10) $display("31. blt is executing");
                BGE_BR:  if (uut.rvcpu.dp.rf.regs[4] <= 32'd11) $display("32. bge is executing");
                BLTU_BR: if (uut.rvcpu.dp.rf.regs[4] <= 32'd4)  $display("33. bltu is executing");
                BGEU_BR: if (uut.rvcpu.dp.rf.regs[4] <= 32'd5)  $display("34. bgeu is executing");
                BNE_BR:  if (uut.rvcpu.dp.rf.regs[4] <= 32'd5)  $display("35. bne is executing");
                BEQ_BR:  if (uut.rvcpu.dp.rf.regs[4] <= 32'd2)  $display("36. beq is executing");
            endcase
        end
    end
end

always @(negedge clk) begin
    if ((i >= 38) || (flag == 1)) begin
        $display("Faulty Instructions => %0d", fault_instrs);
        fw = $fopen("results.txt", "w");
        if (fault_instrs !== 0) begin
            $fdisplay(fw, "%s", "Errors");
            $display("Error(s) encountered, please check your design!");
        end else begin
            $fdisplay(fw, "%s", "No Errors");
            $display("No errors encountered, congratulations!");
        end
        $fclose(fw);
        $finish;
    end
end

initial begin
    #12000;
    $display("Timeout: only %0d instruction checks completed", i);
    $display("Faulty Instructions => %0d", fault_instrs + 1);
    $finish;
end

endmodule

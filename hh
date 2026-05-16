#! /opt/homebrew/Cellar/icarus-verilog/13.0/bin/vvp
:ivl_version "13.0 (stable)" "(v13_0)";
:ivl_delay_selection "TYPICAL";
:vpi_time_precision - 9;
:vpi_module "/opt/homebrew/Cellar/icarus-verilog/13.0/lib/ivl/system.vpi";
:vpi_module "/opt/homebrew/Cellar/icarus-verilog/13.0/lib/ivl/vhdl_sys.vpi";
:vpi_module "/opt/homebrew/Cellar/icarus-verilog/13.0/lib/ivl/vhdl_textio.vpi";
:vpi_module "/opt/homebrew/Cellar/icarus-verilog/13.0/lib/ivl/v2005_math.vpi";
:vpi_module "/opt/homebrew/Cellar/icarus-verilog/13.0/lib/ivl/va_math.vpi";
S_0x105852e30 .scope module, "tb" "tb" 2 3;
 .timescale -9 -9;
P_0x10585c9e0 .param/l "ADD" 1 2 55, C4<00000000000000000000000000110100>;
P_0x10585ca20 .param/l "ADDI" 1 2 45, C4<00000000000000000000000000010000>;
P_0x10585ca60 .param/l "ADDI_x0" 1 2 44, C4<00000000000000000000000000001000>;
P_0x10585caa0 .param/l "AND" 1 2 64, C4<00000000000000000000000001011000>;
P_0x10585cae0 .param/l "ANDI" 1 2 53, C4<00000000000000000000000000110000>;
P_0x10585cb20 .param/l "AUIPC" 1 2 67, C4<00000000000000000000000001100000>;
P_0x10585cb60 .param/l "BEQ_BR" 1 2 89, C4<00000000000000000000000100100100>;
P_0x10585cba0 .param/l "BEQ_OUT" 1 2 90, C4<00000000000000000000000100101000>;
P_0x10585cbe0 .param/l "BGEU_BR" 1 2 85, C4<00000000000000000000000011101100>;
P_0x10585cc20 .param/l "BGEU_OUT" 1 2 86, C4<00000000000000000000000011110000>;
P_0x10585cc60 .param/l "BGE_BR" 1 2 81, C4<00000000000000000000000010110100>;
P_0x10585cca0 .param/l "BGE_OUT" 1 2 82, C4<00000000000000000000000010111000>;
P_0x10585cce0 .param/l "BLTU_BR" 1 2 83, C4<00000000000000000000000011010000>;
P_0x10585cd20 .param/l "BLTU_OUT" 1 2 84, C4<00000000000000000000000011010100>;
P_0x10585cd60 .param/l "BLT_BR" 1 2 79, C4<00000000000000000000000010011000>;
P_0x10585cda0 .param/l "BLT_OUT" 1 2 80, C4<00000000000000000000000010011100>;
P_0x10585cde0 .param/l "BNE_BR" 1 2 87, C4<00000000000000000000000100001000>;
P_0x10585ce20 .param/l "BNE_OUT" 1 2 88, C4<00000000000000000000000100001100>;
P_0x10585ce60 .param/l "JAL" 1 2 94, C4<00000000000000000000000100111000>;
P_0x10585cea0 .param/l "JALR" 1 2 92, C4<00000000000000000000000100101100>;
P_0x10585cee0 .param/l "JALR_OUT" 1 2 93, C4<00000000000000000000000100110100>;
P_0x10585cf20 .param/l "LB" 1 2 73, C4<00000000000000000000000001110000>;
P_0x10585cf60 .param/l "LBU" 1 2 76, C4<00000000000000000000000001111100>;
P_0x10585cfa0 .param/l "LH" 1 2 74, C4<00000000000000000000000001110100>;
P_0x10585cfe0 .param/l "LHU" 1 2 77, C4<00000000000000000000000010000000>;
P_0x10585d020 .param/l "LUI" 1 2 66, C4<00000000000000000000000001011100>;
P_0x10585d060 .param/l "LW" 1 2 75, C4<00000000000000000000000001111000>;
P_0x10585d0a0 .param/l "OR" 1 2 63, C4<00000000000000000000000001010100>;
P_0x10585d0e0 .param/l "ORI" 1 2 52, C4<00000000000000000000000000101100>;
P_0x10585d120 .param/l "SB" 1 2 69, C4<00000000000000000000000001100100>;
P_0x10585d160 .param/l "SH" 1 2 70, C4<00000000000000000000000001101000>;
P_0x10585d1a0 .param/l "SLL" 1 2 57, C4<00000000000000000000000000111100>;
P_0x10585d1e0 .param/l "SLLI" 1 2 46, C4<00000000000000000000000000010100>;
P_0x10585d220 .param/l "SLT" 1 2 58, C4<00000000000000000000000001000000>;
P_0x10585d260 .param/l "SLTI" 1 2 47, C4<00000000000000000000000000011000>;
P_0x10585d2a0 .param/l "SLTIU" 1 2 48, C4<00000000000000000000000000011100>;
P_0x10585d2e0 .param/l "SLTU" 1 2 59, C4<00000000000000000000000001000100>;
P_0x10585d320 .param/l "SRA" 1 2 62, C4<00000000000000000000000001010000>;
P_0x10585d360 .param/l "SRAI" 1 2 51, C4<00000000000000000000000000101000>;
P_0x10585d3a0 .param/l "SRL" 1 2 61, C4<00000000000000000000000001001100>;
P_0x10585d3e0 .param/l "SRLI" 1 2 50, C4<00000000000000000000000000100100>;
P_0x10585d420 .param/l "SUB" 1 2 56, C4<00000000000000000000000000111000>;
P_0x10585d460 .param/l "SW" 1 2 71, C4<00000000000000000000000001101100>;
P_0x10585d4a0 .param/l "S_ALU_WB" 1 2 39, C4<0011>;
P_0x10585d4e0 .param/l "S_BRANCH" 1 2 42, C4<1000>;
P_0x10585d520 .param/l "S_MEM_WB" 1 2 40, C4<0110>;
P_0x10585d560 .param/l "S_MEM_WRITE" 1 2 41, C4<0111>;
P_0x10585d5a0 .param/l "XOR" 1 2 60, C4<00000000000000000000000001001000>;
P_0x10585d5e0 .param/l "XORI" 1 2 49, C4<00000000000000000000000000100000>;
v0x966cffd40_0 .net "DataAdr", 31 0, L_0x96706e6c0;  1 drivers
v0x966cffde0_0 .var "Ext_DataAdr", 31 0;
v0x966cffe80_0 .var "Ext_MemWrite", 0 0;
v0x966cfff20_0 .var "Ext_WriteData", 31 0;
v0x966d04000_0 .net "MemWrite", 0 0, L_0x96706e580;  1 drivers
v0x966d040a0_0 .net "PC", 31 0, v0x966c63340_0;  1 drivers
v0x966d04140_0 .net "ReadData", 31 0, v0x966c61c20_0;  1 drivers
v0x966d041e0_0 .net "Result", 31 0, v0x966cfc780_0;  1 drivers
v0x966d04280_0 .net "WriteData", 31 0, L_0x96706e620;  1 drivers
v0x966d04320_0 .var "checked", 255 0;
v0x966d043c0_0 .var "clk", 0 0;
v0x966d04460_0 .var/i "fault_instrs", 31 0;
v0x966d04500_0 .var/i "flag", 31 0;
v0x966d045a0_0 .var/i "fw", 31 0;
v0x966d04640_0 .var/i "i", 31 0;
v0x966d046e0_0 .var "reset", 0 0;
E_0x96705e840 .event negedge, v0x966c619a0_0;
S_0x105857610 .scope task, "check_load" "check_load" 2 129, 2 129 0, S_0x105852e30;
 .timescale -9 -9;
v0x966c61180_0 .var "expected_addr", 31 0;
v0x966c61220_0 .var "expected_data", 31 0;
v0x966c612c0_0 .var "name", 384 1;
v0x966c61360_0 .var "pc_value", 31 0;
TD_tb.check_load ;
    %load/vec4 v0x966d04320_0;
    %load/vec4 v0x966c61360_0;
    %parti/s 8, 2, 3;
    %part/u 1;
    %nor/r;
    %flag_set/vec4 8;
    %jmp/0xz  T_0.0, 8;
    %pushi/vec4 1, 0, 1;
    %load/vec4 v0x966c61360_0;
    %parti/s 8, 2, 3;
    %ix/vec4 4;
    %store/vec4 v0x966d04320_0, 4, 1;
    %load/vec4 v0x966d04640_0;
    %addi 1, 0, 32;
    %store/vec4 v0x966d04640_0, 0, 32;
    %load/vec4 v0x966cffd40_0;
    %load/vec4 v0x966c61180_0;
    %cmp/e;
    %flag_get/vec4 6;
    %jmp/0 T_0.4, 6;
    %load/vec4 v0x966d041e0_0;
    %load/vec4 v0x966c61220_0;
    %cmp/e;
    %flag_get/vec4 6;
    %and;
T_0.4;
    %flag_set/vec4 8;
    %jmp/0xz  T_0.2, 8;
    %vpi_call 2 139 "$display", "%0d. %0s implementation is correct", v0x966d04640_0, v0x966c612c0_0 {0 0 0};
    %jmp T_0.3;
T_0.2 ;
    %vpi_call 2 141 "$display", "%0d. %0s implementation is incorrect: addr=%h result=%h", v0x966d04640_0, v0x966c612c0_0, v0x966cffd40_0, v0x966d041e0_0 {0 0 0};
    %load/vec4 v0x966d04460_0;
    %addi 1, 0, 32;
    %store/vec4 v0x966d04460_0, 0, 32;
T_0.3 ;
T_0.0 ;
    %end;
S_0x105857790 .scope task, "check_result" "check_result" 2 110, 2 110 0, S_0x105852e30;
 .timescale -9 -9;
v0x966c61400_0 .var "expected", 31 0;
v0x966c614a0_0 .var "name", 384 1;
v0x966c61540_0 .var "pc_value", 31 0;
TD_tb.check_result ;
    %load/vec4 v0x966d04320_0;
    %load/vec4 v0x966c61540_0;
    %parti/s 8, 2, 3;
    %part/u 1;
    %nor/r;
    %flag_set/vec4 8;
    %jmp/0xz  T_1.5, 8;
    %pushi/vec4 1, 0, 1;
    %load/vec4 v0x966c61540_0;
    %parti/s 8, 2, 3;
    %ix/vec4 4;
    %store/vec4 v0x966d04320_0, 4, 1;
    %load/vec4 v0x966d04640_0;
    %addi 1, 0, 32;
    %store/vec4 v0x966d04640_0, 0, 32;
    %load/vec4 v0x966d041e0_0;
    %load/vec4 v0x966c61400_0;
    %cmp/e;
    %jmp/0xz  T_1.7, 6;
    %vpi_call 2 119 "$display", "%0d. %0s implementation is correct", v0x966d04640_0, v0x966c614a0_0 {0 0 0};
    %jmp T_1.8;
T_1.7 ;
    %vpi_call 2 121 "$display", "%0d. %0s implementation is incorrect: Result=%h expected=%h", v0x966d04640_0, v0x966c614a0_0, v0x966d041e0_0, v0x966c61400_0 {0 0 0};
    %load/vec4 v0x966d04460_0;
    %addi 1, 0, 32;
    %store/vec4 v0x966d04460_0, 0, 32;
T_1.8 ;
T_1.5 ;
    %end;
S_0x105857110 .scope task, "check_store" "check_store" 2 149, 2 149 0, S_0x105852e30;
 .timescale -9 -9;
v0x966c615e0_0 .var "expected_addr", 31 0;
v0x966c61680_0 .var "expected_data", 31 0;
v0x966c61720_0 .var "name", 384 1;
v0x966c617c0_0 .var "pc_value", 31 0;
TD_tb.check_store ;
    %load/vec4 v0x966d04320_0;
    %load/vec4 v0x966c617c0_0;
    %parti/s 8, 2, 3;
    %part/u 1;
    %nor/r;
    %flag_set/vec4 8;
    %jmp/0xz  T_2.9, 8;
    %pushi/vec4 1, 0, 1;
    %load/vec4 v0x966c617c0_0;
    %parti/s 8, 2, 3;
    %ix/vec4 4;
    %store/vec4 v0x966d04320_0, 4, 1;
    %load/vec4 v0x966d04640_0;
    %addi 1, 0, 32;
    %store/vec4 v0x966d04640_0, 0, 32;
    %load/vec4 v0x966d04000_0;
    %flag_set/vec4 10;
    %flag_get/vec4 10;
    %jmp/0 T_2.14, 10;
    %load/vec4 v0x966cffd40_0;
    %load/vec4 v0x966c615e0_0;
    %cmp/e;
    %flag_get/vec4 6;
    %and;
T_2.14;
    %flag_set/vec4 9;
    %flag_get/vec4 9;
    %jmp/0 T_2.13, 9;
    %load/vec4 v0x966d04280_0;
    %load/vec4 v0x966c61680_0;
    %cmp/e;
    %flag_get/vec4 6;
    %and;
T_2.13;
    %flag_set/vec4 8;
    %jmp/0xz  T_2.11, 8;
    %vpi_call 2 159 "$display", "%0d. %0s implementation is correct", v0x966d04640_0, v0x966c61720_0 {0 0 0};
    %jmp T_2.12;
T_2.11 ;
    %vpi_call 2 161 "$display", "%0d. %0s implementation is incorrect: addr=%h data=%h MemWrite=%b", v0x966d04640_0, v0x966c61720_0, v0x966cffd40_0, v0x966d04280_0, v0x966d04000_0 {0 0 0};
    %load/vec4 v0x966d04460_0;
    %addi 1, 0, 32;
    %store/vec4 v0x966d04460_0, 0, 32;
T_2.12 ;
T_2.9 ;
    %end;
S_0x105847c40 .scope module, "uut" "t1c_riscv_cpu" 2 19, 3 6 0, S_0x105852e30;
 .timescale -9 -9;
    .port_info 0 /INPUT 1 "clk";
    .port_info 1 /INPUT 1 "reset";
    .port_info 2 /INPUT 1 "Ext_MemWrite";
    .port_info 3 /INPUT 32 "Ext_WriteData";
    .port_info 4 /INPUT 32 "Ext_DataAdr";
    .port_info 5 /OUTPUT 1 "MemWrite";
    .port_info 6 /OUTPUT 32 "WriteData";
    .port_info 7 /OUTPUT 32 "DataAdr";
    .port_info 8 /OUTPUT 32 "ReadData";
    .port_info 9 /OUTPUT 32 "PC";
    .port_info 10 /OUTPUT 32 "Result";
L_0x966cd42a0 .functor AND 1, v0x966cffe80_0, v0x966d046e0_0, C4<1>, C4<1>;
L_0x966cd4310 .functor AND 1, v0x966cffe80_0, v0x966d046e0_0, C4<1>, C4<1>;
L_0x966cd4380 .functor AND 1, v0x966cffe80_0, v0x966d046e0_0, C4<1>, C4<1>;
v0x966cff0c0_0 .net "DataAdr", 31 0, L_0x96706e6c0;  alias, 1 drivers
v0x966cff160_0 .net "DataAdr_rv32", 31 0, L_0x1058591c0;  1 drivers
v0x966cff200_0 .net "Ext_DataAdr", 31 0, v0x966cffde0_0;  1 drivers
v0x966cff2a0_0 .net "Ext_MemWrite", 0 0, v0x966cffe80_0;  1 drivers
v0x966cff340_0 .net "Ext_WriteData", 31 0, v0x966cfff20_0;  1 drivers
v0x966cff3e0_0 .net "MemFunct3_rv32", 2 0, L_0x96706dea0;  1 drivers
v0x966cff480_0 .net "MemWrite", 0 0, L_0x96706e580;  alias, 1 drivers
v0x966cff520_0 .net "MemWrite_rv32", 0 0, L_0x967044fa0;  1 drivers
v0x966cff5c0_0 .net "PC", 31 0, v0x966c63340_0;  alias, 1 drivers
v0x966cff660_0 .net "ReadData", 31 0, v0x966c61c20_0;  alias, 1 drivers
v0x966cff700_0 .net "Result", 31 0, v0x966cfc780_0;  alias, 1 drivers
v0x966cff7a0_0 .net "WriteData", 31 0, L_0x96706e620;  alias, 1 drivers
v0x966cff840_0 .net "WriteData_rv32", 31 0, L_0x105857910;  1 drivers
v0x966cff8e0_0 .net *"_ivl_1", 0 0, L_0x966cd42a0;  1 drivers
v0x966cff980_0 .net *"_ivl_13", 0 0, L_0x966cd4380;  1 drivers
L_0x966878568 .functor BUFT 1, C4<010>, C4<0>, C4<0>, C4<0>;
v0x966cffa20_0 .net/2u *"_ivl_2", 2 0, L_0x966878568;  1 drivers
v0x966cffac0_0 .net *"_ivl_7", 0 0, L_0x966cd4310;  1 drivers
L_0x9668785b0 .functor BUFT 1, C4<1>, C4<0>, C4<0>, C4<0>;
v0x966cffb60_0 .net/2u *"_ivl_8", 0 0, L_0x9668785b0;  1 drivers
v0x966cffc00_0 .net "clk", 0 0, v0x966d043c0_0;  1 drivers
v0x966cffca0_0 .net "reset", 0 0, v0x966d046e0_0;  1 drivers
L_0x96706e4e0 .functor MUXZ 3, L_0x96706dea0, L_0x966878568, L_0x966cd42a0, C4<>;
L_0x96706e580 .functor MUXZ 1, L_0x967044fa0, L_0x9668785b0, L_0x966cd4310, C4<>;
L_0x96706e620 .functor MUXZ 32, L_0x105857910, v0x966cfff20_0, L_0x966cd4380, C4<>;
L_0x96706e6c0 .functor MUXZ 32, L_0x1058591c0, v0x966cffde0_0, v0x966d046e0_0, C4<>;
S_0x105846f10 .scope module, "memory" "instr_data_mem" 3 37, 4 5 0, S_0x105847c40;
 .timescale -9 -9;
    .port_info 0 /INPUT 1 "clk";
    .port_info 1 /INPUT 1 "wr_en";
    .port_info 2 /INPUT 3 "funct3";
    .port_info 3 /INPUT 32 "addr";
    .port_info 4 /INPUT 32 "wr_data";
    .port_info 5 /OUTPUT 32 "rd_data";
P_0x967036580 .param/l "ADDR_WIDTH" 0 4 7, +C4<00000000000000000000000000100000>;
P_0x9670365c0 .param/l "DATA_WIDTH" 0 4 6, +C4<00000000000000000000000000100000>;
P_0x967036600 .param/l "MEM_SIZE" 0 4 8, +C4<00000000000000000000001000000000>;
L_0x10585bee0 .functor BUFZ 32, L_0x967064820, C4<00000000000000000000000000000000>, C4<00000000000000000000000000000000>, C4<00000000000000000000000000000000>;
v0x966c61860_0 .net *"_ivl_2", 31 0, L_0x967064820;  1 drivers
v0x966c61900_0 .net "addr", 31 0, L_0x96706e6c0;  alias, 1 drivers
v0x966c619a0_0 .net "clk", 0 0, v0x966d043c0_0;  alias, 1 drivers
v0x966c61a40_0 .net "funct3", 2 0, L_0x96706e4e0;  1 drivers
v0x966c61ae0 .array "mem", 511 0, 31 0;
v0x966c61b80_0 .net "mem_word", 31 0, L_0x10585bee0;  1 drivers
v0x966c61c20_0 .var "rd_data", 31 0;
v0x966c61cc0_0 .net "word_addr", 29 0, L_0x96706e440;  1 drivers
v0x966c61d60_0 .net "wr_data", 31 0, L_0x96706e620;  alias, 1 drivers
v0x966c61e00_0 .net "wr_en", 0 0, L_0x96706e580;  alias, 1 drivers
E_0x96705e880 .event posedge, v0x966c619a0_0;
E_0x96705e8c0 .event anyedge, v0x966c61a40_0, v0x966c61900_0, v0x966c61b80_0;
L_0x96706e440 .part L_0x96706e6c0, 2, 30;
L_0x967064820 .array/port v0x966c61ae0, L_0x96706e440;
S_0x105847090 .scope module, "rvcpu" "riscv_cpu" 3 25, 5 5 0, S_0x105847c40;
 .timescale -9 -9;
    .port_info 0 /INPUT 1 "clk";
    .port_info 1 /INPUT 1 "reset";
    .port_info 2 /OUTPUT 32 "PC";
    .port_info 3 /OUTPUT 1 "MemWrite";
    .port_info 4 /OUTPUT 3 "MemFunct3";
    .port_info 5 /OUTPUT 32 "Adr";
    .port_info 6 /OUTPUT 32 "WriteData";
    .port_info 7 /INPUT 32 "ReadData";
    .port_info 8 /OUTPUT 32 "Result";
v0x966cfe9e0_0 .net "Adr", 31 0, L_0x1058591c0;  alias, 1 drivers
v0x966cfea80_0 .net "MemFunct3", 2 0, L_0x96706dea0;  alias, 1 drivers
v0x966cfeb20_0 .net "MemWrite", 0 0, L_0x967044fa0;  alias, 1 drivers
v0x966cfebc0_0 .net "PC", 31 0, v0x966c63340_0;  alias, 1 drivers
v0x966cfec60_0 .net "ReadData", 31 0, v0x966c61c20_0;  alias, 1 drivers
v0x966cfed00_0 .net "Result", 31 0, v0x966cfc780_0;  alias, 1 drivers
v0x966cfeda0_0 .net "WriteData", 31 0, L_0x105857910;  alias, 1 drivers
v0x966cfee40_0 .net "clk", 0 0, v0x966d043c0_0;  alias, 1 drivers
v0x966cfeee0_0 .net "opcode", 6 0, L_0x96706dcc0;  1 drivers
v0x966cfef80_0 .net "reset", 0 0, v0x966d046e0_0;  alias, 1 drivers
v0x966cff020_0 .net "state", 3 0, v0x966c621c0_0;  1 drivers
S_0x966cec000 .scope module, "c" "controller" 5 20, 6 5 0, S_0x105847090;
 .timescale -9 -9;
    .port_info 0 /INPUT 1 "clk";
    .port_info 1 /INPUT 1 "reset";
    .port_info 2 /INPUT 7 "opcode";
    .port_info 3 /OUTPUT 4 "state";
    .port_info 4 /OUTPUT 1 "MemWrite";
P_0x10585d7e0 .param/l "OP_AUIPC" 1 6 36, C4<0010111>;
P_0x10585d820 .param/l "OP_BRANCH" 1 6 31, C4<1100011>;
P_0x10585d860 .param/l "OP_ITYPE" 1 6 32, C4<0010011>;
P_0x10585d8a0 .param/l "OP_JAL" 1 6 34, C4<1101111>;
P_0x10585d8e0 .param/l "OP_JALR" 1 6 33, C4<1100111>;
P_0x10585d920 .param/l "OP_LOAD" 1 6 28, C4<0000011>;
P_0x10585d960 .param/l "OP_LUI" 1 6 35, C4<0110111>;
P_0x10585d9a0 .param/l "OP_RTYPE" 1 6 30, C4<0110011>;
P_0x10585d9e0 .param/l "OP_STORE" 1 6 29, C4<0100011>;
P_0x10585da20 .param/l "S_ADVANCE" 1 6 26, C4<1101>;
P_0x10585da60 .param/l "S_ALU_WB" 1 6 16, C4<0011>;
P_0x10585daa0 .param/l "S_AUIPC_WB" 1 6 25, C4<1100>;
P_0x10585dae0 .param/l "S_BRANCH" 1 6 21, C4<1000>;
P_0x10585db20 .param/l "S_DECODE" 1 6 14, C4<0001>;
P_0x10585db60 .param/l "S_EXEC_ALU" 1 6 15, C4<0010>;
P_0x10585dba0 .param/l "S_FETCH" 1 6 13, C4<0000>;
P_0x10585dbe0 .param/l "S_JAL" 1 6 22, C4<1001>;
P_0x10585dc20 .param/l "S_JALR" 1 6 23, C4<1010>;
P_0x10585dc60 .param/l "S_LUI_WB" 1 6 24, C4<1011>;
P_0x10585dca0 .param/l "S_MEM_ADDR" 1 6 17, C4<0100>;
P_0x10585dce0 .param/l "S_MEM_READ" 1 6 18, C4<0101>;
P_0x10585dd20 .param/l "S_MEM_WB" 1 6 19, C4<0110>;
P_0x10585dd60 .param/l "S_MEM_WRITE" 1 6 20, C4<0111>;
v0x966c61ea0_0 .net "MemWrite", 0 0, L_0x967044fa0;  alias, 1 drivers
L_0x966878010 .functor BUFT 1, C4<0111>, C4<0>, C4<0>, C4<0>;
v0x966c61f40_0 .net/2u *"_ivl_0", 3 0, L_0x966878010;  1 drivers
v0x966c61fe0_0 .net "clk", 0 0, v0x966d043c0_0;  alias, 1 drivers
v0x966c62080_0 .net "opcode", 6 0, L_0x96706dcc0;  alias, 1 drivers
v0x966c62120_0 .net "reset", 0 0, v0x966d046e0_0;  alias, 1 drivers
v0x966c621c0_0 .var "state", 3 0;
E_0x96705e900 .event posedge, v0x966c62120_0, v0x966c619a0_0;
L_0x967044fa0 .cmp/eq 4, v0x966c621c0_0, L_0x966878010;
S_0x966cec180 .scope module, "dp" "datapath" 5 28, 7 5 0, S_0x105847090;
 .timescale -9 -9;
    .port_info 0 /INPUT 1 "clk";
    .port_info 1 /INPUT 1 "reset";
    .port_info 2 /INPUT 4 "state";
    .port_info 3 /OUTPUT 7 "opcode";
    .port_info 4 /OUTPUT 32 "PC";
    .port_info 5 /OUTPUT 3 "MemFunct3";
    .port_info 6 /OUTPUT 32 "Adr";
    .port_info 7 /OUTPUT 32 "WriteData";
    .port_info 8 /INPUT 32 "ReadData";
    .port_info 9 /OUTPUT 32 "Result";
P_0x105853970 .param/l "OP_BRANCH" 1 7 33, C4<1100011>;
P_0x1058539b0 .param/l "OP_RTYPE" 1 7 32, C4<0110011>;
P_0x1058539f0 .param/l "S_ADVANCE" 1 7 30, C4<1101>;
P_0x105853a30 .param/l "S_ALU_WB" 1 7 21, C4<0011>;
P_0x105853a70 .param/l "S_AUIPC_WB" 1 7 29, C4<1100>;
P_0x105853ab0 .param/l "S_BRANCH" 1 7 25, C4<1000>;
P_0x105853af0 .param/l "S_DECODE" 1 7 19, C4<0001>;
P_0x105853b30 .param/l "S_EXEC_ALU" 1 7 20, C4<0010>;
P_0x105853b70 .param/l "S_FETCH" 1 7 18, C4<0000>;
P_0x105853bb0 .param/l "S_JAL" 1 7 26, C4<1001>;
P_0x105853bf0 .param/l "S_JALR" 1 7 27, C4<1010>;
P_0x105853c30 .param/l "S_LUI_WB" 1 7 28, C4<1011>;
P_0x105853c70 .param/l "S_MEM_ADDR" 1 7 22, C4<0100>;
P_0x105853cb0 .param/l "S_MEM_READ" 1 7 23, C4<0101>;
P_0x105853cf0 .param/l "S_MEM_WB" 1 7 24, C4<0110>;
L_0x966cd40e0 .functor OR 1, L_0x967045040, L_0x9670450e0, C4<0>, C4<0>;
L_0x966cd4150 .functor OR 1, L_0x967045220, L_0x9670452c0, C4<0>, C4<0>;
L_0x966cd41c0 .functor OR 1, L_0x967045400, L_0x9670454a0, C4<0>, C4<0>;
L_0x105857910 .functor BUFZ 32, v0x966cfdae0_0, C4<00000000000000000000000000000000>, C4<00000000000000000000000000000000>, C4<00000000000000000000000000000000>;
L_0x966cd4230 .functor OR 1, L_0x967045540, L_0x9670455e0, C4<0>, C4<0>;
L_0x1058591c0 .functor BUFZ 32, L_0x96706e080, C4<00000000000000000000000000000000>, C4<00000000000000000000000000000000>, C4<00000000000000000000000000000000>;
v0x966cfc500_0 .net "Adr", 31 0, L_0x1058591c0;  alias, 1 drivers
v0x966cfc5a0_0 .net "MemFunct3", 2 0, L_0x96706dea0;  alias, 1 drivers
v0x966cfc640_0 .net "PC", 31 0, v0x966c63340_0;  alias, 1 drivers
v0x966cfc6e0_0 .net "ReadData", 31 0, v0x966c61c20_0;  alias, 1 drivers
v0x966cfc780_0 .var "Result", 31 0;
v0x966cfc820_0 .net "WriteData", 31 0, L_0x105857910;  alias, 1 drivers
L_0x966878058 .functor BUFT 1, C4<0110011>, C4<0>, C4<0>, C4<0>;
v0x966cfc8c0_0 .net/2u *"_ivl_12", 6 0, L_0x966878058;  1 drivers
v0x966cfc960_0 .net *"_ivl_14", 0 0, L_0x967045040;  1 drivers
L_0x9668780a0 .functor BUFT 1, C4<1100011>, C4<0>, C4<0>, C4<0>;
v0x966cfca00_0 .net/2u *"_ivl_16", 6 0, L_0x9668780a0;  1 drivers
v0x966cfcaa0_0 .net *"_ivl_18", 0 0, L_0x9670450e0;  1 drivers
v0x966cfcb40_0 .net *"_ivl_21", 0 0, L_0x966cd40e0;  1 drivers
L_0x9668780e8 .functor BUFT 1, C4<0110>, C4<0>, C4<0>, C4<0>;
v0x966cfcbe0_0 .net/2u *"_ivl_24", 3 0, L_0x9668780e8;  1 drivers
v0x966cfcc80_0 .net *"_ivl_26", 0 0, L_0x967045180;  1 drivers
L_0x966878130 .functor BUFT 1, C4<0011>, C4<0>, C4<0>, C4<0>;
v0x966cfcd20_0 .net/2u *"_ivl_30", 3 0, L_0x966878130;  1 drivers
v0x966cfcdc0_0 .net *"_ivl_32", 0 0, L_0x967045220;  1 drivers
L_0x966878178 .functor BUFT 1, C4<0110>, C4<0>, C4<0>, C4<0>;
v0x966cfce60_0 .net/2u *"_ivl_34", 3 0, L_0x966878178;  1 drivers
v0x966cfcf00_0 .net *"_ivl_36", 0 0, L_0x9670452c0;  1 drivers
L_0x9668781c0 .functor BUFT 1, C4<1101>, C4<0>, C4<0>, C4<0>;
v0x966cfcfa0_0 .net/2u *"_ivl_40", 3 0, L_0x9668781c0;  1 drivers
L_0x966878208 .functor BUFT 1, C4<0000>, C4<0>, C4<0>, C4<0>;
v0x966cfd040_0 .net/2u *"_ivl_44", 3 0, L_0x966878208;  1 drivers
v0x966cfd0e0_0 .net *"_ivl_46", 0 0, L_0x967045400;  1 drivers
L_0x966878250 .functor BUFT 1, C4<0001>, C4<0>, C4<0>, C4<0>;
v0x966cfd180_0 .net/2u *"_ivl_48", 3 0, L_0x966878250;  1 drivers
v0x966cfd220_0 .net *"_ivl_50", 0 0, L_0x9670454a0;  1 drivers
v0x966cfd2c0_0 .net *"_ivl_53", 0 0, L_0x966cd41c0;  1 drivers
L_0x966878298 .functor BUFT 1, C4<0000>, C4<0>, C4<0>, C4<0>;
v0x966cfd360_0 .net/2u *"_ivl_58", 3 0, L_0x966878298;  1 drivers
v0x966cfd400_0 .net *"_ivl_60", 0 0, L_0x967045540;  1 drivers
L_0x9668782e0 .functor BUFT 1, C4<0001>, C4<0>, C4<0>, C4<0>;
v0x966cfd4a0_0 .net/2u *"_ivl_62", 3 0, L_0x9668782e0;  1 drivers
v0x966cfd540_0 .net *"_ivl_64", 0 0, L_0x9670455e0;  1 drivers
v0x966cfd5e0_0 .net *"_ivl_67", 0 0, L_0x966cd4230;  1 drivers
L_0x966878328 .functor BUFT 1, C4<010>, C4<0>, C4<0>, C4<0>;
v0x966cfd680_0 .net/2u *"_ivl_68", 2 0, L_0x966878328;  1 drivers
v0x966cfd720_0 .var "a_reg", 31 0;
v0x966cfd7c0_0 .net "adr_src", 0 0, L_0x967064780;  1 drivers
v0x966cfd860_0 .net "alu_control", 3 0, v0x966c62760_0;  1 drivers
v0x966cfd900_0 .var "alu_out", 31 0;
v0x966cfd9a0_0 .net "alu_result", 31 0, v0x966c626c0_0;  1 drivers
v0x966cfda40_0 .net "alu_src_b", 31 0, L_0x96706dd60;  1 drivers
v0x966cfdae0_0 .var "b_reg", 31 0;
v0x966cfdb80_0 .net "branch_ok", 0 0, v0x966c62bc0_0;  1 drivers
v0x966cfdc20_0 .net "clk", 0 0, v0x966d043c0_0;  alias, 1 drivers
v0x966cfdcc0_0 .net "funct3", 2 0, L_0x96706d2c0;  1 drivers
v0x966cfdd60_0 .net "funct7", 6 0, L_0x96706dc20;  1 drivers
v0x966cfde00_0 .net "imm_ext", 31 0, v0x966c62c60_0;  1 drivers
v0x966cfdea0_0 .net "imm_src", 2 0, v0x966c62e40_0;  1 drivers
v0x966cfdf40_0 .var "ir", 31 0;
v0x966cfdfe0_0 .var "mdr", 31 0;
v0x966cfe080_0 .net "mem_addr", 31 0, L_0x96706e080;  1 drivers
v0x966cfe120_0 .var "next_pc", 31 0;
v0x966cfe1c0_0 .net "opcode", 6 0, L_0x96706dcc0;  alias, 1 drivers
v0x966cfe260_0 .net "pc_plus4", 31 0, L_0x96706df40;  1 drivers
v0x966cfe300_0 .net "pc_target", 31 0, L_0x96706dfe0;  1 drivers
v0x966cfe3a0_0 .net "pc_write", 0 0, L_0x967045360;  1 drivers
v0x966cfe440_0 .net "rd", 4 0, L_0x96706d220;  1 drivers
v0x966cfe4e0_0 .net "rd1", 31 0, L_0x96706e1c0;  1 drivers
v0x966cfe580_0 .net "rd2", 31 0, L_0x96706e300;  1 drivers
v0x966cfe620_0 .net "reg_write", 0 0, L_0x966cd4150;  1 drivers
v0x966cfe6c0_0 .net "reset", 0 0, v0x966d046e0_0;  alias, 1 drivers
v0x966cfe760_0 .net "rs1", 4 0, L_0x96706ca00;  1 drivers
v0x966cfe800_0 .net "rs2", 4 0, L_0x96706caa0;  1 drivers
v0x966cfe8a0_0 .net "state", 3 0, v0x966c621c0_0;  alias, 1 drivers
v0x966cfe940_0 .net "wb_data", 31 0, L_0x96706de00;  1 drivers
L_0x96706d220 .part v0x966cfdf40_0, 7, 5;
L_0x96706d2c0 .part v0x966cfdf40_0, 12, 3;
L_0x96706ca00 .part v0x966cfdf40_0, 15, 5;
L_0x96706caa0 .part v0x966cfdf40_0, 20, 5;
L_0x96706dc20 .part v0x966cfdf40_0, 25, 7;
L_0x96706dcc0 .part v0x966cfdf40_0, 0, 7;
L_0x967045040 .cmp/eq 7, L_0x96706dcc0, L_0x966878058;
L_0x9670450e0 .cmp/eq 7, L_0x96706dcc0, L_0x9668780a0;
L_0x96706dd60 .functor MUXZ 32, v0x966c62c60_0, v0x966cfdae0_0, L_0x966cd40e0, C4<>;
L_0x967045180 .cmp/eq 4, v0x966c621c0_0, L_0x9668780e8;
L_0x96706de00 .functor MUXZ 32, v0x966cfd900_0, v0x966cfdfe0_0, L_0x967045180, C4<>;
L_0x967045220 .cmp/eq 4, v0x966c621c0_0, L_0x966878130;
L_0x9670452c0 .cmp/eq 4, v0x966c621c0_0, L_0x966878178;
L_0x967045360 .cmp/eq 4, v0x966c621c0_0, L_0x9668781c0;
L_0x967045400 .cmp/eq 4, v0x966c621c0_0, L_0x966878208;
L_0x9670454a0 .cmp/eq 4, v0x966c621c0_0, L_0x966878250;
L_0x967064780 .reduce/nor L_0x966cd41c0;
L_0x967045540 .cmp/eq 4, v0x966c621c0_0, L_0x966878298;
L_0x9670455e0 .cmp/eq 4, v0x966c621c0_0, L_0x9668782e0;
L_0x96706dea0 .functor MUXZ 3, L_0x96706d2c0, L_0x966878328, L_0x966cd4230, C4<>;
L_0x96706e3a0 .part L_0x96706dc20, 5, 1;
S_0x966cec300 .scope module, "adrmux" "mux2" 7 84, 8 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 32 "d0";
    .port_info 1 /INPUT 32 "d1";
    .port_info 2 /INPUT 1 "s";
    .port_info 3 /OUTPUT 32 "y";
P_0x96705e940 .param/l "WIDTH" 0 8 5, +C4<00000000000000000000000000100000>;
v0x966c62260_0 .net "d0", 31 0, v0x966c63340_0;  alias, 1 drivers
v0x966c62300_0 .net "d1", 31 0, v0x966cfd900_0;  1 drivers
v0x966c623a0_0 .net "s", 0 0, L_0x967064780;  alias, 1 drivers
v0x966c62440_0 .net "y", 31 0, L_0x96706e080;  alias, 1 drivers
L_0x96706e080 .functor MUXZ 32, v0x966c63340_0, v0x966cfd900_0, L_0x967064780, C4<>;
S_0x966cec480 .scope module, "alu_block" "alu" 7 131, 9 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 32 "a";
    .port_info 1 /INPUT 32 "b";
    .port_info 2 /INPUT 4 "alu_control";
    .port_info 3 /OUTPUT 32 "result";
v0x966c624e0_0 .net "a", 31 0, v0x966cfd720_0;  1 drivers
v0x966c62580_0 .net "alu_control", 3 0, v0x966c62760_0;  alias, 1 drivers
v0x966c62620_0 .net "b", 31 0, L_0x96706dd60;  alias, 1 drivers
v0x966c626c0_0 .var "result", 31 0;
E_0x96705e980 .event anyedge, v0x966c62580_0, v0x966c624e0_0, v0x966c62620_0;
S_0x966cec600 .scope module, "aludec" "alu_decoder" 7 124, 10 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 7 "opcode";
    .port_info 1 /INPUT 3 "funct3";
    .port_info 2 /INPUT 1 "funct7b5";
    .port_info 3 /OUTPUT 4 "alu_control";
P_0x10585dde0 .param/l "ALU_ADD" 1 10 15, C4<0000>;
P_0x10585de20 .param/l "ALU_AND" 1 10 17, C4<0010>;
P_0x10585de60 .param/l "ALU_OR" 1 10 18, C4<0011>;
P_0x10585dea0 .param/l "ALU_SLL" 1 10 19, C4<0100>;
P_0x10585dee0 .param/l "ALU_SLT" 1 10 20, C4<0101>;
P_0x10585df20 .param/l "ALU_SLTU" 1 10 21, C4<0110>;
P_0x10585df60 .param/l "ALU_SRA" 1 10 24, C4<1001>;
P_0x10585dfa0 .param/l "ALU_SRL" 1 10 23, C4<1000>;
P_0x10585dfe0 .param/l "ALU_SUB" 1 10 16, C4<0001>;
P_0x10585e020 .param/l "ALU_XOR" 1 10 22, C4<0111>;
P_0x10585e060 .param/l "OP_BRANCH" 1 10 14, C4<1100011>;
P_0x10585e0a0 .param/l "OP_ITYPE" 1 10 13, C4<0010011>;
P_0x10585e0e0 .param/l "OP_RTYPE" 1 10 12, C4<0110011>;
v0x966c62760_0 .var "alu_control", 3 0;
v0x966c62800_0 .net "funct3", 2 0, L_0x96706d2c0;  alias, 1 drivers
v0x966c628a0_0 .net "funct7b5", 0 0, L_0x96706e3a0;  1 drivers
v0x966c62940_0 .net "opcode", 6 0, L_0x96706dcc0;  alias, 1 drivers
E_0x96705e9c0 .event anyedge, v0x966c62080_0, v0x966c62800_0, v0x966c628a0_0;
S_0x966cec780 .scope module, "branchcmp" "branch_unit" 7 138, 11 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 32 "a";
    .port_info 1 /INPUT 32 "b";
    .port_info 2 /INPUT 3 "funct3";
    .port_info 3 /OUTPUT 1 "take_branch";
v0x966c629e0_0 .net "a", 31 0, v0x966cfd720_0;  alias, 1 drivers
v0x966c62a80_0 .net "b", 31 0, v0x966cfdae0_0;  1 drivers
v0x966c62b20_0 .net "funct3", 2 0, L_0x96706d2c0;  alias, 1 drivers
v0x966c62bc0_0 .var "take_branch", 0 0;
E_0x96705ea00 .event anyedge, v0x966c62800_0, v0x966c624e0_0, v0x966c62a80_0;
S_0x966cec900 .scope module, "immext" "imm_extend" 7 118, 12 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 32 "instr";
    .port_info 1 /INPUT 3 "imm_src";
    .port_info 2 /OUTPUT 32 "imm_ext";
v0x966c62c60_0 .var "imm_ext", 31 0;
v0x966c62d00_0 .net "imm_src", 2 0, v0x966c62e40_0;  alias, 1 drivers
v0x966c62da0_0 .net "instr", 31 0, v0x966cfdf40_0;  1 drivers
E_0x96705ea40 .event anyedge, v0x966c62d00_0, v0x966c62da0_0;
S_0x966ceca80 .scope module, "instrdec" "instruction_decoder" 7 113, 13 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 7 "opcode";
    .port_info 1 /OUTPUT 3 "imm_src";
P_0x105840820 .param/l "OP_AUIPC" 1 13 14, C4<0010111>;
P_0x105840860 .param/l "OP_BRANCH" 1 13 11, C4<1100011>;
P_0x1058408a0 .param/l "OP_JAL" 1 13 12, C4<1101111>;
P_0x1058408e0 .param/l "OP_LUI" 1 13 13, C4<0110111>;
P_0x105840920 .param/l "OP_STORE" 1 13 10, C4<0100011>;
v0x966c62e40_0 .var "imm_src", 2 0;
v0x966c62ee0_0 .net "opcode", 6 0, L_0x96706dcc0;  alias, 1 drivers
E_0x96705ea80 .event anyedge, v0x966c62080_0;
S_0x966cecc00 .scope module, "pcadd4" "adder" 7 72, 14 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 32 "a";
    .port_info 1 /INPUT 32 "b";
    .port_info 2 /OUTPUT 32 "y";
v0x966c62f80_0 .net "a", 31 0, v0x966c63340_0;  alias, 1 drivers
L_0x966878370 .functor BUFT 1, C4<00000000000000000000000000000100>, C4<0>, C4<0>, C4<0>;
v0x966c63020_0 .net "b", 31 0, L_0x966878370;  1 drivers
v0x966c630c0_0 .net "y", 31 0, L_0x96706df40;  alias, 1 drivers
L_0x96706df40 .arith/sum 32, v0x966c63340_0, L_0x966878370;
S_0x966cecd80 .scope module, "pcreg" "reset_ff" 7 93, 15 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 1 "clk";
    .port_info 1 /INPUT 1 "reset";
    .port_info 2 /INPUT 1 "en";
    .port_info 3 /INPUT 32 "d";
    .port_info 4 /OUTPUT 32 "q";
P_0x96705eb00 .param/l "WIDTH" 0 15 5, +C4<00000000000000000000000000100000>;
v0x966c63160_0 .net "clk", 0 0, v0x966d043c0_0;  alias, 1 drivers
v0x966c63200_0 .net "d", 31 0, v0x966cfe120_0;  1 drivers
v0x966c632a0_0 .net "en", 0 0, L_0x967045360;  alias, 1 drivers
v0x966c63340_0 .var "q", 31 0;
v0x966c633e0_0 .net "reset", 0 0, v0x966d046e0_0;  alias, 1 drivers
S_0x966cecf00 .scope module, "pctargetadd" "adder" 7 78, 14 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 32 "a";
    .port_info 1 /INPUT 32 "b";
    .port_info 2 /OUTPUT 32 "y";
v0x966c63480_0 .net "a", 31 0, v0x966c63340_0;  alias, 1 drivers
v0x966c63520_0 .net "b", 31 0, v0x966c62c60_0;  alias, 1 drivers
v0x966c635c0_0 .net "y", 31 0, L_0x96706dfe0;  alias, 1 drivers
L_0x96706dfe0 .arith/sum 32, v0x966c63340_0, v0x966c62c60_0;
S_0x966ced080 .scope module, "rf" "reg_file" 7 101, 16 5 0, S_0x966cec180;
 .timescale -9 -9;
    .port_info 0 /INPUT 1 "clk";
    .port_info 1 /INPUT 1 "reset";
    .port_info 2 /INPUT 1 "we3";
    .port_info 3 /INPUT 5 "a1";
    .port_info 4 /INPUT 5 "a2";
    .port_info 5 /INPUT 5 "a3";
    .port_info 6 /INPUT 32 "wd3";
    .port_info 7 /OUTPUT 32 "rd1";
    .port_info 8 /OUTPUT 32 "rd2";
L_0x9668783b8 .functor BUFT 1, C4<00000>, C4<0>, C4<0>, C4<0>;
v0x966c63660_0 .net/2u *"_ivl_0", 4 0, L_0x9668783b8;  1 drivers
L_0x966878448 .functor BUFT 1, C4<00>, C4<0>, C4<0>, C4<0>;
v0x966c63700_0 .net *"_ivl_11", 1 0, L_0x966878448;  1 drivers
L_0x966878490 .functor BUFT 1, C4<00000>, C4<0>, C4<0>, C4<0>;
v0x966c637a0_0 .net/2u *"_ivl_14", 4 0, L_0x966878490;  1 drivers
v0x966c63840_0 .net *"_ivl_16", 0 0, L_0x967045720;  1 drivers
L_0x9668784d8 .functor BUFT 1, C4<00000000000000000000000000000000>, C4<0>, C4<0>, C4<0>;
v0x966c638e0_0 .net/2u *"_ivl_18", 31 0, L_0x9668784d8;  1 drivers
v0x966c63980_0 .net *"_ivl_2", 0 0, L_0x967045680;  1 drivers
v0x966c63a20_0 .net *"_ivl_20", 31 0, L_0x967064960;  1 drivers
v0x966c63ac0_0 .net *"_ivl_22", 6 0, L_0x96706e260;  1 drivers
L_0x966878520 .functor BUFT 1, C4<00>, C4<0>, C4<0>, C4<0>;
v0x966c63b60_0 .net *"_ivl_25", 1 0, L_0x966878520;  1 drivers
L_0x966878400 .functor BUFT 1, C4<00000000000000000000000000000000>, C4<0>, C4<0>, C4<0>;
v0x966c63c00_0 .net/2u *"_ivl_4", 31 0, L_0x966878400;  1 drivers
v0x966c63ca0_0 .net *"_ivl_6", 31 0, L_0x9670648c0;  1 drivers
v0x966c63d40_0 .net *"_ivl_8", 6 0, L_0x96706e120;  1 drivers
v0x966c63de0_0 .net "a1", 4 0, L_0x96706ca00;  alias, 1 drivers
v0x966c63e80_0 .net "a2", 4 0, L_0x96706caa0;  alias, 1 drivers
v0x966c63f20_0 .net "a3", 4 0, L_0x96706d220;  alias, 1 drivers
v0x966cfc000_0 .net "clk", 0 0, v0x966d043c0_0;  alias, 1 drivers
v0x966cfc0a0_0 .var/i "i", 31 0;
v0x966cfc140_0 .net "rd1", 31 0, L_0x96706e1c0;  alias, 1 drivers
v0x966cfc1e0_0 .net "rd2", 31 0, L_0x96706e300;  alias, 1 drivers
v0x966cfc280 .array "regs", 31 0, 31 0;
v0x966cfc320_0 .net "reset", 0 0, v0x966d046e0_0;  alias, 1 drivers
v0x966cfc3c0_0 .net "wd3", 31 0, L_0x96706de00;  alias, 1 drivers
v0x966cfc460_0 .net "we3", 0 0, L_0x966cd4150;  alias, 1 drivers
L_0x967045680 .cmp/eq 5, L_0x96706ca00, L_0x9668783b8;
L_0x9670648c0 .array/port v0x966cfc280, L_0x96706e120;
L_0x96706e120 .concat [ 5 2 0 0], L_0x96706ca00, L_0x966878448;
L_0x96706e1c0 .functor MUXZ 32, L_0x9670648c0, L_0x966878400, L_0x967045680, C4<>;
L_0x967045720 .cmp/eq 5, L_0x96706caa0, L_0x966878490;
L_0x967064960 .array/port v0x966cfc280, L_0x96706e260;
L_0x96706e260 .concat [ 5 2 0 0], L_0x96706caa0, L_0x966878520;
L_0x96706e300 .functor MUXZ 32, L_0x967064960, L_0x9668784d8, L_0x967045720, C4<>;
    .scope S_0x966cec000;
T_3 ;
    %wait E_0x96705e900;
    %load/vec4 v0x966c62120_0;
    %flag_set/vec4 8;
    %jmp/0xz  T_3.0, 8;
    %pushi/vec4 0, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.1;
T_3.0 ;
    %load/vec4 v0x966c621c0_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 4;
    %cmp/u;
    %jmp/1 T_3.2, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 4;
    %cmp/u;
    %jmp/1 T_3.3, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 4;
    %cmp/u;
    %jmp/1 T_3.4, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 4;
    %cmp/u;
    %jmp/1 T_3.5, 6;
    %dup/vec4;
    %pushi/vec4 4, 0, 4;
    %cmp/u;
    %jmp/1 T_3.6, 6;
    %dup/vec4;
    %pushi/vec4 5, 0, 4;
    %cmp/u;
    %jmp/1 T_3.7, 6;
    %dup/vec4;
    %pushi/vec4 6, 0, 4;
    %cmp/u;
    %jmp/1 T_3.8, 6;
    %dup/vec4;
    %pushi/vec4 7, 0, 4;
    %cmp/u;
    %jmp/1 T_3.9, 6;
    %dup/vec4;
    %pushi/vec4 8, 0, 4;
    %cmp/u;
    %jmp/1 T_3.10, 6;
    %dup/vec4;
    %pushi/vec4 9, 0, 4;
    %cmp/u;
    %jmp/1 T_3.11, 6;
    %dup/vec4;
    %pushi/vec4 10, 0, 4;
    %cmp/u;
    %jmp/1 T_3.12, 6;
    %dup/vec4;
    %pushi/vec4 11, 0, 4;
    %cmp/u;
    %jmp/1 T_3.13, 6;
    %dup/vec4;
    %pushi/vec4 12, 0, 4;
    %cmp/u;
    %jmp/1 T_3.14, 6;
    %dup/vec4;
    %pushi/vec4 13, 0, 4;
    %cmp/u;
    %jmp/1 T_3.15, 6;
    %pushi/vec4 0, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.2 ;
    %pushi/vec4 1, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.3 ;
    %load/vec4 v0x966c62080_0;
    %dup/vec4;
    %pushi/vec4 51, 0, 7;
    %cmp/u;
    %jmp/1 T_3.18, 6;
    %dup/vec4;
    %pushi/vec4 19, 0, 7;
    %cmp/u;
    %jmp/1 T_3.19, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 7;
    %cmp/u;
    %jmp/1 T_3.20, 6;
    %dup/vec4;
    %pushi/vec4 35, 0, 7;
    %cmp/u;
    %jmp/1 T_3.21, 6;
    %dup/vec4;
    %pushi/vec4 99, 0, 7;
    %cmp/u;
    %jmp/1 T_3.22, 6;
    %dup/vec4;
    %pushi/vec4 111, 0, 7;
    %cmp/u;
    %jmp/1 T_3.23, 6;
    %dup/vec4;
    %pushi/vec4 103, 0, 7;
    %cmp/u;
    %jmp/1 T_3.24, 6;
    %dup/vec4;
    %pushi/vec4 55, 0, 7;
    %cmp/u;
    %jmp/1 T_3.25, 6;
    %dup/vec4;
    %pushi/vec4 23, 0, 7;
    %cmp/u;
    %jmp/1 T_3.26, 6;
    %pushi/vec4 13, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.18 ;
    %pushi/vec4 2, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.19 ;
    %pushi/vec4 2, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.20 ;
    %pushi/vec4 4, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.21 ;
    %pushi/vec4 4, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.22 ;
    %pushi/vec4 8, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.23 ;
    %pushi/vec4 9, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.24 ;
    %pushi/vec4 10, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.25 ;
    %pushi/vec4 11, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.26 ;
    %pushi/vec4 12, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.28;
T_3.28 ;
    %pop/vec4 1;
    %jmp T_3.17;
T_3.4 ;
    %pushi/vec4 3, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.5 ;
    %pushi/vec4 13, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.6 ;
    %load/vec4 v0x966c62080_0;
    %cmpi/e 3, 0, 7;
    %flag_mov 8, 4;
    %jmp/0 T_3.29, 8;
    %pushi/vec4 5, 0, 4;
    %jmp/1 T_3.30, 8;
T_3.29 ; End of true expr.
    %pushi/vec4 7, 0, 4;
    %jmp/0 T_3.30, 8;
 ; End of false expr.
    %blend;
T_3.30;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.7 ;
    %pushi/vec4 6, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.8 ;
    %pushi/vec4 13, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.9 ;
    %pushi/vec4 13, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.10 ;
    %pushi/vec4 13, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.11 ;
    %pushi/vec4 3, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.12 ;
    %pushi/vec4 3, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.13 ;
    %pushi/vec4 3, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.14 ;
    %pushi/vec4 3, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.15 ;
    %pushi/vec4 0, 0, 4;
    %assign/vec4 v0x966c621c0_0, 0;
    %jmp T_3.17;
T_3.17 ;
    %pop/vec4 1;
T_3.1 ;
    %jmp T_3;
    .thread T_3;
    .scope S_0x966cecd80;
T_4 ;
    %wait E_0x96705e900;
    %load/vec4 v0x966c633e0_0;
    %flag_set/vec4 8;
    %jmp/0xz  T_4.0, 8;
    %pushi/vec4 0, 0, 32;
    %assign/vec4 v0x966c63340_0, 0;
    %jmp T_4.1;
T_4.0 ;
    %load/vec4 v0x966c632a0_0;
    %flag_set/vec4 8;
    %jmp/0xz  T_4.2, 8;
    %load/vec4 v0x966c63200_0;
    %assign/vec4 v0x966c63340_0, 0;
T_4.2 ;
T_4.1 ;
    %jmp T_4;
    .thread T_4;
    .scope S_0x966ced080;
T_5 ;
    %wait E_0x96705e900;
    %load/vec4 v0x966cfc320_0;
    %flag_set/vec4 8;
    %jmp/0xz  T_5.0, 8;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966cfc0a0_0, 0, 32;
T_5.2 ; Top of for-loop
    %load/vec4 v0x966cfc0a0_0;
    %cmpi/s 32, 0, 32;
	  %jmp/0xz T_5.3, 5;
    %pushi/vec4 0, 0, 32;
    %ix/getv/s 3, v0x966cfc0a0_0;
    %ix/load 4, 0, 0; Constant delay
    %assign/vec4/a/d v0x966cfc280, 0, 4;
T_5.4 ; for-loop step statement
    %load/vec4 v0x966cfc0a0_0;
    %addi 1, 0, 32;
    %store/vec4 v0x966cfc0a0_0, 0, 32;
    %jmp T_5.2;
T_5.3 ; for-loop exit label
    %jmp T_5.1;
T_5.0 ;
    %pushi/vec4 0, 0, 32;
    %ix/load 3, 0, 0;
    %flag_set/imm 4, 0;
    %ix/load 4, 0, 0; Constant delay
    %assign/vec4/a/d v0x966cfc280, 0, 4;
    %load/vec4 v0x966cfc460_0;
    %flag_set/vec4 9;
    %flag_get/vec4 9;
    %jmp/0 T_5.7, 9;
    %load/vec4 v0x966c63f20_0;
    %pushi/vec4 0, 0, 5;
    %cmp/ne;
    %flag_get/vec4 4;
    %and;
T_5.7;
    %flag_set/vec4 8;
    %jmp/0xz  T_5.5, 8;
    %load/vec4 v0x966cfc3c0_0;
    %load/vec4 v0x966c63f20_0;
    %pad/u 7;
    %ix/vec4 3;
    %ix/load 4, 0, 0; Constant delay
    %assign/vec4/a/d v0x966cfc280, 0, 4;
T_5.5 ;
T_5.1 ;
    %jmp T_5;
    .thread T_5;
    .scope S_0x966ceca80;
T_6 ;
    %wait E_0x96705ea80;
    %load/vec4 v0x966c62ee0_0;
    %dup/vec4;
    %pushi/vec4 35, 0, 7;
    %cmp/u;
    %jmp/1 T_6.0, 6;
    %dup/vec4;
    %pushi/vec4 99, 0, 7;
    %cmp/u;
    %jmp/1 T_6.1, 6;
    %dup/vec4;
    %pushi/vec4 55, 0, 7;
    %cmp/u;
    %jmp/1 T_6.2, 6;
    %dup/vec4;
    %pushi/vec4 23, 0, 7;
    %cmp/u;
    %jmp/1 T_6.3, 6;
    %dup/vec4;
    %pushi/vec4 111, 0, 7;
    %cmp/u;
    %jmp/1 T_6.4, 6;
    %pushi/vec4 0, 0, 3;
    %store/vec4 v0x966c62e40_0, 0, 3;
    %jmp T_6.6;
T_6.0 ;
    %pushi/vec4 1, 0, 3;
    %store/vec4 v0x966c62e40_0, 0, 3;
    %jmp T_6.6;
T_6.1 ;
    %pushi/vec4 2, 0, 3;
    %store/vec4 v0x966c62e40_0, 0, 3;
    %jmp T_6.6;
T_6.2 ;
    %pushi/vec4 3, 0, 3;
    %store/vec4 v0x966c62e40_0, 0, 3;
    %jmp T_6.6;
T_6.3 ;
    %pushi/vec4 3, 0, 3;
    %store/vec4 v0x966c62e40_0, 0, 3;
    %jmp T_6.6;
T_6.4 ;
    %pushi/vec4 4, 0, 3;
    %store/vec4 v0x966c62e40_0, 0, 3;
    %jmp T_6.6;
T_6.6 ;
    %pop/vec4 1;
    %jmp T_6;
    .thread T_6, $push;
    .scope S_0x966cec900;
T_7 ;
    %wait E_0x96705ea40;
    %load/vec4 v0x966c62d00_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 3;
    %cmp/u;
    %jmp/1 T_7.0, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 3;
    %cmp/u;
    %jmp/1 T_7.1, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 3;
    %cmp/u;
    %jmp/1 T_7.2, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 3;
    %cmp/u;
    %jmp/1 T_7.3, 6;
    %dup/vec4;
    %pushi/vec4 4, 0, 3;
    %cmp/u;
    %jmp/1 T_7.4, 6;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966c62c60_0, 0, 32;
    %jmp T_7.6;
T_7.0 ;
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 31, 6;
    %replicate 20;
    %load/vec4 v0x966c62da0_0;
    %parti/s 12, 20, 6;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c62c60_0, 0, 32;
    %jmp T_7.6;
T_7.1 ;
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 31, 6;
    %replicate 20;
    %load/vec4 v0x966c62da0_0;
    %parti/s 7, 25, 6;
    %concat/vec4; draw_concat_vec4
    %load/vec4 v0x966c62da0_0;
    %parti/s 5, 7, 4;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c62c60_0, 0, 32;
    %jmp T_7.6;
T_7.2 ;
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 31, 6;
    %replicate 19;
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 31, 6;
    %concat/vec4; draw_concat_vec4
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 7, 4;
    %concat/vec4; draw_concat_vec4
    %load/vec4 v0x966c62da0_0;
    %parti/s 6, 25, 6;
    %concat/vec4; draw_concat_vec4
    %load/vec4 v0x966c62da0_0;
    %parti/s 4, 8, 5;
    %concat/vec4; draw_concat_vec4
    %concati/vec4 0, 0, 1;
    %store/vec4 v0x966c62c60_0, 0, 32;
    %jmp T_7.6;
T_7.3 ;
    %load/vec4 v0x966c62da0_0;
    %parti/s 20, 12, 5;
    %concati/vec4 0, 0, 12;
    %store/vec4 v0x966c62c60_0, 0, 32;
    %jmp T_7.6;
T_7.4 ;
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 31, 6;
    %replicate 11;
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 31, 6;
    %concat/vec4; draw_concat_vec4
    %load/vec4 v0x966c62da0_0;
    %parti/s 8, 12, 5;
    %concat/vec4; draw_concat_vec4
    %load/vec4 v0x966c62da0_0;
    %parti/s 1, 20, 6;
    %concat/vec4; draw_concat_vec4
    %load/vec4 v0x966c62da0_0;
    %parti/s 10, 21, 6;
    %concat/vec4; draw_concat_vec4
    %concati/vec4 0, 0, 1;
    %store/vec4 v0x966c62c60_0, 0, 32;
    %jmp T_7.6;
T_7.6 ;
    %pop/vec4 1;
    %jmp T_7;
    .thread T_7, $push;
    .scope S_0x966cec600;
T_8 ;
    %wait E_0x96705e9c0;
    %load/vec4 v0x966c62940_0;
    %cmpi/e 99, 0, 7;
    %jmp/0xz  T_8.0, 4;
    %pushi/vec4 1, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.1;
T_8.0 ;
    %load/vec4 v0x966c62940_0;
    %cmpi/e 51, 0, 7;
    %jmp/1 T_8.4, 4;
    %flag_mov 8, 4;
    %load/vec4 v0x966c62940_0;
    %cmpi/e 19, 0, 7;
    %flag_or 4, 8;
T_8.4;
    %jmp/0xz  T_8.2, 4;
    %load/vec4 v0x966c62800_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 3;
    %cmp/u;
    %jmp/1 T_8.5, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 3;
    %cmp/u;
    %jmp/1 T_8.6, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 3;
    %cmp/u;
    %jmp/1 T_8.7, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 3;
    %cmp/u;
    %jmp/1 T_8.8, 6;
    %dup/vec4;
    %pushi/vec4 4, 0, 3;
    %cmp/u;
    %jmp/1 T_8.9, 6;
    %dup/vec4;
    %pushi/vec4 5, 0, 3;
    %cmp/u;
    %jmp/1 T_8.10, 6;
    %dup/vec4;
    %pushi/vec4 6, 0, 3;
    %cmp/u;
    %jmp/1 T_8.11, 6;
    %dup/vec4;
    %pushi/vec4 7, 0, 3;
    %cmp/u;
    %jmp/1 T_8.12, 6;
    %pushi/vec4 0, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.5 ;
    %load/vec4 v0x966c628a0_0;
    %flag_set/vec4 9;
    %flag_get/vec4 9;
    %jmp/0 T_8.17, 9;
    %load/vec4 v0x966c62940_0;
    %pushi/vec4 51, 0, 7;
    %cmp/e;
    %flag_get/vec4 4;
    %and;
T_8.17;
    %flag_set/vec4 8;
    %jmp/0 T_8.15, 8;
    %pushi/vec4 1, 0, 4;
    %jmp/1 T_8.16, 8;
T_8.15 ; End of true expr.
    %pushi/vec4 0, 0, 4;
    %jmp/0 T_8.16, 8;
 ; End of false expr.
    %blend;
T_8.16;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.6 ;
    %pushi/vec4 4, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.7 ;
    %pushi/vec4 5, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.8 ;
    %pushi/vec4 6, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.9 ;
    %pushi/vec4 7, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.10 ;
    %load/vec4 v0x966c628a0_0;
    %flag_set/vec4 8;
    %jmp/0 T_8.18, 8;
    %pushi/vec4 9, 0, 4;
    %jmp/1 T_8.19, 8;
T_8.18 ; End of true expr.
    %pushi/vec4 8, 0, 4;
    %jmp/0 T_8.19, 8;
 ; End of false expr.
    %blend;
T_8.19;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.11 ;
    %pushi/vec4 3, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.12 ;
    %pushi/vec4 2, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
    %jmp T_8.14;
T_8.14 ;
    %pop/vec4 1;
    %jmp T_8.3;
T_8.2 ;
    %pushi/vec4 0, 0, 4;
    %store/vec4 v0x966c62760_0, 0, 4;
T_8.3 ;
T_8.1 ;
    %jmp T_8;
    .thread T_8, $push;
    .scope S_0x966cec480;
T_9 ;
    %wait E_0x96705e980;
    %load/vec4 v0x966c62580_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 4;
    %cmp/u;
    %jmp/1 T_9.0, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 4;
    %cmp/u;
    %jmp/1 T_9.1, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 4;
    %cmp/u;
    %jmp/1 T_9.2, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 4;
    %cmp/u;
    %jmp/1 T_9.3, 6;
    %dup/vec4;
    %pushi/vec4 4, 0, 4;
    %cmp/u;
    %jmp/1 T_9.4, 6;
    %dup/vec4;
    %pushi/vec4 5, 0, 4;
    %cmp/u;
    %jmp/1 T_9.5, 6;
    %dup/vec4;
    %pushi/vec4 6, 0, 4;
    %cmp/u;
    %jmp/1 T_9.6, 6;
    %dup/vec4;
    %pushi/vec4 7, 0, 4;
    %cmp/u;
    %jmp/1 T_9.7, 6;
    %dup/vec4;
    %pushi/vec4 8, 0, 4;
    %cmp/u;
    %jmp/1 T_9.8, 6;
    %dup/vec4;
    %pushi/vec4 9, 0, 4;
    %cmp/u;
    %jmp/1 T_9.9, 6;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.0 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %add;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.1 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %sub;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.2 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %and;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.3 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %or;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.4 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %parti/s 5, 0, 2;
    %ix/vec4 4;
    %shiftl 4;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.5 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %cmp/s;
    %flag_mov 8, 5;
    %jmp/0 T_9.12, 8;
    %pushi/vec4 1, 0, 32;
    %jmp/1 T_9.13, 8;
T_9.12 ; End of true expr.
    %pushi/vec4 0, 0, 32;
    %jmp/0 T_9.13, 8;
 ; End of false expr.
    %blend;
T_9.13;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.6 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %cmp/u;
    %flag_mov 8, 5;
    %jmp/0 T_9.14, 8;
    %pushi/vec4 1, 0, 32;
    %jmp/1 T_9.15, 8;
T_9.14 ; End of true expr.
    %pushi/vec4 0, 0, 32;
    %jmp/0 T_9.15, 8;
 ; End of false expr.
    %blend;
T_9.15;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.7 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %xor;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.8 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %parti/s 5, 0, 2;
    %ix/vec4 4;
    %shiftr 4;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.9 ;
    %load/vec4 v0x966c624e0_0;
    %load/vec4 v0x966c62620_0;
    %parti/s 5, 0, 2;
    %ix/vec4 4;
    %shiftr/s 4;
    %store/vec4 v0x966c626c0_0, 0, 32;
    %jmp T_9.11;
T_9.11 ;
    %pop/vec4 1;
    %jmp T_9;
    .thread T_9, $push;
    .scope S_0x966cec780;
T_10 ;
    %wait E_0x96705ea00;
    %load/vec4 v0x966c62b20_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 3;
    %cmp/u;
    %jmp/1 T_10.0, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 3;
    %cmp/u;
    %jmp/1 T_10.1, 6;
    %dup/vec4;
    %pushi/vec4 4, 0, 3;
    %cmp/u;
    %jmp/1 T_10.2, 6;
    %dup/vec4;
    %pushi/vec4 5, 0, 3;
    %cmp/u;
    %jmp/1 T_10.3, 6;
    %dup/vec4;
    %pushi/vec4 6, 0, 3;
    %cmp/u;
    %jmp/1 T_10.4, 6;
    %dup/vec4;
    %pushi/vec4 7, 0, 3;
    %cmp/u;
    %jmp/1 T_10.5, 6;
    %pushi/vec4 0, 0, 1;
    %store/vec4 v0x966c62bc0_0, 0, 1;
    %jmp T_10.7;
T_10.0 ;
    %load/vec4 v0x966c629e0_0;
    %load/vec4 v0x966c62a80_0;
    %cmp/e;
    %flag_get/vec4 4;
    %store/vec4 v0x966c62bc0_0, 0, 1;
    %jmp T_10.7;
T_10.1 ;
    %load/vec4 v0x966c629e0_0;
    %load/vec4 v0x966c62a80_0;
    %cmp/ne;
    %flag_get/vec4 4;
    %store/vec4 v0x966c62bc0_0, 0, 1;
    %jmp T_10.7;
T_10.2 ;
    %load/vec4 v0x966c629e0_0;
    %load/vec4 v0x966c62a80_0;
    %cmp/s;
    %flag_get/vec4 5;
    %store/vec4 v0x966c62bc0_0, 0, 1;
    %jmp T_10.7;
T_10.3 ;
    %load/vec4 v0x966c62a80_0;
    %load/vec4 v0x966c629e0_0;
    %cmp/s;
    %flag_get/vec4 4;
    %flag_get/vec4 5;
    %or;
    %store/vec4 v0x966c62bc0_0, 0, 1;
    %jmp T_10.7;
T_10.4 ;
    %load/vec4 v0x966c629e0_0;
    %load/vec4 v0x966c62a80_0;
    %cmp/u;
    %flag_get/vec4 5;
    %store/vec4 v0x966c62bc0_0, 0, 1;
    %jmp T_10.7;
T_10.5 ;
    %load/vec4 v0x966c62a80_0;
    %load/vec4 v0x966c629e0_0;
    %cmp/u;
    %flag_get/vec4 4;
    %flag_get/vec4 5;
    %or;
    %store/vec4 v0x966c62bc0_0, 0, 1;
    %jmp T_10.7;
T_10.7 ;
    %pop/vec4 1;
    %jmp T_10;
    .thread T_10, $push;
    .scope S_0x966cec180;
T_11 ;
    %wait E_0x96705e900;
    %load/vec4 v0x966cfe6c0_0;
    %flag_set/vec4 8;
    %jmp/0xz  T_11.0, 8;
    %pushi/vec4 0, 0, 32;
    %assign/vec4 v0x966cfdf40_0, 0;
    %pushi/vec4 0, 0, 32;
    %assign/vec4 v0x966cfd720_0, 0;
    %pushi/vec4 0, 0, 32;
    %assign/vec4 v0x966cfdae0_0, 0;
    %pushi/vec4 0, 0, 32;
    %assign/vec4 v0x966cfd900_0, 0;
    %pushi/vec4 0, 0, 32;
    %assign/vec4 v0x966cfdfe0_0, 0;
    %pushi/vec4 4, 0, 32;
    %assign/vec4 v0x966cfe120_0, 0;
    %pushi/vec4 0, 0, 32;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.1;
T_11.0 ;
    %load/vec4 v0x966cfe8a0_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 4;
    %cmp/u;
    %jmp/1 T_11.2, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 4;
    %cmp/u;
    %jmp/1 T_11.3, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 4;
    %cmp/u;
    %jmp/1 T_11.4, 6;
    %dup/vec4;
    %pushi/vec4 4, 0, 4;
    %cmp/u;
    %jmp/1 T_11.5, 6;
    %dup/vec4;
    %pushi/vec4 5, 0, 4;
    %cmp/u;
    %jmp/1 T_11.6, 6;
    %dup/vec4;
    %pushi/vec4 8, 0, 4;
    %cmp/u;
    %jmp/1 T_11.7, 6;
    %dup/vec4;
    %pushi/vec4 9, 0, 4;
    %cmp/u;
    %jmp/1 T_11.8, 6;
    %dup/vec4;
    %pushi/vec4 10, 0, 4;
    %cmp/u;
    %jmp/1 T_11.9, 6;
    %dup/vec4;
    %pushi/vec4 11, 0, 4;
    %cmp/u;
    %jmp/1 T_11.10, 6;
    %dup/vec4;
    %pushi/vec4 12, 0, 4;
    %cmp/u;
    %jmp/1 T_11.11, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 4;
    %cmp/u;
    %jmp/1 T_11.12, 6;
    %dup/vec4;
    %pushi/vec4 6, 0, 4;
    %cmp/u;
    %jmp/1 T_11.13, 6;
    %jmp T_11.14;
T_11.2 ;
    %load/vec4 v0x966cfc6e0_0;
    %assign/vec4 v0x966cfdf40_0, 0;
    %load/vec4 v0x966cfe260_0;
    %assign/vec4 v0x966cfe120_0, 0;
    %jmp T_11.14;
T_11.3 ;
    %load/vec4 v0x966cfe4e0_0;
    %assign/vec4 v0x966cfd720_0, 0;
    %load/vec4 v0x966cfe580_0;
    %assign/vec4 v0x966cfdae0_0, 0;
    %jmp T_11.14;
T_11.4 ;
    %load/vec4 v0x966cfd9a0_0;
    %assign/vec4 v0x966cfd900_0, 0;
    %load/vec4 v0x966cfd9a0_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.5 ;
    %load/vec4 v0x966cfd9a0_0;
    %assign/vec4 v0x966cfd900_0, 0;
    %load/vec4 v0x966cfd9a0_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.6 ;
    %load/vec4 v0x966cfc6e0_0;
    %assign/vec4 v0x966cfdfe0_0, 0;
    %load/vec4 v0x966cfc6e0_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.7 ;
    %load/vec4 v0x966cfdb80_0;
    %flag_set/vec4 8;
    %jmp/0xz  T_11.15, 8;
    %load/vec4 v0x966cfe300_0;
    %assign/vec4 v0x966cfe120_0, 0;
    %jmp T_11.16;
T_11.15 ;
    %load/vec4 v0x966cfe260_0;
    %assign/vec4 v0x966cfe120_0, 0;
T_11.16 ;
    %load/vec4 v0x966cfd9a0_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.8 ;
    %load/vec4 v0x966cfe260_0;
    %assign/vec4 v0x966cfd900_0, 0;
    %load/vec4 v0x966cfe300_0;
    %assign/vec4 v0x966cfe120_0, 0;
    %load/vec4 v0x966cfe260_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.9 ;
    %load/vec4 v0x966cfe260_0;
    %assign/vec4 v0x966cfd900_0, 0;
    %load/vec4 v0x966cfd9a0_0;
    %pushi/vec4 4294967294, 0, 32;
    %and;
    %assign/vec4 v0x966cfe120_0, 0;
    %load/vec4 v0x966cfe260_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.10 ;
    %load/vec4 v0x966cfde00_0;
    %assign/vec4 v0x966cfd900_0, 0;
    %load/vec4 v0x966cfde00_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.11 ;
    %load/vec4 v0x966cfe300_0;
    %assign/vec4 v0x966cfd900_0, 0;
    %load/vec4 v0x966cfe300_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.12 ;
    %load/vec4 v0x966cfd900_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.13 ;
    %load/vec4 v0x966cfdfe0_0;
    %assign/vec4 v0x966cfc780_0, 0;
    %jmp T_11.14;
T_11.14 ;
    %pop/vec4 1;
T_11.1 ;
    %jmp T_11;
    .thread T_11;
    .scope S_0x105846f10;
T_12 ;
    %vpi_call 4 23 "$readmemh", "code/rv32i_test.hex", v0x966c61ae0 {0 0 0};
    %end;
    .thread T_12;
    .scope S_0x105846f10;
T_13 ;
    %wait E_0x96705e8c0;
    %load/vec4 v0x966c61a40_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 3;
    %cmp/u;
    %jmp/1 T_13.0, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 3;
    %cmp/u;
    %jmp/1 T_13.1, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 3;
    %cmp/u;
    %jmp/1 T_13.2, 6;
    %dup/vec4;
    %pushi/vec4 4, 0, 3;
    %cmp/u;
    %jmp/1 T_13.3, 6;
    %dup/vec4;
    %pushi/vec4 5, 0, 3;
    %cmp/u;
    %jmp/1 T_13.4, 6;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.6;
T_13.0 ;
    %load/vec4 v0x966c61900_0;
    %parti/s 2, 0, 2;
    %dup/vec4;
    %pushi/vec4 0, 0, 2;
    %cmp/u;
    %jmp/1 T_13.7, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 2;
    %cmp/u;
    %jmp/1 T_13.8, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 2;
    %cmp/u;
    %jmp/1 T_13.9, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 2;
    %cmp/u;
    %jmp/1 T_13.10, 6;
    %jmp T_13.11;
T_13.7 ;
    %load/vec4 v0x966c61b80_0;
    %parti/s 1, 7, 4;
    %replicate 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 0, 2;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.11;
T_13.8 ;
    %load/vec4 v0x966c61b80_0;
    %parti/s 1, 15, 5;
    %replicate 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 8, 5;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.11;
T_13.9 ;
    %load/vec4 v0x966c61b80_0;
    %parti/s 1, 23, 6;
    %replicate 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 16, 6;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.11;
T_13.10 ;
    %load/vec4 v0x966c61b80_0;
    %parti/s 1, 31, 6;
    %replicate 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 24, 6;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.11;
T_13.11 ;
    %pop/vec4 1;
    %jmp T_13.6;
T_13.1 ;
    %load/vec4 v0x966c61900_0;
    %parti/s 1, 1, 2;
    %cmpi/e 0, 0, 1;
    %jmp/0xz  T_13.12, 4;
    %load/vec4 v0x966c61b80_0;
    %parti/s 1, 15, 5;
    %replicate 16;
    %load/vec4 v0x966c61b80_0;
    %parti/s 16, 0, 2;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.13;
T_13.12 ;
    %load/vec4 v0x966c61b80_0;
    %parti/s 1, 31, 6;
    %replicate 16;
    %load/vec4 v0x966c61b80_0;
    %parti/s 16, 16, 6;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
T_13.13 ;
    %jmp T_13.6;
T_13.2 ;
    %load/vec4 v0x966c61b80_0;
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.6;
T_13.3 ;
    %load/vec4 v0x966c61900_0;
    %parti/s 2, 0, 2;
    %dup/vec4;
    %pushi/vec4 0, 0, 2;
    %cmp/u;
    %jmp/1 T_13.14, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 2;
    %cmp/u;
    %jmp/1 T_13.15, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 2;
    %cmp/u;
    %jmp/1 T_13.16, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 2;
    %cmp/u;
    %jmp/1 T_13.17, 6;
    %jmp T_13.18;
T_13.14 ;
    %pushi/vec4 0, 0, 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 0, 2;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.18;
T_13.15 ;
    %pushi/vec4 0, 0, 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 8, 5;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.18;
T_13.16 ;
    %pushi/vec4 0, 0, 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 16, 6;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.18;
T_13.17 ;
    %pushi/vec4 0, 0, 24;
    %load/vec4 v0x966c61b80_0;
    %parti/s 8, 24, 6;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.18;
T_13.18 ;
    %pop/vec4 1;
    %jmp T_13.6;
T_13.4 ;
    %load/vec4 v0x966c61900_0;
    %parti/s 1, 1, 2;
    %cmpi/e 0, 0, 1;
    %jmp/0xz  T_13.19, 4;
    %pushi/vec4 0, 0, 16;
    %load/vec4 v0x966c61b80_0;
    %parti/s 16, 0, 2;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
    %jmp T_13.20;
T_13.19 ;
    %pushi/vec4 0, 0, 16;
    %load/vec4 v0x966c61b80_0;
    %parti/s 16, 16, 6;
    %concat/vec4; draw_concat_vec4
    %store/vec4 v0x966c61c20_0, 0, 32;
T_13.20 ;
    %jmp T_13.6;
T_13.6 ;
    %pop/vec4 1;
    %jmp T_13;
    .thread T_13, $push;
    .scope S_0x105846f10;
T_14 ;
    %wait E_0x96705e880;
    %load/vec4 v0x966c61e00_0;
    %flag_set/vec4 8;
    %jmp/0xz  T_14.0, 8;
    %load/vec4 v0x966c61a40_0;
    %dup/vec4;
    %pushi/vec4 0, 0, 3;
    %cmp/u;
    %jmp/1 T_14.2, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 3;
    %cmp/u;
    %jmp/1 T_14.3, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 3;
    %cmp/u;
    %jmp/1 T_14.4, 6;
    %jmp T_14.5;
T_14.2 ;
    %load/vec4 v0x966c61900_0;
    %parti/s 2, 0, 2;
    %dup/vec4;
    %pushi/vec4 0, 0, 2;
    %cmp/u;
    %jmp/1 T_14.6, 6;
    %dup/vec4;
    %pushi/vec4 1, 0, 2;
    %cmp/u;
    %jmp/1 T_14.7, 6;
    %dup/vec4;
    %pushi/vec4 2, 0, 2;
    %cmp/u;
    %jmp/1 T_14.8, 6;
    %dup/vec4;
    %pushi/vec4 3, 0, 2;
    %cmp/u;
    %jmp/1 T_14.9, 6;
    %jmp T_14.10;
T_14.6 ;
    %load/vec4 v0x966c61d60_0;
    %parti/s 8, 0, 2;
    %ix/getv 3, v0x966c61cc0_0;
    %ix/load 4, 0, 0; Constant delay
    %assign/vec4/a/d v0x966c61ae0, 0, 4;
    %jmp T_14.10;
T_14.7 ;
    %load/vec4 v0x966c61d60_0;
    %parti/s 8, 0, 2;
    %ix/getv 3, v0x966c61cc0_0;
    %ix/load 4, 8, 0; part off
    %ix/load 5, 0, 0; Constant delay
    %assign/vec4/a/d v0x966c61ae0, 4, 5;
    %jmp T_14.10;
T_14.8 ;
    %load/vec4 v0x966c61d60_0;
    %parti/s 8, 0, 2;
    %ix/getv 3, v0x966c61cc0_0;
    %ix/load 4, 16, 0; part off
    %ix/load 5, 0, 0; Constant delay
    %assign/vec4/a/d v0x966c61ae0, 4, 5;
    %jmp T_14.10;
T_14.9 ;
    %load/vec4 v0x966c61d60_0;
    %parti/s 8, 0, 2;
    %ix/getv 3, v0x966c61cc0_0;
    %ix/load 4, 24, 0; part off
    %ix/load 5, 0, 0; Constant delay
    %assign/vec4/a/d v0x966c61ae0, 4, 5;
    %jmp T_14.10;
T_14.10 ;
    %pop/vec4 1;
    %jmp T_14.5;
T_14.3 ;
    %load/vec4 v0x966c61900_0;
    %parti/s 1, 1, 2;
    %cmpi/e 0, 0, 1;
    %jmp/0xz  T_14.11, 4;
    %load/vec4 v0x966c61d60_0;
    %parti/s 16, 0, 2;
    %ix/getv 3, v0x966c61cc0_0;
    %ix/load 4, 0, 0; Constant delay
    %assign/vec4/a/d v0x966c61ae0, 0, 4;
    %jmp T_14.12;
T_14.11 ;
    %load/vec4 v0x966c61d60_0;
    %parti/s 16, 0, 2;
    %ix/getv 3, v0x966c61cc0_0;
    %ix/load 4, 16, 0; part off
    %ix/load 5, 0, 0; Constant delay
    %assign/vec4/a/d v0x966c61ae0, 4, 5;
T_14.12 ;
    %jmp T_14.5;
T_14.4 ;
    %load/vec4 v0x966c61d60_0;
    %ix/getv 3, v0x966c61cc0_0;
    %ix/load 4, 0, 0; Constant delay
    %assign/vec4/a/d v0x966c61ae0, 0, 4;
    %jmp T_14.5;
T_14.5 ;
    %pop/vec4 1;
T_14.0 ;
    %jmp T_14;
    .thread T_14;
    .scope S_0x105852e30;
T_15 ;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966d04460_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966d04640_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966d045a0_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966d04500_0, 0, 32;
    %end;
    .thread T_15;
    .scope S_0x105852e30;
T_16 ;
    %vpi_call 2 15 "$dumpfile", "dump.vcd" {0 0 0};
    %vpi_call 2 16 "$dumpvars", 32'sb00000000000000000000000000000000, S_0x105852e30 {0 0 0};
    %end;
    .thread T_16;
    .scope S_0x105852e30;
T_17 ;
    %pushi/vec4 1, 0, 1;
    %assign/vec4 v0x966d043c0_0, 0;
    %delay 5, 0;
    %pushi/vec4 0, 0, 1;
    %assign/vec4 v0x966d043c0_0, 0;
    %delay 5, 0;
    %jmp T_17;
    .thread T_17;
    .scope S_0x105852e30;
T_18 ;
    %pushi/vec4 1, 0, 1;
    %store/vec4 v0x966d046e0_0, 0, 1;
    %pushi/vec4 0, 0, 256;
    %store/vec4 v0x966d04320_0, 0, 256;
    %pushi/vec4 0, 0, 1;
    %store/vec4 v0x966cffe80_0, 0, 1;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966cffde0_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966cfff20_0, 0, 32;
    %delay 10, 0;
    %pushi/vec4 0, 0, 1;
    %store/vec4 v0x966d046e0_0, 0, 1;
    %end;
    .thread T_18;
    .scope S_0x105852e30;
T_19 ;
    %wait E_0x96705e840;
    %load/vec4 v0x966d046e0_0;
    %nor/r;
    %flag_set/vec4 8;
    %jmp/0xz  T_19.0, 8;
    %load/vec4 v0x966cff020_0;
    %cmpi/e 3, 0, 4;
    %jmp/0xz  T_19.2, 6;
    %load/vec4 v0x966d040a0_0;
    %dup/vec4;
    %pushi/vec4 8, 0, 32;
    %cmp/u;
    %jmp/1 T_19.4, 6;
    %dup/vec4;
    %pushi/vec4 16, 0, 32;
    %cmp/u;
    %jmp/1 T_19.5, 6;
    %dup/vec4;
    %pushi/vec4 20, 0, 32;
    %cmp/u;
    %jmp/1 T_19.6, 6;
    %dup/vec4;
    %pushi/vec4 24, 0, 32;
    %cmp/u;
    %jmp/1 T_19.7, 6;
    %dup/vec4;
    %pushi/vec4 28, 0, 32;
    %cmp/u;
    %jmp/1 T_19.8, 6;
    %dup/vec4;
    %pushi/vec4 32, 0, 32;
    %cmp/u;
    %jmp/1 T_19.9, 6;
    %dup/vec4;
    %pushi/vec4 36, 0, 32;
    %cmp/u;
    %jmp/1 T_19.10, 6;
    %dup/vec4;
    %pushi/vec4 40, 0, 32;
    %cmp/u;
    %jmp/1 T_19.11, 6;
    %dup/vec4;
    %pushi/vec4 44, 0, 32;
    %cmp/u;
    %jmp/1 T_19.12, 6;
    %dup/vec4;
    %pushi/vec4 48, 0, 32;
    %cmp/u;
    %jmp/1 T_19.13, 6;
    %dup/vec4;
    %pushi/vec4 52, 0, 32;
    %cmp/u;
    %jmp/1 T_19.14, 6;
    %dup/vec4;
    %pushi/vec4 56, 0, 32;
    %cmp/u;
    %jmp/1 T_19.15, 6;
    %dup/vec4;
    %pushi/vec4 60, 0, 32;
    %cmp/u;
    %jmp/1 T_19.16, 6;
    %dup/vec4;
    %pushi/vec4 64, 0, 32;
    %cmp/u;
    %jmp/1 T_19.17, 6;
    %dup/vec4;
    %pushi/vec4 68, 0, 32;
    %cmp/u;
    %jmp/1 T_19.18, 6;
    %dup/vec4;
    %pushi/vec4 72, 0, 32;
    %cmp/u;
    %jmp/1 T_19.19, 6;
    %dup/vec4;
    %pushi/vec4 76, 0, 32;
    %cmp/u;
    %jmp/1 T_19.20, 6;
    %dup/vec4;
    %pushi/vec4 80, 0, 32;
    %cmp/u;
    %jmp/1 T_19.21, 6;
    %dup/vec4;
    %pushi/vec4 84, 0, 32;
    %cmp/u;
    %jmp/1 T_19.22, 6;
    %dup/vec4;
    %pushi/vec4 88, 0, 32;
    %cmp/u;
    %jmp/1 T_19.23, 6;
    %dup/vec4;
    %pushi/vec4 92, 0, 32;
    %cmp/u;
    %jmp/1 T_19.24, 6;
    %dup/vec4;
    %pushi/vec4 96, 0, 32;
    %cmp/u;
    %jmp/1 T_19.25, 6;
    %dup/vec4;
    %pushi/vec4 156, 0, 32;
    %cmp/u;
    %jmp/1 T_19.26, 6;
    %dup/vec4;
    %pushi/vec4 184, 0, 32;
    %cmp/u;
    %jmp/1 T_19.27, 6;
    %dup/vec4;
    %pushi/vec4 212, 0, 32;
    %cmp/u;
    %jmp/1 T_19.28, 6;
    %dup/vec4;
    %pushi/vec4 240, 0, 32;
    %cmp/u;
    %jmp/1 T_19.29, 6;
    %dup/vec4;
    %pushi/vec4 268, 0, 32;
    %cmp/u;
    %jmp/1 T_19.30, 6;
    %dup/vec4;
    %pushi/vec4 296, 0, 32;
    %cmp/u;
    %jmp/1 T_19.31, 6;
    %dup/vec4;
    %pushi/vec4 308, 0, 32;
    %cmp/u;
    %jmp/1 T_19.32, 6;
    %dup/vec4;
    %pushi/vec4 312, 0, 32;
    %cmp/u;
    %jmp/1 T_19.33, 6;
    %jmp T_19.34;
T_19.4 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 4294967293, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6382692, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1763731055, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1914728037, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1734440041, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1986338921, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1835885924, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1767994469, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.5 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 9, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1633969257, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.6 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 64, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1936485481, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.7 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1936487529, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.8 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 1, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 115, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1819568501, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.9 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 2, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 2020569705, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.10 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 536870911, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1936878697, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.11 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 4294967295, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1936875881, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.12 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 4294967295, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7303785, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.13 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 1, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1634624617, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.14 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 17, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6382692, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.15 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 15, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7566690, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.16 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 32, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7564396, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.17 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7564404, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.18 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 1, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1936487541, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.19 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 17, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7892850, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.20 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 8, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7565932, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.21 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 8, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7565921, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.22 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 17, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 28530, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.23 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6385252, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.24 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 33554432, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7107945, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.25 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 33554528, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 97, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1969844323, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.26 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 5, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6450292, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.27 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 4294967290, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6448997, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.28 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 5, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1651274869, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.29 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 0, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1650943349, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.30 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 5, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6450789, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.31 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 4, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6448497, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.32 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 304, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 1784769650, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.33 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61540_0, 0, 32;
    %pushi/vec4 316, 0, 32;
    %store/vec4 v0x966c61400_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 6971756, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c614a0_0, 0, 384;
    %fork TD_tb.check_result, S_0x105857790;
    %join;
    %jmp T_19.34;
T_19.34 ;
    %pop/vec4 1;
T_19.2 ;
    %load/vec4 v0x966cff020_0;
    %cmpi/e 7, 0, 4;
    %jmp/0xz  T_19.35, 6;
    %load/vec4 v0x966d040a0_0;
    %dup/vec4;
    %pushi/vec4 100, 0, 32;
    %cmp/u;
    %jmp/1 T_19.37, 6;
    %dup/vec4;
    %pushi/vec4 104, 0, 32;
    %cmp/u;
    %jmp/1 T_19.38, 6;
    %dup/vec4;
    %pushi/vec4 108, 0, 32;
    %cmp/u;
    %jmp/1 T_19.39, 6;
    %jmp T_19.40;
T_19.37 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c617c0_0, 0, 32;
    %pushi/vec4 33, 0, 32;
    %store/vec4 v0x966c615e0_0, 0, 32;
    %pushi/vec4 1, 0, 32;
    %store/vec4 v0x966c61680_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 29538, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c61720_0, 0, 384;
    %fork TD_tb.check_store, S_0x105857110;
    %join;
    %jmp T_19.40;
T_19.38 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c617c0_0, 0, 32;
    %pushi/vec4 38, 0, 32;
    %store/vec4 v0x966c615e0_0, 0, 32;
    %pushi/vec4 4294967293, 0, 32;
    %store/vec4 v0x966c61680_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 29544, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c61720_0, 0, 384;
    %fork TD_tb.check_store, S_0x105857110;
    %join;
    %jmp T_19.40;
T_19.39 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c617c0_0, 0, 32;
    %pushi/vec4 40, 0, 32;
    %store/vec4 v0x966c615e0_0, 0, 32;
    %pushi/vec4 16, 0, 32;
    %store/vec4 v0x966c61680_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 29559, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c61720_0, 0, 384;
    %fork TD_tb.check_store, S_0x105857110;
    %join;
    %jmp T_19.40;
T_19.40 ;
    %pop/vec4 1;
T_19.35 ;
    %load/vec4 v0x966cff020_0;
    %cmpi/e 6, 0, 4;
    %jmp/0xz  T_19.41, 6;
    %load/vec4 v0x966d040a0_0;
    %dup/vec4;
    %pushi/vec4 112, 0, 32;
    %cmp/u;
    %jmp/1 T_19.43, 6;
    %dup/vec4;
    %pushi/vec4 116, 0, 32;
    %cmp/u;
    %jmp/1 T_19.44, 6;
    %dup/vec4;
    %pushi/vec4 120, 0, 32;
    %cmp/u;
    %jmp/1 T_19.45, 6;
    %dup/vec4;
    %pushi/vec4 124, 0, 32;
    %cmp/u;
    %jmp/1 T_19.46, 6;
    %dup/vec4;
    %pushi/vec4 128, 0, 32;
    %cmp/u;
    %jmp/1 T_19.47, 6;
    %jmp T_19.48;
T_19.43 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61360_0, 0, 32;
    %pushi/vec4 33, 0, 32;
    %store/vec4 v0x966c61180_0, 0, 32;
    %pushi/vec4 1, 0, 32;
    %store/vec4 v0x966c61220_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 27746, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c612c0_0, 0, 384;
    %fork TD_tb.check_load, S_0x105857610;
    %join;
    %jmp T_19.48;
T_19.44 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61360_0, 0, 32;
    %pushi/vec4 38, 0, 32;
    %store/vec4 v0x966c61180_0, 0, 32;
    %pushi/vec4 4294967293, 0, 32;
    %store/vec4 v0x966c61220_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 27752, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c612c0_0, 0, 384;
    %fork TD_tb.check_load, S_0x105857610;
    %join;
    %jmp T_19.48;
T_19.45 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61360_0, 0, 32;
    %pushi/vec4 40, 0, 32;
    %store/vec4 v0x966c61180_0, 0, 32;
    %pushi/vec4 16, 0, 32;
    %store/vec4 v0x966c61220_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 27767, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c612c0_0, 0, 384;
    %fork TD_tb.check_load, S_0x105857610;
    %join;
    %jmp T_19.48;
T_19.46 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61360_0, 0, 32;
    %pushi/vec4 33, 0, 32;
    %store/vec4 v0x966c61180_0, 0, 32;
    %pushi/vec4 1, 0, 32;
    %store/vec4 v0x966c61220_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7103093, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c612c0_0, 0, 384;
    %fork TD_tb.check_load, S_0x105857610;
    %join;
    %jmp T_19.48;
T_19.47 ;
    %load/vec4 v0x966d040a0_0;
    %store/vec4 v0x966c61360_0, 0, 32;
    %pushi/vec4 38, 0, 32;
    %store/vec4 v0x966c61180_0, 0, 32;
    %pushi/vec4 65533, 0, 32;
    %store/vec4 v0x966c61220_0, 0, 32;
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 0, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %pushi/vec4 7104629, 0, 32; draw_string_vec4
    %concat/vec4; draw_string_vec4
    %store/vec4 v0x966c612c0_0, 0, 384;
    %fork TD_tb.check_load, S_0x105857610;
    %join;
    %jmp T_19.48;
T_19.48 ;
    %pop/vec4 1;
T_19.41 ;
    %load/vec4 v0x966cff020_0;
    %cmpi/e 8, 0, 4;
    %jmp/0xz  T_19.49, 6;
    %load/vec4 v0x966d040a0_0;
    %dup/vec4;
    %pushi/vec4 152, 0, 32;
    %cmp/u;
    %jmp/1 T_19.51, 6;
    %dup/vec4;
    %pushi/vec4 180, 0, 32;
    %cmp/u;
    %jmp/1 T_19.52, 6;
    %dup/vec4;
    %pushi/vec4 208, 0, 32;
    %cmp/u;
    %jmp/1 T_19.53, 6;
    %dup/vec4;
    %pushi/vec4 236, 0, 32;
    %cmp/u;
    %jmp/1 T_19.54, 6;
    %dup/vec4;
    %pushi/vec4 264, 0, 32;
    %cmp/u;
    %jmp/1 T_19.55, 6;
    %dup/vec4;
    %pushi/vec4 292, 0, 32;
    %cmp/u;
    %jmp/1 T_19.56, 6;
    %jmp T_19.57;
T_19.51 ;
    %ix/load 4, 4, 0;
    %flag_set/imm 4, 0;
    %load/vec4a v0x966cfc280, 4;
    %cmpi/u 10, 0, 32;
    %flag_or 5, 4;
    %jmp/0xz  T_19.58, 5;
    %vpi_call 2 226 "$display", "31. blt is executing" {0 0 0};
T_19.58 ;
    %jmp T_19.57;
T_19.52 ;
    %ix/load 4, 4, 0;
    %flag_set/imm 4, 0;
    %load/vec4a v0x966cfc280, 4;
    %cmpi/u 11, 0, 32;
    %flag_or 5, 4;
    %jmp/0xz  T_19.60, 5;
    %vpi_call 2 227 "$display", "32. bge is executing" {0 0 0};
T_19.60 ;
    %jmp T_19.57;
T_19.53 ;
    %ix/load 4, 4, 0;
    %flag_set/imm 4, 0;
    %load/vec4a v0x966cfc280, 4;
    %cmpi/u 4, 0, 32;
    %flag_or 5, 4;
    %jmp/0xz  T_19.62, 5;
    %vpi_call 2 228 "$display", "33. bltu is executing" {0 0 0};
T_19.62 ;
    %jmp T_19.57;
T_19.54 ;
    %ix/load 4, 4, 0;
    %flag_set/imm 4, 0;
    %load/vec4a v0x966cfc280, 4;
    %cmpi/u 5, 0, 32;
    %flag_or 5, 4;
    %jmp/0xz  T_19.64, 5;
    %vpi_call 2 229 "$display", "34. bgeu is executing" {0 0 0};
T_19.64 ;
    %jmp T_19.57;
T_19.55 ;
    %ix/load 4, 4, 0;
    %flag_set/imm 4, 0;
    %load/vec4a v0x966cfc280, 4;
    %cmpi/u 5, 0, 32;
    %flag_or 5, 4;
    %jmp/0xz  T_19.66, 5;
    %vpi_call 2 230 "$display", "35. bne is executing" {0 0 0};
T_19.66 ;
    %jmp T_19.57;
T_19.56 ;
    %ix/load 4, 4, 0;
    %flag_set/imm 4, 0;
    %load/vec4a v0x966cfc280, 4;
    %cmpi/u 2, 0, 32;
    %flag_or 5, 4;
    %jmp/0xz  T_19.68, 5;
    %vpi_call 2 231 "$display", "36. beq is executing" {0 0 0};
T_19.68 ;
    %jmp T_19.57;
T_19.57 ;
    %pop/vec4 1;
T_19.49 ;
T_19.0 ;
    %jmp T_19;
    .thread T_19;
    .scope S_0x105852e30;
T_20 ;
    %wait E_0x96705e840;
    %load/vec4 v0x966d04640_0;
    %cmpi/s 38, 0, 32;
    %flag_inv 5; GE is !LT
    %jmp/1 T_20.2, 5;
    %flag_mov 8, 5;
    %load/vec4 v0x966d04500_0;
    %cmpi/e 1, 0, 32;
    %flag_or 4, 8;
    %flag_mov 5, 4;
T_20.2;
    %jmp/0xz  T_20.0, 5;
    %vpi_call 2 239 "$display", "Faulty Instructions => %0d", v0x966d04460_0 {0 0 0};
    %vpi_func 2 240 "$fopen" 32, "results.txt", "w" {0 0 0};
    %store/vec4 v0x966d045a0_0, 0, 32;
    %load/vec4 v0x966d04460_0;
    %cmpi/ne 0, 0, 32;
    %jmp/0xz  T_20.3, 6;
    %vpi_call 2 242 "$fdisplay", v0x966d045a0_0, "%s", "Errors" {0 0 0};
    %vpi_call 2 243 "$display", "Error(s) encountered, please check your design!" {0 0 0};
    %jmp T_20.4;
T_20.3 ;
    %vpi_call 2 245 "$fdisplay", v0x966d045a0_0, "%s", "No Errors" {0 0 0};
    %vpi_call 2 246 "$display", "No errors encountered, congratulations!" {0 0 0};
T_20.4 ;
    %vpi_call 2 248 "$fclose", v0x966d045a0_0 {0 0 0};
    %vpi_call 2 249 "$finish" {0 0 0};
T_20.0 ;
    %jmp T_20;
    .thread T_20;
    .scope S_0x105852e30;
T_21 ;
    %delay 12000, 0;
    %vpi_call 2 255 "$display", "Timeout: only %0d instruction checks completed", v0x966d04640_0 {0 0 0};
    %load/vec4 v0x966d04460_0;
    %addi 1, 0, 32;
    %vpi_call 2 256 "$display", "Faulty Instructions => %0d", S<0,vec4,s32> {1 0 0};
    %vpi_call 2 257 "$finish" {0 0 0};
    %end;
    .thread T_21;
# The file index is used to find the file name in the following table.
:file_names 17;
    "N/A";
    "<interactive>";
    "test/tb.v";
    "code/t1c_riscv_cpu.v";
    "code/instr_data_mem.v";
    "code/riscv_cpu.v";
    "code/components/controller.v";
    "code/components/datapath.v";
    "code/components/mux2.v";
    "code/components/alu.v";
    "code/components/alu_decoder.v";
    "code/components/branch_unit.v";
    "code/components/imm_extend.v";
    "code/components/instruction_decoder.v";
    "code/components/adder.v";
    "code/components/reset_ff.v";
    "code/components/reg_file.v";

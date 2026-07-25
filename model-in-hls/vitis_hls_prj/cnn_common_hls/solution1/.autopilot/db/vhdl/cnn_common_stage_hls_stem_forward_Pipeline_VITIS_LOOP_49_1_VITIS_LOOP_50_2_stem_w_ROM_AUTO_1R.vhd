-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R is 
    generic(
             DataWidth     : integer := 8; 
             AddressWidth     : integer := 8; 
             AddressRange    : integer := 160
    ); 
    port (
          address0      : in std_logic_vector(AddressWidth-1 downto 0); 
          ce0       : in std_logic; 
          q0         : out std_logic_vector(DataWidth-1 downto 0);
          address1      : in std_logic_vector(AddressWidth-1 downto 0); 
          ce1       : in std_logic; 
          q1         : out std_logic_vector(DataWidth-1 downto 0);
          reset     : in std_logic;
          clk       : in std_logic
    ); 
end entity; 


architecture rtl of cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
signal address1_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "00111101", 1 => "11010010", 2 => "10000000", 3 => "10101100", 
    4 => "01000000", 5 => "10000000", 6 => "00101101", 7 => "11011001", 
    8 => "00011111", 9 => "01010110", 10 => "11101010", 11 => "00010010", 
    12 => "10001011", 13 => "01111111", 14 => "00100001", 15 => "01110101", 
    16 => "01100010", 17 => "01111100", 18 => "01111111", 19 => "11011001", 
    20 => "10000000", 21 => "10101100", 22 => "01101101", 23 => "00101001", 
    24 => "00010101", 25 => "01011101", 26 => "11111110", 27 => "11100000", 
    28 => "01111111", 29 => "00010000", 30 => "01111100", 31 => "01111111", 
    32 => "01000011", 33 => "00010111", 34 => "10001110", 35 => "00000010", 
    36 => "01111111", 37 => "10110110", 38 => "10110010", 39 => "00100011", 
    40 => "11010010", 41 => "01100100", 42 => "00000110", 43 => "00101010", 
    44 => "01111111", 45 => "10011001", 46 => "11010001", 47 => "10000000", 
    48 => "00100100", 49 => "01101000", 50 => "01110011", 51 => "00101000", 
    52 => "01111111", 53 => "11010111", 54 => "10101110", 55 => "10000000", 
    56 => "10100001", 57 => "10001111", 58 => "10111100", 59 => "11011010", 
    60 => "01111111", 61 => "00010100", 62 => "01011000", 63 => "00011011", 
    64 => "11101011", 65 => "10000000", 66 => "11001101", 67 => "00111100", 
    68 => "01011010", 69 => "10001010", 70 => "10000101", 71 => "00100101", 
    72 => "10101110", 73 => "01111111", 74 => "01101010", 75 => "10000101", 
    76 => "10000001", 77 => "01001100", 78 => "00101110", 79 => "00011110", 
    80 => "10110101", 81 => "10000000", 82 => "10101100", 83 => "11101001", 
    84 => "11110110", 85 => "11100111", 86 => "00001111", 87 => "10100001", 
    88 => "01111111", 89 => "11000101", 90 => "11000000", 91 => "11110101", 
    92 => "10010001", 93 => "10000000", 94 => "10111000", 95 => "11100101", 
    96 => "10110111", 97 => "11101011", 98 => "01100111", 99 => "01111111", 
    100 => "01011010", 101 => "00100100", 102 => "00100111", 103 => "01000011", 
    104 => "10000000", 105 => "00111101", 106 => "01111111", 107 => "01101001", 
    108 => "01101110", 109 => "00010100", 110 => "00110100", 111 => "11100000", 
    112 => "10111001", 113 => "01111111", 114 => "00111001", 115 => "10100100", 
    116 => "01001010", 117 => "10100010", 118 => "00101111", 119 => "01111111", 
    120 => "11001111", 121 => "10000001", 122 => "01110110", 123 => "11110001", 
    124 => "01111111", 125 => "10101110", 126 => "01000111", 127 => "10001000", 
    128 => "11100010", 129 => "10000001", 130 => "11110001", 131 => "01111110", 
    132 => "00000000", 133 => "00111001", 134 => "01111111", 135 => "01111000", 
    136 => "11101111", 137 => "01111111", 138 => "00000101", 139 => "01100010", 
    140 => "01111111", 141 => "01111110", 142 => "11110001", 143 => "00101001", 
    144 => "10001000", 145 => "01011011", 146 => "01111111", 147 => "00011010", 
    148 => "01111111", 149 => "10110011", 150 => "11100001", 151 => "11101000", 
    152 => "00011000", 153 => "01111111", 154 to 155=> "01110011", 156 => "10010010", 
    157 => "01000101", 158 => "10000000", 159 => "00111110" );


begin 


memory_access_guard_0: process (address0) 
begin
      address0_tmp <= address0;
--synthesis translate_off
      if (CONV_INTEGER(address0) > AddressRange-1) then
           address0_tmp <= (others => '0');
      else 
           address0_tmp <= address0;
      end if;
--synthesis translate_on
end process;

memory_access_guard_1: process (address1) 
begin
      address1_tmp <= address1;
--synthesis translate_off
      if (CONV_INTEGER(address1) > AddressRange-1) then
           address1_tmp <= (others => '0');
      else 
           address1_tmp <= address1;
      end if;
--synthesis translate_on
end process;

p_rom_access: process (clk)  
begin 
    if (clk'event and clk = '1') then
        if (ce0 = '1') then 
            q0 <= mem(CONV_INTEGER(address0_tmp)); 
        end if;
        if (ce1 = '1') then 
            q1 <= mem(CONV_INTEGER(address1_tmp)); 
        end if;
    end if;
end process;

end rtl;


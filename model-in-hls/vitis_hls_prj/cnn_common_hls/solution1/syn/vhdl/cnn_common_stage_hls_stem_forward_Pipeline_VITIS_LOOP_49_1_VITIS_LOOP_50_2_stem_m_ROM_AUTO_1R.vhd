-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R is 
    generic(
             DataWidth     : integer := 31; 
             AddressWidth     : integer := 5; 
             AddressRange    : integer := 32
    ); 
    port (
          address0      : in std_logic_vector(AddressWidth-1 downto 0); 
          ce0       : in std_logic; 
          q0         : out std_logic_vector(DataWidth-1 downto 0);
          reset     : in std_logic;
          clk       : in std_logic
    ); 
end entity; 


architecture rtl of cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "1000001100100110110101111101100", 
    1 => "1110110111011101010101111101011", 
    2 => "1010111010001000011100111110000", 
    3 => "1011100111111100111001101101000", 
    4 => "1010110101101111100111101010010", 
    5 => "1101101000100000110011100011000", 
    6 => "1101110001000000111101001101000", 
    7 => "1010110111101101111000001001001", 
    8 => "1111111010100010010000010001100", 
    9 => "1100111010100110010111011010001", 
    10 => "1110011010111011000011011111101", 
    11 => "1000111101101011000111100110111", 
    12 => "1101101011111110101001110011101", 
    13 => "1000001001100001000110010000110", 
    14 => "1111011000000111011001000011100", 
    15 => "1101010100000111110110001000011", 
    16 => "1000000111011000111101110111011", 
    17 => "1101001101001011011110100101011", 
    18 => "1010000101100101110101001001111", 
    19 => "1101101011101101011011001110000", 
    20 => "1111110111101111110000111110100", 
    21 => "1000010100001000011101100100101", 
    22 => "1101011001001111111000000000110", 
    23 => "1101110010011100101110000110000", 
    24 => "1011000010110101101010100100100", 
    25 => "1000100000100110111011010000110", 
    26 => "1001010100100001010011100011011", 
    27 => "1011100010111101001011011010101", 
    28 => "1111001011011001101010111101111", 
    29 => "1010000000101100011000011001101", 
    30 => "1000000100001111101100001000110", 
    31 => "1101001000010110111111011110110" );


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

p_rom_access: process (clk)  
begin 
    if (clk'event and clk = '1') then
        if (ce0 = '1') then 
            q0 <= mem(CONV_INTEGER(address0_tmp)); 
        end if;
    end if;
end process;

end rtl;


-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R is 
    generic(
             DataWidth     : integer := 14; 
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


architecture rtl of cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "11111100001101", 1 => "11111111010101", 2 => "11111011100011", 
    3 => "11110001110000", 4 => "11111011001100", 5 => "00010101101010", 
    6 => "00010000010101", 7 => "00100001111011", 8 => "00001100000100", 
    9 => "00010011101101", 10 => "00000100111100", 11 => "11111000110101", 
    12 => "11110111101111", 13 => "00101101110111", 14 => "11111001010110", 
    15 => "11101100011010", 16 => "11110000111011", 17 => "00010001111000", 
    18 => "11111100100011", 19 => "11111111100010", 20 => "00001001000000", 
    21 => "00000001101001", 22 => "11101111100100", 23 => "11101101111101", 
    24 => "11111101110101", 25 => "11110011011011", 26 => "00011110101110", 
    27 => "00000100100000", 28 => "00010110000111", 29 => "01010000001011", 
    30 => "11111100001000", 31 => "00010111101010" );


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


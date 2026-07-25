-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R is 
    generic(
             DataWidth     : integer := 9; 
             AddressWidth     : integer := 6; 
             AddressRange    : integer := 64
    ); 
    port (
          address0      : in std_logic_vector(AddressWidth-1 downto 0); 
          ce0       : in std_logic; 
          q0         : out std_logic_vector(DataWidth-1 downto 0);
          reset     : in std_logic;
          clk       : in std_logic
    ); 
end entity; 


architecture rtl of cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "000111101", 1 => "001110111", 2 => "111000111", 3 => "000111101", 
    4 => "111011100", 5 => "111100010", 6 => "000010011", 7 => "000101111", 
    8 => "111011000", 9 => "001101010", 10 => "110110101", 11 => "000010011", 
    12 => "000011111", 13 => "111111110", 14 => "110001111", 15 => "000010101", 
    16 => "000100001", 17 => "000011101", 18 => "000011110", 19 => "111010100", 
    20 => "111001010", 21 => "111101010", 22 => "000011110", 23 => "111101111", 
    24 => "001011110", 25 => "001000101", 26 => "111010110", 27 => "111100000", 
    28 => "110001010", 29 => "001011110", 30 => "001001110", 31 => "001100111", 
    32 => "101101100", 33 => "111110111", 34 => "001000110", 35 => "110100110", 
    36 => "001001010", 37 => "111111000", 38 => "101110101", 39 => "001001001", 
    40 => "111011010", 41 => "110010011", 42 => "111100011", 43 => "111011100", 
    44 => "111110111", 45 => "000001011", 46 => "111110001", 47 => "111101100", 
    48 => "001111101", 49 => "111000100", 50 => "111000111", 51 => "000110111", 
    52 => "110011001", 53 => "111011101", 54 => "010100001", 55 => "111101100", 
    56 => "111000110", 57 => "000111011", 58 => "000100001", 59 => "000010000", 
    60 => "111000101", 61 => "111000100", 62 => "000100010", 63 => "001001001" );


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


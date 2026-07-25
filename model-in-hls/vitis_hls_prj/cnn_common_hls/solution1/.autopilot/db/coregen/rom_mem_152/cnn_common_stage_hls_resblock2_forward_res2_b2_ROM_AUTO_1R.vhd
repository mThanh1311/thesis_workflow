-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_resblock2_forward_res2_b2_ROM_AUTO_1R is 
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


architecture rtl of cnn_common_stage_hls_resblock2_forward_res2_b2_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "111100110", 1 => "110111001", 2 => "110101111", 3 => "110001000", 
    4 => "000110000", 5 => "111101110", 6 => "111101011", 7 => "110011110", 
    8 => "110110110", 9 => "000111010", 10 => "000100000", 11 => "111011110", 
    12 => "000011101", 13 => "000100000", 14 => "000011101", 15 => "111000111", 
    16 => "111011010", 17 => "111110110", 18 => "000100010", 19 => "111000011", 
    20 => "111010100", 21 => "111101110", 22 => "111011011", 23 => "000010001", 
    24 => "000011110", 25 => "111000001", 26 => "000010011", 27 => "111111000", 
    28 => "111111011", 29 => "000101001", 30 => "111100100", 31 => "101101001", 
    32 => "110011110", 33 => "111101100", 34 => "111011101", 35 => "000010011", 
    36 => "111001111", 37 => "111101110", 38 => "000010110", 39 => "111110011", 
    40 => "000011110", 41 => "110001010", 42 => "111100011", 43 => "111110011", 
    44 => "111111010", 45 => "111110001", 46 => "111111110", 47 => "001010100", 
    48 => "101111110", 49 => "111011110", 50 => "000011110", 51 => "000011010", 
    52 => "111010000", 53 => "111000111", 54 => "000001111", 55 => "111100000", 
    56 => "000001010", 57 => "111011110", 58 => "000011101", 59 => "110111101", 
    60 => "111101100", 61 => "111010100", 62 => "110111110", 63 => "000100110" );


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


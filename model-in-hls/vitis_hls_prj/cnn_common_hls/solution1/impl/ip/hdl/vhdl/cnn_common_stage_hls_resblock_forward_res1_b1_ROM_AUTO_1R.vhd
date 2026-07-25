-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R is 
    generic(
             DataWidth     : integer := 11; 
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


architecture rtl of cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "11110100000", 1 => "11000000110", 2 => "11011110011", 
    3 => "11101111100", 4 => "11010111101", 5 => "00001000000", 
    6 => "00001011001", 7 => "01000111011", 8 => "11110100100", 
    9 => "00011110011", 10 => "00011110001", 11 => "11011011011", 
    12 => "01001101010", 13 => "00110000011", 14 => "00100111010", 
    15 => "00111101111", 16 => "11111110010", 17 => "00011000000", 
    18 => "00001101111", 19 => "11111101101", 20 => "00011111111", 
    21 => "11101100110", 22 => "00011011101", 23 => "11101100101", 
    24 => "00010101111", 25 => "00100100110", 26 => "00000101101", 
    27 => "11011111000", 28 => "00110000001", 29 => "11101111001", 
    30 => "00100110110", 31 => "11110101101" );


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


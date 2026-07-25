-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_resblock_forward_res1_b2_ROM_AUTO_1R is 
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


architecture rtl of cnn_common_stage_hls_resblock_forward_res1_b2_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "00011010111", 1 => "11110001000", 2 => "11101110101", 
    3 => "00001010110", 4 => "11101110011", 5 => "00010000101", 
    6 => "00011000101", 7 => "01000000010", 8 => "00000110000", 
    9 => "00100011110", 10 => "11110101101", 11 => "00010001000", 
    12 => "11100011101", 13 => "00011011100", 14 => "00101100010", 
    15 => "11110010000", 16 => "11111100101", 17 => "11111101010", 
    18 => "00010010110", 19 => "11110001110", 20 => "00011001101", 
    21 => "00010100001", 22 => "00001100111", 23 => "11110110011", 
    24 => "11101001101", 25 => "11110010111", 26 => "00000111110", 
    27 => "00011010111", 28 => "00101011110", 29 => "00100111110", 
    30 => "11110011100", 31 => "11111110010" );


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


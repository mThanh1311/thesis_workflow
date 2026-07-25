-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R is 
    generic(
             DataWidth     : integer := 11; 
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


architecture rtl of cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "00001000110", 1 => "00011110001", 2 => "11111101011", 
    3 => "00000111100", 4 => "11111110011", 5 => "00011010010", 
    6 => "00011011111", 7 => "00010100011", 8 => "11100101011", 
    9 => "11011100000", 10 => "00001100101", 11 => "11101101100", 
    12 => "11111101110", 13 => "11111101101", 14 => "00011111000", 
    15 => "00000110111", 16 => "11101000011", 17 => "11100011100", 
    18 => "11100110111", 19 => "11011010100", 20 => "00000100101", 
    21 => "11100111110", 22 => "00101010010", 23 => "11110000100", 
    24 => "00001100000", 25 => "00110111111", 26 => "11111011110", 
    27 => "00001001000", 28 => "11110110001", 29 => "00001010101", 
    30 => "00001100101", 31 => "11100111110", 32 => "11101111111", 
    33 => "11010100011", 34 => "00100110010", 35 => "11111110101", 
    36 => "11110000111", 37 => "00010101101", 38 => "00010111011", 
    39 => "11111110010", 40 => "11101100010", 41 => "11100101100", 
    42 => "11101101001", 43 => "00000111010", 44 => "00010000001", 
    45 => "11110101111", 46 => "00010000001", 47 => "11110110101", 
    48 => "11101111110", 49 => "11110101001", 50 => "11001110100", 
    51 => "11111011100", 52 => "00001101011", 53 => "11100010101", 
    54 => "00001001111", 55 => "10110101111", 56 => "11111011000", 
    57 => "11101000110", 58 => "00100100010", 59 => "00000100010", 
    60 => "00011110110", 61 => "00000101010", 62 => "11111010001", 
    63 => "11111110110" );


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


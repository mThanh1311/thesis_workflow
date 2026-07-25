-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R is 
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


architecture rtl of cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "1011101110110110111101110010101", 
    1 => "1001111100111111011001001001010", 
    2 => "1011011110011000101110111011111", 
    3 => "1100011100110101011000110010110", 
    4 => "1001101011110001110001010100110", 
    5 => "1110011000001100101000000011000", 
    6 => "1010001101101110000011101011000", 
    7 => "1100001100010111111000000101000", 
    8 => "1011010110000000101000001000101", 
    9 => "1101110100101110110111110010101", 
    10 => "1101010110100100000011101100101", 
    11 => "1110001001110111110100010001000", 
    12 => "1010011101111010111101101110110", 
    13 => "1010101100101010000110001011100", 
    14 => "1110000001101110000111101100110", 
    15 => "1111101001010101101100000011011", 
    16 => "1110011110101010100001010101111", 
    17 => "1000011010010111101100011111111", 
    18 => "1010001111101001101000110111100", 
    19 => "1110000011000111101000110110100", 
    20 => "1011100110110100010000000011111", 
    21 => "1010101111011101100000101010000", 
    22 => "1100000111100100001001001100001", 
    23 => "1011001110010001011010011011001", 
    24 => "1111100111101000010100000110110", 
    25 => "1100000010011000101110011010111", 
    26 => "1000001100100011011011111000011", 
    27 => "1010011011011011101110001110001", 
    28 => "1001101110110100001100110010010", 
    29 => "1110110101011001101011001001001", 
    30 => "1111100111000010001110110010100", 
    31 => "1101110100110110101001100100000" );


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


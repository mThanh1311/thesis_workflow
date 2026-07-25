-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R is 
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


architecture rtl of cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "1001001101000011010000101100101", 
    1 => "1111111110001111110101110011001", 
    2 => "1000110011001101001010001101110", 
    3 => "1110100101110111001000101010000", 
    4 => "1000010110000110000000100111100", 
    5 => "1101001111001111001101111011111", 
    6 => "1001010010000100100010110001001", 
    7 => "1011100011000100011001110110011", 
    8 => "1011000001101111110011011100100", 
    9 => "1010001011000100000000010011101", 
    10 => "1001111111001010100010101110000", 
    11 => "1000111100110110110010111001001", 
    12 => "1001111110010001000000001110100", 
    13 => "1101110001101110000101000001011", 
    14 => "1010010000011111001010010111101", 
    15 => "1011101110110010110101010011101", 
    16 => "1001010110110111011010000101110", 
    17 => "1110010010110011111010111111010", 
    18 => "1001100101111111001101101101000", 
    19 => "1010001110100001001100000011001", 
    20 => "1010100010111001111011011110100", 
    21 => "1101100000000011010011001111111", 
    22 => "1000111001001000111000000101010", 
    23 => "1101111110111000101000010101011", 
    24 => "1100111010111100101001010110000", 
    25 => "1000110000110010111101011000100", 
    26 => "1100101110011000100010001101000", 
    27 => "1100010110010101111001111010100", 
    28 => "1000001010011110101110010010010", 
    29 => "1010111010010110110001110011011", 
    30 => "1111111111010110100110110100111", 
    31 => "1110100011001110001001000010100" );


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


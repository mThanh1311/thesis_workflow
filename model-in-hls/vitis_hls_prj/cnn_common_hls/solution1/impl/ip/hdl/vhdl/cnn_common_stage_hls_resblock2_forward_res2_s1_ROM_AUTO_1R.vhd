-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R is 
    generic(
             DataWidth     : integer := 4; 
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


architecture rtl of cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 to 1=> "1001", 2 => "1000", 3 to 5=> "1001", 6 => "1000", 7 => "1001", 
    8 => "1000", 9 to 10=> "1001", 11 to 12=> "1000", 13 to 19=> "1001", 20 => "1000", 
    21 to 22=> "1001", 23 => "1000", 24 => "1001", 25 => "1000", 26 => "1001", 
    27 => "1000", 28 to 29=> "1001", 30 => "1000", 31 to 33=> "1001", 34 => "1000", 
    35 to 37=> "1001", 38 => "1011", 39 to 43=> "1000", 44 => "1001", 45 => "1010", 
    46 to 48=> "1001", 49 => "1000", 50 to 58=> "1001", 59 to 61=> "1000", 62 => "1001", 
    63 => "1000" );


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


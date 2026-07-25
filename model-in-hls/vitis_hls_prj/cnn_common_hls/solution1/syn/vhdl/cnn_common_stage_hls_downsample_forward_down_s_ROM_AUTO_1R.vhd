-- ==============================================================
-- Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2022.1 (64-bit)
-- Tool Version Limit: 2022.04
-- Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
-- ==============================================================
library ieee; 
use ieee.std_logic_1164.all; 
use ieee.std_logic_unsigned.all;

entity cnn_common_stage_hls_downsample_forward_down_s_ROM_AUTO_1R is 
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


architecture rtl of cnn_common_stage_hls_downsample_forward_down_s_ROM_AUTO_1R is 

signal address0_tmp : std_logic_vector(AddressWidth-1 downto 0); 
type mem_array is array (0 to AddressRange-1) of std_logic_vector (DataWidth-1 downto 0); 
signal mem : mem_array := (
    0 => "1001", 1 to 2=> "1010", 3 to 4=> "1001", 5 => "1010", 6 => "1001", 
    7 => "1010", 8 => "1001", 9 => "1010", 10 => "1001", 11 => "1010", 
    12 => "1000", 13 => "1010", 14 to 15=> "1001", 16 => "1010", 17 to 18=> "1001", 
    19 => "1010", 20 => "1001", 21 => "1010", 22 to 23=> "1001", 24 to 28=> "1010", 
    29 to 30=> "1001", 31 => "1010", 32 => "1001", 33 to 36=> "1010", 37 to 38=> "1001", 
    39 => "1010", 40 => "1001", 41 => "1010", 42 to 43=> "1001", 44 => "1010", 
    45 => "1001", 46 to 47=> "1010", 48 to 49=> "1001", 50 => "1010", 51 => "1001", 
    52 to 53=> "1010", 54 => "1001", 55 => "1010", 56 to 63=> "1001" );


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


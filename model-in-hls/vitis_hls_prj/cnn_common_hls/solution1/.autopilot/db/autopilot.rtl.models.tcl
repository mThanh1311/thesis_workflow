set SynModuleInfo {
  {SRCNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9 MODELNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP9}
  {SRCNAME stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2 MODELNAME stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2 RTLNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_mul_9s_8s_17_1_1 RTLNAME cnn_common_stage_hls_mul_9s_8s_17_1_1 BINDTYPE op TYPE mul IMPL auto LATENCY 0 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_mul_19s_31ns_50_2_1 RTLNAME cnn_common_stage_hls_mul_19s_31ns_50_2_1 BINDTYPE op TYPE mul IMPL auto LATENCY 1 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_mac_muladd_9s_8s_17s_17_4_1 RTLNAME cnn_common_stage_hls_mac_muladd_9s_8s_17s_17_4_1 BINDTYPE op TYPE all IMPL dsp48 LATENCY 3 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_mac_muladd_9s_8s_17s_18_4_1 RTLNAME cnn_common_stage_hls_mac_muladd_9s_8s_17s_18_4_1 BINDTYPE op TYPE all IMPL dsp48 LATENCY 3 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_b_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_m_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_s_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_s_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_49_1_VITIS_LOOP_50_2_stem_w_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_flow_control_loop_pipe_sequential_init RTLNAME cnn_common_stage_hls_flow_control_loop_pipe_sequential_init BINDTYPE interface TYPE internal_upc_flow_control INSTNAME cnn_common_stage_hls_flow_control_loop_pipe_sequential_init_U}
    }
  }
  {SRCNAME stem_forward_Pipeline_VITIS_LOOP_10_1 MODELNAME stem_forward_Pipeline_VITIS_LOOP_10_1 RTLNAME cnn_common_stage_hls_stem_forward_Pipeline_VITIS_LOOP_10_1}
  {SRCNAME stem_forward MODELNAME stem_forward RTLNAME cnn_common_stage_hls_stem_forward
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_stem_forward_conv_out_RAM_AUTO_1R1W RTLNAME cnn_common_stage_hls_stem_forward_conv_out_RAM_AUTO_1R1W BINDTYPE storage TYPE ram IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 MODELNAME conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 RTLNAME cnn_common_stage_hls_conv1d_ref_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_mac_muladd_9s_9s_23s_23_4_1 RTLNAME cnn_common_stage_hls_mac_muladd_9s_9s_23s_23_4_1 BINDTYPE op TYPE all IMPL dsp48 LATENCY 3 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME conv1d_ref MODELNAME conv1d_ref RTLNAME cnn_common_stage_hls_conv1d_ref
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_mul_23s_31ns_54_2_1 RTLNAME cnn_common_stage_hls_mul_23s_31ns_54_2_1 BINDTYPE op TYPE mul IMPL auto LATENCY 1 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME resblock_forward_Pipeline_VITIS_LOOP_10_1 MODELNAME resblock_forward_Pipeline_VITIS_LOOP_10_1 RTLNAME cnn_common_stage_hls_resblock_forward_Pipeline_VITIS_LOOP_10_1}
  {SRCNAME quantize_multiplier MODELNAME quantize_multiplier RTLNAME cnn_common_stage_hls_quantize_multiplier
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_fpext_32ns_64_2_no_dsp_1 RTLNAME cnn_common_stage_hls_fpext_32ns_64_2_no_dsp_1 BINDTYPE op TYPE fpext IMPL auto LATENCY 1 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_fcmp_32ns_32ns_1_2_no_dsp_1 RTLNAME cnn_common_stage_hls_fcmp_32ns_32ns_1_2_no_dsp_1 BINDTYPE op TYPE fcmp IMPL auto LATENCY 1 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_dmul_64ns_64ns_64_7_max_dsp_1 RTLNAME cnn_common_stage_hls_dmul_64ns_64ns_64_7_max_dsp_1 BINDTYPE op TYPE dmul IMPL maxdsp LATENCY 6 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_quantize_multiplier_mask_table_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_quantize_multiplier_mask_table_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_quantize_multiplier_one_half_table_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_quantize_multiplier_one_half_table_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME resblock_forward_Pipeline_VITIS_LOOP_46_1 MODELNAME resblock_forward_Pipeline_VITIS_LOOP_46_1 RTLNAME cnn_common_stage_hls_resblock_forward_Pipeline_VITIS_LOOP_46_1
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_mul_9s_32s_41_2_1 RTLNAME cnn_common_stage_hls_mul_9s_32s_41_2_1 BINDTYPE op TYPE mul IMPL auto LATENCY 1 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME resblock_forward_Pipeline_VITIS_LOOP_10_11 MODELNAME resblock_forward_Pipeline_VITIS_LOOP_10_11 RTLNAME cnn_common_stage_hls_resblock_forward_Pipeline_VITIS_LOOP_10_11}
  {SRCNAME resblock_forward MODELNAME resblock_forward RTLNAME cnn_common_stage_hls_resblock_forward
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_w1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_w1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_b1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_m1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_s1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_s1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_zw1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_zw1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_w2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_w2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_b2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_b2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_m2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock_forward_res1_s2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock_forward_res1_s2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 MODELNAME downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 RTLNAME cnn_common_stage_hls_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_mac_muladd_9s_8s_23s_23_4_1 RTLNAME cnn_common_stage_hls_mac_muladd_9s_8s_23s_23_4_1 BINDTYPE op TYPE all IMPL dsp48 LATENCY 3 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_down_w_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_downsample_forward_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4_down_w_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME downsample_forward_Pipeline_VITIS_LOOP_10_1 MODELNAME downsample_forward_Pipeline_VITIS_LOOP_10_1 RTLNAME cnn_common_stage_hls_downsample_forward_Pipeline_VITIS_LOOP_10_1}
  {SRCNAME downsample_forward MODELNAME downsample_forward RTLNAME cnn_common_stage_hls_downsample_forward
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_downsample_forward_conv_out_1_RAM_AUTO_1R1W RTLNAME cnn_common_stage_hls_downsample_forward_conv_out_1_RAM_AUTO_1R1W BINDTYPE storage TYPE ram IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_downsample_forward_down_b_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_downsample_forward_down_m_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_downsample_forward_down_s_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_downsample_forward_down_s_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME conv1d_ref.1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 MODELNAME conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4 RTLNAME cnn_common_stage_hls_conv1d_ref_1_Pipeline_VITIS_LOOP_54_3_VITIS_LOOP_55_4
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_mac_muladd_9s_9s_24s_24_4_1 RTLNAME cnn_common_stage_hls_mac_muladd_9s_9s_24s_24_4_1 BINDTYPE op TYPE all IMPL dsp48 LATENCY 3 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME conv1d_ref.1 MODELNAME conv1d_ref_1 RTLNAME cnn_common_stage_hls_conv1d_ref_1
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_mul_24s_31ns_55_2_1 RTLNAME cnn_common_stage_hls_mul_24s_31ns_55_2_1 BINDTYPE op TYPE mul IMPL auto LATENCY 1 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME resblock2_forward_Pipeline_VITIS_LOOP_10_1 MODELNAME resblock2_forward_Pipeline_VITIS_LOOP_10_1 RTLNAME cnn_common_stage_hls_resblock2_forward_Pipeline_VITIS_LOOP_10_1}
  {SRCNAME resblock2_forward_Pipeline_VITIS_LOOP_46_1 MODELNAME resblock2_forward_Pipeline_VITIS_LOOP_46_1 RTLNAME cnn_common_stage_hls_resblock2_forward_Pipeline_VITIS_LOOP_46_1}
  {SRCNAME resblock2_forward_Pipeline_VITIS_LOOP_10_12 MODELNAME resblock2_forward_Pipeline_VITIS_LOOP_10_12 RTLNAME cnn_common_stage_hls_resblock2_forward_Pipeline_VITIS_LOOP_10_12}
  {SRCNAME resblock2_forward MODELNAME resblock2_forward RTLNAME cnn_common_stage_hls_resblock2_forward
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_w1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_w1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_b1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_m1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_s1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_zw1_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_zw1_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_w2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_w2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_b2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_b2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_m2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R RTLNAME cnn_common_stage_hls_resblock2_forward_res2_s2_ROM_AUTO_1R BINDTYPE storage TYPE rom IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
    }
  }
  {SRCNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10 MODELNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP10}
  {SRCNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7 MODELNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP7}
  {SRCNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8 MODELNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP8}
  {SRCNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5 MODELNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP5}
  {SRCNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6 MODELNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP6}
  {SRCNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3 MODELNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP3}
  {SRCNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4 MODELNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4 RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP4}
  {SRCNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP MODELNAME cnn_common_stage_hls_Pipeline_READ_AXI_LOOP RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_READ_AXI_LOOP}
  {SRCNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP MODELNAME cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP RTLNAME cnn_common_stage_hls_cnn_common_stage_hls_Pipeline_WRITE_AXI_LOOP}
  {SRCNAME cnn_common_stage_hls MODELNAME cnn_common_stage_hls RTLNAME cnn_common_stage_hls IS_TOP 1
    SUBMODULES {
      {MODELNAME cnn_common_stage_hls_in_buf_RAM_AUTO_1R1W RTLNAME cnn_common_stage_hls_in_buf_RAM_AUTO_1R1W BINDTYPE storage TYPE ram IMPL auto LATENCY 2 ALLOW_PRAGMA 1}
      {MODELNAME cnn_common_stage_hls_gmem_m_axi RTLNAME cnn_common_stage_hls_gmem_m_axi BINDTYPE interface TYPE adapter IMPL m_axi}
      {MODELNAME cnn_common_stage_hls_control_s_axi RTLNAME cnn_common_stage_hls_control_s_axi BINDTYPE interface TYPE interface_s_axilite}
    }
  }
}

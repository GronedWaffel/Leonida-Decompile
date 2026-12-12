/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_pred_init(undefined8 *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  
  switch(param_3) {
  case 9:
    pcVar8 = pred8x16_mad_cow_dc_l0t_9;
    pcVar6 = pred8x16_mad_cow_dc_l00_9;
    *param_1 = pred4x4_vertical_9_c;
    param_1[1] = pred4x4_horizontal_9_c;
    param_1[2] = pred4x4_dc_9_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_mad_cow_dc_l0t_9;
    }
    pcVar10 = pred8x16_mad_cow_dc_0lt_9;
    if (param_4 < 2) {
      pcVar6 = pred8x8_mad_cow_dc_l00_9;
    }
    pcVar11 = pred8x16_mad_cow_dc_0l0_9;
    pcVar13 = pred8x16_128_dc_9_c;
    param_1[3] = pred4x4_down_left_9_c;
    param_1[4] = pred4x4_down_right_9_c;
    param_1[5] = pred4x4_vertical_right_9_c;
    param_1[6] = pred4x4_horizontal_down_9_c;
    param_1[7] = pred4x4_vertical_left_9_c;
    param_1[8] = pred4x4_horizontal_up_9_c;
    param_1[9] = pred4x4_left_dc_9_c;
    param_1[10] = pred4x4_top_dc_9_c;
    param_1[0xb] = pred4x4_128_dc_9_c;
    param_1[0xf] = pred8x8l_vertical_9_c;
    param_1[0x10] = pred8x8l_horizontal_9_c;
    param_1[0x11] = pred8x8l_dc_9_c;
    param_1[0x12] = pred8x8l_down_left_9_c;
    param_1[0x13] = pred8x8l_down_right_9_c;
    param_1[0x14] = pred8x8l_vertical_right_9_c;
    param_1[0x15] = pred8x8l_horizontal_down_9_c;
    param_1[0x16] = pred8x8l_vertical_left_9_c;
    param_1[0x17] = pred8x8l_horizontal_up_9_c;
    param_1[0x18] = pred8x8l_left_dc_9_c;
    param_1[0x19] = pred8x8l_top_dc_9_c;
    param_1[0x1a] = pred8x8l_128_dc_9_c;
    pcVar12 = pred8x16_vertical_9_c;
    if (param_4 < 2) {
      pcVar12 = pred8x8_vertical_9_c;
    }
    pcVar3 = pred8x16_horizontal_9_c;
    if (param_4 < 2) {
      pcVar3 = pred8x8_horizontal_9_c;
    }
    pcVar4 = pred8x16_plane_9_c;
    param_1[0x1d] = pcVar12;
    if (param_4 < 2) {
      pcVar4 = pred8x8_plane_9_c;
    }
    pcVar12 = pred8x16_dc_9_c;
    param_1[0x1c] = pcVar3;
    if (param_4 < 2) {
      pcVar12 = pred8x8_dc_9_c;
    }
    pcVar3 = pred8x16_left_dc_9_c;
    param_1[0x1e] = pcVar4;
    if (param_4 < 2) {
      pcVar3 = pred8x8_left_dc_9_c;
    }
    pcVar4 = pred8x16_top_dc_9_c;
    param_1[0x1b] = pcVar12;
    if (param_4 < 2) {
      pcVar4 = pred8x8_top_dc_9_c;
    }
    param_1[0x1f] = pcVar3;
    if (param_4 < 2) {
      pcVar10 = pred8x8_mad_cow_dc_0lt_9;
    }
    param_1[0x20] = pcVar4;
    param_1[0x22] = pcVar8;
    if (param_4 < 2) {
      pcVar11 = pred8x8_mad_cow_dc_0l0_9;
    }
    param_1[0x23] = pcVar10;
    param_1[0x24] = pcVar6;
    if (param_4 < 2) {
      pcVar13 = pred8x8_128_dc_9_c;
    }
    param_1[0x25] = pcVar11;
    param_1[0x21] = pcVar13;
    param_1[0x26] = pred16x16_dc_9_c;
    param_1[0x28] = pred16x16_vertical_9_c;
    param_1[0x27] = pred16x16_horizontal_9_c;
    param_1[0x29] = pred16x16_plane_9_c;
    param_1[0x2a] = pred16x16_left_dc_9_c;
    param_1[0x2b] = pred16x16_top_dc_9_c;
    param_1[0x2c] = pred16x16_128_dc_9_c;
    param_1[0x2f] = pred4x4_vertical_add_9_c;
    param_1[0x30] = pred4x4_horizontal_add_9_c;
    param_1[0x31] = pred8x8l_vertical_add_9_c;
    param_1[0x32] = pred8x8l_horizontal_add_9_c;
    param_1[0x33] = pred8x8l_vertical_filter_add_9_c;
    param_1[0x34] = pred8x8l_horizontal_filter_add_9_c;
    pcVar6 = pred8x16_vertical_add_9_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_vertical_add_9_c;
    }
    pcVar8 = pred8x16_horizontal_add_9_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_horizontal_add_9_c;
    }
    param_1[0x37] = pcVar6;
    pcVar6 = pred16x16_horizontal_add_9_c;
    param_1[0x36] = pcVar8;
    pcVar8 = pred16x16_vertical_add_9_c;
    break;
  case 10:
    pcVar6 = pred8x16_top_dc_10_c;
    *param_1 = pred4x4_vertical_10_c;
    param_1[1] = pred4x4_horizontal_10_c;
    param_1[2] = pred4x4_dc_10_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_top_dc_10_c;
    }
    pcVar10 = pred8x16_mad_cow_dc_l0t_10;
    pcVar8 = pred8x16_vertical_10_c;
    param_1[3] = pred4x4_down_left_10_c;
    param_1[4] = pred4x4_down_right_10_c;
    if (param_4 < 2) {
      pcVar10 = pred8x8_mad_cow_dc_l0t_10;
    }
    pcVar13 = pred8x16_mad_cow_dc_0lt_10;
    param_1[5] = pred4x4_vertical_right_10_c;
    param_1[6] = pred4x4_horizontal_down_10_c;
    if (param_4 < 2) {
      pcVar13 = pred8x8_mad_cow_dc_0lt_10;
    }
    pcVar11 = pred8x16_mad_cow_dc_l00_10;
    param_1[7] = pred4x4_vertical_left_10_c;
    param_1[8] = pred4x4_horizontal_up_10_c;
    if (param_4 < 2) {
      pcVar11 = pred8x8_mad_cow_dc_l00_10;
    }
    pcVar12 = pred8x16_mad_cow_dc_0l0_10;
    param_1[9] = pred4x4_left_dc_10_c;
    param_1[10] = pred4x4_top_dc_10_c;
    if (param_4 < 2) {
      pcVar12 = pred8x8_mad_cow_dc_0l0_10;
    }
    pcVar3 = pred8x16_128_dc_10_c;
    param_1[0xb] = pred4x4_128_dc_10_c;
    param_1[0xf] = pred8x8l_vertical_10_c;
    param_1[0x10] = pred8x8l_horizontal_10_c;
    param_1[0x11] = pred8x8l_dc_10_c;
    param_1[0x12] = pred8x8l_down_left_10_c;
    param_1[0x13] = pred8x8l_down_right_10_c;
    param_1[0x14] = pred8x8l_vertical_right_10_c;
    param_1[0x15] = pred8x8l_horizontal_down_10_c;
    param_1[0x16] = pred8x8l_vertical_left_10_c;
    param_1[0x17] = pred8x8l_horizontal_up_10_c;
    param_1[0x18] = pred8x8l_left_dc_10_c;
    param_1[0x19] = pred8x8l_top_dc_10_c;
    pcVar4 = pred8x16_horizontal_10_c;
    if (param_4 < 2) {
      pcVar4 = pred8x8_horizontal_10_c;
    }
    pcVar5 = pred8x16_plane_10_c;
    param_1[0x1a] = pred8x8l_128_dc_10_c;
    if (param_4 < 2) {
      pcVar5 = pred8x8_plane_10_c;
    }
    pcVar7 = pred8x16_dc_10_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_vertical_10_c;
      pcVar7 = pred8x8_dc_10_c;
    }
    pcVar9 = pred8x16_left_dc_10_c;
    param_1[0x1d] = pcVar8;
    param_1[0x1c] = pcVar4;
    param_1[0x1e] = pcVar5;
    if (param_4 < 2) {
      pcVar9 = pred8x8_left_dc_10_c;
    }
    param_1[0x1b] = pcVar7;
    if (param_4 < 2) {
      pcVar3 = pred8x8_128_dc_10_c;
    }
    param_1[0x1f] = pcVar9;
    param_1[0x20] = pcVar6;
    param_1[0x22] = pcVar10;
    param_1[0x23] = pcVar13;
    param_1[0x24] = pcVar11;
    param_1[0x25] = pcVar12;
    param_1[0x21] = pcVar3;
    param_1[0x26] = pred16x16_dc_10_c;
    param_1[0x28] = pred16x16_vertical_10_c;
    param_1[0x27] = pred16x16_horizontal_10_c;
    param_1[0x29] = pred16x16_plane_10_c;
    param_1[0x2a] = pred16x16_left_dc_10_c;
    param_1[0x2b] = pred16x16_top_dc_10_c;
    param_1[0x2c] = pred16x16_128_dc_10_c;
    param_1[0x2f] = pred4x4_vertical_add_10_c;
    param_1[0x30] = pred4x4_horizontal_add_10_c;
    param_1[0x31] = pred8x8l_vertical_add_10_c;
    param_1[0x32] = pred8x8l_horizontal_add_10_c;
    param_1[0x33] = pred8x8l_vertical_filter_add_10_c;
    param_1[0x34] = pred8x8l_horizontal_filter_add_10_c;
    pcVar6 = pred8x16_vertical_add_10_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_vertical_add_10_c;
    }
    pcVar8 = pred8x16_horizontal_add_10_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_horizontal_add_10_c;
    }
    param_1[0x37] = pcVar6;
    pcVar6 = pred16x16_horizontal_add_10_c;
    param_1[0x36] = pcVar8;
    pcVar8 = pred16x16_vertical_add_10_c;
    break;
  default:
    if (8 < param_3) {
      av_log(0,0,&UNK_0058c017,&UNK_005a8970,&UNK_00599899,0x22a);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    *param_1 = pred4x4_vertical_8_c;
    param_1[1] = pred4x4_horizontal_8_c;
    param_1[2] = pred4x4_dc_8_c;
    param_1[3] = pred4x4_down_left_8_c;
    param_1[4] = pred4x4_down_right_8_c;
    param_1[5] = pred4x4_vertical_right_8_c;
    param_1[6] = pred4x4_horizontal_down_8_c;
    param_1[7] = pred4x4_vertical_left_8_c;
    param_1[8] = pred4x4_horizontal_up_8_c;
    param_1[9] = pred4x4_left_dc_8_c;
    param_1[10] = pred4x4_top_dc_8_c;
    if (param_2 != 0x8b) {
      param_1[0xb] = pred4x4_128_dc_8_c;
    }
    param_1[0xf] = pred8x8l_vertical_8_c;
    param_1[0x10] = pred8x8l_horizontal_8_c;
    param_1[0x11] = pred8x8l_dc_8_c;
    param_1[0x12] = pred8x8l_down_left_8_c;
    param_1[0x13] = pred8x8l_down_right_8_c;
    param_1[0x14] = pred8x8l_vertical_right_8_c;
    param_1[0x15] = pred8x8l_horizontal_down_8_c;
    param_1[0x16] = pred8x8l_vertical_left_8_c;
    param_1[0x17] = pred8x8l_horizontal_up_8_c;
    param_1[0x18] = pred8x8l_left_dc_8_c;
    param_1[0x19] = pred8x8l_top_dc_8_c;
    param_1[0x1a] = pred8x8l_128_dc_8_c;
    pcVar6 = pred8x16_vertical_8_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_vertical_8_c;
    }
    pcVar8 = pred8x16_horizontal_8_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_horizontal_8_c;
    }
    pcVar10 = pred8x16_plane_8_c;
    param_1[0x1d] = pcVar6;
    if (param_4 < 2) {
      pcVar10 = pred8x8_plane_8_c;
    }
    param_1[0x1c] = pcVar8;
    param_1[0x1e] = pcVar10;
    if (((param_2 == 0x45) || (param_2 == 0x8b)) || (param_2 == 0xb2)) {
      param_1[0x1b] = pred8x8_dc_rv40_c;
      param_1[0x1f] = pred8x8_left_dc_rv40_c;
      param_1[0x20] = pred8x8_top_dc_rv40_c;
      if (1 < param_4) goto code_r0x00249b3e;
code_r0x00249ad3:
      pcVar6 = pred8x8_128_dc_8_c;
    }
    else {
      if (param_4 < 2) {
        param_1[0x1b] = pred8x8_dc_8_c;
        param_1[0x1f] = pred8x8_left_dc_8_c;
        param_1[0x20] = pred8x8_top_dc_8_c;
        param_1[0x22] = pred8x8_mad_cow_dc_l0t_8;
        param_1[0x23] = pred8x8_mad_cow_dc_0lt_8;
        param_1[0x24] = pred8x8_mad_cow_dc_l00_8;
        param_1[0x25] = pred8x8_mad_cow_dc_0l0_8;
        goto code_r0x00249ad3;
      }
      param_1[0x1b] = pred8x16_dc_8_c;
      param_1[0x1f] = pred8x16_left_dc_8_c;
      param_1[0x20] = pred8x16_top_dc_8_c;
      param_1[0x22] = pred8x16_mad_cow_dc_l0t_8;
      param_1[0x23] = pred8x16_mad_cow_dc_0lt_8;
      param_1[0x24] = pred8x16_mad_cow_dc_l00_8;
      param_1[0x25] = pred8x16_mad_cow_dc_0l0_8;
code_r0x00249b3e:
      pcVar6 = pred8x16_128_dc_8_c;
    }
    param_1[0x21] = pcVar6;
    param_1[0x26] = pred16x16_dc_8_c;
    param_1[0x28] = pred16x16_vertical_8_c;
    param_1[0x27] = pred16x16_horizontal_8_c;
    param_1[0x29] = pred16x16_plane_8_c;
    param_1[0x2a] = pred16x16_left_dc_8_c;
    param_1[0x2b] = pred16x16_top_dc_8_c;
    param_1[0x2c] = pred16x16_128_dc_8_c;
    param_1[0x2f] = pred4x4_vertical_add_8_c;
    param_1[0x30] = pred4x4_horizontal_add_8_c;
    param_1[0x31] = pred8x8l_vertical_add_8_c;
    param_1[0x32] = pred8x8l_horizontal_add_8_c;
    param_1[0x33] = pred8x8l_vertical_filter_add_8_c;
    param_1[0x34] = pred8x8l_horizontal_filter_add_8_c;
    pcVar6 = pred8x16_vertical_add_8_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_vertical_add_8_c;
    }
    pcVar8 = pred8x16_horizontal_add_8_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_horizontal_add_8_c;
    }
    param_1[0x37] = pcVar6;
    param_1[0x36] = pcVar8;
    param_1[0x3a] = pred16x16_vertical_add_8_c;
    param_1[0x39] = pred16x16_horizontal_add_8_c;
    if (param_2 < 0x8b) {
      if (param_2 == 0x17) {
        param_1[3] = pred4x4_down_left_svq3_c;
        pcVar6 = pred16x16_plane_svq3_c;
      }
      else {
        if (param_2 != 0x45) goto code_r0x0024987c;
        param_1[3] = pred4x4_down_left_rv40_c;
        param_1[7] = pred4x4_vertical_left_rv40_c;
        param_1[8] = pred4x4_horizontal_up_rv40_c;
        pcVar6 = pred16x16_plane_rv40_c;
        param_1[0xc] = pred4x4_down_left_rv40_nodown_c;
        param_1[0xd] = pred4x4_horizontal_up_rv40_nodown_c;
        param_1[0xe] = pred4x4_vertical_left_rv40_nodown_c;
      }
      param_1[0x29] = pcVar6;
    }
    else if ((param_2 == 0x8b) || (param_2 == 0xb2)) {
      *param_1 = pred4x4_vertical_vp8_c;
      param_1[1] = pred4x4_horizontal_vp8_c;
      param_1[7] = pred4x4_vertical_left_vp8_c;
      param_1[9] = pred4x4_tm_vp8_c;
      param_1[10] = pred4x4_vertical_8_c;
      param_1[0xc] = pred4x4_127_dc_c;
      param_1[0xd] = pred4x4_129_dc_c;
      param_1[0xe] = pred4x4_horizontal_8_c;
      param_1[0x1e] = pred8x8_tm_vp8_c;
      param_1[0x22] = pred8x8_127_dc_8_c;
      param_1[0x23] = pred8x8_129_dc_8_c;
      param_1[0x29] = pred16x16_tm_vp8_c;
      param_1[0x2d] = pred16x16_127_dc_8_c;
      param_1[0x2e] = pred16x16_129_dc_8_c;
    }
    goto code_r0x0024987c;
  case 0xc:
    pcVar6 = pred8x16_top_dc_12_c;
    *param_1 = pred4x4_vertical_12_c;
    param_1[1] = pred4x4_horizontal_12_c;
    param_1[2] = pred4x4_dc_12_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_top_dc_12_c;
    }
    pcVar10 = pred8x16_mad_cow_dc_l0t_12;
    pcVar8 = pred8x16_vertical_12_c;
    param_1[3] = pred4x4_down_left_12_c;
    param_1[4] = pred4x4_down_right_12_c;
    if (param_4 < 2) {
      pcVar10 = pred8x8_mad_cow_dc_l0t_12;
    }
    pcVar13 = pred8x16_mad_cow_dc_0lt_12;
    param_1[5] = pred4x4_vertical_right_12_c;
    param_1[6] = pred4x4_horizontal_down_12_c;
    if (param_4 < 2) {
      pcVar13 = pred8x8_mad_cow_dc_0lt_12;
    }
    pcVar11 = pred8x16_mad_cow_dc_l00_12;
    param_1[7] = pred4x4_vertical_left_12_c;
    param_1[8] = pred4x4_horizontal_up_12_c;
    if (param_4 < 2) {
      pcVar11 = pred8x8_mad_cow_dc_l00_12;
    }
    pcVar12 = pred8x16_mad_cow_dc_0l0_12;
    param_1[9] = pred4x4_left_dc_12_c;
    param_1[10] = pred4x4_top_dc_12_c;
    if (param_4 < 2) {
      pcVar12 = pred8x8_mad_cow_dc_0l0_12;
    }
    pcVar3 = pred8x16_128_dc_12_c;
    param_1[0xb] = pred4x4_128_dc_12_c;
    param_1[0xf] = pred8x8l_vertical_12_c;
    param_1[0x10] = pred8x8l_horizontal_12_c;
    param_1[0x11] = pred8x8l_dc_12_c;
    param_1[0x12] = pred8x8l_down_left_12_c;
    param_1[0x13] = pred8x8l_down_right_12_c;
    param_1[0x14] = pred8x8l_vertical_right_12_c;
    param_1[0x15] = pred8x8l_horizontal_down_12_c;
    param_1[0x16] = pred8x8l_vertical_left_12_c;
    param_1[0x17] = pred8x8l_horizontal_up_12_c;
    param_1[0x18] = pred8x8l_left_dc_12_c;
    param_1[0x19] = pred8x8l_top_dc_12_c;
    pcVar4 = pred8x16_horizontal_12_c;
    if (param_4 < 2) {
      pcVar4 = pred8x8_horizontal_12_c;
    }
    pcVar5 = pred8x16_plane_12_c;
    param_1[0x1a] = pred8x8l_128_dc_12_c;
    if (param_4 < 2) {
      pcVar5 = pred8x8_plane_12_c;
    }
    pcVar7 = pred8x16_dc_12_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_vertical_12_c;
      pcVar7 = pred8x8_dc_12_c;
    }
    pcVar9 = pred8x16_left_dc_12_c;
    param_1[0x1d] = pcVar8;
    param_1[0x1c] = pcVar4;
    param_1[0x1e] = pcVar5;
    if (param_4 < 2) {
      pcVar9 = pred8x8_left_dc_12_c;
    }
    param_1[0x1b] = pcVar7;
    if (param_4 < 2) {
      pcVar3 = pred8x8_128_dc_12_c;
    }
    param_1[0x1f] = pcVar9;
    param_1[0x20] = pcVar6;
    param_1[0x22] = pcVar10;
    param_1[0x23] = pcVar13;
    param_1[0x24] = pcVar11;
    param_1[0x25] = pcVar12;
    param_1[0x21] = pcVar3;
    param_1[0x26] = pred16x16_dc_12_c;
    param_1[0x28] = pred16x16_vertical_12_c;
    param_1[0x27] = pred16x16_horizontal_12_c;
    param_1[0x29] = pred16x16_plane_12_c;
    param_1[0x2a] = pred16x16_left_dc_12_c;
    param_1[0x2b] = pred16x16_top_dc_12_c;
    param_1[0x2c] = pred16x16_128_dc_12_c;
    param_1[0x2f] = pred4x4_vertical_add_12_c;
    param_1[0x30] = pred4x4_horizontal_add_12_c;
    param_1[0x31] = pred8x8l_vertical_add_12_c;
    param_1[0x32] = pred8x8l_horizontal_add_12_c;
    param_1[0x33] = pred8x8l_vertical_filter_add_12_c;
    param_1[0x34] = pred8x8l_horizontal_filter_add_12_c;
    pcVar6 = pred8x16_vertical_add_12_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_vertical_add_12_c;
    }
    pcVar8 = pred8x16_horizontal_add_12_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_horizontal_add_12_c;
    }
    param_1[0x37] = pcVar6;
    pcVar6 = pred16x16_horizontal_add_12_c;
    param_1[0x36] = pcVar8;
    pcVar8 = pred16x16_vertical_add_12_c;
    break;
  case 0xe:
    pcVar6 = pred8x16_top_dc_14_c;
    *param_1 = pred4x4_vertical_14_c;
    param_1[1] = pred4x4_horizontal_14_c;
    param_1[2] = pred4x4_dc_14_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_top_dc_14_c;
    }
    pcVar10 = pred8x16_mad_cow_dc_l0t_14;
    pcVar8 = pred8x16_vertical_14_c;
    param_1[3] = pred4x4_down_left_14_c;
    param_1[4] = pred4x4_down_right_14_c;
    if (param_4 < 2) {
      pcVar10 = pred8x8_mad_cow_dc_l0t_14;
    }
    pcVar13 = pred8x16_mad_cow_dc_0lt_14;
    param_1[5] = pred4x4_vertical_right_14_c;
    param_1[6] = pred4x4_horizontal_down_14_c;
    if (param_4 < 2) {
      pcVar13 = pred8x8_mad_cow_dc_0lt_14;
    }
    pcVar11 = pred8x16_mad_cow_dc_l00_14;
    param_1[7] = pred4x4_vertical_left_14_c;
    param_1[8] = pred4x4_horizontal_up_14_c;
    if (param_4 < 2) {
      pcVar11 = pred8x8_mad_cow_dc_l00_14;
    }
    pcVar12 = pred8x16_mad_cow_dc_0l0_14;
    param_1[9] = pred4x4_left_dc_14_c;
    param_1[10] = pred4x4_top_dc_14_c;
    if (param_4 < 2) {
      pcVar12 = pred8x8_mad_cow_dc_0l0_14;
    }
    pcVar3 = pred8x16_128_dc_14_c;
    param_1[0xb] = pred4x4_128_dc_14_c;
    param_1[0xf] = pred8x8l_vertical_14_c;
    param_1[0x10] = pred8x8l_horizontal_14_c;
    param_1[0x11] = pred8x8l_dc_14_c;
    param_1[0x12] = pred8x8l_down_left_14_c;
    param_1[0x13] = pred8x8l_down_right_14_c;
    param_1[0x14] = pred8x8l_vertical_right_14_c;
    param_1[0x15] = pred8x8l_horizontal_down_14_c;
    param_1[0x16] = pred8x8l_vertical_left_14_c;
    param_1[0x17] = pred8x8l_horizontal_up_14_c;
    param_1[0x18] = pred8x8l_left_dc_14_c;
    param_1[0x19] = pred8x8l_top_dc_14_c;
    pcVar4 = pred8x16_horizontal_14_c;
    if (param_4 < 2) {
      pcVar4 = pred8x8_horizontal_14_c;
    }
    pcVar5 = pred8x16_plane_14_c;
    param_1[0x1a] = pred8x8l_128_dc_14_c;
    if (param_4 < 2) {
      pcVar5 = pred8x8_plane_14_c;
    }
    pcVar7 = pred8x16_dc_14_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_vertical_14_c;
      pcVar7 = pred8x8_dc_14_c;
    }
    pcVar9 = pred8x16_left_dc_14_c;
    param_1[0x1d] = pcVar8;
    param_1[0x1c] = pcVar4;
    param_1[0x1e] = pcVar5;
    if (param_4 < 2) {
      pcVar9 = pred8x8_left_dc_14_c;
    }
    param_1[0x1b] = pcVar7;
    if (param_4 < 2) {
      pcVar3 = pred8x8_128_dc_14_c;
    }
    param_1[0x1f] = pcVar9;
    param_1[0x20] = pcVar6;
    param_1[0x22] = pcVar10;
    param_1[0x23] = pcVar13;
    param_1[0x24] = pcVar11;
    param_1[0x25] = pcVar12;
    param_1[0x21] = pcVar3;
    param_1[0x26] = pred16x16_dc_14_c;
    param_1[0x28] = pred16x16_vertical_14_c;
    param_1[0x27] = pred16x16_horizontal_14_c;
    param_1[0x29] = pred16x16_plane_14_c;
    param_1[0x2a] = pred16x16_left_dc_14_c;
    param_1[0x2b] = pred16x16_top_dc_14_c;
    param_1[0x2c] = pred16x16_128_dc_14_c;
    param_1[0x2f] = pred4x4_vertical_add_14_c;
    param_1[0x30] = pred4x4_horizontal_add_14_c;
    param_1[0x31] = pred8x8l_vertical_add_14_c;
    param_1[0x32] = pred8x8l_horizontal_add_14_c;
    param_1[0x33] = pred8x8l_vertical_filter_add_14_c;
    param_1[0x34] = pred8x8l_horizontal_filter_add_14_c;
    pcVar6 = pred8x16_vertical_add_14_c;
    if (param_4 < 2) {
      pcVar6 = pred8x8_vertical_add_14_c;
    }
    pcVar8 = pred8x16_horizontal_add_14_c;
    if (param_4 < 2) {
      pcVar8 = pred8x8_horizontal_add_14_c;
    }
    param_1[0x37] = pcVar6;
    pcVar6 = pred16x16_horizontal_add_14_c;
    param_1[0x36] = pcVar8;
    pcVar8 = pred16x16_vertical_add_14_c;
  }
  param_1[0x3a] = pcVar8;
  param_1[0x39] = pcVar6;
code_r0x0024987c:
  uVar1 = av_get_cpu_flags();
  if (param_3 == 10) {
    if ((uVar1 & 0x10) != 0) {
      param_1[2] = ff_pred4x4_dc_10_sse2;
      param_1[3] = ff_pred4x4_down_left_10_sse2;
      param_1[4] = ff_pred4x4_down_right_10_sse2;
      param_1[7] = ff_pred4x4_vertical_left_10_sse2;
      param_1[5] = ff_pred4x4_vertical_right_10_sse2;
      param_1[8] = ff_pred4x4_horizontal_up_10_sse2;
      param_1[6] = ff_pred4x4_horizontal_down_10_sse2;
      if (param_4 < 2) {
        param_1[0x1b] = ff_pred8x8_dc_10_sse2;
        param_1[0x20] = ff_pred8x8_top_dc_10_sse2;
        param_1[0x1e] = ff_pred8x8_plane_10_sse2;
        param_1[0x1d] = ff_pred8x8_vertical_10_sse2;
        param_1[0x1c] = ff_pred8x8_horizontal_10_sse2;
      }
      param_1[0xf] = ff_pred8x8l_vertical_10_sse2;
      param_1[0x10] = ff_pred8x8l_horizontal_10_sse2;
      param_1[0x11] = ff_pred8x8l_dc_10_sse2;
      param_1[0x1a] = ff_pred8x8l_128_dc_10_sse2;
      param_1[0x19] = ff_pred8x8l_top_dc_10_sse2;
      param_1[0x12] = ff_pred8x8l_down_left_10_sse2;
      param_1[0x13] = ff_pred8x8l_down_right_10_sse2;
      param_1[0x14] = ff_pred8x8l_vertical_right_10_sse2;
      param_1[0x17] = ff_pred8x8l_horizontal_up_10_sse2;
      param_1[0x26] = ff_pred16x16_dc_10_sse2;
      param_1[0x2b] = ff_pred16x16_top_dc_10_sse2;
      param_1[0x2c] = ff_pred16x16_128_dc_10_sse2;
      param_1[0x2a] = ff_pred16x16_left_dc_10_sse2;
      param_1[0x28] = ff_pred16x16_vertical_10_sse2;
      param_1[0x27] = ff_pred16x16_horizontal_10_sse2;
    }
    if ((char)uVar1 < '\0') {
      param_1[4] = ff_pred4x4_down_right_10_ssse3;
      param_1[5] = ff_pred4x4_vertical_right_10_ssse3;
      param_1[6] = ff_pred4x4_horizontal_down_10_ssse3;
      param_1[0x10] = ff_pred8x8l_horizontal_10_ssse3;
      param_1[0x12] = ff_pred8x8l_down_left_10_ssse3;
      param_1[0x13] = ff_pred8x8l_down_right_10_ssse3;
      param_1[0x14] = ff_pred8x8l_vertical_right_10_ssse3;
      param_1[0x17] = ff_pred8x8l_horizontal_up_10_ssse3;
    }
    if ((uVar1 >> 0xe & 1) == 0) {
      return;
    }
    param_1[3] = ff_pred4x4_down_left_10_avx;
    param_1[4] = ff_pred4x4_down_right_10_avx;
    param_1[7] = ff_pred4x4_vertical_left_10_avx;
    pcVar6 = ff_pred8x8l_horizontal_up_10_avx;
    param_1[5] = ff_pred4x4_vertical_right_10_avx;
    param_1[6] = ff_pred4x4_horizontal_down_10_avx;
    param_1[0xf] = ff_pred8x8l_vertical_10_avx;
    param_1[0x10] = ff_pred8x8l_horizontal_10_avx;
    param_1[0x11] = ff_pred8x8l_dc_10_avx;
    param_1[0x19] = ff_pred8x8l_top_dc_10_avx;
    param_1[0x13] = ff_pred8x8l_down_right_10_avx;
    param_1[0x12] = ff_pred8x8l_down_left_10_avx;
    param_1[0x14] = ff_pred8x8l_vertical_right_10_avx;
    lVar2 = 0xb8;
    goto code_r0x00318b0e;
  }
  if (param_3 != 8) {
    return;
  }
  if ((uVar1 & 8) != 0) {
    param_1[0x28] = ff_pred16x16_vertical_8_sse;
  }
  if ((uVar1 & 0x10) != 0) {
    param_1[0x27] = ff_pred16x16_horizontal_8_sse2;
    param_1[0x26] = ff_pred16x16_dc_8_sse2;
    param_1[0x10] = ff_pred8x8l_horizontal_8_sse2;
    param_1[0x11] = ff_pred8x8l_dc_8_sse2;
    param_1[0x19] = ff_pred8x8l_top_dc_8_sse2;
    param_1[0xf] = ff_pred8x8l_vertical_8_sse2;
    param_1[0x12] = ff_pred8x8l_down_left_8_sse2;
    param_1[0x13] = ff_pred8x8l_down_right_8_sse2;
    param_1[0x14] = ff_pred8x8l_vertical_right_8_sse2;
    param_1[0x16] = ff_pred8x8l_vertical_left_8_sse2;
    param_1[0x17] = ff_pred8x8l_horizontal_up_8_sse2;
    param_1[0x15] = ff_pred8x8l_horizontal_down_8_sse2;
    param_1[4] = ff_pred4x4_down_right_8_sse2;
    param_1[5] = ff_pred4x4_vertical_right_8_sse2;
    param_1[6] = ff_pred4x4_horizontal_down_8_sse2;
    param_1[2] = ff_pred4x4_dc_8_sse2;
    if (param_4 < 2) {
      param_1[0x1c] = ff_pred8x8_horizontal_8_sse2;
      param_1[0x1d] = ff_pred8x8_vertical_8_sse2;
      if (param_2 == 0x17) {
code_r0x0031868f:
        param_1[0x20] = ff_pred8x8_top_dc_8_sse2;
        param_1[0x1b] = ff_pred8x8_dc_8_sse2;
        goto code_r0x003186ab;
      }
      if (param_2 != 0x45) {
        if (param_2 == 0x1b) goto code_r0x0031868f;
        goto code_r0x003186cc;
      }
code_r0x003189e8:
      param_1[0x1e] = ff_pred8x8_plane_8_sse2;
    }
    else {
code_r0x003186ab:
      if (param_2 == 0x17) {
code_r0x003186c1:
        param_1[7] = ff_pred4x4_vertical_left_8_sse2;
code_r0x003186cc:
        param_1[8] = ff_pred4x4_horizontal_up_8_sse2;
        if ((((param_2 == 0x1b) || (param_2 == 0xb2)) || (param_2 == 0x8b)) &&
           ((param_1[3] = ff_pred4x4_down_left_8_sse2, param_2 == 0xb2 || (param_2 == 0x8b)))) {
          param_1[0x29] = ff_pred16x16_tm_vp8_8_sse2;
          param_1[0x1e] = ff_pred8x8_tm_vp8_8_sse2;
          param_1[0x1b] = ff_pred8x8_dc_rv40_8_sse2;
          param_1[9] = ff_pred4x4_tm_vp8_8_sse2;
          *param_1 = ff_pred4x4_vertical_vp8_8_sse2;
          goto code_r0x00318a22;
        }
      }
      else if (param_2 != 0x45) {
        if (param_2 != 0x1b) goto code_r0x003186cc;
        goto code_r0x003186c1;
      }
      if (param_4 < 2) goto code_r0x003189e8;
    }
    if (param_2 == 0x45) {
      pcVar6 = ff_pred16x16_plane_rv40_8_sse2;
    }
    else if (param_2 == 0x17) {
      pcVar6 = ff_pred16x16_plane_svq3_8_sse2;
    }
    else {
      pcVar6 = ff_pred16x16_plane_h264_8_sse2;
    }
    param_1[0x29] = pcVar6;
  }
code_r0x00318a22:
  if ((char)uVar1 < '\0') {
    param_1[0x27] = ff_pred16x16_horizontal_8_ssse3;
    param_1[0x26] = ff_pred16x16_dc_8_ssse3;
    if (param_4 < 2) {
      param_1[0x1c] = ff_pred8x8_horizontal_8_ssse3;
    }
    param_1[0x15] = ff_pred8x8l_horizontal_down_8_ssse3;
    if ((param_2 == 0xb2) || (param_2 == 0x8b)) {
      param_1[0x1e] = ff_pred8x8_tm_vp8_8_ssse3;
      param_1[9] = ff_pred4x4_tm_vp8_8_ssse3;
    }
    else {
      if (param_4 < 2) {
        param_1[0x1e] = ff_pred8x8_plane_8_ssse3;
      }
      if (param_2 == 0x45) {
        pcVar6 = ff_pred16x16_plane_rv40_8_ssse3;
      }
      else if (param_2 == 0x17) {
        pcVar6 = ff_pred16x16_plane_svq3_8_ssse3;
      }
      else {
        pcVar6 = ff_pred16x16_plane_h264_8_ssse3;
      }
      param_1[0x29] = pcVar6;
    }
  }
  if (-1 < (short)uVar1) {
    return;
  }
  param_1[0x27] = ff_pred16x16_horizontal_8_avx2;
  if (param_4 < 2) {
    param_1[0x1c] = ff_pred8x8_horizontal_8_avx2;
  }
  if (param_2 != 0x8b) {
    return;
  }
  pcVar6 = ff_pred16x16_tm_vp8_8_avx2;
  lVar2 = 0x148;
code_r0x00318b0e:
  *(code **)((long)param_1 + lVar2) = pcVar6;
  return;
}


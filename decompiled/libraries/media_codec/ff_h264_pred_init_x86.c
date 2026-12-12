/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_pred_init_x86(undefined8 *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  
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
    pcVar2 = ff_pred8x8l_horizontal_up_10_avx;
    param_1[5] = ff_pred4x4_vertical_right_10_avx;
    param_1[6] = ff_pred4x4_horizontal_down_10_avx;
    param_1[0xf] = ff_pred8x8l_vertical_10_avx;
    param_1[0x10] = ff_pred8x8l_horizontal_10_avx;
    param_1[0x11] = ff_pred8x8l_dc_10_avx;
    param_1[0x19] = ff_pred8x8l_top_dc_10_avx;
    param_1[0x13] = ff_pred8x8l_down_right_10_avx;
    param_1[0x12] = ff_pred8x8l_down_left_10_avx;
    param_1[0x14] = ff_pred8x8l_vertical_right_10_avx;
    lVar3 = 0xb8;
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
      pcVar2 = ff_pred16x16_plane_rv40_8_sse2;
    }
    else if (param_2 == 0x17) {
      pcVar2 = ff_pred16x16_plane_svq3_8_sse2;
    }
    else {
      pcVar2 = ff_pred16x16_plane_h264_8_sse2;
    }
    param_1[0x29] = pcVar2;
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
        pcVar2 = ff_pred16x16_plane_rv40_8_ssse3;
      }
      else if (param_2 == 0x17) {
        pcVar2 = ff_pred16x16_plane_svq3_8_ssse3;
      }
      else {
        pcVar2 = ff_pred16x16_plane_h264_8_ssse3;
      }
      param_1[0x29] = pcVar2;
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
  pcVar2 = ff_pred16x16_tm_vp8_8_avx2;
  lVar3 = 0x148;
code_r0x00318b0e:
  *(code **)((long)param_1 + lVar3) = pcVar2;
  return;
}


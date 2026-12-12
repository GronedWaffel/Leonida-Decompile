/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264dsp_init_x86(undefined8 *param_1,int param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  long lVar4;
  code *pcVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  uVar1 = av_get_cpu_flags();
  if (param_3 < 2 && (uVar1 & 2) != 0) {
    param_1[0x14] = ff_h264_loop_filter_strength_mmxext;
  }
  if (param_2 == 10) {
    if ((uVar1 & 2) != 0) {
      param_1[0x17] = ff_h264_idct_dc_add_10_mmxext;
    }
    if ((uVar1 & 0x10) != 0) {
      param_1[0x15] = ff_h264_idct_add_10_sse2;
      param_1[0x18] = ff_h264_idct8_dc_add_10_sse2;
      pcVar3 = ff_h264_idct_add8_422_10_sse2;
      if (param_3 < 2) {
        pcVar3 = (code *)PTR_ff_h264_idct_add8_10_sse2_0058b8b0;
      }
      param_1[0x19] = ff_h264_idct_add16_10_sse2;
      param_1[0x1b] = pcVar3;
      param_1[0x1c] = ff_h264_idct_add16intra_10_sse2;
      param_1[0x16] = ff_h264_idct8_add_10_sse2;
      param_1[0x1a] = ff_h264_idct8_add4_10_sse2;
      *param_1 = ff_h264_weight_16_10_sse2;
      param_1[1] = ff_h264_weight_8_10_sse2;
      param_1[2] = ff_h264_weight_4_10_sse2;
      param_1[4] = ff_h264_biweight_16_10_sse2;
      param_1[5] = ff_h264_biweight_8_10_sse2;
      param_1[6] = ff_h264_biweight_4_10_sse2;
      param_1[0xe] = ff_deblock_v_chroma_10_sse2;
      pcVar3 = ff_deblock_h_chroma422_10_sse2;
      if (param_3 < 2) {
        pcVar3 = (code *)PTR_ff_deblock_h_chroma_10_sse2_0058b8a0;
      }
      param_1[0x11] = ff_deblock_v_chroma_intra_10_sse2;
      param_1[0xf] = pcVar3;
      param_1[8] = ff_deblock_v_luma_10_sse2;
      param_1[9] = ff_deblock_h_luma_10_sse2;
      param_1[0xb] = ff_deblock_v_luma_intra_10_sse2;
      param_1[0xc] = ff_deblock_h_luma_intra_10_sse2;
    }
    if ((uVar1 >> 8 & 1) != 0) {
      *param_1 = ff_h264_weight_16_10_sse4;
      param_1[1] = ff_h264_weight_8_10_sse4;
      param_1[2] = ff_h264_weight_4_10_sse4;
      param_1[4] = ff_h264_biweight_16_10_sse4;
      param_1[5] = ff_h264_biweight_8_10_sse4;
      param_1[6] = ff_h264_biweight_4_10_sse4;
    }
    if ((uVar1 >> 0xe & 1) == 0) {
      return;
    }
    pcVar5 = ff_deblock_v_luma_intra_10_avx;
    lVar7 = 0x58;
    lVar8 = 0x48;
    lVar9 = 0x40;
    param_1[0x15] = ff_h264_idct_add_10_avx;
    param_1[0x17] = ff_h264_idct_add_10_avx;
    param_1[0x18] = ff_h264_idct8_dc_add_10_avx;
    pcVar3 = ff_h264_idct_add8_422_10_avx;
    if (param_3 < 2) {
      pcVar3 = (code *)PTR_ff_h264_idct_add8_10_avx_0058b8b8;
    }
    param_1[0x19] = ff_h264_idct_add16_10_avx;
    pcVar2 = ff_deblock_h_chroma422_10_avx;
    if (param_3 < 2) {
      pcVar2 = (code *)PTR_ff_deblock_h_chroma_10_avx_0058b8a8;
    }
    param_1[0x1b] = pcVar3;
    param_1[0x1c] = ff_h264_idct_add16intra_10_avx;
    param_1[0x16] = ff_h264_idct8_add_10_avx;
    lVar4 = 0x60;
    param_1[0x1a] = ff_h264_idct8_add4_10_avx;
    param_1[0xe] = ff_deblock_v_chroma_10_avx;
    pcVar6 = ff_deblock_h_luma_10_avx;
    param_1[0x11] = ff_deblock_v_chroma_intra_10_avx;
    param_1[0xf] = pcVar2;
    pcVar2 = ff_deblock_h_luma_intra_10_avx;
    pcVar3 = ff_deblock_v_luma_10_avx;
  }
  else {
    if (param_2 != 8) {
      return;
    }
    if ((uVar1 & 1) != 0 && 1 < param_3) {
      param_1[0x1b] = ff_h264_idct_add8_422_8_mmx;
    }
    if ((uVar1 & 2) != 0) {
      param_1[0x18] = ff_h264_idct8_dc_add_8_mmxext;
    }
    if ((uVar1 & 0x10) != 0) {
      param_1[0x16] = ff_h264_idct8_add_8_sse2;
      param_1[0x19] = ff_h264_idct_add16_8_sse2;
      param_1[0x1a] = ff_h264_idct8_add4_8_sse2;
      if (param_3 < 2) {
        pcVar5 = ff_deblock_h_chroma_intra_8_sse2;
        param_1[0x1b] = ff_h264_idct_add8_8_sse2;
        pcVar3 = ff_deblock_h_chroma_8_sse2;
      }
      else {
        pcVar3 = ff_deblock_h_chroma422_8_sse2;
        pcVar5 = ff_deblock_h_chroma422_intra_8_sse2;
      }
      param_1[0x1c] = ff_h264_idct_add16intra_8_sse2;
      param_1[0x1d] = ff_h264_luma_dc_dequant_idct_sse2;
      *param_1 = ff_h264_weight_16_sse2;
      param_1[1] = ff_h264_weight_8_sse2;
      param_1[2] = ff_h264_weight_4_sse2;
      param_1[4] = ff_h264_biweight_16_sse2;
      param_1[5] = ff_h264_biweight_8_sse2;
      param_1[6] = ff_h264_biweight_4_sse2;
      param_1[8] = ff_deblock_v_luma_8_sse2;
      param_1[9] = ff_deblock_h_luma_8_sse2;
      param_1[0xb] = ff_deblock_v_luma_intra_8_sse2;
      param_1[0xc] = ff_deblock_h_luma_intra_8_sse2;
      param_1[10] = ff_deblock_h_luma_mbaff_8_sse2;
      param_1[0xe] = ff_deblock_v_chroma_8_sse2;
      param_1[0x11] = ff_deblock_v_chroma_intra_8_sse2;
      param_1[0xf] = pcVar3;
      param_1[0x12] = pcVar5;
      param_1[0x15] = ff_h264_idct_add_8_sse2;
      param_1[0x17] = ff_h264_idct_dc_add_8_sse2;
    }
    if ((char)uVar1 < '\0') {
      param_1[4] = ff_h264_biweight_16_ssse3;
      param_1[5] = ff_h264_biweight_8_ssse3;
      param_1[6] = ff_h264_biweight_4_ssse3;
    }
    if ((uVar1 >> 0xe & 1) == 0) {
      return;
    }
    pcVar6 = ff_deblock_h_chroma422_intra_8_avx;
    pcVar5 = ff_h264_idct_add_8_avx;
    lVar7 = 0xa8;
    lVar8 = 0x90;
    lVar9 = 0x78;
    if (param_3 < 2) {
      pcVar6 = (code *)PTR_ff_deblock_h_chroma_intra_8_avx_0058b898;
    }
    param_1[8] = ff_deblock_v_luma_8_avx;
    param_1[9] = ff_deblock_h_luma_8_avx;
    param_1[0xb] = ff_deblock_v_luma_intra_8_avx;
    pcVar2 = ff_h264_idct_dc_add_8_avx;
    param_1[0xc] = ff_deblock_h_luma_intra_8_avx;
    param_1[10] = ff_deblock_h_luma_mbaff_8_avx;
    param_1[0xe] = ff_deblock_v_chroma_8_avx;
    pcVar3 = ff_deblock_h_chroma422_8_avx;
    if (param_3 < 2) {
      pcVar3 = (code *)PTR_ff_deblock_h_chroma_8_avx_0058b890;
    }
    param_1[0x11] = ff_deblock_v_chroma_intra_8_avx;
    lVar4 = 0xb8;
  }
  *(code **)((long)param_1 + lVar9) = pcVar3;
  *(code **)((long)param_1 + lVar8) = pcVar6;
  *(code **)((long)param_1 + lVar7) = pcVar5;
  *(code **)((long)param_1 + lVar4) = pcVar2;
  return;
}


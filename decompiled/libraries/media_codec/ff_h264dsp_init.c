/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264dsp_init(undefined8 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined *puVar3;
  code *pcVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  code *pcVar8;
  code *pcVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  undefined *puVar2;
  
  uVar1 = param_2 - 9;
  puVar2 = (undefined *)(ulong)uVar1;
  if (uVar1 < 8) {
    param_1[0x1d] = ff_h264_luma_dc_dequant_idct_16_c;
    if (param_3 < 2) {
      pcVar4 = ff_h264_chroma_dc_dequant_idct_16_c;
    }
    else {
      pcVar4 = ff_h264_chroma422_dc_dequant_idct_16_c;
    }
    pcVar6 = ff_h264_add_pixels8_16_c;
    pcVar8 = ff_h264_add_pixels4_16_c;
  }
  else {
    param_1[0x1d] = ff_h264_luma_dc_dequant_idct_8_c;
    if (param_3 < 2) {
      pcVar4 = ff_h264_chroma_dc_dequant_idct_8_c;
    }
    else {
      pcVar4 = ff_h264_chroma422_dc_dequant_idct_8_c;
    }
    pcVar6 = ff_h264_add_pixels8_8_c;
    pcVar8 = ff_h264_add_pixels4_8_c;
  }
  param_1[0x1e] = pcVar4;
  param_1[0x20] = pcVar8;
  param_1[0x1f] = pcVar6;
  puVar3 = puVar2;
  if (uVar1 < 6) {
    puVar3 = &UNK_00f138e0 + *(int *)(&UNK_00f138e0 + (long)puVar2 * 4);
    switch(puVar2) {
    case (undefined *)0x0:
      param_1[0x15] = ff_h264_idct_add_9_c;
      param_1[0x16] = ff_h264_idct8_add_9_c;
      param_1[0x17] = ff_h264_idct_dc_add_9_c;
      param_1[0x18] = ff_h264_idct8_dc_add_9_c;
      param_1[0x19] = ff_h264_idct_add16_9_c;
      param_1[0x1a] = ff_h264_idct8_add4_9_c;
      if (param_3 < 2) {
        pcVar4 = ff_h264_idct_add8_9_c;
      }
      else {
        pcVar4 = ff_h264_idct_add8_422_9_c;
      }
      param_1[0x1b] = pcVar4;
      pcVar4 = h264_v_loop_filter_chroma_intra_9_c;
      param_1[0x1c] = ff_h264_idct_add16intra_9_c;
      *param_1 = weight_h264_pixels16_9_c;
      param_1[1] = weight_h264_pixels8_9_c;
      param_1[2] = weight_h264_pixels4_9_c;
      param_1[3] = weight_h264_pixels2_9_c;
      param_1[4] = biweight_h264_pixels16_9_c;
      param_1[5] = biweight_h264_pixels8_9_c;
      param_1[6] = biweight_h264_pixels4_9_c;
      param_1[7] = biweight_h264_pixels2_9_c;
      param_1[8] = h264_v_loop_filter_luma_9_c;
      param_1[9] = h264_h_loop_filter_luma_9_c;
      param_1[10] = h264_h_loop_filter_luma_mbaff_9_c;
      param_1[0xb] = h264_v_loop_filter_luma_intra_9_c;
      param_1[0xc] = h264_h_loop_filter_luma_intra_9_c;
      param_1[0xd] = h264_h_loop_filter_luma_mbaff_intra_9_c;
      param_1[0xe] = h264_v_loop_filter_chroma_9_c;
      if (param_3 < 2) {
        pcVar6 = h264_h_loop_filter_chroma_mbaff_intra_9_c;
        pcVar8 = h264_h_loop_filter_chroma_intra_9_c;
        pcVar9 = h264_h_loop_filter_chroma_mbaff_9_c;
        pcVar11 = h264_h_loop_filter_chroma_9_c;
      }
      else {
        pcVar6 = h264_h_loop_filter_chroma422_mbaff_intra_9_c;
        pcVar8 = h264_h_loop_filter_chroma422_intra_9_c;
        pcVar9 = h264_h_loop_filter_chroma422_mbaff_9_c;
        pcVar11 = h264_h_loop_filter_chroma422_9_c;
      }
      break;
    case (undefined *)0x1:
      param_1[0x15] = ff_h264_idct_add_10_c;
      param_1[0x16] = ff_h264_idct8_add_10_c;
      param_1[0x17] = ff_h264_idct_dc_add_10_c;
      param_1[0x18] = ff_h264_idct8_dc_add_10_c;
      param_1[0x19] = ff_h264_idct_add16_10_c;
      param_1[0x1a] = ff_h264_idct8_add4_10_c;
      if (param_3 < 2) {
        pcVar4 = ff_h264_idct_add8_10_c;
      }
      else {
        pcVar4 = ff_h264_idct_add8_422_10_c;
      }
      param_1[0x1b] = pcVar4;
      pcVar4 = h264_v_loop_filter_chroma_intra_10_c;
      param_1[0x1c] = ff_h264_idct_add16intra_10_c;
      *param_1 = weight_h264_pixels16_10_c;
      param_1[1] = weight_h264_pixels8_10_c;
      param_1[2] = weight_h264_pixels4_10_c;
      param_1[3] = weight_h264_pixels2_10_c;
      param_1[4] = biweight_h264_pixels16_10_c;
      param_1[5] = biweight_h264_pixels8_10_c;
      param_1[6] = biweight_h264_pixels4_10_c;
      param_1[7] = biweight_h264_pixels2_10_c;
      param_1[8] = h264_v_loop_filter_luma_10_c;
      param_1[9] = h264_h_loop_filter_luma_10_c;
      param_1[10] = h264_h_loop_filter_luma_mbaff_10_c;
      param_1[0xb] = h264_v_loop_filter_luma_intra_10_c;
      param_1[0xc] = h264_h_loop_filter_luma_intra_10_c;
      param_1[0xd] = h264_h_loop_filter_luma_mbaff_intra_10_c;
      param_1[0xe] = h264_v_loop_filter_chroma_10_c;
      if (param_3 < 2) {
        pcVar6 = h264_h_loop_filter_chroma_mbaff_intra_10_c;
        pcVar8 = h264_h_loop_filter_chroma_intra_10_c;
        pcVar9 = h264_h_loop_filter_chroma_mbaff_10_c;
        pcVar11 = h264_h_loop_filter_chroma_10_c;
      }
      else {
        pcVar6 = h264_h_loop_filter_chroma422_mbaff_intra_10_c;
        pcVar8 = h264_h_loop_filter_chroma422_intra_10_c;
        pcVar9 = h264_h_loop_filter_chroma422_mbaff_10_c;
        pcVar11 = h264_h_loop_filter_chroma422_10_c;
      }
      break;
    default:
      goto code_r0x0022db67;
    case (undefined *)0x3:
      param_1[0x15] = ff_h264_idct_add_12_c;
      param_1[0x16] = ff_h264_idct8_add_12_c;
      param_1[0x17] = ff_h264_idct_dc_add_12_c;
      param_1[0x18] = ff_h264_idct8_dc_add_12_c;
      param_1[0x19] = ff_h264_idct_add16_12_c;
      param_1[0x1a] = ff_h264_idct8_add4_12_c;
      if (param_3 < 2) {
        pcVar4 = ff_h264_idct_add8_12_c;
      }
      else {
        pcVar4 = ff_h264_idct_add8_422_12_c;
      }
      param_1[0x1b] = pcVar4;
      pcVar4 = h264_v_loop_filter_chroma_intra_12_c;
      param_1[0x1c] = ff_h264_idct_add16intra_12_c;
      *param_1 = weight_h264_pixels16_12_c;
      param_1[1] = weight_h264_pixels8_12_c;
      param_1[2] = weight_h264_pixels4_12_c;
      param_1[3] = weight_h264_pixels2_12_c;
      param_1[4] = biweight_h264_pixels16_12_c;
      param_1[5] = biweight_h264_pixels8_12_c;
      param_1[6] = biweight_h264_pixels4_12_c;
      param_1[7] = biweight_h264_pixels2_12_c;
      param_1[8] = h264_v_loop_filter_luma_12_c;
      param_1[9] = h264_h_loop_filter_luma_12_c;
      param_1[10] = h264_h_loop_filter_luma_mbaff_12_c;
      param_1[0xb] = h264_v_loop_filter_luma_intra_12_c;
      param_1[0xc] = h264_h_loop_filter_luma_intra_12_c;
      param_1[0xd] = h264_h_loop_filter_luma_mbaff_intra_12_c;
      param_1[0xe] = h264_v_loop_filter_chroma_12_c;
      if (param_3 < 2) {
        pcVar6 = h264_h_loop_filter_chroma_mbaff_intra_12_c;
        pcVar8 = h264_h_loop_filter_chroma_intra_12_c;
        pcVar9 = h264_h_loop_filter_chroma_mbaff_12_c;
        pcVar11 = h264_h_loop_filter_chroma_12_c;
      }
      else {
        pcVar6 = h264_h_loop_filter_chroma422_mbaff_intra_12_c;
        pcVar8 = h264_h_loop_filter_chroma422_intra_12_c;
        pcVar9 = h264_h_loop_filter_chroma422_mbaff_12_c;
        pcVar11 = h264_h_loop_filter_chroma422_12_c;
      }
      break;
    case (undefined *)0x5:
      param_1[0x15] = ff_h264_idct_add_14_c;
      param_1[0x16] = ff_h264_idct8_add_14_c;
      param_1[0x17] = ff_h264_idct_dc_add_14_c;
      param_1[0x18] = ff_h264_idct8_dc_add_14_c;
      param_1[0x19] = ff_h264_idct_add16_14_c;
      param_1[0x1a] = ff_h264_idct8_add4_14_c;
      if (param_3 < 2) {
        pcVar4 = ff_h264_idct_add8_14_c;
      }
      else {
        pcVar4 = ff_h264_idct_add8_422_14_c;
      }
      param_1[0x1b] = pcVar4;
      pcVar4 = h264_v_loop_filter_chroma_intra_14_c;
      param_1[0x1c] = ff_h264_idct_add16intra_14_c;
      *param_1 = weight_h264_pixels16_14_c;
      param_1[1] = weight_h264_pixels8_14_c;
      param_1[2] = weight_h264_pixels4_14_c;
      param_1[3] = weight_h264_pixels2_14_c;
      param_1[4] = biweight_h264_pixels16_14_c;
      param_1[5] = biweight_h264_pixels8_14_c;
      param_1[6] = biweight_h264_pixels4_14_c;
      param_1[7] = biweight_h264_pixels2_14_c;
      param_1[8] = h264_v_loop_filter_luma_14_c;
      param_1[9] = h264_h_loop_filter_luma_14_c;
      param_1[10] = h264_h_loop_filter_luma_mbaff_14_c;
      param_1[0xb] = h264_v_loop_filter_luma_intra_14_c;
      param_1[0xc] = h264_h_loop_filter_luma_intra_14_c;
      param_1[0xd] = h264_h_loop_filter_luma_mbaff_intra_14_c;
      param_1[0xe] = h264_v_loop_filter_chroma_14_c;
      if (param_3 < 2) {
        pcVar6 = h264_h_loop_filter_chroma_mbaff_intra_14_c;
        pcVar8 = h264_h_loop_filter_chroma_intra_14_c;
        pcVar9 = h264_h_loop_filter_chroma_mbaff_14_c;
        pcVar11 = h264_h_loop_filter_chroma_14_c;
      }
      else {
        pcVar6 = h264_h_loop_filter_chroma422_mbaff_intra_14_c;
        pcVar8 = h264_h_loop_filter_chroma422_intra_14_c;
        pcVar9 = h264_h_loop_filter_chroma422_mbaff_14_c;
        pcVar11 = h264_h_loop_filter_chroma422_14_c;
      }
    }
  }
  else {
code_r0x0022db67:
    if (8 < param_2) {
      av_log(0,0,&UNK_0058c017,&UNK_005a8970,&UNK_005a2dbd,0x95,puVar3);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    param_1[0x15] = ff_h264_idct_add_8_c;
    param_1[0x16] = ff_h264_idct8_add_8_c;
    param_1[0x17] = ff_h264_idct_dc_add_8_c;
    param_1[0x18] = ff_h264_idct8_dc_add_8_c;
    param_1[0x19] = ff_h264_idct_add16_8_c;
    param_1[0x1a] = ff_h264_idct8_add4_8_c;
    if (param_3 < 2) {
      pcVar4 = ff_h264_idct_add8_8_c;
    }
    else {
      pcVar4 = ff_h264_idct_add8_422_8_c;
    }
    param_1[0x1b] = pcVar4;
    pcVar4 = h264_v_loop_filter_chroma_intra_8_c;
    param_1[0x1c] = ff_h264_idct_add16intra_8_c;
    *param_1 = weight_h264_pixels16_8_c;
    param_1[1] = weight_h264_pixels8_8_c;
    param_1[2] = weight_h264_pixels4_8_c;
    param_1[3] = weight_h264_pixels2_8_c;
    param_1[4] = biweight_h264_pixels16_8_c;
    param_1[5] = biweight_h264_pixels8_8_c;
    param_1[6] = biweight_h264_pixels4_8_c;
    param_1[7] = biweight_h264_pixels2_8_c;
    param_1[8] = h264_v_loop_filter_luma_8_c;
    param_1[9] = h264_h_loop_filter_luma_8_c;
    param_1[10] = h264_h_loop_filter_luma_mbaff_8_c;
    param_1[0xb] = h264_v_loop_filter_luma_intra_8_c;
    param_1[0xc] = h264_h_loop_filter_luma_intra_8_c;
    param_1[0xd] = h264_h_loop_filter_luma_mbaff_intra_8_c;
    param_1[0xe] = h264_v_loop_filter_chroma_8_c;
    if (param_3 < 2) {
      pcVar6 = h264_h_loop_filter_chroma_mbaff_intra_8_c;
      pcVar8 = h264_h_loop_filter_chroma_intra_8_c;
      pcVar9 = h264_h_loop_filter_chroma_mbaff_8_c;
      pcVar11 = h264_h_loop_filter_chroma_8_c;
    }
    else {
      pcVar6 = h264_h_loop_filter_chroma422_mbaff_intra_8_c;
      pcVar8 = h264_h_loop_filter_chroma422_intra_8_c;
      pcVar9 = h264_h_loop_filter_chroma422_mbaff_8_c;
      pcVar11 = h264_h_loop_filter_chroma422_8_c;
    }
  }
  param_1[0xf] = pcVar11;
  param_1[0x10] = pcVar9;
  param_1[0x11] = pcVar4;
  param_1[0x12] = pcVar8;
  param_1[0x13] = pcVar6;
  param_1[0x14] = 0;
  param_1[0x21] = ff_startcode_find_candidate_c;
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
      pcVar4 = ff_h264_idct_add8_422_10_sse2;
      if (param_3 < 2) {
        pcVar4 = (code *)PTR_ff_h264_idct_add8_10_sse2_0058b8b0;
      }
      param_1[0x19] = ff_h264_idct_add16_10_sse2;
      param_1[0x1b] = pcVar4;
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
      pcVar4 = ff_deblock_h_chroma422_10_sse2;
      if (param_3 < 2) {
        pcVar4 = (code *)PTR_ff_deblock_h_chroma_10_sse2_0058b8a0;
      }
      param_1[0x11] = ff_deblock_v_chroma_intra_10_sse2;
      param_1[0xf] = pcVar4;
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
    pcVar6 = ff_deblock_v_luma_intra_10_avx;
    lVar7 = 0x58;
    lVar10 = 0x48;
    lVar12 = 0x40;
    param_1[0x15] = ff_h264_idct_add_10_avx;
    param_1[0x17] = ff_h264_idct_add_10_avx;
    param_1[0x18] = ff_h264_idct8_dc_add_10_avx;
    pcVar4 = ff_h264_idct_add8_422_10_avx;
    if (param_3 < 2) {
      pcVar4 = (code *)PTR_ff_h264_idct_add8_10_avx_0058b8b8;
    }
    param_1[0x19] = ff_h264_idct_add16_10_avx;
    pcVar8 = ff_deblock_h_chroma422_10_avx;
    if (param_3 < 2) {
      pcVar8 = (code *)PTR_ff_deblock_h_chroma_10_avx_0058b8a8;
    }
    param_1[0x1b] = pcVar4;
    param_1[0x1c] = ff_h264_idct_add16intra_10_avx;
    param_1[0x16] = ff_h264_idct8_add_10_avx;
    lVar5 = 0x60;
    param_1[0x1a] = ff_h264_idct8_add4_10_avx;
    param_1[0xe] = ff_deblock_v_chroma_10_avx;
    pcVar9 = ff_deblock_h_luma_10_avx;
    param_1[0x11] = ff_deblock_v_chroma_intra_10_avx;
    param_1[0xf] = pcVar8;
    pcVar8 = ff_deblock_h_luma_intra_10_avx;
    pcVar4 = ff_deblock_v_luma_10_avx;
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
        pcVar6 = ff_deblock_h_chroma_intra_8_sse2;
        param_1[0x1b] = ff_h264_idct_add8_8_sse2;
        pcVar4 = ff_deblock_h_chroma_8_sse2;
      }
      else {
        pcVar4 = ff_deblock_h_chroma422_8_sse2;
        pcVar6 = ff_deblock_h_chroma422_intra_8_sse2;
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
      param_1[0xf] = pcVar4;
      param_1[0x12] = pcVar6;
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
    pcVar9 = ff_deblock_h_chroma422_intra_8_avx;
    pcVar6 = ff_h264_idct_add_8_avx;
    lVar7 = 0xa8;
    lVar10 = 0x90;
    lVar12 = 0x78;
    if (param_3 < 2) {
      pcVar9 = (code *)PTR_ff_deblock_h_chroma_intra_8_avx_0058b898;
    }
    param_1[8] = ff_deblock_v_luma_8_avx;
    param_1[9] = ff_deblock_h_luma_8_avx;
    param_1[0xb] = ff_deblock_v_luma_intra_8_avx;
    pcVar8 = ff_h264_idct_dc_add_8_avx;
    param_1[0xc] = ff_deblock_h_luma_intra_8_avx;
    param_1[10] = ff_deblock_h_luma_mbaff_8_avx;
    param_1[0xe] = ff_deblock_v_chroma_8_avx;
    pcVar4 = ff_deblock_h_chroma422_8_avx;
    if (param_3 < 2) {
      pcVar4 = (code *)PTR_ff_deblock_h_chroma_8_avx_0058b890;
    }
    param_1[0x11] = ff_deblock_v_chroma_intra_8_avx;
    lVar5 = 0xb8;
  }
  *(code **)((long)param_1 + lVar12) = pcVar4;
  *(code **)((long)param_1 + lVar10) = pcVar9;
  *(code **)((long)param_1 + lVar7) = pcVar6;
  *(code **)((long)param_1 + lVar5) = pcVar8;
  return;
}


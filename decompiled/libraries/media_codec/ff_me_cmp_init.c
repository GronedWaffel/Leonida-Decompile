/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_me_cmp_init(undefined8 *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  
  (*(code *)PTR_memset_0058b470)(param_1 + 3,0,0x300);
  *param_1 = sum_abs_dctelem_c;
  param_1[0x55] = pix_abs16_c;
  param_1[0x56] = pix_abs16_x2_c;
  param_1[0x57] = pix_abs16_y2_c;
  param_1[0x58] = pix_abs16_xy2_c;
  param_1[0x59] = pix_abs8_c;
  param_1[0x5a] = pix_abs8_x2_c;
  param_1[0x5b] = pix_abs8_y2_c;
  param_1[0x5c] = pix_abs8_xy2_c;
  param_1[0xd] = hadamard8_diff16_c;
  param_1[0xe] = hadamard8_diff8x8_c;
  param_1[0x11] = hadamard8_intra16_c;
  param_1[0x12] = hadamard8_intra8x8_c;
  param_1[0x13] = dct_sad16_c;
  param_1[0x14] = dct_sad8x8_c;
  param_1[0x49] = dct_max16_c;
  param_1[0x4a] = dct_max8x8_c;
  param_1[1] = pix_abs16_c;
  param_1[2] = pix_abs8_c;
  param_1[7] = sse16_c;
  param_1[8] = sse8_c;
  param_1[9] = sse4_c;
  param_1[0x19] = quant_psnr16_c;
  param_1[0x1a] = quant_psnr8x8_c;
  param_1[0x25] = rd16_c;
  param_1[0x26] = rd8x8_c;
  param_1[0x1f] = bit16_c;
  param_1[0x20] = bit8x8_c;
  param_1[0x2b] = vsad16_c;
  param_1[0x2c] = vsad8_c;
  param_1[0x2f] = vsad_intra16_c;
  param_1[0x30] = vsad_intra8_c;
  param_1[0x31] = vsse16_c;
  param_1[0x32] = vsse8_c;
  param_1[0x35] = vsse_intra16_c;
  param_1[0x36] = vsse_intra8_c;
  param_1[0x37] = nsse16_c;
  param_1[0x38] = nsse8_c;
  param_1[0x5d] = pix_median_abs16_c;
  param_1[0x5e] = pix_median_abs8_c;
  bVar1 = av_get_cpu_flags();
  if ((bVar1 & 0x10) == 0) goto code_r0x00331d16;
  param_1[7] = ff_sse16_sse2;
  param_1[8] = ff_sse8_sse2;
  *param_1 = ff_sum_abs_dctelem_sse2;
  param_1[2] = ff_sad8_sse2;
  param_1[0x55] = ff_sad16_sse2;
  param_1[0x56] = ff_sad16_x2_sse2;
  param_1[0x57] = ff_sad16_y2_sse2;
  param_1[0x58] = ff_sad16_xy2_sse2;
  param_1[0x59] = ff_sad8_sse2;
  param_1[0x5a] = ff_sad8_x2_sse2;
  param_1[0x5b] = ff_sad8_y2_sse2;
  param_1[0xd] = ff_hadamard8_diff16_sse2;
  param_1[0xe] = ff_hadamard8_diff_sse2;
  if (*(int *)(param_2 + 0x18) == 0xcd) {
    param_1[1] = ff_sad16u_sse2;
    param_1[0x2f] = ff_vsad_intra16u_sse2;
    param_1[0x30] = ff_vsad_intra8_sse2;
    uVar2 = *(uint *)(param_2 + 0x40);
    if ((uVar2 >> 0x17 & 1) == 0) {
      pcVar3 = ff_vsad16u_approx_sse2;
code_r0x00331ccf:
      param_1[0x2b] = pcVar3;
    }
  }
  else {
    param_1[1] = ff_sad16_sse2;
    param_1[0x2f] = ff_vsad_intra16_sse2;
    param_1[0x30] = ff_vsad_intra8_sse2;
    uVar2 = *(uint *)(param_2 + 0x40);
    if ((uVar2 >> 0x17 & 1) == 0) {
      pcVar3 = ff_vsad16_approx_sse2;
      goto code_r0x00331ccf;
    }
  }
  if ((uVar2 >> 0x17 & 1) == 0) {
    param_1[0x58] = ff_sad16_approx_xy2_sse2;
    pcVar3 = ff_vsad8_approx_sse2;
    param_1[0x5c] = ff_sad8_approx_xy2_sse2;
    lVar4 = 0x160;
  }
  else {
    pcVar3 = ff_sad8_xy2_sse2;
    lVar4 = 0x2e0;
  }
  *(code **)((long)param_1 + lVar4) = pcVar3;
code_r0x00331d16:
  if ((char)bVar1 < '\0') {
    param_1[0x37] = nsse16_ssse3;
    param_1[0x38] = nsse8_ssse3;
    *param_1 = ff_sum_abs_dctelem_ssse3;
    param_1[0xd] = ff_hadamard8_diff16_ssse3;
    param_1[0xe] = ff_hadamard8_diff_ssse3;
    param_1[0x5d] = ff_median_sad16_ssse3;
    param_1[0x5e] = ff_median_sad8_ssse3;
  }
  return;
}


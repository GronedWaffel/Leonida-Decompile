/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_me_cmp_init_x86(undefined8 *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  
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


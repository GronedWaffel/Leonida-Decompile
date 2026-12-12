/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_ac3dsp_init(undefined8 *param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *param_1 = ac3_exponent_min_c;
  param_1[1] = float_to_fixed24_c;
  param_1[2] = ac3_bit_alloc_calc_bap_c;
  param_1[3] = ac3_update_bap_counts_c;
  param_1[4] = ac3_compute_mantissa_size_c;
  param_1[5] = ac3_extract_exponents_c;
  param_1[6] = ac3_sum_square_butterfly_int32_c;
  param_1[7] = ac3_sum_square_butterfly_float_c;
  *(undefined1 (*) [16])(param_1 + 8) = auVar2;
  param_1[10] = 0;
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 0x10) != 0) {
    *param_1 = ff_ac3_exponent_min_sse2;
    param_1[1] = ff_float_to_fixed24_sse2;
    param_1[4] = ff_ac3_compute_mantissa_size_sse2;
    param_1[5] = ff_ac3_extract_exponents_sse2;
  }
  if ((uVar1 & 0x10000080) == 0x80) {
    param_1[5] = ff_ac3_extract_exponents_ssse3;
  }
  if ((uVar1 & 0x8004000) == 0x4000) {
    param_1[1] = ff_float_to_fixed24_avx;
  }
  return;
}


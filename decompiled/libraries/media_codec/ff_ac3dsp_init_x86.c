/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_ac3dsp_init_x86(undefined8 *param_1)

{
  uint uVar1;
  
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


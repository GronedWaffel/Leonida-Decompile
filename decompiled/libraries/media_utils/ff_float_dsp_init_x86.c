/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_float_dsp_init_x86(undefined8 *param_1)

{
  uint uVar1;
  
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 8) != 0) {
    *param_1 = ff_vector_fmul_sse;
    param_1[1] = ff_vector_fmac_scalar_sse;
    param_1[3] = ff_vector_fmul_scalar_sse;
    param_1[5] = ff_vector_fmul_window_sse;
    param_1[6] = ff_vector_fmul_add_sse;
    param_1[7] = ff_vector_fmul_reverse_sse;
    param_1[9] = ff_scalarproduct_float_sse;
    param_1[8] = ff_butterflies_float_sse;
  }
  if ((uVar1 & 0x10) != 0) {
    param_1[10] = ff_vector_dmul_sse2;
    param_1[2] = ff_vector_dmac_scalar_sse2;
    param_1[4] = ff_vector_dmul_scalar_sse2;
    param_1[0xb] = ff_scalarproduct_double_sse2;
  }
  if ((uVar1 & 0x8004000) == 0x4000) {
    *param_1 = ff_vector_fmul_avx;
    param_1[10] = ff_vector_dmul_avx;
    param_1[1] = ff_vector_fmac_scalar_avx;
    param_1[4] = ff_vector_dmul_scalar_avx;
    param_1[2] = ff_vector_dmac_scalar_avx;
    param_1[6] = ff_vector_fmul_add_avx;
    param_1[7] = ff_vector_fmul_reverse_avx;
    param_1[0xb] = ff_scalarproduct_double_avx;
  }
  if ((uVar1 & 0x8008000) == 0x8000) {
    param_1[7] = ff_vector_fmul_reverse_avx2;
  }
  if ((uVar1 & 0x8010000) == 0x10000) {
    param_1[1] = ff_vector_fmac_scalar_fma3;
    param_1[6] = ff_vector_fmul_add_fma3;
    param_1[2] = ff_vector_dmac_scalar_fma3;
    param_1[9] = ff_scalarproduct_float_fma3;
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_psdsp_init(undefined8 *param_1)

{
  uint uVar1;
  
  *param_1 = ps_add_squares_c;
  param_1[1] = ps_mul_pair_single_c;
  param_1[2] = ps_hybrid_analysis_c;
  param_1[3] = ps_hybrid_analysis_ileave_c;
  param_1[4] = ps_hybrid_synthesis_deint_c;
  param_1[5] = ps_decorrelate_c;
  param_1[6] = ps_stereo_interpolate_c;
  param_1[7] = ps_stereo_interpolate_ipdopd_c;
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 8) != 0) {
    *param_1 = ff_ps_add_squares_sse;
    param_1[1] = ff_ps_mul_pair_single_sse;
    param_1[3] = ff_ps_hybrid_analysis_ileave_sse;
    param_1[4] = ff_ps_hybrid_synthesis_deint_sse;
    param_1[2] = ff_ps_hybrid_analysis_sse;
  }
  if ((uVar1 & 0x40) != 0) {
    *param_1 = ff_ps_add_squares_sse3;
    param_1[6] = ff_ps_stereo_interpolate_sse3;
    param_1[7] = ff_ps_stereo_interpolate_ipdopd_sse3;
  }
  if ((uVar1 >> 8 & 1) != 0) {
    param_1[4] = ff_ps_hybrid_synthesis_deint_sse4;
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
    param_1[2] = ff_ps_hybrid_analysis_fma3;
  }
  return;
}


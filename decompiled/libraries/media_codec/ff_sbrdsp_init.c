/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sbrdsp_init(undefined8 *param_1)

{
  ulong uVar1;
  
  *param_1 = sbr_sum64x5_c;
  param_1[1] = sbr_sum_square_c;
  param_1[2] = sbr_neg_odd_64_c;
  param_1[3] = sbr_qmf_pre_shuffle_c;
  param_1[4] = sbr_qmf_post_shuffle_c;
  param_1[5] = sbr_qmf_deint_neg_c;
  param_1[6] = sbr_qmf_deint_bfly_c;
  param_1[7] = sbr_autocorrelate_c;
  param_1[8] = sbr_hf_gen_c;
  param_1[9] = sbr_hf_g_filt_c;
  param_1[10] = sbr_hf_apply_noise_0;
  param_1[0xb] = sbr_hf_apply_noise_1;
  param_1[0xc] = sbr_hf_apply_noise_2;
  param_1[0xd] = sbr_hf_apply_noise_3;
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 8) != 0) {
    param_1[2] = ff_sbr_neg_odd_64_sse;
    param_1[1] = ff_sbr_sum_square_sse;
    *param_1 = ff_sbr_sum64x5_sse;
    param_1[9] = ff_sbr_hf_g_filt_sse;
    param_1[8] = ff_sbr_hf_gen_sse;
    param_1[4] = ff_sbr_qmf_post_shuffle_sse;
    param_1[5] = ff_sbr_qmf_deint_neg_sse;
    param_1[7] = ff_sbr_autocorrelate_sse;
  }
  if ((uVar1 & 0x10) != 0) {
    param_1[6] = ff_sbr_qmf_deint_bfly_sse2;
    param_1[3] = ff_sbr_qmf_pre_shuffle_sse2;
    param_1[10] = ff_sbr_hf_apply_noise_0_sse2;
    param_1[0xb] = ff_sbr_hf_apply_noise_1_sse2;
    param_1[0xc] = ff_sbr_hf_apply_noise_2_sse2;
    param_1[0xd] = ff_sbr_hf_apply_noise_3_sse2;
  }
  if ((uVar1 & 0x40) != 0) {
    param_1[7] = ff_sbr_autocorrelate_sse3;
  }
  return;
}


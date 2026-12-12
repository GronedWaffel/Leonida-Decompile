/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel8_mc12_ssse3(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_1e8 [64];
  undefined1 auStack_1a8 [4];
  undefined1 auStack_1a4 [12];
  undefined1 auStack_198 [368];
  
  param_2 = param_2 + param_3 * -2;
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + -2,auStack_1a8,param_3,8);
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + 6,auStack_198,param_3,8);
  ff_put_h264_qpel8_hv2_lowpass_ssse3(auStack_1e8,auStack_1a8,8);
  ff_avg_pixels8_l2_shift5_sse2(param_1,auStack_1a4,auStack_1e8,param_3);
  return;
}


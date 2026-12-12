/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel8_mc23_ssse3(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_1f8 [64];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [376];
  
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + -2 + param_3 * -2,auStack_1b8,param_3,8);
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + param_3 * -2 + 6,auStack_1a8,param_3,8);
  ff_put_h264_qpel8_hv2_lowpass_ssse3(auStack_1f8,auStack_1b8,8);
  ff_avg_h264_qpel8_h_lowpass_l2_ssse3(param_1,param_2 + param_3,auStack_1f8,param_3,8);
  return;
}


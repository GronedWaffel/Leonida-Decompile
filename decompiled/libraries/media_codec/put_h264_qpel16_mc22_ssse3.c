/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc22_ssse3(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [736];
  
  param_2 = param_2 + param_3 * -2;
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + -2,auStack_328,param_3,0x10);
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + 6,auStack_318,param_3,0x10);
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + 0xe,auStack_308,param_3,0x10);
  ff_put_h264_qpel16_hv2_lowpass_ssse3(param_1,auStack_328,param_3);
  return;
}


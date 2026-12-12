/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc23_ssse3(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 auStack_438 [256];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [744];
  
  lVar1 = param_2 + param_3 * -2;
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(param_2 + -2 + param_3 * -2,auStack_338,param_3,0x10);
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(lVar1 + 6,auStack_328,param_3,0x10);
  ff_put_h264_qpel8or16_hv1_lowpass_op_sse2(lVar1 + 0xe,auStack_318,param_3,0x10);
  ff_put_h264_qpel16_hv2_lowpass_ssse3(auStack_438,auStack_338,0x10);
  ff_put_h264_qpel16_h_lowpass_l2_ssse3(param_1,param_2 + param_3,auStack_438,param_3,0x10);
  return;
}


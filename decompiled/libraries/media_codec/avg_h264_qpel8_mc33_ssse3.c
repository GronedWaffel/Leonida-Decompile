/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel8_mc33_ssse3(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_68 [72];
  
  ff_put_h264_qpel8or16_v_lowpass_sse2(auStack_68,param_2 + 1,8,param_3,8);
  ff_avg_h264_qpel8_h_lowpass_l2_ssse3(param_1,param_2 + param_3,auStack_68,param_3,8);
  return;
}


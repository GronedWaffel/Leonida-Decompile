/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel8_mc11_ssse3(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_68 [72];
  
  ff_put_h264_qpel8or16_v_lowpass_sse2(auStack_68,param_2,8,param_3,8);
  ff_put_h264_qpel8_h_lowpass_l2_ssse3(param_1,param_2,auStack_68,param_3,8);
  return;
}


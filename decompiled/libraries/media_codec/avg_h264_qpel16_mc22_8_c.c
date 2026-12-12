/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel16_mc22_8_c(long param_1,long param_2,long param_3)

{
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [656];
  
  avg_h264_qpel8_hv_lowpass_8(param_1,auStack_2c8,param_2,param_3,0x10,param_3);
  avg_h264_qpel8_hv_lowpass_8(param_1 + 8,auStack_2b8,param_2 + 8,param_3,0x10,param_3);
  avg_h264_qpel8_hv_lowpass_8
            (param_1 + param_3 * 8,auStack_2c8,param_2 + param_3 * 8,param_3,0x10,param_3);
  avg_h264_qpel8_hv_lowpass_8
            (param_1 + 8 + param_3 * 8,auStack_2b8,param_2 + 8 + param_3 * 8,param_3,0x10,param_3);
  return;
}


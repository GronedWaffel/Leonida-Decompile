/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc22_14_c(long param_1,long param_2,long param_3)

{
  undefined1 auStack_aa8 [32];
  undefined1 auStack_a88 [2656];
  
  put_h264_qpel8_hv_lowpass_14(param_1,auStack_aa8,param_2,param_3,0x20,param_3);
  put_h264_qpel8_hv_lowpass_14(param_1 + 0x10,auStack_a88,param_2 + 0x10,param_3,0x20,param_3);
  put_h264_qpel8_hv_lowpass_14
            (param_1 + param_3 * 8,auStack_aa8,param_2 + param_3 * 8,param_3,0x20,param_3);
  put_h264_qpel8_hv_lowpass_14
            (param_1 + 0x10 + param_3 * 8,auStack_a88,param_2 + 0x10 + param_3 * 8,param_3,0x20,
             param_3);
  return;
}


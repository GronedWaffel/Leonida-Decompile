/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc22_10_c(long param_1,long param_2,long param_3)

{
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [1328];
  
  put_h264_qpel8_hv_lowpass_10(param_1,auStack_568,param_2,param_3,0x20,param_3);
  put_h264_qpel8_hv_lowpass_10(param_1 + 0x10,auStack_558,param_2 + 0x10,param_3,0x20,param_3);
  put_h264_qpel8_hv_lowpass_10
            (param_1 + param_3 * 8,auStack_568,param_2 + param_3 * 8,param_3,0x20,param_3);
  put_h264_qpel8_hv_lowpass_10
            (param_1 + 0x10 + param_3 * 8,auStack_558,param_2 + 0x10 + param_3 * 8,param_3,0x20,
             param_3);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc33_mmxext(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_30 [16];
  
  ff_put_h264_qpel4_v_lowpass_mmxext(auStack_30,param_2 + 1,4,param_3);
  ff_avg_h264_qpel4_h_lowpass_l2_mmxext(param_1,param_2 + param_3,auStack_30,param_3,4);
  return;
}


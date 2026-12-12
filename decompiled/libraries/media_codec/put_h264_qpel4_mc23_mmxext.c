/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc23_mmxext(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [96];
  
  ff_put_h264_qpel4_hv_lowpass_v_mmxext(param_2 + -2 + param_3 * -2,auStack_88);
  ff_put_h264_qpel4_hv_lowpass_h_mmxext(auStack_88,auStack_98,4);
  ff_put_h264_qpel4_h_lowpass_l2_mmxext(param_1,param_2 + param_3,auStack_98,param_3,4);
  return;
}


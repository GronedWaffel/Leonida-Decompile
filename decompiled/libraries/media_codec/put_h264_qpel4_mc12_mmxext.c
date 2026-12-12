/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc12_mmxext(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [92];
  
  ff_put_h264_qpel4_hv_lowpass_v_mmxext(param_2 + param_3 * -2 + -2,auStack_80);
  ff_put_h264_qpel4_hv_lowpass_h_mmxext(auStack_80,auStack_90,4);
  ff_put_pixels4_l2_shift5_mmxext(param_1,auStack_7c,auStack_90,param_3);
  return;
}


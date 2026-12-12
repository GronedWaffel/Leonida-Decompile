/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc22_mmxext(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_78 [96];
  
  ff_put_h264_qpel4_hv_lowpass_v_mmxext(param_2 + param_3 * -2 + -2,auStack_78);
  ff_put_h264_qpel4_hv_lowpass_h_mmxext(auStack_78,param_1,param_3);
  return;
}


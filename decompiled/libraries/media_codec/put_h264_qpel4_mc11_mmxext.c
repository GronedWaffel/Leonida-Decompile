/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc11_mmxext(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_30 [16];
  
  ff_put_h264_qpel4_v_lowpass_mmxext(auStack_30,param_2,4,param_3);
  ff_put_h264_qpel4_h_lowpass_l2_mmxext(param_1,param_2,auStack_30,param_3,4);
  return;
}


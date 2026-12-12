/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc23_8_c(int *param_1,long param_2,long param_3)

{
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [80];
  
  put_h264_qpel4_h_lowpass_8(&uStack_78,param_2 + param_3,4,param_3);
  put_h264_qpel4_hv_lowpass_8(&uStack_88,auStack_68,param_2,4,param_3);
  *param_1 = (uStack_88 | uStack_78) - ((uStack_88 ^ uStack_78) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) =
       (uStack_84 | uStack_74) - ((uStack_84 ^ uStack_74) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 2) =
       (uStack_80 | uStack_70) - ((uStack_80 ^ uStack_70) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 3) =
       (uStack_7c | uStack_6c) - ((uStack_7c ^ uStack_6c) >> 1 & 0x7f7f7f7f);
  return;
}


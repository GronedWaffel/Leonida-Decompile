/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc30_8_c(int *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  put_h264_qpel4_h_lowpass_8(&uStack_28,param_2,4,param_3);
  *param_1 = (uStack_28 | *(uint *)(param_2 + 1)) -
             ((uStack_28 ^ *(uint *)(param_2 + 1)) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)(param_2 + 1 + param_3);
  *(uint *)((long)param_1 + param_3) = (uStack_24 | uVar1) - ((uStack_24 ^ uVar1) >> 1 & 0x7f7f7f7f)
  ;
  uVar1 = *(uint *)(param_2 + 1 + param_3 * 2);
  *(uint *)((long)param_1 + param_3 * 2) =
       (uStack_20 | uVar1) - ((uStack_20 ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)(param_2 + 1 + param_3 * 3);
  *(uint *)((long)param_1 + param_3 * 3) =
       (uStack_1c | uVar1) - ((uStack_1c ^ uVar1) >> 1 & 0x7f7f7f7f);
  return;
}


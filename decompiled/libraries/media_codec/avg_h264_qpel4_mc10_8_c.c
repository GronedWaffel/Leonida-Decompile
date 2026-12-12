/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc10_8_c(uint *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  put_h264_qpel4_h_lowpass_8(&uStack_28,param_2,4,param_3);
  uVar2 = (uStack_28 | *param_2) - ((uStack_28 ^ *param_2) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar2 | *param_1) - ((uVar2 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar2 = (uStack_24 | *(uint *)((long)param_2 + param_3)) -
          ((uStack_24 ^ *(uint *)((long)param_2 + param_3)) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) =
       (uVar2 | *(uint *)((long)param_1 + param_3)) -
       ((uVar2 ^ *(uint *)((long)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((long)param_2 + param_3 * 2);
  uVar1 = *(uint *)((long)param_1 + param_3 * 2);
  uVar2 = (uStack_20 | uVar2) - ((uStack_20 ^ uVar2) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 2) = (uVar2 | uVar1) - ((uVar2 ^ uVar1) >> 1 & 0x7f7f7f7f);
  param_3 = param_3 * 3;
  uVar2 = (uStack_1c | *(uint *)((long)param_2 + param_3)) -
          ((uStack_1c ^ *(uint *)((long)param_2 + param_3)) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) =
       (uVar2 | *(uint *)((long)param_1 + param_3)) -
       ((uVar2 ^ *(uint *)((long)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc32_8_c(uint *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_68 [80];
  
  lVar2 = param_2 + param_3 * -2;
  uStack_98 = *(undefined4 *)(param_2 + 1 + param_3 * -2);
  lVar1 = lVar2 + 1 + param_3;
  uStack_94 = *(undefined4 *)(param_3 + 1 + lVar2);
  uStack_90 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_8c = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_88 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_84 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_80 = *(undefined4 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_7c = *(undefined4 *)(param_3 + lVar1);
  uStack_78 = *(undefined4 *)(lVar1 + param_3 * 2);
  put_h264_qpel4_v_lowpass_8(&uStack_a8,&uStack_90,4);
  put_h264_qpel4_hv_lowpass_8(&uStack_b8,auStack_68,param_2,4,param_3);
  uVar3 = (uStack_b8 | uStack_a8) - ((uStack_b8 ^ uStack_a8) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar3 = (uStack_b4 | uStack_a4) - ((uStack_b4 ^ uStack_a4) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) =
       (uVar3 | *(uint *)((long)param_1 + param_3)) -
       ((uVar3 ^ *(uint *)((long)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((long)param_1 + param_3 * 2);
  uVar4 = (uStack_b0 | uStack_a0) - ((uStack_b0 ^ uStack_a0) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 2) = (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((long)param_1 + param_3 * 3);
  uVar4 = (uStack_ac | uStack_9c) - ((uStack_ac ^ uStack_9c) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3 * 3) = (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7f7f7f7f);
  return;
}


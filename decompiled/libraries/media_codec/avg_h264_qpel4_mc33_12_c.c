/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc33_12_c(ulong *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  put_h264_qpel4_h_lowpass_12(&uStack_88,param_2 + param_3,8,param_3);
  lVar2 = param_2 + param_3 * -2;
  uStack_68 = *(undefined8 *)(param_2 + 2 + param_3 * -2);
  lVar1 = lVar2 + 2 + param_3;
  uStack_60 = *(undefined8 *)(param_3 + 2 + lVar2);
  uStack_58 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_50 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_48 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_40 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_38 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_30 = *(undefined8 *)(param_3 + lVar1);
  uStack_28 = *(undefined8 *)(lVar1 + param_3 * 2);
  put_h264_qpel4_v_lowpass_12(&uStack_a8,&uStack_58,8);
  uVar3 = (uStack_a8 | uStack_88) - ((uStack_a8 ^ uStack_88) >> 1 & 0x7fff7fff7fff7fff);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = (uStack_a0 | uStack_80) - ((uStack_a0 ^ uStack_80) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar3 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar3 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = *(ulong *)((long)param_1 + param_3 * 2);
  uVar4 = (uStack_98 | uStack_78) - ((uStack_98 ^ uStack_78) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = *(ulong *)((long)param_1 + param_3 * 3);
  uVar4 = (uStack_90 | uStack_70) - ((uStack_90 ^ uStack_70) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7fff7fff7fff7fff);
  return;
}


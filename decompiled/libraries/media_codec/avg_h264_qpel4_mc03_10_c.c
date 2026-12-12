/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc03_10_c(ulong *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar3 = (undefined8 *)(param_2 + param_3 * -2);
  uStack_78 = *puVar3;
  uStack_70 = *(undefined8 *)((long)puVar3 + param_3);
  uStack_68 = *(undefined8 *)((long)puVar3 + param_3 * 2);
  uVar4 = *(ulong *)((long)puVar3 + param_3 * 3);
  uVar5 = *(ulong *)((long)puVar3 + param_3 * 4);
  uVar1 = *(ulong *)((long)puVar3 + param_3 * 5);
  uVar2 = *(ulong *)((long)puVar3 + param_3 * 6);
  uStack_40 = *(undefined8 *)((long)puVar3 + param_3 * 7);
  uStack_38 = puVar3[param_3];
  uStack_60 = uVar4;
  uStack_58 = uVar5;
  uStack_50 = uVar1;
  uStack_48 = uVar2;
  put_h264_qpel4_v_lowpass_10(&uStack_98,&uStack_68,8);
  uVar4 = (uStack_98 | uVar4) - ((uStack_98 ^ uVar4) >> 1 & 0x7fff7fff7fff7fff);
  *param_1 = (uVar4 | *param_1) - ((uVar4 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  uVar4 = (uStack_90 | uVar5) - ((uStack_90 ^ uVar5) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar4 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar4 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  uVar4 = *(ulong *)((long)param_1 + param_3 * 2);
  uVar5 = (uStack_88 | uVar1) - ((uStack_88 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar5 | uVar4) - ((uVar5 ^ uVar4) >> 1 & 0x7fff7fff7fff7fff);
  uVar4 = *(ulong *)((long)param_1 + param_3 * 3);
  uVar5 = (uStack_80 | uVar2) - ((uStack_80 ^ uVar2) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uVar5 | uVar4) - ((uVar5 ^ uVar4) >> 1 & 0x7fff7fff7fff7fff);
  return;
}


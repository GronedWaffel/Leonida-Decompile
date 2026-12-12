/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc01_14_c(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar5 = (undefined8 *)(param_2 + param_3 * -2);
  uStack_78 = *puVar5;
  uStack_70 = *(undefined8 *)((long)puVar5 + param_3);
  uVar1 = *(ulong *)((long)puVar5 + param_3 * 2);
  uVar2 = *(ulong *)((long)puVar5 + param_3 * 3);
  uVar3 = *(ulong *)((long)puVar5 + param_3 * 4);
  uVar4 = *(ulong *)((long)puVar5 + param_3 * 5);
  uStack_48 = *(undefined8 *)((long)puVar5 + param_3 * 6);
  uStack_40 = *(undefined8 *)((long)puVar5 + param_3 * 7);
  uStack_38 = puVar5[param_3];
  uStack_68 = uVar1;
  uStack_60 = uVar2;
  uStack_58 = uVar3;
  uStack_50 = uVar4;
  put_h264_qpel4_v_lowpass_14(&uStack_98,&uStack_68,8);
  *param_1 = (uStack_98 | uVar1) - ((uStack_98 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uStack_90 | uVar2) - ((uStack_90 ^ uVar2) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uStack_88 | uVar3) - ((uStack_88 ^ uVar3) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uStack_80 | uVar4) - ((uStack_80 ^ uVar4) >> 1 & 0x7fff7fff7fff7fff);
  return;
}


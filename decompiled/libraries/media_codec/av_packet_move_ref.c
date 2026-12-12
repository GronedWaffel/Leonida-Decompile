/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_packet_move_ref(undefined8 *param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  param_1[0xc] = *(undefined8 *)param_2[3];
  uVar1 = *(undefined8 *)(*param_2 + 8);
  uVar2 = *(undefined8 *)(*param_2 + 0x10);
  uVar3 = *(undefined8 *)(*param_2 + 0x18);
  uVar4 = *(undefined8 *)param_2[1];
  uVar5 = *(undefined8 *)(param_2[1] + 8);
  uVar6 = *(undefined8 *)(param_2[1] + 0x10);
  uVar7 = *(undefined8 *)(param_2[1] + 0x18);
  uVar8 = *(undefined8 *)param_2[2];
  uVar9 = *(undefined8 *)(param_2[2] + 8);
  uVar10 = *(undefined8 *)(param_2[2] + 0x10);
  uVar11 = *(undefined8 *)(param_2[2] + 0x18);
  *param_1 = *(undefined8 *)*param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[8] = uVar8;
  param_1[9] = uVar9;
  param_1[10] = uVar10;
  param_1[0xb] = uVar11;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  param_1[6] = uVar6;
  param_1[7] = uVar7;
  *param_2 = ZEXT832(0) << 0x20;
  param_2[2] = ZEXT832(0) << 0x20;
  param_2[1] = ZEXT832(0) << 0x20;
  *(undefined8 *)(*param_2 + 8) = 0x8000000000000000;
  *(undefined8 *)(*param_2 + 0x10) = 0x8000000000000000;
  *(undefined8 *)(param_2[2] + 8) = 0xffffffffffffffff;
  *(undefined8 *)param_2[3] = 0x100000000;
  return;
}


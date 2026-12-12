/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_right_8_c(undefined1 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar12 = (long)(int)(uint)param_3;
  lVar10 = param_3 << 0x20;
  bVar1 = param_1[lVar12 * 2 + -1];
  bVar2 = param_1[(int)~(uint)param_3];
  bVar3 = param_1[lVar10 + -0x100000000 >> 0x20];
  bVar4 = param_1[param_3 * -0x100000000 >> 0x20];
  bVar5 = param_1[0x100000000 - lVar10 >> 0x20];
  bVar6 = param_1[0x200000000 - lVar10 >> 0x20];
  bVar7 = param_1[0x300000000 - lVar10 >> 0x20];
  bVar8 = param_1[-1];
  uVar9 = (undefined1)(bVar4 + 1 + (uint)bVar2 >> 1);
  param_1[lVar12 * 2 + 1] = uVar9;
  *param_1 = uVar9;
  uVar9 = (undefined1)(bVar4 + 1 + (uint)bVar5 >> 1);
  param_1[lVar12 * 2 + 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined1)(bVar5 + 1 + (uint)bVar6 >> 1);
  param_1[lVar12 * 2 + 3] = uVar9;
  param_1[2] = uVar9;
  param_1[3] = (char)(bVar6 + 1 + (uint)bVar7 >> 1);
  lVar11 = lVar10 * 3 >> 0x20;
  uVar9 = (undefined1)(bVar4 + 2 + (uint)bVar2 * 2 + (uint)bVar8 >> 2);
  param_1[lVar11 + 1] = uVar9;
  param_1[lVar12] = uVar9;
  uVar9 = (undefined1)(bVar2 + 2 + (uint)bVar4 * 2 + (uint)bVar5 >> 2);
  param_1[lVar11 + 2] = uVar9;
  param_1[lVar10 + 0x100000000 >> 0x20] = uVar9;
  uVar9 = (undefined1)(bVar4 + 2 + (uint)bVar5 * 2 + (uint)bVar6 >> 2);
  param_1[lVar11 + 3] = uVar9;
  param_1[lVar10 + 0x200000000 >> 0x20] = uVar9;
  param_1[lVar10 + 0x300000000 >> 0x20] = (char)(bVar7 + 2 + (uint)bVar5 + (uint)bVar6 * 2 >> 2);
  param_1[lVar12 * 2] = (char)(bVar2 + 2 + (uint)bVar8 * 2 + (uint)bVar3 >> 2);
  param_1[lVar11] = (char)(bVar1 + 2 + (uint)bVar8 + (uint)bVar3 * 2 >> 2);
  return;
}


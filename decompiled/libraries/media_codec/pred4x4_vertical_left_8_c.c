/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_left_8_c(undefined1 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  
  lVar13 = (long)(int)param_3;
  lVar8 = param_3 << 0x20;
  bVar1 = *param_2;
  uVar11 = (uint)bVar1;
  bVar2 = param_2[1];
  bVar3 = param_1[-lVar8 >> 0x20];
  bVar4 = param_1[0x100000000 - lVar8 >> 0x20];
  bVar5 = param_1[0x200000000 - lVar8 >> 0x20];
  uVar12 = (uint)bVar5;
  bVar6 = param_1[0x300000000 - lVar8 >> 0x20];
  uVar9 = (uint)bVar6;
  bVar7 = param_2[2];
  *param_1 = (char)(bVar4 + 1 + (uint)bVar3 >> 1);
  uVar10 = (undefined1)(bVar4 + 1 + (uint)bVar5 >> 1);
  param_1[lVar13 * 2] = uVar10;
  param_1[1] = uVar10;
  uVar10 = (undefined1)(bVar5 + 1 + (uint)bVar6 >> 1);
  param_1[lVar13 * 2 + 1] = uVar10;
  param_1[2] = uVar10;
  uVar10 = (undefined1)(bVar6 + 1 + (uint)bVar1 >> 1);
  param_1[lVar13 * 2 + 2] = uVar10;
  param_1[3] = uVar10;
  param_1[lVar13 * 2 + 3] = (char)(bVar1 + 1 + (uint)bVar2 >> 1);
  param_1[lVar13] = (char)(uVar12 + 2 + (uint)bVar3 + (uint)bVar4 * 2 >> 2);
  lVar13 = lVar8 + (param_3 << 0x21) >> 0x20;
  uVar10 = (undefined1)(uVar9 + 2 + (uint)bVar4 + uVar12 * 2 >> 2);
  param_1[lVar13] = uVar10;
  param_1[lVar8 + 0x100000000 >> 0x20] = uVar10;
  uVar10 = (undefined1)(uVar12 + 2 + uVar9 * 2 + uVar11 >> 2);
  param_1[lVar13 + 1] = uVar10;
  param_1[lVar8 + 0x200000000 >> 0x20] = uVar10;
  uVar10 = (undefined1)(uVar9 + 2 + uVar11 * 2 + (uint)bVar2 >> 2);
  param_1[lVar13 + 2] = uVar10;
  param_1[lVar8 + 0x300000000 >> 0x20] = uVar10;
  param_1[lVar13 + 3] = (char)(bVar7 + 2 + uVar11 + (uint)bVar2 * 2 >> 2);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_left_vp8_c(undefined1 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  bVar1 = *param_2;
  uVar12 = (uint)bVar1;
  uVar10 = (uint)param_2[1];
  bVar2 = param_2[2];
  pbVar9 = param_1 + -param_3;
  bVar3 = *pbVar9;
  bVar4 = pbVar9[1];
  bVar5 = pbVar9[2];
  uVar14 = (uint)bVar5;
  bVar6 = pbVar9[3];
  uVar13 = (uint)bVar6;
  bVar7 = param_2[3];
  *param_1 = (char)(bVar4 + 1 + (uint)bVar3 >> 1);
  uVar11 = (undefined1)(bVar4 + 1 + (uint)bVar5 >> 1);
  param_1[param_3 * 2] = uVar11;
  param_1[1] = uVar11;
  uVar11 = (undefined1)(bVar5 + 1 + (uint)bVar6 >> 1);
  param_1[param_3 * 2 + 1] = uVar11;
  param_1[2] = uVar11;
  uVar11 = (undefined1)(bVar6 + 1 + (uint)bVar1 >> 1);
  param_1[param_3 * 2 + 2] = uVar11;
  param_1[3] = uVar11;
  param_1[param_3] = (char)(uVar14 + 2 + (uint)bVar3 + (uint)bVar4 * 2 >> 2);
  lVar8 = param_3 * 3;
  uVar11 = (undefined1)(uVar13 + 2 + (uint)bVar4 + uVar14 * 2 >> 2);
  param_1[lVar8] = uVar11;
  param_1[param_3 + 1] = uVar11;
  uVar11 = (undefined1)(uVar14 + 2 + uVar13 * 2 + uVar12 >> 2);
  param_1[lVar8 + 1] = uVar11;
  param_1[param_3 + 2] = uVar11;
  uVar11 = (undefined1)(uVar13 + 2 + uVar12 * 2 + uVar10 >> 2);
  param_1[lVar8 + 2] = uVar11;
  param_1[param_3 + 3] = uVar11;
  param_1[param_3 * 2 + 3] = (char)(bVar2 + 2 + uVar12 + uVar10 * 2 >> 2);
  param_1[lVar8 + 3] = (char)(bVar7 + 2 + uVar10 + (uint)bVar2 * 2 >> 2);
  return;
}


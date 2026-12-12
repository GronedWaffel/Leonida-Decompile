/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_left_rv40_c(undefined1 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  undefined1 uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  lVar7 = param_3 * 3;
  bVar1 = param_1[param_3 * 2 + -1];
  uVar11 = (uint)param_2[1];
  bVar2 = param_1[param_3 * 4 + -1];
  pbVar10 = param_1 + -param_3;
  bVar3 = param_1[lVar7 + -1];
  bVar4 = *pbVar10;
  uVar14 = (uint)pbVar10[1];
  bVar5 = pbVar10[2];
  uVar13 = (uint)bVar5;
  uVar12 = (uint)pbVar10[3];
  uVar9 = (uint)*param_2;
  bVar6 = param_2[2];
  *param_1 = (char)((uint)(byte)param_1[param_3 + -1] + (uint)bVar3 + 4 +
                    ((uint)bVar4 + (uint)bVar1 + uVar14) * 2 >> 3);
  uVar8 = (undefined1)(bVar5 + 1 + uVar14 >> 1);
  param_1[param_3 * 2] = uVar8;
  param_1[1] = uVar8;
  uVar8 = (undefined1)(uVar13 + 1 + uVar12 >> 1);
  param_1[param_3 * 2 + 1] = uVar8;
  param_1[2] = uVar8;
  uVar8 = (undefined1)(uVar9 + 1 + uVar12 >> 1);
  param_1[param_3 * 2 + 2] = uVar8;
  param_1[3] = uVar8;
  param_1[param_3 * 2 + 3] = (char)(uVar9 + 1 + uVar11 >> 1);
  param_1[param_3] =
       (char)((uint)bVar2 + (uint)bVar5 + (uint)bVar4 + (uint)bVar1 + 4 + (uVar14 + bVar3) * 2 >> 3)
  ;
  uVar8 = (undefined1)(uVar12 + 2 + uVar14 + uVar13 * 2 >> 2);
  param_1[lVar7] = uVar8;
  param_1[param_3 + 1] = uVar8;
  uVar8 = (undefined1)(uVar9 + 2 + uVar13 + uVar12 * 2 >> 2);
  param_1[lVar7 + 1] = uVar8;
  param_1[param_3 + 2] = uVar8;
  uVar8 = (undefined1)(uVar12 + 2 + uVar9 * 2 + uVar11 >> 2);
  param_1[lVar7 + 2] = uVar8;
  param_1[param_3 + 3] = uVar8;
  param_1[lVar7 + 3] = (char)(uVar9 + 2 + uVar11 * 2 + (uint)bVar6 >> 2);
  return;
}


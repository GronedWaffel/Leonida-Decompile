/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_left_rv40_nodown_c(undefined1 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  lVar6 = param_3 * 3;
  bVar1 = param_1[param_3 * 2 + -1];
  uVar10 = (uint)param_2[1];
  pbVar9 = param_1 + -param_3;
  bVar2 = param_1[lVar6 + -1];
  bVar3 = *pbVar9;
  uVar13 = (uint)pbVar9[1];
  bVar4 = pbVar9[2];
  uVar12 = (uint)bVar4;
  uVar11 = (uint)pbVar9[3];
  uVar8 = (uint)*param_2;
  bVar5 = param_2[2];
  *param_1 = (char)(bVar2 + 4 + (uint)(byte)param_1[param_3 + -1] +
                    ((uint)bVar3 + (uint)bVar1 + uVar13) * 2 >> 3);
  uVar7 = (undefined1)(bVar4 + 1 + uVar13 >> 1);
  param_1[param_3 * 2] = uVar7;
  param_1[1] = uVar7;
  uVar7 = (undefined1)(uVar12 + 1 + uVar11 >> 1);
  param_1[param_3 * 2 + 1] = uVar7;
  param_1[2] = uVar7;
  uVar7 = (undefined1)(uVar8 + 1 + uVar11 >> 1);
  param_1[param_3 * 2 + 2] = uVar7;
  param_1[3] = uVar7;
  param_1[param_3 * 2 + 3] = (char)(uVar8 + 1 + uVar10 >> 1);
  param_1[param_3] =
       (char)((uint)bVar2 * 3 + 4 + (uint)bVar3 + (uint)bVar1 + (uint)bVar4 + uVar13 * 2 >> 3);
  uVar7 = (undefined1)(uVar11 + 2 + uVar13 + uVar12 * 2 >> 2);
  param_1[lVar6] = uVar7;
  param_1[param_3 + 1] = uVar7;
  uVar7 = (undefined1)(uVar8 + 2 + uVar12 + uVar11 * 2 >> 2);
  param_1[lVar6 + 1] = uVar7;
  param_1[param_3 + 2] = uVar7;
  uVar7 = (undefined1)(uVar11 + 2 + uVar8 * 2 + uVar10 >> 2);
  param_1[lVar6 + 2] = uVar7;
  param_1[param_3 + 3] = uVar7;
  param_1[lVar6 + 3] = (char)(uVar8 + 2 + uVar10 * 2 + (uint)bVar5 >> 2);
  return;
}


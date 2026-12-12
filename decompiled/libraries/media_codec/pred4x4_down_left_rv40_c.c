/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_down_left_rv40_c(undefined1 *param_1,byte *param_2,ulong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  long lVar11;
  byte *pbVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  bVar1 = param_1[param_3 - 1];
  bVar2 = *param_2;
  bVar3 = param_2[1];
  bVar4 = param_2[2];
  pbVar12 = param_1 + -param_3;
  bVar5 = pbVar12[1];
  bVar6 = param_2[3];
  lVar11 = param_3 * 3;
  iVar16 = (uint)(byte)param_1[param_3 * 2 + -1] + (uint)pbVar12[2];
  bVar7 = param_1[~param_3 + param_3 * 8];
  bVar8 = param_1[param_3 * 5 + -1];
  bVar9 = param_1[param_3 * 6 + -1];
  iVar17 = (uint)(byte)param_1[lVar11 + -1] + (uint)pbVar12[3];
  bVar10 = param_1[param_3 * 4 + -1];
  *param_1 = (char)(*pbVar12 + 4 + iVar16 + (uint)(byte)param_1[-1] +
                    ((uint)bVar1 + (uint)bVar5) * 2 >> 3);
  uVar13 = (undefined1)(bVar5 + 4 + iVar17 + (uint)bVar1 + iVar16 * 2 >> 3);
  param_1[param_3] = uVar13;
  param_1[1] = uVar13;
  iVar14 = (uint)bVar10 + (uint)bVar2;
  uVar13 = (undefined1)(bVar2 + 4 + iVar16 + (uint)bVar10 + iVar17 * 2 >> 3);
  param_1[param_3 * 2] = uVar13;
  param_1[param_3 + 1] = uVar13;
  param_1[2] = uVar13;
  iVar15 = (uint)bVar8 + (uint)bVar3;
  iVar16 = (uint)bVar9 + (uint)bVar4;
  uVar13 = (undefined1)(bVar3 + 4 + iVar17 + (uint)bVar8 + iVar14 * 2 >> 3);
  param_1[lVar11] = uVar13;
  param_1[param_3 * 2 + 1] = uVar13;
  param_1[param_3 + 2] = uVar13;
  param_1[3] = uVar13;
  uVar13 = (undefined1)(iVar14 + (uint)bVar4 + (uint)bVar9 + 4 + iVar15 * 2 >> 3);
  param_1[lVar11 + 1] = uVar13;
  param_1[param_3 * 2 + 2] = uVar13;
  param_1[param_3 + 3] = uVar13;
  uVar13 = (undefined1)(iVar15 + (uint)bVar6 + (uint)bVar7 + 4 + iVar16 * 2 >> 3);
  param_1[lVar11 + 2] = uVar13;
  param_1[param_3 * 2 + 3] = uVar13;
  param_1[lVar11 + 3] = (char)(bVar7 + 2 + iVar16 + (uint)bVar6 >> 2);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_down_left_rv40_nodown_c(undefined1 *param_1,byte *param_2,long param_3)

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
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  
  bVar1 = param_1[param_3 + -1];
  uVar12 = (uint)*param_2;
  bVar2 = param_2[1];
  pbVar9 = param_1 + -param_3;
  bVar3 = pbVar9[1];
  bVar4 = pbVar9[3];
  bVar5 = param_2[2];
  bVar6 = param_2[3];
  iVar11 = (uint)(byte)param_1[param_3 * 2 + -1] + (uint)pbVar9[2];
  lVar8 = param_3 * 3;
  bVar7 = param_1[lVar8 + -1];
  *param_1 = (char)(*pbVar9 + 4 + iVar11 + (uint)(byte)param_1[-1] + ((uint)bVar1 + (uint)bVar3) * 2
                   >> 3);
  uVar10 = (undefined1)((uint)bVar1 + (uint)bVar7 + (uint)bVar3 + (uint)bVar4 + 4 + iVar11 * 2 >> 3)
  ;
  param_1[param_3] = uVar10;
  param_1[1] = uVar10;
  uVar10 = (undefined1)(uVar12 + 4 + iVar11 + (uint)bVar4 * 2 + (uint)bVar7 + (uint)bVar7 * 2 >> 3);
  param_1[param_3 * 2] = uVar10;
  param_1[param_3 + 1] = uVar10;
  param_1[2] = uVar10;
  iVar11 = (uint)bVar2 + (uint)bVar7 * 4;
  uVar10 = (undefined1)(bVar4 + 4 + iVar11 + uVar12 * 2 >> 3);
  param_1[lVar8] = uVar10;
  param_1[param_3 * 2 + 1] = uVar10;
  param_1[param_3 + 2] = uVar10;
  param_1[3] = uVar10;
  uVar10 = (undefined1)(uVar12 + bVar5 + (uint)bVar2 * 2 + 4 + (uint)bVar7 * 4 >> 3);
  param_1[lVar8 + 1] = uVar10;
  param_1[param_3 * 2 + 2] = uVar10;
  param_1[param_3 + 3] = uVar10;
  uVar10 = (undefined1)(bVar6 + 4 + iVar11 + (uint)bVar5 * 2 >> 3);
  param_1[lVar8 + 2] = uVar10;
  param_1[param_3 * 2 + 3] = uVar10;
  param_1[lVar8 + 3] = (char)((uint)bVar5 + (uint)bVar6 + 2 + (uint)bVar7 * 2 >> 2);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_dc_8_c(int *param_1,long param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  
  bVar2 = *(byte *)((long)param_1 + param_2 * 8 + -1);
  lVar12 = param_2 * 3;
  lVar13 = param_2 * 5;
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  pbVar20 = (byte *)((long)param_1 - param_2);
  bVar3 = *(byte *)((long)param_1 + param_2 * 0xc + -1);
  lVar14 = param_2 * 9;
  iVar23 = (uint)pbVar20[6] + (uint)pbVar20[5] + (uint)pbVar20[4];
  lVar15 = param_2 * 0xb;
  iVar24 = (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) +
           (uint)*(byte *)((long)param_1 + lVar13 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 4 + -1);
  bVar4 = *(byte *)((long)param_1 + lVar15 + -1);
  lVar16 = param_2 * 0xe;
  lVar17 = param_2 * 0xf;
  bVar5 = *(byte *)((long)param_1 + lVar14 + -1);
  bVar6 = *(byte *)((long)param_1 + lVar16 + -1);
  bVar7 = *(byte *)((long)piVar1 + -1);
  bVar8 = pbVar20[7];
  bVar9 = *(byte *)((long)param_1 + lVar17 + -1);
  iVar21 = (pbVar20[3] + 4 +
            (uint)*(byte *)((long)param_1 + lVar12 + -1) + (uint)pbVar20[2] +
            (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) + (uint)pbVar20[1] +
            (uint)*(byte *)((long)param_1 + param_2 + -1) + (uint)*(byte *)((long)param_1 + -1) +
            (uint)*pbVar20 >> 3) * 0x1010101;
  iVar19 = (bVar8 + 2 + iVar23 >> 2) * 0x1010101;
  lVar18 = param_2 * 0xd;
  bVar10 = *(byte *)((long)param_1 + lVar18 + -1);
  bVar11 = *(byte *)((long)param_1 + param_2 * 10 + -1);
  *param_1 = iVar21;
  param_1[1] = iVar19;
  *(int *)((long)param_1 + param_2) = iVar21;
  *(int *)((long)param_1 + param_2 + 4) = iVar19;
  *(int *)((long)param_1 + param_2 * 2) = iVar21;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar19;
  *(int *)((long)param_1 + lVar12) = iVar21;
  *(int *)((long)param_1 + lVar12 + 4) = iVar19;
  iVar19 = (bVar7 + 2 + iVar24 >> 2) * 0x1010101;
  iVar23 = bVar8 + 4 + iVar23;
  param_1[param_2] = iVar19;
  iVar21 = (iVar24 + (uint)bVar7 + iVar23 >> 3) * 0x1010101;
  param_1[param_2 + 1] = iVar21;
  *(int *)((long)param_1 + lVar13) = iVar19;
  *(int *)((long)param_1 + lVar13 + 4) = iVar21;
  *(int *)((long)param_1 + param_2 * 6) = iVar19;
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar21;
  *piVar1 = iVar19;
  piVar1[1] = iVar21;
  iVar19 = (uint)bVar11 + (uint)bVar5 + (uint)bVar2;
  uVar22 = (uint)bVar4;
  iVar21 = (uVar22 + 2 + iVar19 >> 2) * 0x1010101;
  iVar19 = (iVar19 + uVar22 + iVar23 >> 3) * 0x1010101;
  param_1[param_2 * 2] = iVar21;
  param_1[param_2 * 2 + 1] = iVar19;
  *(int *)((long)param_1 + lVar14) = iVar21;
  *(int *)((long)param_1 + lVar14 + 4) = iVar19;
  *(int *)((long)param_1 + param_2 * 10) = iVar21;
  *(int *)((long)param_1 + param_2 * 10 + 4) = iVar19;
  *(int *)((long)param_1 + lVar15) = iVar21;
  *(int *)((long)param_1 + lVar15 + 4) = iVar19;
  iVar21 = (uint)bVar6 + (uint)bVar10 + (uint)bVar3;
  uVar22 = (uint)bVar9;
  iVar19 = (uVar22 + 2 + iVar21 >> 2) * 0x1010101;
  iVar23 = (iVar21 + uVar22 + iVar23 >> 3) * 0x1010101;
  param_1[param_2 * 3] = iVar19;
  param_1[param_2 * 3 + 1] = iVar23;
  *(int *)((long)param_1 + lVar18) = iVar19;
  *(int *)((long)param_1 + lVar18 + 4) = iVar23;
  *(int *)((long)param_1 + lVar16) = iVar19;
  *(int *)((long)param_1 + lVar16 + 4) = iVar23;
  *(int *)((long)param_1 + lVar17) = iVar19;
  *(int *)((long)param_1 + lVar17 + 4) = iVar23;
  return;
}


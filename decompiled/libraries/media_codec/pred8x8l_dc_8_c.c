/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_dc_8_c(int *param_1,int param_2,int param_3,long param_4)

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
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  
  uVar18 = (uint)param_4;
  lVar15 = param_4 << 0x20;
  lVar17 = (ulong)~uVar18 << 0x20;
  pbVar19 = (byte *)((long)(int)~uVar18 + (long)param_1);
  if (param_2 == 0) {
    lVar17 = param_4 * -0x100000000;
    pbVar19 = (byte *)((long)param_1 + -1);
  }
  bVar1 = *(byte *)((long)param_1 + (lVar15 + -0x100000000 >> 0x20));
  uVar20 = (uint)*(byte *)((long)param_1 + ((param_4 * 3 << 0x21) + -0x100000000 >> 0x20));
  bVar2 = *(byte *)((long)param_1 + (param_4 * -0x100000000 >> 0x20));
  bVar3 = *(byte *)((long)param_1 + (0x700000000 - lVar15 >> 0x20));
  bVar4 = *(byte *)((long)param_1 + (long)(int)uVar18 * 2 + -1);
  bVar5 = *(byte *)((long)param_1 + (long)(int)uVar18 * 4 + -1);
  bVar6 = *(byte *)((long)param_1 + (0x400000000 - lVar15 >> 0x20));
  bVar7 = *(byte *)((long)param_1 + (long)((int)(param_4 * 3) + -1));
  bVar8 = *(byte *)((long)param_1 + (0x500000000 - lVar15 >> 0x20));
  uVar18 = (uint)*(byte *)((long)param_1 + (long)(int)(uVar18 * 5 + -1));
  bVar9 = *(byte *)((long)param_1 + (param_4 * 0x700000000 + -0x100000000 >> 0x20));
  bVar10 = *(byte *)((long)param_1 + (0x600000000 - lVar15 >> 0x20));
  bVar11 = *(byte *)((long)param_1 + (0x100000000 - lVar15 >> 0x20));
  bVar12 = *(byte *)((long)param_1 + (0x200000000 - lVar15 >> 0x20));
  bVar13 = *(byte *)((long)param_1 + (0x300000000 - lVar15 >> 0x20));
  bVar14 = bVar3;
  if (param_3 != 0) {
    bVar14 = *(byte *)((long)param_1 + (0x800000000 - lVar15 >> 0x20));
  }
  lVar15 = lVar15 >> 0x20;
  iVar16 = ((bVar14 + 2 + (uint)bVar10 + (uint)bVar3 * 2 >> 2) + 8 +
            (bVar1 + 2 + (uint)*pbVar19 + (uint)*(byte *)((long)param_1 + -1) * 2 >> 2) +
            (bVar4 + 2 + (uint)*(byte *)((long)param_1 + -1) + (uint)bVar1 * 2 >> 2) +
            (bVar1 + 2 + (uint)bVar4 * 2 + (uint)bVar7 >> 2) +
            (bVar4 + 2 + (uint)bVar7 * 2 + (uint)bVar5 >> 2) +
            (uVar18 + 2 + (uint)bVar7 + (uint)bVar5 * 2 >> 2) +
            (uVar20 + 2 + (uint)bVar5 + uVar18 * 2 >> 2) +
            (uVar18 + 2 + uVar20 * 2 + (uint)bVar9 >> 2) +
            (uVar20 + 2 + (uint)bVar9 + (uint)bVar9 * 2 >> 2) +
            (bVar11 + 2 + (uint)*(byte *)((long)param_1 + (lVar17 >> 0x20)) + (uint)bVar2 * 2 >> 2)
            + (bVar12 + 2 + (uint)bVar2 + (uint)bVar11 * 2 >> 2) +
            (bVar11 + 2 + (uint)bVar12 * 2 + (uint)bVar13 >> 2) +
            (bVar12 + 2 + (uint)bVar13 * 2 + (uint)bVar6 >> 2) +
            (bVar8 + 2 + (uint)bVar13 + (uint)bVar6 * 2 >> 2) +
            (bVar10 + 2 + (uint)bVar6 + (uint)bVar8 * 2 >> 2) +
            (bVar8 + 2 + (uint)bVar10 * 2 + (uint)bVar3 >> 2) >> 4) * 0x1010101;
  *param_1 = iVar16;
  param_1[1] = iVar16;
  *(int *)((long)param_1 + lVar15) = iVar16;
  *(int *)((long)param_1 + lVar15 + 4) = iVar16;
  *(int *)((long)param_1 + lVar15 * 2) = iVar16;
  *(int *)((long)param_1 + lVar15 * 2 + 4) = iVar16;
  *(int *)((long)param_1 + lVar15 * 3) = iVar16;
  *(int *)((long)param_1 + lVar15 * 3 + 4) = iVar16;
  param_1[lVar15] = iVar16;
  param_1[lVar15 + 1] = iVar16;
  *(int *)((long)param_1 + lVar15 * 5) = iVar16;
  *(int *)((long)param_1 + lVar15 * 5 + 4) = iVar16;
  *(int *)((long)param_1 + lVar15 * 6) = iVar16;
  *(int *)((long)param_1 + lVar15 * 6 + 4) = iVar16;
  *(int *)((long)param_1 + lVar15 * 7) = iVar16;
  *(int *)((long)param_1 + lVar15 * 7 + 4) = iVar16;
  return;
}


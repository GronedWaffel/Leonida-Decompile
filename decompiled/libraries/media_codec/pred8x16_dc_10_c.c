/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_dc_10_c(long *param_1,ulong param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  
  uVar14 = param_2 & 0xfffffffffffffffe;
  uVar10 = param_2 & 0x7ffffffffffffffe;
  lVar17 = (long)param_2 >> 1;
  lVar6 = lVar17 * 0x1a;
  lVar7 = lVar17 * 0x1c;
  iVar20 = (uint)*(ushort *)((long)param_1 + lVar17 * 0xc + -2) +
           (uint)*(ushort *)((long)param_1 + lVar17 * 10 + -2) +
           (uint)*(ushort *)((long)param_1 + lVar17 * 8 + -2);
  uVar1 = *(ushort *)((long)param_1 + lVar7 + -2);
  iVar13 = (uint)*(ushort *)((long)param_1 + (6 - lVar17) * 2) +
           (uint)*(ushort *)((long)param_1 + (5 - lVar17) * 2) +
           (uint)*(ushort *)((long)param_1 + (4 - lVar17) * 2);
  iVar19 = (uint)*(ushort *)((long)param_1 + lVar17 * 0x14 + -2) +
           (uint)*(ushort *)((long)param_1 + lVar17 * 0x12 + -2) +
           (uint)*(ushort *)((long)param_1 + lVar17 * 0x10 + -2);
  lVar18 = lVar17 * 0x16;
  lVar12 = lVar17 * 0xe;
  lVar8 = lVar17 * 0x1e;
  uVar2 = *(ushort *)((long)param_1 + (7 - lVar17) * 2);
  lVar15 = ((ulong)*(ushort *)((long)param_1 + (3 - lVar17) * 2) + 4 +
            (ulong)*(ushort *)((long)param_1 + lVar17 * 6 + -2) +
            (ulong)*(ushort *)((long)param_1 + (2 - lVar17) * 2) +
            (ulong)*(ushort *)((long)param_1 + uVar10 * 2 + -2) +
            (ulong)*(ushort *)((long)param_1 + (1 - lVar17) * 2) +
            (ulong)*(ushort *)((long)param_1 + (uVar14 - 2)) +
            (ulong)*(ushort *)((long)param_1 + -2) + (ulong)*(ushort *)((long)param_1 - uVar14) >> 3
           ) * 0x1000100010001;
  uVar16 = (uint)*(ushort *)((long)param_1 + lVar18 + -2);
  lVar11 = (ulong)(uVar2 + 2 + iVar13 >> 2) * 0x1000100010001;
  uVar3 = *(ushort *)((long)param_1 + lVar17 * 0x18 + -2);
  uVar4 = *(ushort *)((long)param_1 + lVar6 + -2);
  uVar9 = (uint)*(ushort *)((long)param_1 + lVar12 + -2);
  uVar5 = *(ushort *)((long)param_1 + lVar8 + -2);
  *param_1 = lVar15;
  param_1[1] = lVar11;
  *(long *)((long)param_1 + uVar14) = lVar15;
  *(long *)((long)param_1 + uVar14 + 8) = lVar11;
  *(long *)((long)param_1 + uVar10 * 2) = lVar15;
  *(long *)((long)param_1 + uVar10 * 2 + 8) = lVar11;
  *(long *)((long)param_1 + lVar17 * 6) = lVar15;
  *(long *)((long)param_1 + lVar17 * 6 + 8) = lVar11;
  iVar13 = uVar2 + 4 + iVar13;
  lVar11 = (ulong)(uVar9 + 2 + iVar20 >> 2) * 0x1000100010001;
  lVar15 = (ulong)(iVar20 + uVar9 + iVar13 >> 3) * 0x1000100010001;
  param_1[lVar17] = lVar11;
  param_1[lVar17 + 1] = lVar15;
  *(long *)((long)param_1 + lVar17 * 10) = lVar11;
  *(long *)((long)param_1 + lVar17 * 10 + 8) = lVar15;
  *(long *)((long)param_1 + lVar17 * 0xc) = lVar11;
  *(long *)((long)param_1 + lVar17 * 0xc + 8) = lVar15;
  *(long *)((long)param_1 + lVar12) = lVar11;
  *(long *)((long)param_1 + lVar12 + 8) = lVar15;
  lVar12 = (ulong)(uVar16 + 2 + iVar19 >> 2) * 0x1000100010001;
  lVar11 = (ulong)(iVar19 + uVar16 + iVar13 >> 3) * 0x1000100010001;
  param_1[lVar17 * 2] = lVar12;
  param_1[lVar17 * 2 + 1] = lVar11;
  *(long *)((long)param_1 + lVar17 * 0x12) = lVar12;
  *(long *)((long)param_1 + lVar17 * 0x12 + 8) = lVar11;
  *(long *)((long)param_1 + lVar17 * 0x14) = lVar12;
  *(long *)((long)param_1 + lVar17 * 0x14 + 8) = lVar11;
  *(long *)((long)param_1 + lVar18) = lVar12;
  *(long *)((long)param_1 + lVar18 + 8) = lVar11;
  iVar19 = (uint)uVar1 + (uint)uVar4 + (uint)uVar3;
  uVar9 = (uint)uVar5;
  lVar12 = (ulong)(uVar9 + 2 + iVar19 >> 2) * 0x1000100010001;
  lVar18 = (ulong)(iVar13 + uVar9 + iVar19 >> 3) * 0x1000100010001;
  param_1[lVar17 * 3] = lVar12;
  param_1[lVar17 * 3 + 1] = lVar18;
  *(long *)((long)param_1 + lVar6) = lVar12;
  *(long *)((long)param_1 + lVar6 + 8) = lVar18;
  *(long *)((long)param_1 + lVar7) = lVar12;
  *(long *)((long)param_1 + lVar7 + 8) = lVar18;
  *(long *)((long)param_1 + lVar8) = lVar12;
  *(long *)((long)param_1 + lVar8 + 8) = lVar18;
  return;
}


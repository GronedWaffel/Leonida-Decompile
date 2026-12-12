/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_dc_12_c(long *param_1,int param_2,int param_3,ulong param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  ushort *puVar20;
  
  param_4 = param_4 >> 1;
  uVar17 = (uint)param_4;
  lVar18 = param_4 << 0x20;
  lVar19 = (ulong)~uVar17 << 0x20;
  uVar1 = *(ushort *)((long)param_1 + ((long)((param_4 * 5 << 0x20) + -0x100000000) >> 0x1f));
  uVar2 = *(ushort *)((long)param_1 + ((long)((param_4 * 3 << 0x21) + -0x100000000) >> 0x1f));
  puVar20 = (ushort *)((lVar19 >> 0x1f) + (long)param_1);
  if (param_2 == 0) {
    lVar19 = param_4 * -0x100000000;
    puVar20 = (ushort *)((long)param_1 + -2);
  }
  uVar3 = *(ushort *)((long)param_1 + (0x700000000 - lVar18 >> 0x1f));
  uVar4 = *(ushort *)((long)param_1 + (lVar18 + -0x100000000 >> 0x1f));
  uVar5 = *(ushort *)((long)param_1 + (long)(int)(uVar17 * 2) * 2 + -2);
  uVar6 = *(ushort *)((long)param_1 + ((long)((param_4 * 3 << 0x20) + -0x100000000) >> 0x1f));
  uVar7 = *(ushort *)((long)param_1 + (long)(int)(uVar17 * 4) * 2 + -2);
  uVar8 = *(ushort *)((long)param_1 + ((long)(param_4 * 0x700000000 + -0x100000000) >> 0x1f));
  uVar9 = *(ushort *)((long)param_1 + ((long)(param_4 * -0x100000000) >> 0x1f));
  uVar10 = *(ushort *)((long)param_1 + (0x100000000 - lVar18 >> 0x1f));
  uVar11 = *(ushort *)((long)param_1 + (0x200000000 - lVar18 >> 0x1f));
  uVar12 = *(ushort *)((long)param_1 + (0x300000000 - lVar18 >> 0x1f));
  uVar13 = *(ushort *)((long)param_1 + (0x400000000 - lVar18 >> 0x1f));
  uVar14 = *(ushort *)((long)param_1 + (0x500000000 - lVar18 >> 0x1f));
  uVar15 = *(ushort *)((long)param_1 + (0x600000000 - lVar18 >> 0x1f));
  uVar16 = uVar3;
  if (param_3 != 0) {
    uVar16 = *(ushort *)((long)param_1 + (0x800000000 - lVar18 >> 0x1f));
  }
  lVar18 = lVar18 >> 0x1f;
  lVar19 = (ulong)((uVar16 + 2 + (uint)uVar15 + (uint)uVar3 * 2 >> 2) + 8 +
                   (uVar4 + 2 + (uint)*puVar20 + (uint)*(ushort *)((long)param_1 + -2) * 2 >> 2) +
                   (uVar5 + 2 + (uint)*(ushort *)((long)param_1 + -2) + (uint)uVar4 * 2 >> 2) +
                   (uVar4 + 2 + (uint)uVar5 * 2 + (uint)uVar6 >> 2) +
                   (uVar5 + 2 + (uint)uVar6 * 2 + (uint)uVar7 >> 2) +
                   (uVar1 + 2 + (uint)uVar6 + (uint)uVar7 * 2 >> 2) +
                   (uVar2 + 2 + (uint)uVar7 + (uint)uVar1 * 2 >> 2) +
                   (uVar1 + 2 + (uint)uVar2 * 2 + (uint)uVar8 >> 2) +
                   (uVar2 + 2 + (uint)uVar8 + (uint)uVar8 * 2 >> 2) +
                   (uVar10 + 2 + (uint)*(ushort *)((long)param_1 + (lVar19 >> 0x1f)) +
                    (uint)uVar9 * 2 >> 2) + (uVar11 + 2 + (uint)uVar9 + (uint)uVar10 * 2 >> 2) +
                   (uVar10 + 2 + (uint)uVar11 * 2 + (uint)uVar12 >> 2) +
                   (uVar11 + 2 + (uint)uVar12 * 2 + (uint)uVar13 >> 2) +
                   (uVar14 + 2 + (uint)uVar12 + (uint)uVar13 * 2 >> 2) +
                   (uVar15 + 2 + (uint)uVar13 + (uint)uVar14 * 2 >> 2) +
                   (uVar14 + 2 + (uint)uVar15 * 2 + (uint)uVar3 >> 2) >> 4) * 0x1000100010001;
  *param_1 = lVar19;
  param_1[1] = lVar19;
  *(long *)((long)param_1 + lVar18) = lVar19;
  *(long *)((long)param_1 + lVar18 + 8) = lVar19;
  *(long *)((long)param_1 + lVar18 * 2) = lVar19;
  *(long *)((long)param_1 + lVar18 * 2 + 8) = lVar19;
  *(long *)((long)param_1 + lVar18 * 3) = lVar19;
  *(long *)((long)param_1 + lVar18 * 3 + 8) = lVar19;
  *(long *)((long)param_1 + lVar18 * 4) = lVar19;
  *(long *)((long)param_1 + lVar18 * 4 + 8) = lVar19;
  *(long *)((long)param_1 + lVar18 * 5) = lVar19;
  *(long *)((long)param_1 + lVar18 * 5 + 8) = lVar19;
  *(long *)((long)param_1 + lVar18 * 6) = lVar19;
  *(long *)((long)param_1 + lVar18 * 6 + 8) = lVar19;
  *(long *)((long)param_1 + lVar18 * 7) = lVar19;
  *(long *)((long)param_1 + lVar18 * 7 + 8) = lVar19;
  return;
}


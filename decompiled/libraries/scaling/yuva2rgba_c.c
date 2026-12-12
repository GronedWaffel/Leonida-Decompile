/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuva2rgba_c(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
               int *param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  int *piVar27;
  long lVar28;
  long lVar29;
  byte *pbVar30;
  long lVar31;
  ulong uVar32;
  byte *pbVar33;
  int iVar34;
  byte *pbVar35;
  int iVar36;
  long lVar37;
  int iVar38;
  long lVar39;
  byte *pbVar40;
  int iVar41;
  byte *pbVar42;
  
  if (0 < param_5) {
    lVar5 = *param_6;
    lVar6 = *param_2;
    lVar7 = param_2[1];
    iVar36 = 0;
    uVar21 = 0;
    lVar8 = param_2[2];
    lVar9 = param_2[3];
    iVar41 = param_4 + 1;
    iVar34 = param_4;
    do {
      uVar23 = *(uint *)(param_1 + 0x40);
      iVar2 = *param_7;
      iVar3 = *param_3;
      lVar39 = (long)iVar3;
      iVar4 = param_3[3];
      lVar31 = (long)iVar4;
      iVar38 = (int)uVar23 >> 3;
      iVar20 = (int)uVar21;
      if (iVar38 == 0) {
        piVar27 = (int *)((iVar20 + param_4) * iVar2 + lVar5);
        piVar18 = (int *)((iVar20 + 1 + param_4) * iVar2 + lVar5);
        iVar2 = (int)(uVar21 >> 1);
        pbVar35 = (byte *)(lVar39 * iVar20 + lVar6);
        pbVar15 = (byte *)(iVar20 * lVar31 + lVar9);
        pbVar40 = (byte *)(param_3[1] * iVar2 + lVar7);
        pbVar42 = (byte *)(param_3[2] * iVar2 + lVar8);
        pbVar30 = pbVar35 + lVar39;
        pbVar33 = pbVar15 + lVar31;
      }
      else {
        lVar37 = 0;
        lVar24 = param_3[1] * iVar36 + lVar7;
        lVar12 = iVar2 * iVar34 + lVar5;
        lVar16 = iVar2 * iVar41 + lVar5;
        lVar28 = 0;
        lVar25 = lVar6 + iVar3 * iVar20;
        lVar13 = lVar6 + lVar39 + (long)(iVar3 * iVar20);
        lVar17 = param_3[2] * iVar36 + lVar8;
        lVar14 = lVar9 + lVar31 + (long)(iVar4 * iVar20);
        lVar26 = lVar9 + iVar4 * iVar20;
        lVar19 = 0;
        do {
          uVar21 = (ulong)(*(byte *)(lVar17 + lVar28) | 0x200);
          lVar29 = (ulong)*(byte *)(lVar25 + lVar37) * 4;
          lVar10 = *(long *)(param_1 + 0x2280 + uVar21 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar21 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar24 + lVar28) * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar24 + lVar28) * 8);
          *(uint *)(lVar12 + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar25 + 1 + lVar37) * 4;
          *(uint *)(lVar12 + 4 + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + 1 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar13 + lVar37) * 4;
          *(uint *)(lVar16 + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar13 + 1 + lVar37) * 4;
          *(uint *)(lVar16 + 4 + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + 1 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          uVar21 = (ulong)*(byte *)(lVar24 + 1 + lVar28);
          uVar32 = (ulong)(*(byte *)(lVar17 + 1 + lVar28) | 0x200);
          lVar10 = *(long *)(param_1 + 0x2280 + uVar32 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar32 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          lVar29 = (ulong)*(byte *)(lVar13 + 2 + lVar37) * 4;
          *(uint *)(lVar16 + 8 + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + 2 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar13 + 3 + lVar37) * 4;
          *(uint *)(lVar16 + 0xc + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + 3 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar25 + 2 + lVar37) * 4;
          *(uint *)(lVar12 + 8 + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + 2 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar25 + 3 + lVar37) * 4;
          *(uint *)(lVar12 + 0xc + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + 3 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          uVar21 = (ulong)*(byte *)(lVar24 + 2 + lVar28);
          uVar32 = (ulong)(*(byte *)(lVar17 + 2 + lVar28) | 0x200);
          lVar10 = *(long *)(param_1 + 0x2280 + uVar32 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar32 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          lVar29 = (ulong)*(byte *)(lVar25 + 4 + lVar37) * 4;
          *(uint *)(lVar12 + 0x10 + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + 4 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar25 + 5 + lVar37) * 4;
          *(uint *)(lVar12 + 0x14 + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + 5 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar13 + 4 + lVar37) * 4;
          *(uint *)(lVar16 + 0x10 + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + 4 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar13 + 5 + lVar37) * 4;
          *(uint *)(lVar16 + 0x14 + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + 5 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          uVar21 = (ulong)*(byte *)(lVar24 + 3 + lVar28);
          lVar19 = lVar19 + -0x20;
          uVar32 = (ulong)(*(byte *)(lVar17 + 3 + lVar28) | 0x200);
          lVar10 = *(long *)(param_1 + 0x2280 + uVar32 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar32 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          lVar29 = (ulong)*(byte *)(lVar13 + 6 + lVar37) * 4;
          *(uint *)(lVar16 + 0x18 + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + 6 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar13 + 7 + lVar37) * 4;
          *(uint *)(lVar16 + 0x1c + lVar37 * 4) =
               (uint)*(byte *)(lVar14 + 7 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar25 + 6 + lVar37) * 4;
          *(uint *)(lVar12 + 0x18 + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + 6 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar25 + 7 + lVar37) * 4;
          lVar28 = lVar28 + 4;
          iVar38 = iVar38 + -1;
          *(uint *)(lVar12 + 0x1c + lVar37 * 4) =
               (uint)*(byte *)(lVar26 + 7 + lVar37) * 0x1000000 +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar37 = lVar37 + 8;
        } while (iVar38 != 0);
        uVar23 = *(uint *)(param_1 + 0x40);
        piVar27 = (int *)(lVar12 - lVar19);
        piVar18 = (int *)(lVar16 - lVar19);
        pbVar40 = (byte *)(lVar24 + lVar28);
        pbVar42 = (byte *)(lVar17 + lVar28);
        pbVar30 = (byte *)(lVar39 + iVar3 * iVar20 + lVar6 + lVar37);
        pbVar35 = (byte *)(lVar6 + iVar3 * iVar20 + lVar37);
        pbVar15 = (byte *)(lVar9 + iVar4 * iVar20 + lVar37);
        pbVar33 = (byte *)(lVar31 + iVar4 * iVar20 + lVar37 + lVar9);
      }
      if ((uVar23 & 4) != 0) {
        lVar31 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar42 | 0x200) * 8);
        lVar26 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar42 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar40 * 8);
        lVar39 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar40 * 8);
        lVar25 = (ulong)*pbVar35 * 4;
        *piVar27 = (uint)*pbVar15 * 0x1000000 +
                   *(int *)(lVar25 + lVar26) + *(int *)(lVar31 + lVar25) + *(int *)(lVar39 + lVar25)
        ;
        lVar25 = (ulong)pbVar35[1] * 4;
        piVar27[1] = (uint)pbVar15[1] * 0x1000000 +
                     *(int *)(lVar25 + lVar26) + *(int *)(lVar31 + lVar25) +
                     *(int *)(lVar39 + lVar25);
        lVar25 = (ulong)*pbVar30 * 4;
        *piVar18 = (uint)*pbVar33 * 0x1000000 +
                   *(int *)(lVar25 + lVar26) + *(int *)(lVar31 + lVar25) + *(int *)(lVar39 + lVar25)
        ;
        lVar25 = (ulong)pbVar30[1] * 4;
        piVar18[1] = (uint)pbVar33[1] * 0x1000000 +
                     *(int *)(lVar25 + lVar26) + *(int *)(lVar31 + lVar25) +
                     *(int *)(lVar39 + lVar25);
        pbVar1 = pbVar42 + 1;
        pbVar42 = pbVar42 + 2;
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)pbVar40[1] * 8);
        lVar26 = (ulong)pbVar30[2] * 4;
        lVar39 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar25 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar40[1] * 8);
        piVar18[2] = (uint)pbVar33[2] * 0x1000000 +
                     *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) +
                     *(int *)(lVar31 + lVar26);
        lVar26 = (ulong)pbVar30[3] * 4;
        piVar18[3] = (uint)pbVar33[3] * 0x1000000 +
                     *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) +
                     *(int *)(lVar31 + lVar26);
        piVar18 = piVar18 + 4;
        lVar26 = (ulong)pbVar35[2] * 4;
        piVar27[2] = (uint)pbVar15[2] * 0x1000000 +
                     *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) +
                     *(int *)(lVar31 + lVar26);
        pbVar1 = pbVar35 + 3;
        pbVar35 = pbVar35 + 4;
        lVar26 = (ulong)*pbVar1 * 4;
        pbVar1 = pbVar15 + 3;
        pbVar15 = pbVar15 + 4;
        pbVar30 = pbVar30 + 4;
        pbVar33 = pbVar33 + 4;
        pbVar40 = pbVar40 + 2;
        piVar27[3] = (uint)*pbVar1 * 0x1000000 +
                     *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) +
                     *(int *)(lVar31 + lVar26);
        piVar27 = piVar27 + 4;
        uVar23 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar23 & 2) != 0) {
        lVar26 = (ulong)*pbVar35 * 4;
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar40 * 8);
        lVar39 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar42 | 0x200) * 8);
        lVar25 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar42 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar40 * 8);
        *piVar27 = (uint)*pbVar15 * 0x1000000 +
                   *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) + *(int *)(lVar31 + lVar26)
        ;
        pbVar1 = pbVar35 + 1;
        pbVar35 = pbVar35 + 2;
        lVar26 = (ulong)*pbVar1 * 4;
        pbVar1 = pbVar15 + 1;
        pbVar15 = pbVar15 + 2;
        piVar27[1] = (uint)*pbVar1 * 0x1000000 +
                     *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) +
                     *(int *)(lVar31 + lVar26);
        piVar27 = piVar27 + 2;
        lVar26 = (ulong)*pbVar30 * 4;
        *piVar18 = (uint)*pbVar33 * 0x1000000 +
                   *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) + *(int *)(lVar31 + lVar26)
        ;
        lVar26 = (ulong)pbVar30[1] * 4;
        pbVar1 = pbVar33 + 1;
        pbVar40 = pbVar40 + 1;
        pbVar42 = pbVar42 + 1;
        pbVar30 = pbVar30 + 2;
        pbVar33 = pbVar33 + 2;
        piVar18[1] = (uint)*pbVar1 * 0x1000000 +
                     *(int *)(lVar26 + lVar25) + *(int *)(lVar39 + lVar26) +
                     *(int *)(lVar31 + lVar26);
        piVar18 = piVar18 + 2;
        uVar23 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar23 & 1) != 0) {
        lVar25 = (ulong)*pbVar35 * 4;
        lVar31 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar42 | 0x200) * 8);
        lVar26 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar42 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar40 * 8);
        lVar39 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar40 * 8);
        *piVar27 = (uint)*pbVar15 * 0x1000000 +
                   *(int *)(lVar25 + lVar26) + *(int *)(lVar31 + lVar25) + *(int *)(lVar39 + lVar25)
        ;
        lVar25 = (ulong)*pbVar30 * 4;
        *piVar18 = (uint)*pbVar33 * 0x1000000 +
                   *(int *)(lVar25 + lVar26) + *(int *)(lVar31 + lVar25) + *(int *)(lVar39 + lVar25)
        ;
      }
      uVar21 = (ulong)(iVar20 + 2U);
      iVar34 = iVar34 + 2;
      iVar36 = iVar36 + 1;
      iVar41 = iVar41 + 2;
    } while ((int)(iVar20 + 2U) < param_5);
  }
  return param_5;
}


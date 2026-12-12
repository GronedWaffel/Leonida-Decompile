/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuva2argb_c(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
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
  int iVar12;
  byte *pbVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  byte *pbVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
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
  uint uVar38;
  int iVar39;
  int *piVar40;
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
    iVar39 = param_4 + 1;
    iVar34 = param_4;
    do {
      uVar38 = *(uint *)(param_1 + 0x40);
      iVar2 = *param_7;
      iVar3 = *param_3;
      lVar20 = (long)iVar3;
      iVar4 = param_3[3];
      lVar31 = (long)iVar4;
      iVar12 = (int)uVar38 >> 3;
      iVar41 = (int)uVar21;
      if (iVar12 == 0) {
        piVar40 = (int *)((iVar41 + param_4) * iVar2 + lVar5);
        piVar18 = (int *)((iVar41 + 1 + param_4) * iVar2 + lVar5);
        pbVar42 = (byte *)(lVar20 * iVar41 + lVar6);
        iVar2 = (int)(uVar21 >> 1);
        pbVar13 = (byte *)(iVar41 * lVar31 + lVar9);
        pbVar35 = (byte *)(param_3[1] * iVar2 + lVar7);
        pbVar23 = (byte *)(param_3[2] * iVar2 + lVar8);
        pbVar30 = pbVar42 + lVar20;
        pbVar33 = pbVar13 + lVar31;
      }
      else {
        lVar24 = 0;
        lVar37 = 0;
        lVar25 = param_3[1] * iVar36 + lVar7;
        lVar15 = iVar2 * iVar34 + lVar5;
        lVar16 = iVar2 * iVar39 + lVar5;
        lVar26 = param_3[2] * iVar36 + lVar8;
        lVar14 = lVar6 + iVar3 * iVar41;
        lVar28 = lVar9 + iVar4 * iVar41;
        lVar27 = lVar9 + lVar31 + (long)(iVar4 * iVar41);
        lVar19 = 0;
        lVar17 = lVar6 + lVar20 + (long)(iVar3 * iVar41);
        do {
          uVar21 = (ulong)(*(byte *)(lVar26 + lVar24) | 0x200);
          lVar29 = (ulong)*(byte *)(lVar14 + lVar37) * 4;
          lVar10 = *(long *)(param_1 + 0x2280 + uVar21 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar21 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar25 + lVar24) * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar25 + lVar24) * 8);
          *(uint *)(lVar15 + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar14 + 1 + lVar37) * 4;
          *(uint *)(lVar15 + 4 + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + 1 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar17 + lVar37) * 4;
          *(uint *)(lVar16 + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar17 + 1 + lVar37) * 4;
          *(uint *)(lVar16 + 4 + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + 1 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          uVar21 = (ulong)*(byte *)(lVar25 + 1 + lVar24);
          uVar32 = (ulong)(*(byte *)(lVar26 + 1 + lVar24) | 0x200);
          lVar10 = *(long *)(param_1 + 0x2280 + uVar32 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar32 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          lVar29 = (ulong)*(byte *)(lVar17 + 2 + lVar37) * 4;
          *(uint *)(lVar16 + 8 + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + 2 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar17 + 3 + lVar37) * 4;
          *(uint *)(lVar16 + 0xc + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + 3 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar14 + 2 + lVar37) * 4;
          *(uint *)(lVar15 + 8 + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + 2 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar14 + 3 + lVar37) * 4;
          *(uint *)(lVar15 + 0xc + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + 3 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          uVar21 = (ulong)*(byte *)(lVar25 + 2 + lVar24);
          uVar32 = (ulong)(*(byte *)(lVar26 + 2 + lVar24) | 0x200);
          lVar10 = *(long *)(param_1 + 0x2280 + uVar32 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar32 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          lVar29 = (ulong)*(byte *)(lVar14 + 4 + lVar37) * 4;
          *(uint *)(lVar15 + 0x10 + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + 4 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar14 + 5 + lVar37) * 4;
          *(uint *)(lVar15 + 0x14 + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + 5 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar17 + 4 + lVar37) * 4;
          *(uint *)(lVar16 + 0x10 + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + 4 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar17 + 5 + lVar37) * 4;
          *(uint *)(lVar16 + 0x14 + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + 5 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          pbVar13 = (byte *)(lVar26 + 3 + lVar24);
          uVar21 = (ulong)*(byte *)(lVar25 + 3 + lVar24);
          lVar24 = lVar24 + 4;
          uVar32 = (ulong)(*pbVar13 | 0x200);
          lVar19 = lVar19 + -0x20;
          lVar10 = *(long *)(param_1 + 0x2280 + uVar32 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar32 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          lVar29 = (ulong)*(byte *)(lVar17 + 6 + lVar37) * 4;
          *(uint *)(lVar16 + 0x18 + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + 6 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar17 + 7 + lVar37) * 4;
          *(uint *)(lVar16 + 0x1c + lVar37 * 4) =
               (uint)*(byte *)(lVar27 + 7 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar14 + 6 + lVar37) * 4;
          *(uint *)(lVar15 + 0x18 + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + 6 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar29 = (ulong)*(byte *)(lVar14 + 7 + lVar37) * 4;
          iVar12 = iVar12 + -1;
          *(uint *)(lVar15 + 0x1c + lVar37 * 4) =
               (uint)*(byte *)(lVar28 + 7 + lVar37) +
               *(int *)(lVar29 + lVar22) + *(int *)(lVar10 + lVar29) + *(int *)(lVar11 + lVar29);
          lVar37 = lVar37 + 8;
        } while (iVar12 != 0);
        uVar38 = *(uint *)(param_1 + 0x40);
        piVar40 = (int *)(lVar15 - lVar19);
        piVar18 = (int *)(lVar16 - lVar19);
        pbVar23 = (byte *)(lVar26 + lVar24);
        pbVar35 = (byte *)(lVar25 + lVar24);
        pbVar30 = (byte *)(lVar20 + iVar3 * iVar41 + lVar6 + lVar37);
        pbVar42 = (byte *)(lVar6 + iVar3 * iVar41 + lVar37);
        pbVar13 = (byte *)(lVar9 + iVar4 * iVar41 + lVar37);
        pbVar33 = (byte *)(lVar31 + iVar4 * iVar41 + lVar37 + lVar9);
      }
      if ((uVar38 & 4) != 0) {
        lVar20 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar23 | 0x200) * 8);
        lVar28 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar23 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar35 * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar35 * 8);
        lVar14 = (ulong)*pbVar42 * 4;
        *piVar40 = (uint)*pbVar13 +
                   *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) + *(int *)(lVar31 + lVar14)
        ;
        lVar14 = (ulong)pbVar42[1] * 4;
        piVar40[1] = (uint)pbVar13[1] +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        lVar14 = (ulong)*pbVar30 * 4;
        *piVar18 = (uint)*pbVar33 +
                   *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) + *(int *)(lVar31 + lVar14)
        ;
        lVar14 = (ulong)pbVar30[1] * 4;
        piVar18[1] = (uint)pbVar33[1] +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        lVar20 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar23[1] | 0x200) * 8);
        lVar28 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar23[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar35[1] * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)pbVar35[1] * 8);
        lVar14 = (ulong)pbVar30[2] * 4;
        piVar18[2] = (uint)pbVar33[2] +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        lVar14 = (ulong)pbVar30[3] * 4;
        piVar18[3] = (uint)pbVar33[3] +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        piVar18 = piVar18 + 4;
        lVar14 = (ulong)pbVar42[2] * 4;
        piVar40[2] = (uint)pbVar13[2] +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        pbVar1 = pbVar42 + 3;
        pbVar42 = pbVar42 + 4;
        lVar14 = (ulong)*pbVar1 * 4;
        pbVar1 = pbVar13 + 3;
        pbVar13 = pbVar13 + 4;
        pbVar30 = pbVar30 + 4;
        pbVar23 = pbVar23 + 2;
        piVar40[3] = (uint)*pbVar1 +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        pbVar33 = pbVar33 + 4;
        piVar40 = piVar40 + 4;
        uVar38 = *(uint *)(param_1 + 0x40);
        pbVar35 = pbVar35 + 2;
      }
      if ((uVar38 & 2) != 0) {
        lVar20 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar23 | 0x200) * 8);
        lVar28 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar23 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar35 * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar35 * 8);
        lVar14 = (ulong)*pbVar42 * 4;
        *piVar40 = (uint)*pbVar13 +
                   *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) + *(int *)(lVar31 + lVar14)
        ;
        pbVar1 = pbVar42 + 1;
        pbVar42 = pbVar42 + 2;
        lVar14 = (ulong)*pbVar1 * 4;
        pbVar1 = pbVar13 + 1;
        pbVar13 = pbVar13 + 2;
        piVar40[1] = (uint)*pbVar1 +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        piVar40 = piVar40 + 2;
        lVar14 = (ulong)*pbVar30 * 4;
        *piVar18 = (uint)*pbVar33 +
                   *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) + *(int *)(lVar31 + lVar14)
        ;
        lVar14 = (ulong)pbVar30[1] * 4;
        pbVar23 = pbVar23 + 1;
        pbVar30 = pbVar30 + 2;
        piVar18[1] = (uint)pbVar33[1] +
                     *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) +
                     *(int *)(lVar31 + lVar14);
        pbVar33 = pbVar33 + 2;
        piVar18 = piVar18 + 2;
        uVar38 = *(uint *)(param_1 + 0x40);
        pbVar35 = pbVar35 + 1;
      }
      if ((uVar38 & 1) != 0) {
        lVar20 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar23 | 0x200) * 8);
        lVar28 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar23 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar35 * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar35 * 8);
        lVar14 = (ulong)*pbVar42 * 4;
        *piVar40 = (uint)*pbVar13 +
                   *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) + *(int *)(lVar31 + lVar14)
        ;
        lVar14 = (ulong)*pbVar30 * 4;
        *piVar18 = (uint)*pbVar33 +
                   *(int *)(lVar14 + lVar28) + *(int *)(lVar20 + lVar14) + *(int *)(lVar31 + lVar14)
        ;
      }
      iVar34 = iVar34 + 2;
      iVar36 = iVar36 + 1;
      uVar21 = (ulong)(iVar41 + 2U);
      iVar39 = iVar39 + 2;
    } while ((int)(iVar41 + 2U) < param_5);
  }
  return param_5;
}


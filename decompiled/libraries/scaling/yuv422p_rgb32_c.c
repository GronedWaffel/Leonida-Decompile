/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv422p_rgb32_c(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                   int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  int *piVar26;
  long lVar27;
  int *piVar28;
  int iVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  byte *pbVar34;
  long lVar35;
  byte *pbVar36;
  int iVar37;
  byte *pbVar38;
  long lVar39;
  long lVar40;
  int iVar41;
  byte *pbVar42;
  long lVar43;
  byte *pbVar44;
  byte *pbVar45;
  
  if (0 < param_5) {
    lVar11 = *param_6;
    lVar12 = *param_2;
    lVar13 = param_2[1];
    lVar14 = param_2[2];
    iVar41 = 0;
    iVar20 = param_4 + 1;
    iVar29 = param_4;
    do {
      iVar7 = *param_7;
      iVar8 = *param_3;
      lVar35 = (long)iVar8;
      iVar9 = param_3[1];
      lVar43 = (long)iVar9;
      iVar10 = param_3[2];
      lVar33 = (long)iVar10;
      uVar17 = *(uint *)(param_1 + 0x40);
      iVar37 = (int)uVar17 >> 3;
      if (iVar37 == 0) {
        lVar39 = (long)iVar41;
        pbVar45 = (byte *)(lVar35 * lVar39 + lVar12);
        pbVar36 = pbVar45 + lVar35;
        piVar28 = (int *)((iVar41 + param_4) * iVar7 + lVar11);
        piVar26 = (int *)((iVar41 + 1 + param_4) * iVar7 + lVar11);
        pbVar42 = (byte *)(lVar43 * lVar39 + lVar13);
        pbVar38 = (byte *)(lVar39 * lVar33 + lVar14);
        pbVar44 = pbVar42 + lVar43;
        pbVar34 = pbVar38 + lVar33;
      }
      else {
        lVar27 = iVar7 * iVar29 + lVar11;
        lVar25 = iVar7 * iVar20 + lVar11;
        lVar39 = lVar12 + iVar8 * iVar41;
        lVar40 = lVar12 + lVar35 + (long)(iVar8 * iVar41);
        lVar3 = lVar13 + iVar9 * iVar41;
        lVar21 = lVar13 + lVar43 + (long)(iVar9 * iVar41);
        lVar4 = lVar14 + iVar10 * iVar41;
        lVar18 = lVar14 + lVar33 + (long)(iVar10 * iVar41);
        lVar24 = 0;
        lVar32 = 0;
        lVar19 = 0;
        do {
          lVar30 = (ulong)*(byte *)(lVar39 + lVar19 * 2) * 4;
          uVar22 = (ulong)(*(byte *)(lVar4 + lVar19) | 0x200);
          lVar15 = *(long *)(param_1 + 0x2280 + uVar22 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar22 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar3 + lVar19) * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar3 + lVar19) * 8);
          *(int *)(lVar27 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar39 + 1 + lVar19 * 2) * 4;
          *(int *)(lVar27 + 4 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          uVar22 = (ulong)(*(byte *)(lVar18 + lVar19) | 0x200);
          lVar30 = (ulong)*(byte *)(lVar40 + lVar19 * 2) * 4;
          lVar15 = *(long *)(param_1 + 0x2280 + uVar22 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar22 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar21 + lVar19) * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar21 + lVar19) * 8);
          *(int *)(lVar25 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar40 + 1 + lVar19 * 2) * 4;
          *(int *)(lVar25 + 4 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          uVar22 = (ulong)*(byte *)(lVar21 + 1 + lVar19);
          uVar31 = (ulong)(*(byte *)(lVar18 + 1 + lVar19) | 0x200);
          lVar30 = (ulong)*(byte *)(lVar40 + 2 + lVar19 * 2) * 4;
          lVar15 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar22 * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + uVar22 * 8);
          *(int *)(lVar25 + 8 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar40 + 3 + lVar19 * 2) * 4;
          *(int *)(lVar25 + 0xc + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          uVar22 = (ulong)*(byte *)(lVar3 + 1 + lVar19);
          uVar31 = (ulong)(*(byte *)(lVar4 + 1 + lVar19) | 0x200);
          lVar30 = (ulong)*(byte *)(lVar39 + 2 + lVar19 * 2) * 4;
          lVar15 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar22 * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + uVar22 * 8);
          *(int *)(lVar27 + 8 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar39 + 3 + lVar19 * 2) * 4;
          *(int *)(lVar27 + 0xc + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          uVar22 = (ulong)*(byte *)(lVar3 + 2 + lVar19);
          uVar31 = (ulong)(*(byte *)(lVar4 + 2 + lVar19) | 0x200);
          lVar30 = (ulong)*(byte *)(lVar39 + 4 + lVar19 * 2) * 4;
          lVar15 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar22 * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + uVar22 * 8);
          *(int *)(lVar27 + 0x10 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar39 + 5 + lVar19 * 2) * 4;
          *(int *)(lVar27 + 0x14 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          uVar22 = (ulong)*(byte *)(lVar21 + 2 + lVar19);
          uVar31 = (ulong)(*(byte *)(lVar18 + 2 + lVar19) | 0x200);
          lVar30 = (ulong)*(byte *)(lVar40 + 4 + lVar19 * 2) * 4;
          lVar15 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar22 * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + uVar22 * 8);
          *(int *)(lVar25 + 0x10 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar40 + 5 + lVar19 * 2) * 4;
          *(int *)(lVar25 + 0x14 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          uVar22 = (ulong)*(byte *)(lVar21 + 3 + lVar19);
          uVar31 = (ulong)(*(byte *)(lVar18 + 3 + lVar19) | 0x200);
          lVar30 = (ulong)*(byte *)(lVar40 + 6 + lVar19 * 2) * 4;
          lVar15 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar22 * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + uVar22 * 8);
          *(int *)(lVar25 + 0x18 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar40 + 7 + lVar19 * 2) * 4;
          *(int *)(lVar25 + 0x1c + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          uVar22 = (ulong)*(byte *)(lVar3 + 3 + lVar19);
          uVar31 = (ulong)(*(byte *)(lVar4 + 3 + lVar19) | 0x200);
          lVar30 = (ulong)*(byte *)(lVar39 + 6 + lVar19 * 2) * 4;
          lVar15 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar22 * 8);
          lVar16 = *(long *)(param_1 + 0x8280 + uVar22 * 8);
          *(int *)(lVar27 + 0x18 + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar30 = (ulong)*(byte *)(lVar39 + 7 + lVar19 * 2) * 4;
          lVar24 = lVar24 + -0x20;
          *(int *)(lVar27 + 0x1c + lVar19 * 8) =
               *(int *)(lVar30 + lVar23) + *(int *)(lVar15 + lVar30) + *(int *)(lVar16 + lVar30);
          lVar19 = lVar19 + 4;
          lVar32 = lVar32 + -8;
          iVar37 = iVar37 + -1;
        } while (iVar37 != 0);
        piVar28 = (int *)(lVar27 - lVar24);
        piVar26 = (int *)(lVar25 - lVar24);
        pbVar45 = (byte *)((lVar12 + iVar8 * iVar41) - lVar32);
        pbVar36 = (byte *)((lVar35 + iVar8 * iVar41 + lVar12) - lVar32);
        pbVar42 = (byte *)(lVar13 + iVar9 * iVar41 + lVar19);
        pbVar44 = (byte *)(lVar43 + iVar9 * iVar41 + lVar13 + lVar19);
        pbVar38 = (byte *)(lVar14 + iVar10 * iVar41 + lVar19);
        pbVar34 = (byte *)(lVar33 + iVar10 * iVar41 + lVar19 + lVar14);
        uVar17 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar17 & 4) != 0) {
        lVar39 = (ulong)*pbVar45 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar38 | 0x200) * 8);
        lVar43 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar38 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar42 * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar42 * 8);
        *piVar28 = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) + *(int *)(lVar35 + lVar39)
        ;
        lVar39 = (ulong)pbVar45[1] * 4;
        piVar28[1] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        lVar39 = (ulong)*pbVar36 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar34 | 0x200) * 8);
        lVar43 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar34 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar44 * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar44 * 8);
        *piVar26 = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) + *(int *)(lVar35 + lVar39)
        ;
        lVar39 = (ulong)pbVar36[1] * 4;
        piVar26[1] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        lVar39 = (ulong)pbVar36[2] * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar34[1] | 0x200) * 8);
        lVar43 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar34[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar44[1] * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)pbVar44[1] * 8);
        piVar26[2] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        pbVar1 = pbVar36 + 3;
        pbVar36 = pbVar36 + 4;
        lVar39 = (ulong)*pbVar1 * 4;
        piVar26[3] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        piVar26 = piVar26 + 4;
        pbVar1 = pbVar38 + 1;
        pbVar2 = pbVar42 + 1;
        pbVar42 = pbVar42 + 2;
        pbVar38 = pbVar38 + 2;
        lVar39 = (ulong)pbVar45[2] * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar43 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar2 * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar2 * 8);
        piVar28[2] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        pbVar1 = pbVar45 + 3;
        pbVar34 = pbVar34 + 2;
        pbVar45 = pbVar45 + 4;
        pbVar44 = pbVar44 + 2;
        lVar39 = (ulong)*pbVar1 * 4;
        piVar28[3] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        piVar28 = piVar28 + 4;
        uVar17 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar17 & 2) != 0) {
        bVar5 = *pbVar38;
        bVar6 = *pbVar42;
        pbVar42 = pbVar42 + 1;
        pbVar38 = pbVar38 + 1;
        lVar39 = (ulong)*pbVar45 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(bVar5 | 0x200) * 8);
        lVar43 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar5 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar6 * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)bVar6 * 8);
        *piVar28 = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) + *(int *)(lVar35 + lVar39)
        ;
        pbVar1 = pbVar45 + 1;
        pbVar45 = pbVar45 + 2;
        lVar39 = (ulong)*pbVar1 * 4;
        piVar28[1] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        piVar28 = piVar28 + 2;
        lVar39 = (ulong)*pbVar36 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar34 | 0x200) * 8);
        lVar43 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar34 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar44 * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar44 * 8);
        *piVar26 = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) + *(int *)(lVar35 + lVar39)
        ;
        pbVar1 = pbVar36 + 1;
        pbVar44 = pbVar44 + 1;
        pbVar34 = pbVar34 + 1;
        pbVar36 = pbVar36 + 2;
        lVar39 = (ulong)*pbVar1 * 4;
        piVar26[1] = *(int *)(lVar39 + lVar43) + *(int *)(lVar33 + lVar39) +
                     *(int *)(lVar35 + lVar39);
        piVar26 = piVar26 + 2;
        uVar17 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar17 & 1) != 0) {
        lVar33 = (ulong)*pbVar45 * 4;
        *piVar28 = *(int *)(lVar33 + (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar38 | 0x200) * 4)
                                     + *(long *)(param_1 + 0x5a80 + (ulong)*pbVar42 * 8)) +
                   *(int *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar38 | 0x200) * 8) + lVar33) +
                   *(int *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar42 * 8) + lVar33);
        lVar33 = (ulong)*pbVar36 * 4;
        *piVar26 = *(int *)(lVar33 + (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar34 | 0x200) * 4)
                                     + *(long *)(param_1 + 0x5a80 + (ulong)*pbVar44 * 8)) +
                   *(int *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar34 | 0x200) * 8) + lVar33) +
                   *(int *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar44 * 8) + lVar33);
      }
      iVar41 = iVar41 + 2;
      iVar29 = iVar29 + 2;
      iVar20 = iVar20 + 2;
    } while (iVar41 < param_5);
  }
  return param_5;
}


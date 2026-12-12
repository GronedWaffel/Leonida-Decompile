/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv422p_gbrp_c(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                  int *param_7)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 *puVar22;
  long lVar23;
  undefined1 *puVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  byte *pbVar36;
  byte *pbVar37;
  ulong uVar38;
  byte *pbVar39;
  long lVar40;
  byte *pbVar41;
  int iVar42;
  int iVar43;
  long lVar44;
  undefined1 *puVar45;
  long lVar46;
  undefined1 *puVar47;
  int iVar48;
  byte *pbVar49;
  long lVar50;
  
  if (0 < param_5) {
    iVar48 = 0;
    iVar42 = param_4 + 1;
    iVar29 = param_4;
    do {
      iVar30 = param_3[1];
      lVar33 = (long)iVar30;
      iVar43 = *param_3;
      lVar44 = (long)iVar43;
      iVar5 = param_3[2];
      lVar14 = (long)iVar5;
      lVar9 = *param_2;
      lVar10 = param_2[1];
      lVar23 = param_2[2];
      lVar16 = *param_6;
      lVar18 = param_6[1];
      lVar20 = param_6[2];
      iVar6 = *param_7;
      iVar7 = param_7[1];
      uVar13 = *(uint *)(param_1 + 0x40);
      iVar25 = (int)uVar13 >> 3;
      iVar8 = param_7[2];
      if (iVar25 == 0) {
        iVar43 = iVar48 + param_4;
        iVar30 = iVar48 + 1 + param_4;
        puVar31 = (undefined1 *)(iVar6 * iVar43 + lVar16);
        puVar32 = (undefined1 *)(iVar6 * iVar30 + lVar16);
        lVar16 = (long)iVar48;
        pbVar37 = (byte *)(lVar9 + lVar44 * lVar16);
        pbVar36 = (byte *)(lVar10 + lVar33 * lVar16);
        pbVar49 = pbVar37 + lVar44;
        pbVar28 = (byte *)(lVar23 + lVar16 * lVar14);
        pbVar41 = pbVar28 + lVar14;
        puVar47 = (undefined1 *)(iVar7 * iVar30 + lVar18);
        puVar24 = (undefined1 *)(iVar7 * iVar43 + lVar18);
        puVar45 = (undefined1 *)(iVar8 * iVar30 + lVar20);
        puVar22 = (undefined1 *)(iVar43 * iVar8 + lVar20);
        pbVar39 = pbVar36 + lVar33;
      }
      else {
        lVar15 = iVar6 * iVar29 + lVar16;
        lVar16 = iVar6 * iVar42 + lVar16;
        lVar17 = iVar7 * iVar29 + lVar18;
        lVar18 = iVar7 * iVar42 + lVar18;
        lVar50 = 0;
        lVar19 = iVar8 * iVar29 + lVar20;
        lVar20 = iVar8 * iVar42 + lVar20;
        lVar4 = lVar9 + iVar43 * iVar48;
        lVar26 = lVar9 + lVar44 + (long)(iVar43 * iVar48);
        lVar46 = 0;
        lVar2 = lVar10 + iVar30 * iVar48;
        lVar3 = lVar23 + iVar5 * iVar48;
        lVar34 = lVar23 + lVar14 + (long)(iVar5 * iVar48);
        lVar21 = lVar10 + lVar33 + (long)(iVar30 * iVar48);
        do {
          uVar27 = (ulong)*(byte *)(lVar4 + lVar46);
          uVar35 = (ulong)(*(byte *)(lVar3 + lVar50) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar2 + lVar50) * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar2 + lVar50) * 8);
          *(undefined1 *)(lVar15 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar17 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          *(undefined1 *)(lVar19 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar4 + 1 + lVar46);
          *(undefined1 *)(lVar15 + 1 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar17 + 1 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          *(undefined1 *)(lVar19 + 1 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          uVar35 = (ulong)*(byte *)(lVar26 + lVar46);
          uVar27 = (ulong)(*(byte *)(lVar34 + lVar50) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar27 * 8);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar27 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar21 + lVar50) * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar21 + lVar50) * 8);
          *(undefined1 *)(lVar16 + lVar46) = *(undefined1 *)(uVar35 + lVar40);
          *(undefined1 *)(lVar18 + lVar46) = *(undefined1 *)(lVar12 + uVar35);
          *(undefined1 *)(lVar20 + lVar46) = *(undefined1 *)(lVar11 + uVar35);
          uVar27 = (ulong)*(byte *)(lVar26 + 1 + lVar46);
          *(undefined1 *)(lVar16 + 1 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar18 + 1 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          *(undefined1 *)(lVar20 + 1 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar21 + 1 + lVar50);
          uVar38 = (ulong)*(byte *)(lVar26 + 2 + lVar46);
          uVar35 = (ulong)(*(byte *)(lVar34 + 1 + lVar50) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          *(undefined1 *)(lVar16 + 2 + lVar46) = *(undefined1 *)(uVar38 + lVar40);
          *(undefined1 *)(lVar18 + 2 + lVar46) = *(undefined1 *)(lVar12 + uVar38);
          *(undefined1 *)(lVar20 + 2 + lVar46) = *(undefined1 *)(lVar11 + uVar38);
          uVar27 = (ulong)*(byte *)(lVar26 + 3 + lVar46);
          *(undefined1 *)(lVar16 + 3 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar18 + 3 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          *(undefined1 *)(lVar20 + 3 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          uVar38 = (ulong)*(byte *)(lVar4 + 2 + lVar46);
          uVar27 = (ulong)*(byte *)(lVar2 + 1 + lVar50);
          uVar35 = (ulong)(*(byte *)(lVar3 + 1 + lVar50) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          *(undefined1 *)(lVar15 + 2 + lVar46) = *(undefined1 *)(uVar38 + lVar40);
          *(undefined1 *)(lVar17 + 2 + lVar46) = *(undefined1 *)(lVar12 + uVar38);
          *(undefined1 *)(lVar19 + 2 + lVar46) = *(undefined1 *)(lVar11 + uVar38);
          uVar27 = (ulong)*(byte *)(lVar4 + 3 + lVar46);
          *(undefined1 *)(lVar15 + 3 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar17 + 3 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          *(undefined1 *)(lVar19 + 3 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar2 + 2 + lVar50);
          uVar38 = (ulong)*(byte *)(lVar4 + 4 + lVar46);
          uVar35 = (ulong)(*(byte *)(lVar3 + 2 + lVar50) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          *(undefined1 *)(lVar15 + 4 + lVar46) = *(undefined1 *)(uVar38 + lVar40);
          *(undefined1 *)(lVar17 + 4 + lVar46) = *(undefined1 *)(lVar12 + uVar38);
          *(undefined1 *)(lVar19 + 4 + lVar46) = *(undefined1 *)(lVar11 + uVar38);
          uVar27 = (ulong)*(byte *)(lVar4 + 5 + lVar46);
          *(undefined1 *)(lVar15 + 5 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar17 + 5 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          *(undefined1 *)(lVar19 + 5 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar21 + 2 + lVar50);
          uVar38 = (ulong)*(byte *)(lVar26 + 4 + lVar46);
          uVar35 = (ulong)(*(byte *)(lVar34 + 2 + lVar50) | 0x200);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          *(undefined1 *)(lVar16 + 4 + lVar46) = *(undefined1 *)(uVar38 + lVar40);
          *(undefined1 *)(lVar18 + 4 + lVar46) = *(undefined1 *)(lVar11 + uVar38);
          *(undefined1 *)(lVar20 + 4 + lVar46) = *(undefined1 *)(lVar12 + uVar38);
          uVar27 = (ulong)*(byte *)(lVar26 + 5 + lVar46);
          *(undefined1 *)(lVar16 + 5 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar18 + 5 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          *(undefined1 *)(lVar20 + 5 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar21 + 3 + lVar50);
          uVar38 = (ulong)*(byte *)(lVar26 + 6 + lVar46);
          uVar35 = (ulong)(*(byte *)(lVar34 + 3 + lVar50) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          *(undefined1 *)(lVar16 + 6 + lVar46) = *(undefined1 *)(uVar38 + lVar40);
          *(undefined1 *)(lVar18 + 6 + lVar46) = *(undefined1 *)(lVar12 + uVar38);
          *(undefined1 *)(lVar20 + 6 + lVar46) = *(undefined1 *)(lVar11 + uVar38);
          uVar27 = (ulong)*(byte *)(lVar26 + 7 + lVar46);
          *(undefined1 *)(lVar16 + 7 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar18 + 7 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          *(undefined1 *)(lVar20 + 7 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          pbVar36 = (byte *)(lVar3 + 3 + lVar50);
          uVar27 = (ulong)*(byte *)(lVar2 + 3 + lVar50);
          lVar50 = lVar50 + 4;
          uVar38 = (ulong)*(byte *)(lVar4 + 6 + lVar46);
          uVar35 = (ulong)(*pbVar36 | 0x200);
          lVar40 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          iVar25 = iVar25 + -1;
          *(undefined1 *)(lVar15 + 6 + lVar46) = *(undefined1 *)(uVar38 + lVar40);
          *(undefined1 *)(lVar17 + 6 + lVar46) = *(undefined1 *)(lVar11 + uVar38);
          *(undefined1 *)(lVar19 + 6 + lVar46) = *(undefined1 *)(lVar12 + uVar38);
          uVar27 = (ulong)*(byte *)(lVar4 + 7 + lVar46);
          *(undefined1 *)(lVar15 + 7 + lVar46) = *(undefined1 *)(uVar27 + lVar40);
          *(undefined1 *)(lVar17 + 7 + lVar46) = *(undefined1 *)(lVar11 + uVar27);
          *(undefined1 *)(lVar19 + 7 + lVar46) = *(undefined1 *)(lVar12 + uVar27);
          lVar46 = lVar46 + 8;
        } while (iVar25 != 0);
        puVar24 = (undefined1 *)(lVar17 + lVar46);
        puVar47 = (undefined1 *)(lVar18 + lVar46);
        puVar45 = (undefined1 *)(lVar20 + lVar46);
        puVar22 = (undefined1 *)(lVar19 + lVar46);
        puVar31 = (undefined1 *)(lVar15 + lVar46);
        puVar32 = (undefined1 *)(lVar16 + lVar46);
        pbVar49 = (byte *)(lVar44 + iVar43 * iVar48 + lVar9 + lVar46);
        pbVar37 = (byte *)(lVar9 + iVar43 * iVar48 + lVar46);
        pbVar41 = (byte *)(lVar14 + iVar5 * iVar48 + lVar23 + lVar50);
        pbVar28 = (byte *)(lVar23 + iVar5 * iVar48 + lVar50);
        uVar13 = *(uint *)(param_1 + 0x40);
        pbVar36 = (byte *)(lVar10 + iVar30 * iVar48 + lVar50);
        pbVar39 = (byte *)(lVar33 + iVar30 * iVar48 + lVar10 + lVar50);
      }
      if ((uVar13 & 4) != 0) {
        uVar27 = (ulong)*pbVar37;
        lVar9 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar28 | 0x200) * 8);
        lVar23 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar28 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar36 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar36 * 8);
        *puVar31 = *(undefined1 *)(uVar27 + lVar23);
        *puVar24 = *(undefined1 *)(lVar10 + uVar27);
        *puVar22 = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)pbVar37[1];
        puVar31[1] = *(undefined1 *)(uVar27 + lVar23);
        puVar24[1] = *(undefined1 *)(lVar10 + uVar27);
        puVar22[1] = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)*pbVar49;
        lVar9 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar41 | 0x200) * 8);
        lVar23 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar41 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar39 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar39 * 8);
        *puVar32 = *(undefined1 *)(uVar27 + lVar23);
        *puVar47 = *(undefined1 *)(lVar10 + uVar27);
        *puVar45 = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)pbVar49[1];
        puVar32[1] = *(undefined1 *)(uVar27 + lVar23);
        puVar47[1] = *(undefined1 *)(lVar10 + uVar27);
        puVar45[1] = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)pbVar49[2];
        lVar9 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar41[1] | 0x200) * 8);
        lVar23 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar41[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar39[1] * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)pbVar39[1] * 8);
        puVar32[2] = *(undefined1 *)(uVar27 + lVar23);
        puVar47[2] = *(undefined1 *)(lVar10 + uVar27);
        puVar45[2] = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)pbVar49[3];
        pbVar49 = pbVar49 + 4;
        puVar32[3] = *(undefined1 *)(uVar27 + lVar23);
        puVar32 = puVar32 + 4;
        puVar47[3] = *(undefined1 *)(lVar10 + uVar27);
        puVar47 = puVar47 + 4;
        puVar45[3] = *(undefined1 *)(lVar9 + uVar27);
        puVar45 = puVar45 + 4;
        pbVar1 = pbVar28 + 1;
        uVar27 = (ulong)pbVar37[2];
        pbVar28 = pbVar28 + 2;
        lVar9 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar23 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar36[1] * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)pbVar36[1] * 8);
        puVar31[2] = *(undefined1 *)(uVar27 + lVar23);
        puVar24[2] = *(undefined1 *)(lVar10 + uVar27);
        puVar22[2] = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)pbVar37[3];
        puVar31[3] = *(undefined1 *)(uVar27 + lVar23);
        puVar31 = puVar31 + 4;
        pbVar39 = pbVar39 + 2;
        puVar24[3] = *(undefined1 *)(lVar10 + uVar27);
        puVar24 = puVar24 + 4;
        pbVar37 = pbVar37 + 4;
        puVar22[3] = *(undefined1 *)(lVar9 + uVar27);
        pbVar36 = pbVar36 + 2;
        pbVar41 = pbVar41 + 2;
        puVar22 = puVar22 + 4;
        uVar13 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar13 & 2) != 0) {
        uVar27 = (ulong)*pbVar37;
        lVar9 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar28 | 0x200) * 8);
        lVar23 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar28 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar36 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar36 * 8);
        *puVar31 = *(undefined1 *)(uVar27 + lVar23);
        *puVar24 = *(undefined1 *)(lVar10 + uVar27);
        *puVar22 = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)pbVar37[1];
        puVar31[1] = *(undefined1 *)(uVar27 + lVar23);
        puVar24[1] = *(undefined1 *)(lVar10 + uVar27);
        puVar22[1] = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)*pbVar49;
        lVar9 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar41 | 0x200) * 8);
        lVar23 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar41 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar39 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar39 * 8);
        *puVar32 = *(undefined1 *)(uVar27 + lVar23);
        *puVar47 = *(undefined1 *)(lVar10 + uVar27);
        *puVar45 = *(undefined1 *)(lVar9 + uVar27);
        uVar27 = (ulong)pbVar49[1];
        pbVar49 = pbVar49 + 2;
        puVar32[1] = *(undefined1 *)(uVar27 + lVar23);
        puVar31 = puVar31 + 2;
        puVar32 = puVar32 + 2;
        puVar24 = puVar24 + 2;
        puVar22 = puVar22 + 2;
        pbVar39 = pbVar39 + 1;
        puVar47[1] = *(undefined1 *)(lVar10 + uVar27);
        puVar47 = puVar47 + 2;
        pbVar41 = pbVar41 + 1;
        pbVar37 = pbVar37 + 2;
        puVar45[1] = *(undefined1 *)(lVar9 + uVar27);
        pbVar36 = pbVar36 + 1;
        pbVar28 = pbVar28 + 1;
        puVar45 = puVar45 + 2;
        uVar13 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar13 & 1) != 0) {
        uVar27 = (ulong)*pbVar37;
        lVar9 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar36 * 8);
        lVar10 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar28 | 0x200) * 8);
        *puVar31 = *(undefined1 *)
                    (uVar27 + (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar28 | 0x200) * 4) +
                              *(long *)(param_1 + 0x5a80 + (ulong)*pbVar36 * 8));
        *puVar24 = *(undefined1 *)(lVar9 + uVar27);
        *puVar22 = *(undefined1 *)(lVar10 + uVar27);
        uVar27 = (ulong)*pbVar49;
        lVar9 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar41 | 0x200) * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar39 * 8);
        *puVar32 = *(undefined1 *)
                    (uVar27 + (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar41 | 0x200) * 4) +
                              *(long *)(param_1 + 0x5a80 + (ulong)*pbVar39 * 8));
        *puVar47 = *(undefined1 *)(lVar10 + uVar27);
        *puVar45 = *(undefined1 *)(lVar9 + uVar27);
      }
      iVar48 = iVar48 + 2;
      iVar29 = iVar29 + 2;
      iVar42 = iVar42 + 2;
    } while (iVar48 < param_5);
  }
  return param_5;
}


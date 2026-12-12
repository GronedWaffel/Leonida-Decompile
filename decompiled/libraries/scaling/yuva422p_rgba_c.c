/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuva422p_rgba_c(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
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
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  int *piVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  byte *pbVar34;
  int iVar35;
  long lVar36;
  int iVar37;
  byte *pbVar38;
  int *piVar39;
  int iVar40;
  byte *pbVar41;
  byte *pbVar42;
  long lVar43;
  long lVar44;
  byte *pbVar45;
  long lVar46;
  byte *pbVar47;
  int iVar48;
  byte *pbVar49;
  long lVar50;
  long lVar51;
  byte *pbVar52;
  
  if (0 < param_5) {
    lVar12 = *param_6;
    lVar13 = *param_2;
    lVar14 = param_2[1];
    iVar48 = 0;
    lVar15 = param_2[2];
    lVar16 = param_2[3];
    iVar40 = param_4 + 1;
    iVar35 = param_4;
    do {
      uVar29 = *(uint *)(param_1 + 0x40);
      iVar7 = *param_7;
      iVar8 = *param_3;
      lVar51 = (long)iVar8;
      iVar9 = param_3[1];
      lVar46 = (long)iVar9;
      iVar10 = param_3[2];
      lVar33 = (long)iVar10;
      iVar11 = param_3[3];
      lVar44 = (long)iVar11;
      iVar37 = (int)uVar29 >> 3;
      if (iVar37 == 0) {
        lVar43 = (long)iVar48;
        pbVar49 = (byte *)(lVar51 * lVar43 + lVar13);
        piVar39 = (int *)((iVar48 + param_4) * iVar7 + lVar12);
        pbVar41 = (byte *)(lVar46 * lVar43 + lVar14);
        piVar28 = (int *)((iVar48 + 1 + param_4) * iVar7 + lVar12);
        pbVar52 = pbVar49 + lVar51;
        pbVar38 = (byte *)(lVar33 * lVar43 + lVar15);
        pbVar42 = (byte *)(lVar43 * lVar44 + lVar16);
        pbVar47 = pbVar41 + lVar46;
        pbVar34 = pbVar38 + lVar33;
        pbVar45 = pbVar42 + lVar44;
      }
      else {
        lVar24 = iVar7 * iVar40 + lVar12;
        lVar30 = iVar7 * iVar35 + lVar12;
        lVar43 = lVar13 + iVar8 * iVar48;
        lVar19 = lVar13 + lVar51 + (long)(iVar8 * iVar48);
        lVar3 = lVar14 + iVar9 * iVar48;
        lVar36 = lVar14 + lVar46 + (long)(iVar9 * iVar48);
        lVar50 = 0;
        lVar25 = lVar15 + lVar33 + (long)(iVar10 * iVar48);
        lVar4 = lVar15 + iVar10 * iVar48;
        lVar20 = lVar44 + lVar16 + (long)(iVar11 * iVar48);
        lVar31 = iVar11 * iVar48 + lVar16;
        lVar27 = 0;
        lVar23 = 0;
        do {
          lVar32 = (ulong)*(byte *)(lVar43 + lVar50 * 2) * 4;
          uVar21 = (ulong)(*(byte *)(lVar4 + lVar50) | 0x200);
          lVar17 = *(long *)(param_1 + 0x2280 + uVar21 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar21 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar3 + lVar50) * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar3 + lVar50) * 8);
          *(uint *)(lVar30 + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar43 + 1 + lVar50 * 2) * 4;
          *(uint *)(lVar30 + 4 + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + 1 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          uVar21 = (ulong)(*(byte *)(lVar25 + lVar50) | 0x200);
          lVar32 = (ulong)*(byte *)(lVar19 + lVar50 * 2) * 4;
          lVar17 = *(long *)(param_1 + 0x2280 + uVar21 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar21 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar36 + lVar50) * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar36 + lVar50) * 8);
          *(uint *)(lVar24 + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar19 + 1 + lVar50 * 2) * 4;
          *(uint *)(lVar24 + 4 + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + 1 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          uVar21 = (ulong)*(byte *)(lVar36 + 1 + lVar50);
          uVar26 = (ulong)(*(byte *)(lVar25 + 1 + lVar50) | 0x200);
          lVar32 = (ulong)*(byte *)(lVar19 + 2 + lVar50 * 2) * 4;
          lVar17 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          *(uint *)(lVar24 + 8 + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + 2 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar19 + 3 + lVar50 * 2) * 4;
          *(uint *)(lVar24 + 0xc + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + 3 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          uVar21 = (ulong)*(byte *)(lVar3 + 1 + lVar50);
          uVar26 = (ulong)(*(byte *)(lVar4 + 1 + lVar50) | 0x200);
          lVar32 = (ulong)*(byte *)(lVar43 + 2 + lVar50 * 2) * 4;
          lVar17 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          *(uint *)(lVar30 + 8 + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + 2 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar43 + 3 + lVar50 * 2) * 4;
          *(uint *)(lVar30 + 0xc + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + 3 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          uVar21 = (ulong)*(byte *)(lVar3 + 2 + lVar50);
          uVar26 = (ulong)(*(byte *)(lVar4 + 2 + lVar50) | 0x200);
          lVar32 = (ulong)*(byte *)(lVar43 + 4 + lVar50 * 2) * 4;
          lVar17 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          *(uint *)(lVar30 + 0x10 + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + 4 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar43 + 5 + lVar50 * 2) * 4;
          *(uint *)(lVar30 + 0x14 + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + 5 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          uVar21 = (ulong)*(byte *)(lVar36 + 2 + lVar50);
          uVar26 = (ulong)(*(byte *)(lVar25 + 2 + lVar50) | 0x200);
          lVar32 = (ulong)*(byte *)(lVar19 + 4 + lVar50 * 2) * 4;
          lVar17 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          *(uint *)(lVar24 + 0x10 + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + 4 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar19 + 5 + lVar50 * 2) * 4;
          *(uint *)(lVar24 + 0x14 + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + 5 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          uVar21 = (ulong)*(byte *)(lVar36 + 3 + lVar50);
          uVar26 = (ulong)(*(byte *)(lVar25 + 3 + lVar50) | 0x200);
          lVar32 = (ulong)*(byte *)(lVar19 + 6 + lVar50 * 2) * 4;
          lVar17 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          *(uint *)(lVar24 + 0x18 + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + 6 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar19 + 7 + lVar50 * 2) * 4;
          *(uint *)(lVar24 + 0x1c + lVar50 * 8) =
               (uint)*(byte *)(lVar20 + 7 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          uVar21 = (ulong)*(byte *)(lVar3 + 3 + lVar50);
          lVar32 = (ulong)*(byte *)(lVar43 + 6 + lVar50 * 2) * 4;
          uVar26 = (ulong)(*(byte *)(lVar4 + 3 + lVar50) | 0x200);
          lVar17 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar22 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar21 * 8);
          lVar18 = *(long *)(param_1 + 0x8280 + uVar21 * 8);
          *(uint *)(lVar30 + 0x18 + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + 6 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar32 = (ulong)*(byte *)(lVar43 + 7 + lVar50 * 2) * 4;
          *(uint *)(lVar30 + 0x1c + lVar50 * 8) =
               (uint)*(byte *)(lVar31 + 7 + lVar50 * 2) * 0x1000000 +
               *(int *)(lVar32 + lVar22) + *(int *)(lVar17 + lVar32) + *(int *)(lVar18 + lVar32);
          lVar50 = lVar50 + 4;
          lVar27 = lVar27 + 8;
          lVar23 = lVar23 + -0x20;
          iVar37 = iVar37 + -1;
        } while (iVar37 != 0);
        piVar39 = (int *)(lVar30 - lVar23);
        piVar28 = (int *)(lVar24 - lVar23);
        uVar29 = *(uint *)(param_1 + 0x40);
        pbVar52 = (byte *)(lVar51 + iVar8 * iVar48 + lVar13 + lVar27);
        pbVar47 = (byte *)(lVar46 + iVar9 * iVar48 + lVar14 + lVar50);
        pbVar41 = (byte *)(lVar14 + iVar9 * iVar48 + lVar50);
        pbVar49 = (byte *)(lVar13 + iVar8 * iVar48 + lVar27);
        pbVar38 = (byte *)(lVar15 + iVar10 * iVar48 + lVar50);
        pbVar34 = (byte *)(lVar33 + iVar10 * iVar48 + lVar50 + lVar15);
        pbVar45 = (byte *)(lVar44 + iVar11 * iVar48 + lVar16 + lVar27);
        pbVar42 = (byte *)(iVar11 * iVar48 + lVar16 + lVar27);
      }
      if ((uVar29 & 4) != 0) {
        lVar51 = (ulong)*pbVar49 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar38 | 0x200) * 8);
        lVar46 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar38 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar41 * 8);
        lVar44 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar41 * 8);
        *piVar39 = (uint)*pbVar42 * 0x1000000 +
                   *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) + *(int *)(lVar44 + lVar51)
        ;
        lVar51 = (ulong)pbVar49[1] * 4;
        piVar39[1] = (uint)pbVar42[1] * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        lVar51 = (ulong)*pbVar52 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar34 | 0x200) * 8);
        lVar46 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar34 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar47 * 8);
        lVar44 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar47 * 8);
        *piVar28 = (uint)*pbVar45 * 0x1000000 +
                   *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) + *(int *)(lVar44 + lVar51)
        ;
        lVar51 = (ulong)pbVar52[1] * 4;
        piVar28[1] = (uint)pbVar45[1] * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        lVar51 = (ulong)pbVar52[2] * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar34[1] | 0x200) * 8);
        lVar46 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar34[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar47[1] * 8);
        lVar44 = *(long *)(param_1 + 0x8280 + (ulong)pbVar47[1] * 8);
        piVar28[2] = (uint)pbVar45[2] * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        lVar51 = (ulong)pbVar52[3] * 4;
        piVar28[3] = (uint)pbVar45[3] * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        piVar28 = piVar28 + 4;
        pbVar2 = pbVar38 + 1;
        pbVar1 = pbVar41 + 1;
        pbVar41 = pbVar41 + 2;
        pbVar38 = pbVar38 + 2;
        lVar51 = (ulong)pbVar49[2] * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar2 | 0x200) * 8);
        lVar46 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar2 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar1 * 8);
        lVar44 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar1 * 8);
        piVar39[2] = (uint)pbVar42[2] * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        pbVar34 = pbVar34 + 2;
        pbVar52 = pbVar52 + 4;
        pbVar45 = pbVar45 + 4;
        pbVar2 = pbVar49 + 3;
        pbVar49 = pbVar49 + 4;
        pbVar47 = pbVar47 + 2;
        lVar51 = (ulong)*pbVar2 * 4;
        pbVar2 = pbVar42 + 3;
        pbVar42 = pbVar42 + 4;
        piVar39[3] = (uint)*pbVar2 * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        piVar39 = piVar39 + 4;
        uVar29 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar29 & 2) != 0) {
        bVar5 = *pbVar38;
        bVar6 = *pbVar41;
        pbVar41 = pbVar41 + 1;
        pbVar38 = pbVar38 + 1;
        lVar51 = (ulong)*pbVar49 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(bVar5 | 0x200) * 8);
        lVar46 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar5 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar6 * 8);
        lVar44 = *(long *)(param_1 + 0x8280 + (ulong)bVar6 * 8);
        *piVar39 = (uint)*pbVar42 * 0x1000000 +
                   *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) + *(int *)(lVar44 + lVar51)
        ;
        pbVar2 = pbVar49 + 1;
        pbVar49 = pbVar49 + 2;
        lVar51 = (ulong)*pbVar2 * 4;
        pbVar2 = pbVar42 + 1;
        pbVar42 = pbVar42 + 2;
        piVar39[1] = (uint)*pbVar2 * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        piVar39 = piVar39 + 2;
        lVar51 = (ulong)*pbVar52 * 4;
        lVar33 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar34 | 0x200) * 8);
        lVar46 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar34 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar47 * 8);
        lVar44 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar47 * 8);
        pbVar47 = pbVar47 + 1;
        pbVar34 = pbVar34 + 1;
        *piVar28 = (uint)*pbVar45 * 0x1000000 +
                   *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) + *(int *)(lVar44 + lVar51)
        ;
        pbVar2 = pbVar52 + 1;
        pbVar52 = pbVar52 + 2;
        lVar51 = (ulong)*pbVar2 * 4;
        pbVar2 = pbVar45 + 1;
        pbVar45 = pbVar45 + 2;
        piVar28[1] = (uint)*pbVar2 * 0x1000000 +
                     *(int *)(lVar51 + lVar46) + *(int *)(lVar33 + lVar51) +
                     *(int *)(lVar44 + lVar51);
        piVar28 = piVar28 + 2;
        uVar29 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar29 & 1) != 0) {
        lVar33 = (ulong)*pbVar49 * 4;
        *piVar39 = (uint)*pbVar42 * 0x1000000 +
                   *(int *)(lVar33 + (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar38 | 0x200) * 4)
                                     + *(long *)(param_1 + 0x5a80 + (ulong)*pbVar41 * 8)) +
                   *(int *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar38 | 0x200) * 8) + lVar33) +
                   *(int *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar41 * 8) + lVar33);
        lVar33 = (ulong)*pbVar52 * 4;
        *piVar28 = (uint)*pbVar45 * 0x1000000 +
                   *(int *)(lVar33 + (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar34 | 0x200) * 4)
                                     + *(long *)(param_1 + 0x5a80 + (ulong)*pbVar47 * 8)) +
                   *(int *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar34 | 0x200) * 8) + lVar33) +
                   *(int *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar47 * 8) + lVar33);
      }
      iVar48 = iVar48 + 2;
      iVar35 = iVar35 + 2;
      iVar40 = iVar40 + 2;
    } while (iVar48 < param_5);
  }
  return param_5;
}


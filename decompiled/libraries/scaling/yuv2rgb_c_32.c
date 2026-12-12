/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv2rgb_c_32(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  byte *pbVar20;
  long lVar21;
  byte *pbVar22;
  int iVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  int *piVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  int *piVar33;
  int iVar34;
  byte *pbVar35;
  int iVar36;
  uint uVar37;
  long lVar38;
  
  if (0 < param_5) {
    lVar7 = *param_6;
    lVar8 = *param_2;
    lVar9 = param_2[1];
    iVar36 = 0;
    uVar37 = 0;
    lVar10 = param_2[2];
    iVar23 = param_4 + 1;
    iVar29 = param_4;
    do {
      iVar5 = *param_7;
      iVar6 = *param_3;
      lVar21 = (long)iVar6;
      uVar13 = *(uint *)(param_1 + 0x40);
      iVar34 = (int)uVar13 >> 3;
      if (iVar34 == 0) {
        piVar27 = (int *)((int)((uVar37 + param_4) * iVar5) + lVar7);
        pbVar20 = (byte *)(lVar21 * (int)uVar37 + lVar8);
        piVar33 = (int *)((int)((uVar37 + 1 + param_4) * iVar5) + lVar7);
        pbVar16 = (byte *)((int)(param_3[1] * (uVar37 >> 1)) + lVar9);
        pbVar35 = (byte *)((int)(param_3[2] * (uVar37 >> 1)) + lVar10);
        pbVar22 = pbVar20 + lVar21;
      }
      else {
        lVar19 = 0;
        lVar32 = iVar5 * iVar23 + lVar7;
        lVar26 = iVar5 * iVar29 + lVar7;
        lVar14 = param_3[1] * iVar36 + lVar9;
        lVar18 = 0;
        lVar17 = lVar8 + (int)(iVar6 * uVar37);
        lVar30 = lVar8 + lVar21 + (long)(int)(iVar6 * uVar37);
        lVar28 = 0;
        lVar15 = param_3[2] * iVar36 + lVar10;
        do {
          lVar19 = lVar19 + -0x20;
          lVar28 = lVar28 + -8;
          lVar24 = (ulong)*(byte *)(lVar17 + lVar18 * 2) * 4;
          uVar25 = (ulong)(*(byte *)(lVar15 + lVar18) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar25 * 8);
          lVar38 = (long)*(int *)(param_1 + 0xe80 + uVar25 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar14 + lVar18) * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar14 + lVar18) * 8);
          *(int *)(lVar26 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar11 + lVar24) + *(int *)(lVar12 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar17 + 1 + lVar18 * 2) * 4;
          *(int *)(lVar26 + 4 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar11 + lVar24) + *(int *)(lVar12 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar30 + lVar18 * 2) * 4;
          *(int *)(lVar32 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar11 + lVar24) + *(int *)(lVar12 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar30 + 1 + lVar18 * 2) * 4;
          *(int *)(lVar32 + 4 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar11 + lVar24) + *(int *)(lVar12 + lVar24);
          uVar25 = (ulong)*(byte *)(lVar14 + 1 + lVar18);
          uVar31 = (ulong)(*(byte *)(lVar15 + 1 + lVar18) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar25 * 8);
          lVar38 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar25 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar24 = (ulong)*(byte *)(lVar30 + 2 + lVar18 * 2) * 4;
          *(int *)(lVar32 + 8 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar30 + 3 + lVar18 * 2) * 4;
          *(int *)(lVar32 + 0xc + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar17 + 2 + lVar18 * 2) * 4;
          *(int *)(lVar26 + 8 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar17 + 3 + lVar18 * 2) * 4;
          *(int *)(lVar26 + 0xc + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          uVar25 = (ulong)*(byte *)(lVar14 + 2 + lVar18);
          uVar31 = (ulong)(*(byte *)(lVar15 + 2 + lVar18) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar25 * 8);
          lVar38 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar25 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar24 = (ulong)*(byte *)(lVar17 + 4 + lVar18 * 2) * 4;
          *(int *)(lVar26 + 0x10 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar17 + 5 + lVar18 * 2) * 4;
          *(int *)(lVar26 + 0x14 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar30 + 4 + lVar18 * 2) * 4;
          *(int *)(lVar32 + 0x10 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar30 + 5 + lVar18 * 2) * 4;
          *(int *)(lVar32 + 0x14 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          uVar25 = (ulong)*(byte *)(lVar14 + 3 + lVar18);
          uVar31 = (ulong)(*(byte *)(lVar15 + 3 + lVar18) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar25 * 8);
          lVar38 = (long)*(int *)(param_1 + 0xe80 + uVar31 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar25 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar31 * 8);
          lVar24 = (ulong)*(byte *)(lVar30 + 6 + lVar18 * 2) * 4;
          *(int *)(lVar32 + 0x18 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar30 + 7 + lVar18 * 2) * 4;
          *(int *)(lVar32 + 0x1c + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar17 + 6 + lVar18 * 2) * 4;
          *(int *)(lVar26 + 0x18 + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar24 = (ulong)*(byte *)(lVar17 + 7 + lVar18 * 2) * 4;
          iVar34 = iVar34 + -1;
          *(int *)(lVar26 + 0x1c + lVar18 * 8) =
               *(int *)(lVar24 + lVar38) + *(int *)(lVar12 + lVar24) + *(int *)(lVar11 + lVar24);
          lVar18 = lVar18 + 4;
        } while (iVar34 != 0);
        piVar27 = (int *)(lVar26 - lVar19);
        piVar33 = (int *)(lVar32 - lVar19);
        uVar13 = *(uint *)(param_1 + 0x40);
        pbVar35 = (byte *)(lVar15 + lVar18);
        pbVar20 = (byte *)((lVar8 + (int)(iVar6 * uVar37)) - lVar28);
        pbVar22 = (byte *)((lVar21 + (int)(iVar6 * uVar37) + lVar8) - lVar28);
        pbVar16 = (byte *)(lVar14 + lVar18);
      }
      if ((uVar13 & 4) != 0) {
        lVar21 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar35 | 0x200) * 8);
        lVar14 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar35 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar16 * 8);
        lVar18 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar16 * 8);
        lVar17 = (ulong)*pbVar20 * 4;
        *piVar27 = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) + *(int *)(lVar18 + lVar17)
        ;
        lVar17 = (ulong)pbVar20[1] * 4;
        piVar27[1] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        lVar17 = (ulong)*pbVar22 * 4;
        *piVar33 = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) + *(int *)(lVar18 + lVar17)
        ;
        lVar17 = (ulong)pbVar22[1] * 4;
        piVar33[1] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        pbVar1 = pbVar35 + 1;
        pbVar2 = pbVar16 + 1;
        pbVar16 = pbVar16 + 2;
        pbVar35 = pbVar35 + 2;
        lVar21 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar14 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar2 * 8);
        lVar18 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar2 * 8);
        lVar17 = (ulong)pbVar22[2] * 4;
        piVar33[2] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        pbVar1 = pbVar22 + 3;
        pbVar22 = pbVar22 + 4;
        lVar17 = (ulong)*pbVar1 * 4;
        piVar33[3] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        piVar33 = piVar33 + 4;
        lVar17 = (ulong)pbVar20[2] * 4;
        piVar27[2] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        pbVar1 = pbVar20 + 3;
        pbVar20 = pbVar20 + 4;
        lVar17 = (ulong)*pbVar1 * 4;
        piVar27[3] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        piVar27 = piVar27 + 4;
        uVar13 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar13 & 2) != 0) {
        bVar3 = *pbVar35;
        bVar4 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        pbVar35 = pbVar35 + 1;
        lVar21 = *(long *)(param_1 + 0x2280 + (ulong)(bVar3 | 0x200) * 8);
        lVar14 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar3 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar4 * 8);
        lVar18 = *(long *)(param_1 + 0x8280 + (ulong)bVar4 * 8);
        lVar17 = (ulong)*pbVar20 * 4;
        *piVar27 = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) + *(int *)(lVar18 + lVar17)
        ;
        pbVar1 = pbVar20 + 1;
        pbVar20 = pbVar20 + 2;
        lVar17 = (ulong)*pbVar1 * 4;
        piVar27[1] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        piVar27 = piVar27 + 2;
        lVar17 = (ulong)*pbVar22 * 4;
        *piVar33 = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) + *(int *)(lVar18 + lVar17)
        ;
        pbVar1 = pbVar22 + 1;
        pbVar22 = pbVar22 + 2;
        lVar17 = (ulong)*pbVar1 * 4;
        piVar33[1] = *(int *)(lVar17 + lVar14) + *(int *)(lVar21 + lVar17) +
                     *(int *)(lVar18 + lVar17);
        piVar33 = piVar33 + 2;
        uVar13 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar13 & 1) != 0) {
        lVar14 = (ulong)*pbVar20 * 4;
        lVar21 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar35 | 0x200) * 8);
        lVar17 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar35 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar16 * 8);
        lVar18 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar16 * 8);
        *piVar27 = *(int *)(lVar14 + lVar17) + *(int *)(lVar21 + lVar14) + *(int *)(lVar18 + lVar14)
        ;
        lVar14 = (ulong)*pbVar22 * 4;
        *piVar33 = *(int *)(lVar14 + lVar17) + *(int *)(lVar21 + lVar14) + *(int *)(lVar18 + lVar14)
        ;
      }
      uVar37 = uVar37 + 2;
      iVar29 = iVar29 + 2;
      iVar36 = iVar36 + 1;
      iVar23 = iVar23 + 2;
    } while ((int)uVar37 < param_5);
  }
  return param_5;
}


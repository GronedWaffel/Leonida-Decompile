/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

int yuv420p_gbrp_c(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                  int *param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  undefined1 *puVar24;
  long lVar25;
  long lVar26;
  byte *pbVar27;
  ulong uVar28;
  long lVar29;
  undefined1 *puVar30;
  long lVar31;
  long lVar32;
  byte *pbVar33;
  int iVar34;
  long lVar35;
  byte *pbVar36;
  int iVar37;
  ulong uVar38;
  byte *pbVar39;
  undefined1 *puVar40;
  int iStack_ac;
  
  if (0 < param_5) {
    iVar37 = 0;
    uVar10 = 0;
    iVar21 = param_4 + 1;
    iStack_ac = param_4;
    do {
      lVar25 = *param_6;
      lVar12 = param_6[1];
      iVar4 = *param_7;
      iVar5 = param_7[1];
      lVar29 = *param_2;
      iVar6 = param_7[2];
      iVar22 = *param_3;
      lVar31 = (long)iVar22;
      lVar13 = param_6[2];
      uVar7 = *(uint *)(param_1 + 0x40);
      if ((int)uVar7 >> 3 == 0) {
        iVar22 = uVar10 + 1 + param_4;
        iVar34 = uVar10 + param_4;
        puVar40 = (undefined1 *)(iVar4 * iVar34 + lVar25);
        puVar14 = (undefined1 *)(iVar4 * iVar22 + lVar25);
        pbVar39 = (byte *)(lVar29 + lVar31 * (int)uVar10);
        pbVar27 = (byte *)(param_2[1] + (long)(int)(param_3[1] * (uVar10 >> 1)));
        pbVar33 = (byte *)(param_2[2] + (long)(int)(param_3[2] * (uVar10 >> 1)));
        puVar20 = (undefined1 *)(iVar5 * iVar34 + lVar12);
        puVar24 = (undefined1 *)(iVar5 * iVar22 + lVar12);
        puVar30 = (undefined1 *)(iVar34 * iVar6 + lVar13);
        puVar19 = (undefined1 *)(iVar6 * iVar22 + lVar13);
        pbVar36 = pbVar39 + lVar31;
      }
      else {
        lVar16 = iVar4 * iVar21 + lVar25;
        lVar25 = iVar4 * iStack_ac + lVar25;
        lVar11 = iVar5 * iStack_ac + lVar12;
        lVar12 = iVar5 * iVar21 + lVar12;
        lVar17 = iVar6 * iVar21 + lVar13;
        lVar13 = iVar6 * iStack_ac + lVar13;
        lVar1 = lVar29 + (int)(iVar22 * uVar10);
        lVar18 = lVar31 + lVar29 + (long)(int)(iVar22 * uVar10);
        lVar32 = 0;
        lVar2 = param_2[1] + (long)(param_3[1] * iVar37);
        lVar35 = 0;
        lVar3 = param_2[2] + (long)(param_3[2] * iVar37);
        lVar26 = 0;
        do {
          uVar38 = (ulong)*(byte *)(lVar2 + lVar35 * 4);
          uVar28 = (ulong)*(byte *)(lVar1 + lVar32);
          uVar15 = (ulong)(*(byte *)(lVar3 + lVar35 * 4) | 0x200);
          lVar8 = *(long *)(param_1 + 0x2280 + uVar15 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar15 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar38 * 8);
          lVar9 = *(long *)(param_1 + 0x8280 + uVar38 * 8);
          *(undefined1 *)(lVar25 + lVar32) = *(undefined1 *)(uVar28 + lVar23);
          *(undefined1 *)(lVar11 + lVar32) = *(undefined1 *)(lVar9 + uVar28);
          *(undefined1 *)(lVar13 + lVar32) = *(undefined1 *)(lVar8 + uVar28);
          uVar15 = (ulong)*(byte *)(lVar1 + 1 + lVar32);
          *(undefined1 *)(lVar25 + 1 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar11 + 1 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar13 + 1 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar18 + lVar32);
          *(undefined1 *)(lVar16 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar12 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar17 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar18 + 1 + lVar32);
          *(undefined1 *)(lVar16 + 1 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar12 + 1 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar17 + 1 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar2 + 1 + lVar35 * 4);
          uVar38 = (ulong)*(byte *)(lVar18 + 2 + lVar32);
          uVar28 = (ulong)(*(byte *)(lVar3 + 1 + lVar35 * 4) | 0x200);
          lVar8 = *(long *)(param_1 + 0x2280 + uVar28 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar28 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar15 * 8);
          lVar9 = *(long *)(param_1 + 0x8280 + uVar15 * 8);
          *(undefined1 *)(lVar16 + 2 + lVar32) = *(undefined1 *)(uVar38 + lVar23);
          *(undefined1 *)(lVar12 + 2 + lVar32) = *(undefined1 *)(lVar9 + uVar38);
          *(undefined1 *)(lVar17 + 2 + lVar32) = *(undefined1 *)(lVar8 + uVar38);
          uVar15 = (ulong)*(byte *)(lVar18 + 3 + lVar32);
          *(undefined1 *)(lVar16 + 3 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar12 + 3 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar17 + 3 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar1 + 2 + lVar32);
          *(undefined1 *)(lVar25 + 2 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar11 + 2 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar13 + 2 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar1 + 3 + lVar32);
          *(undefined1 *)(lVar25 + 3 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar11 + 3 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar13 + 3 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar2 + 2 + lVar35 * 4);
          uVar38 = (ulong)*(byte *)(lVar1 + 4 + lVar32);
          uVar28 = (ulong)(*(byte *)(lVar3 + 2 + lVar35 * 4) | 0x200);
          lVar8 = *(long *)(param_1 + 0x2280 + uVar28 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar28 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar15 * 8);
          lVar9 = *(long *)(param_1 + 0x8280 + uVar15 * 8);
          *(undefined1 *)(lVar25 + 4 + lVar32) = *(undefined1 *)(uVar38 + lVar23);
          *(undefined1 *)(lVar11 + 4 + lVar32) = *(undefined1 *)(lVar9 + uVar38);
          *(undefined1 *)(lVar13 + 4 + lVar32) = *(undefined1 *)(lVar8 + uVar38);
          uVar15 = (ulong)*(byte *)(lVar1 + 5 + lVar32);
          *(undefined1 *)(lVar25 + 5 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar11 + 5 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar13 + 5 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar18 + 4 + lVar32);
          *(undefined1 *)(lVar16 + 4 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar12 + 4 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar17 + 4 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar18 + 5 + lVar32);
          *(undefined1 *)(lVar16 + 5 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar12 + 5 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar17 + 5 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar2 + 3 + lVar35 * 4);
          lVar8 = lVar35 * 4;
          uVar38 = (ulong)*(byte *)(lVar18 + 6 + lVar32);
          lVar35 = lVar35 + 1;
          uVar28 = (ulong)(*(byte *)(lVar3 + 3 + lVar8) | 0x200);
          lVar26 = lVar26 + -4;
          lVar8 = *(long *)(param_1 + 0x2280 + uVar28 * 8);
          lVar23 = (long)*(int *)(param_1 + 0xe80 + uVar28 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar15 * 8);
          lVar9 = *(long *)(param_1 + 0x8280 + uVar15 * 8);
          *(undefined1 *)(lVar16 + 6 + lVar32) = *(undefined1 *)(uVar38 + lVar23);
          *(undefined1 *)(lVar12 + 6 + lVar32) = *(undefined1 *)(lVar9 + uVar38);
          *(undefined1 *)(lVar17 + 6 + lVar32) = *(undefined1 *)(lVar8 + uVar38);
          uVar15 = (ulong)*(byte *)(lVar18 + 7 + lVar32);
          *(undefined1 *)(lVar16 + 7 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar12 + 7 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar17 + 7 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar1 + 6 + lVar32);
          *(undefined1 *)(lVar25 + 6 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar11 + 6 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar13 + 6 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          uVar15 = (ulong)*(byte *)(lVar1 + 7 + lVar32);
          *(undefined1 *)(lVar25 + 7 + lVar32) = *(undefined1 *)(uVar15 + lVar23);
          *(undefined1 *)(lVar11 + 7 + lVar32) = *(undefined1 *)(lVar9 + uVar15);
          *(undefined1 *)(lVar13 + 7 + lVar32) = *(undefined1 *)(lVar8 + uVar15);
          lVar32 = lVar32 + 8;
        } while ((int)uVar7 >> 3 != (int)lVar35);
        puVar20 = (undefined1 *)(lVar11 + lVar32);
        puVar40 = (undefined1 *)(lVar25 + lVar32);
        puVar14 = (undefined1 *)(lVar16 + lVar32);
        puVar24 = (undefined1 *)(lVar12 + lVar32);
        puVar30 = (undefined1 *)(lVar13 + lVar32);
        puVar19 = (undefined1 *)(lVar17 + lVar32);
        pbVar27 = (byte *)(lVar2 - lVar26);
        pbVar39 = (byte *)(lVar29 + (int)(iVar22 * uVar10) + lVar32);
        pbVar36 = (byte *)(lVar31 + (int)(iVar22 * uVar10) + lVar29 + lVar32);
        pbVar33 = (byte *)(lVar3 - lVar26);
        uVar7 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar7 & 4) != 0) {
        uVar15 = (ulong)*pbVar39;
        lVar25 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar33 | 0x200) * 8);
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar33 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar27 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar27 * 8);
        *puVar40 = *(undefined1 *)(uVar15 + lVar29);
        *puVar20 = *(undefined1 *)(lVar12 + uVar15);
        *puVar30 = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)pbVar39[1];
        puVar40[1] = *(undefined1 *)(uVar15 + lVar29);
        puVar20[1] = *(undefined1 *)(lVar12 + uVar15);
        puVar30[1] = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)*pbVar36;
        *puVar14 = *(undefined1 *)(uVar15 + lVar29);
        *puVar24 = *(undefined1 *)(lVar12 + uVar15);
        *puVar19 = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)pbVar36[1];
        puVar14[1] = *(undefined1 *)(uVar15 + lVar29);
        puVar24[1] = *(undefined1 *)(lVar12 + uVar15);
        puVar19[1] = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)pbVar36[2];
        lVar25 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar33[1] | 0x200) * 8);
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar33[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar27[1] * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)pbVar27[1] * 8);
        puVar14[2] = *(undefined1 *)(uVar15 + lVar29);
        puVar24[2] = *(undefined1 *)(lVar12 + uVar15);
        puVar19[2] = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)pbVar36[3];
        pbVar36 = pbVar36 + 4;
        puVar14[3] = *(undefined1 *)(uVar15 + lVar29);
        puVar14 = puVar14 + 4;
        puVar24[3] = *(undefined1 *)(lVar12 + uVar15);
        puVar24 = puVar24 + 4;
        puVar19[3] = *(undefined1 *)(lVar25 + uVar15);
        puVar19 = puVar19 + 4;
        uVar15 = (ulong)pbVar39[2];
        puVar40[2] = *(undefined1 *)(uVar15 + lVar29);
        puVar20[2] = *(undefined1 *)(lVar12 + uVar15);
        puVar30[2] = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)pbVar39[3];
        puVar40[3] = *(undefined1 *)(uVar15 + lVar29);
        puVar40 = puVar40 + 4;
        puVar20[3] = *(undefined1 *)(lVar12 + uVar15);
        puVar20 = puVar20 + 4;
        puVar30[3] = *(undefined1 *)(lVar25 + uVar15);
        pbVar33 = pbVar33 + 2;
        puVar30 = puVar30 + 4;
        uVar7 = *(uint *)(param_1 + 0x40);
        pbVar27 = pbVar27 + 2;
        pbVar39 = pbVar39 + 4;
      }
      if ((uVar7 & 2) != 0) {
        uVar15 = (ulong)*pbVar39;
        lVar25 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar33 | 0x200) * 8);
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar33 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar27 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar27 * 8);
        *puVar40 = *(undefined1 *)(uVar15 + lVar29);
        *puVar20 = *(undefined1 *)(lVar12 + uVar15);
        *puVar30 = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)pbVar39[1];
        pbVar39 = pbVar39 + 2;
        puVar40[1] = *(undefined1 *)(uVar15 + lVar29);
        puVar20[1] = *(undefined1 *)(lVar12 + uVar15);
        puVar30[1] = *(undefined1 *)(lVar25 + uVar15);
        puVar30 = puVar30 + 2;
        uVar15 = (ulong)*pbVar36;
        *puVar14 = *(undefined1 *)(uVar15 + lVar29);
        *puVar24 = *(undefined1 *)(lVar12 + uVar15);
        puVar20 = puVar20 + 2;
        *puVar19 = *(undefined1 *)(lVar25 + uVar15);
        uVar15 = (ulong)pbVar36[1];
        pbVar36 = pbVar36 + 2;
        puVar14[1] = *(undefined1 *)(uVar15 + lVar29);
        puVar14 = puVar14 + 2;
        puVar24[1] = *(undefined1 *)(lVar12 + uVar15);
        puVar24 = puVar24 + 2;
        puVar40 = puVar40 + 2;
        puVar19[1] = *(undefined1 *)(lVar25 + uVar15);
        pbVar33 = pbVar33 + 1;
        puVar19 = puVar19 + 2;
        uVar7 = *(uint *)(param_1 + 0x40);
        pbVar27 = pbVar27 + 1;
      }
      if ((uVar7 & 1) != 0) {
        uVar15 = (ulong)*pbVar39;
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar33 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar27 * 8);
        lVar25 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar27 * 8);
        lVar12 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar33 | 0x200) * 8);
        *puVar40 = *(undefined1 *)(uVar15 + lVar29);
        *puVar20 = *(undefined1 *)(lVar25 + uVar15);
        *puVar30 = *(undefined1 *)(lVar12 + uVar15);
        uVar15 = (ulong)*pbVar36;
        *puVar14 = *(undefined1 *)(uVar15 + lVar29);
        *puVar24 = *(undefined1 *)(lVar25 + uVar15);
        *puVar19 = *(undefined1 *)(lVar12 + uVar15);
      }
      iStack_ac = iStack_ac + 2;
      iVar21 = iVar21 + 2;
      iVar37 = iVar37 + 1;
      uVar10 = uVar10 + 2;
    } while ((int)uVar10 < param_5);
  }
  return param_5;
}


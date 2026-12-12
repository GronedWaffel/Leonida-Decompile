/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv422p_rgb24_c(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                   int *param_7)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  byte *pbVar27;
  long lVar28;
  undefined1 *puVar29;
  int iVar30;
  byte *pbVar31;
  long lVar32;
  int iVar33;
  int iVar34;
  byte *pbVar35;
  long lVar36;
  long lVar37;
  byte *pbVar38;
  long lVar39;
  undefined1 *puVar40;
  long lVar41;
  byte *pbVar42;
  int iVar43;
  ulong uVar44;
  
  if (0 < param_5) {
    iVar43 = 0;
    iVar33 = param_4 + 1;
    iVar30 = param_4;
    do {
      iVar8 = *param_7;
      lVar36 = *param_6;
      lVar12 = param_2[1];
      iVar9 = param_3[1];
      lVar37 = (long)iVar9;
      iVar10 = param_3[2];
      lVar41 = (long)iVar10;
      lVar20 = *param_2;
      lVar13 = param_2[2];
      iVar11 = *param_3;
      lVar32 = (long)iVar11;
      uVar16 = *(uint *)(param_1 + 0x40);
      iVar34 = (int)uVar16 >> 3;
      if (iVar34 == 0) {
        lVar24 = (long)iVar43;
        puVar29 = (undefined1 *)((iVar43 + param_4) * iVar8 + lVar36);
        puVar40 = (undefined1 *)((iVar43 + 1 + param_4) * iVar8 + lVar36);
        pbVar27 = (byte *)(lVar20 + lVar32 * lVar24);
        pbVar31 = (byte *)(lVar13 + lVar24 * lVar41);
        pbVar23 = (byte *)(lVar12 + lVar37 * lVar24);
        pbVar42 = pbVar27 + lVar32;
        pbVar35 = pbVar31 + lVar41;
        pbVar38 = pbVar23 + lVar37;
      }
      else {
        lVar28 = (long)(iVar8 * iVar30);
        lVar39 = (long)(iVar8 * iVar33);
        lVar2 = lVar20 + iVar11 * iVar43;
        lVar21 = lVar20 + lVar32 + (long)(iVar11 * iVar43);
        lVar3 = lVar13 + iVar10 * iVar43;
        lVar4 = lVar12 + iVar9 * iVar43;
        lVar22 = lVar12 + lVar37 + (long)(iVar9 * iVar43);
        lVar17 = lVar13 + lVar41 + (long)(iVar10 * iVar43);
        lVar24 = 0;
        lVar18 = 0;
        do {
          uVar26 = (ulong)*(byte *)(lVar2 + lVar24 * 2);
          uVar19 = (ulong)(*(byte *)(lVar3 + lVar24) | 0x200);
          lVar14 = *(long *)(param_1 + 0x2280 + uVar19 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar19 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar4 + lVar24) * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar4 + lVar24) * 8);
          *(undefined1 *)(lVar36 + lVar28) = *(undefined1 *)(lVar14 + uVar26);
          *(undefined1 *)(lVar36 + 1 + lVar28) = *(undefined1 *)(uVar26 + lVar25);
          *(undefined1 *)(lVar36 + 2 + lVar28) = *(undefined1 *)(lVar15 + uVar26);
          uVar19 = (ulong)*(byte *)(lVar2 + 1 + lVar24 * 2);
          *(undefined1 *)(lVar36 + 3 + lVar28) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 4 + lVar28) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 5 + lVar28) = *(undefined1 *)(lVar15 + uVar19);
          uVar26 = (ulong)*(byte *)(lVar21 + lVar24 * 2);
          uVar19 = (ulong)(*(byte *)(lVar17 + lVar24) | 0x200);
          lVar14 = *(long *)(param_1 + 0x2280 + uVar19 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar19 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar22 + lVar24) * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar22 + lVar24) * 8);
          *(undefined1 *)(lVar36 + lVar39) = *(undefined1 *)(lVar14 + uVar26);
          *(undefined1 *)(lVar36 + 1 + lVar39) = *(undefined1 *)(uVar26 + lVar25);
          *(undefined1 *)(lVar36 + 2 + lVar39) = *(undefined1 *)(lVar15 + uVar26);
          uVar19 = (ulong)*(byte *)(lVar21 + 1 + lVar24 * 2);
          *(undefined1 *)(lVar36 + 3 + lVar39) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 4 + lVar39) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 5 + lVar39) = *(undefined1 *)(lVar15 + uVar19);
          uVar19 = (ulong)*(byte *)(lVar22 + 1 + lVar24);
          uVar44 = (ulong)*(byte *)(lVar21 + 2 + lVar24 * 2);
          uVar26 = (ulong)(*(byte *)(lVar17 + 1 + lVar24) | 0x200);
          lVar14 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar19 * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + uVar19 * 8);
          *(undefined1 *)(lVar36 + 6 + lVar39) = *(undefined1 *)(lVar14 + uVar44);
          *(undefined1 *)(lVar36 + 7 + lVar39) = *(undefined1 *)(uVar44 + lVar25);
          *(undefined1 *)(lVar36 + 8 + lVar39) = *(undefined1 *)(lVar15 + uVar44);
          uVar19 = (ulong)*(byte *)(lVar21 + 3 + lVar24 * 2);
          *(undefined1 *)(lVar36 + 9 + lVar39) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 10 + lVar39) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 0xb + lVar39) = *(undefined1 *)(lVar15 + uVar19);
          uVar19 = (ulong)*(byte *)(lVar4 + 1 + lVar24);
          uVar44 = (ulong)*(byte *)(lVar2 + 2 + lVar24 * 2);
          uVar26 = (ulong)(*(byte *)(lVar3 + 1 + lVar24) | 0x200);
          lVar14 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar19 * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + uVar19 * 8);
          *(undefined1 *)(lVar36 + 6 + lVar28) = *(undefined1 *)(lVar14 + uVar44);
          *(undefined1 *)(lVar36 + 7 + lVar28) = *(undefined1 *)(uVar44 + lVar25);
          *(undefined1 *)(lVar36 + 8 + lVar28) = *(undefined1 *)(lVar15 + uVar44);
          uVar19 = (ulong)*(byte *)(lVar2 + 3 + lVar24 * 2);
          *(undefined1 *)(lVar36 + 9 + lVar28) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 10 + lVar28) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 0xb + lVar28) = *(undefined1 *)(lVar15 + uVar19);
          uVar19 = (ulong)*(byte *)(lVar4 + 2 + lVar24);
          uVar44 = (ulong)*(byte *)(lVar2 + 4 + lVar24 * 2);
          uVar26 = (ulong)(*(byte *)(lVar3 + 2 + lVar24) | 0x200);
          lVar18 = lVar18 + -8;
          lVar14 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar19 * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + uVar19 * 8);
          *(undefined1 *)(lVar36 + 0xc + lVar28) = *(undefined1 *)(lVar14 + uVar44);
          *(undefined1 *)(lVar36 + 0xd + lVar28) = *(undefined1 *)(uVar44 + lVar25);
          *(undefined1 *)(lVar36 + 0xe + lVar28) = *(undefined1 *)(lVar15 + uVar44);
          uVar19 = (ulong)*(byte *)(lVar2 + 5 + lVar24 * 2);
          *(undefined1 *)(lVar36 + 0xf + lVar28) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 0x10 + lVar28) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 0x11 + lVar28) = *(undefined1 *)(lVar15 + uVar19);
          uVar19 = (ulong)*(byte *)(lVar22 + 2 + lVar24);
          uVar44 = (ulong)*(byte *)(lVar21 + 4 + lVar24 * 2);
          uVar26 = (ulong)(*(byte *)(lVar17 + 2 + lVar24) | 0x200);
          lVar14 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar19 * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + uVar19 * 8);
          *(undefined1 *)(lVar36 + 0xc + lVar39) = *(undefined1 *)(lVar14 + uVar44);
          *(undefined1 *)(lVar36 + 0xd + lVar39) = *(undefined1 *)(uVar44 + lVar25);
          *(undefined1 *)(lVar36 + 0xe + lVar39) = *(undefined1 *)(lVar15 + uVar44);
          uVar19 = (ulong)*(byte *)(lVar21 + 5 + lVar24 * 2);
          *(undefined1 *)(lVar36 + 0xf + lVar39) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 0x10 + lVar39) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 0x11 + lVar39) = *(undefined1 *)(lVar15 + uVar19);
          uVar19 = (ulong)*(byte *)(lVar22 + 3 + lVar24);
          uVar44 = (ulong)*(byte *)(lVar21 + 6 + lVar24 * 2);
          uVar26 = (ulong)(*(byte *)(lVar17 + 3 + lVar24) | 0x200);
          lVar14 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar19 * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + uVar19 * 8);
          *(undefined1 *)(lVar36 + 0x12 + lVar39) = *(undefined1 *)(lVar14 + uVar44);
          *(undefined1 *)(lVar36 + 0x13 + lVar39) = *(undefined1 *)(uVar44 + lVar25);
          *(undefined1 *)(lVar36 + 0x14 + lVar39) = *(undefined1 *)(lVar15 + uVar44);
          uVar19 = (ulong)*(byte *)(lVar21 + 7 + lVar24 * 2);
          *(undefined1 *)(lVar36 + 0x15 + lVar39) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 0x16 + lVar39) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 0x17 + lVar39) = *(undefined1 *)(lVar15 + uVar19);
          uVar44 = (ulong)*(byte *)(lVar2 + 6 + lVar24 * 2);
          uVar19 = (ulong)*(byte *)(lVar4 + 3 + lVar24);
          uVar26 = (ulong)(*(byte *)(lVar3 + 3 + lVar24) | 0x200);
          lVar14 = *(long *)(param_1 + 0x2280 + uVar26 * 8);
          lVar25 = (long)*(int *)(param_1 + 0xe80 + uVar26 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar19 * 8);
          lVar15 = *(long *)(param_1 + 0x8280 + uVar19 * 8);
          iVar34 = iVar34 + -1;
          *(undefined1 *)(lVar36 + 0x12 + lVar28) = *(undefined1 *)(lVar14 + uVar44);
          *(undefined1 *)(lVar36 + 0x13 + lVar28) = *(undefined1 *)(uVar44 + lVar25);
          *(undefined1 *)(lVar36 + 0x14 + lVar28) = *(undefined1 *)(lVar15 + uVar44);
          uVar19 = (ulong)*(byte *)(lVar2 + 7 + lVar24 * 2);
          lVar24 = lVar24 + 4;
          *(undefined1 *)(lVar36 + 0x15 + lVar28) = *(undefined1 *)(lVar14 + uVar19);
          *(undefined1 *)(lVar36 + 0x16 + lVar28) = *(undefined1 *)(uVar19 + lVar25);
          *(undefined1 *)(lVar36 + 0x17 + lVar28) = *(undefined1 *)(lVar15 + uVar19);
          lVar36 = lVar36 + 0x18;
        } while (iVar34 != 0);
        puVar29 = (undefined1 *)(lVar28 + lVar36);
        puVar40 = (undefined1 *)(lVar39 + lVar36);
        pbVar27 = (byte *)((lVar20 + iVar11 * iVar43) - lVar18);
        pbVar42 = (byte *)((lVar32 + iVar11 * iVar43 + lVar20) - lVar18);
        pbVar38 = (byte *)(lVar37 + iVar9 * iVar43 + lVar12 + lVar24);
        pbVar23 = (byte *)(lVar12 + iVar9 * iVar43 + lVar24);
        uVar16 = *(uint *)(param_1 + 0x40);
        pbVar31 = (byte *)(lVar13 + iVar10 * iVar43 + lVar24);
        pbVar35 = (byte *)(lVar41 + iVar10 * iVar43 + lVar13 + lVar24);
      }
      if ((uVar16 & 4) != 0) {
        uVar19 = (ulong)*pbVar27;
        lVar36 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar31 | 0x200) * 8);
        lVar20 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar31 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar23 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar23 * 8);
        *puVar29 = *(undefined1 *)(lVar36 + uVar19);
        puVar29[1] = *(undefined1 *)(uVar19 + lVar20);
        puVar29[2] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)pbVar27[1];
        puVar29[3] = *(undefined1 *)(lVar36 + uVar19);
        puVar29[4] = *(undefined1 *)(uVar19 + lVar20);
        puVar29[5] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)*pbVar42;
        lVar36 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar35 | 0x200) * 8);
        lVar20 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar35 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar38 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar38 * 8);
        *puVar40 = *(undefined1 *)(lVar36 + uVar19);
        puVar40[1] = *(undefined1 *)(uVar19 + lVar20);
        puVar40[2] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)pbVar42[1];
        puVar40[3] = *(undefined1 *)(lVar36 + uVar19);
        puVar40[4] = *(undefined1 *)(uVar19 + lVar20);
        puVar40[5] = *(undefined1 *)(lVar12 + uVar19);
        pbVar1 = pbVar35 + 1;
        pbVar5 = pbVar38 + 1;
        uVar19 = (ulong)pbVar42[2];
        pbVar38 = pbVar38 + 2;
        pbVar35 = pbVar35 + 2;
        lVar36 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar20 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar5 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar5 * 8);
        puVar40[6] = *(undefined1 *)(lVar36 + uVar19);
        puVar40[7] = *(undefined1 *)(uVar19 + lVar20);
        puVar40[8] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)pbVar42[3];
        pbVar42 = pbVar42 + 4;
        puVar40[9] = *(undefined1 *)(lVar36 + uVar19);
        puVar40[10] = *(undefined1 *)(uVar19 + lVar20);
        puVar40[0xb] = *(undefined1 *)(lVar12 + uVar19);
        puVar40 = puVar40 + 0xc;
        pbVar1 = pbVar23 + 1;
        uVar19 = (ulong)pbVar27[2];
        pbVar23 = pbVar23 + 2;
        lVar36 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar31[1] | 0x200) * 8);
        lVar20 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar31[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar1 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar1 * 8);
        puVar29[6] = *(undefined1 *)(lVar36 + uVar19);
        puVar29[7] = *(undefined1 *)(uVar19 + lVar20);
        puVar29[8] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)pbVar27[3];
        pbVar27 = pbVar27 + 4;
        puVar29[9] = *(undefined1 *)(lVar36 + uVar19);
        puVar29[10] = *(undefined1 *)(uVar19 + lVar20);
        puVar29[0xb] = *(undefined1 *)(lVar12 + uVar19);
        pbVar31 = pbVar31 + 2;
        puVar29 = puVar29 + 0xc;
        uVar16 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar16 & 2) != 0) {
        bVar6 = *pbVar23;
        uVar19 = (ulong)*pbVar27;
        pbVar23 = pbVar23 + 1;
        lVar36 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar31 | 0x200) * 8);
        lVar20 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar31 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar6 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)bVar6 * 8);
        *puVar29 = *(undefined1 *)(lVar36 + uVar19);
        puVar29[1] = *(undefined1 *)(uVar19 + lVar20);
        puVar29[2] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)pbVar27[1];
        pbVar27 = pbVar27 + 2;
        puVar29[3] = *(undefined1 *)(lVar36 + uVar19);
        puVar29[4] = *(undefined1 *)(uVar19 + lVar20);
        puVar29[5] = *(undefined1 *)(lVar12 + uVar19);
        puVar29 = puVar29 + 6;
        bVar6 = *pbVar35;
        bVar7 = *pbVar38;
        uVar19 = (ulong)*pbVar42;
        pbVar38 = pbVar38 + 1;
        pbVar35 = pbVar35 + 1;
        lVar36 = *(long *)(param_1 + 0x2280 + (ulong)(bVar6 | 0x200) * 8);
        lVar20 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar6 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar7 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)bVar7 * 8);
        *puVar40 = *(undefined1 *)(lVar36 + uVar19);
        puVar40[1] = *(undefined1 *)(uVar19 + lVar20);
        puVar40[2] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)pbVar42[1];
        pbVar42 = pbVar42 + 2;
        puVar40[3] = *(undefined1 *)(lVar36 + uVar19);
        puVar40[4] = *(undefined1 *)(uVar19 + lVar20);
        puVar40[5] = *(undefined1 *)(lVar12 + uVar19);
        pbVar31 = pbVar31 + 1;
        puVar40 = puVar40 + 6;
        uVar16 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar16 & 1) != 0) {
        uVar19 = (ulong)*pbVar27;
        iVar8 = *(int *)(param_1 + 0xe80 + (ulong)(*pbVar31 | 0x200) * 4);
        lVar36 = *(long *)(param_1 + 0x5a80 + (ulong)*pbVar23 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar23 * 8);
        *puVar29 = *(undefined1 *)
                    (*(long *)(param_1 + 0x2280 + (ulong)(*pbVar31 | 0x200) * 8) + uVar19);
        puVar29[1] = *(undefined1 *)(uVar19 + iVar8 + lVar36);
        puVar29[2] = *(undefined1 *)(lVar12 + uVar19);
        uVar19 = (ulong)*pbVar42;
        iVar8 = *(int *)(param_1 + 0xe80 + (ulong)(*pbVar35 | 0x200) * 4);
        lVar36 = *(long *)(param_1 + 0x5a80 + (ulong)*pbVar38 * 8);
        lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar38 * 8);
        *puVar40 = *(undefined1 *)
                    (*(long *)(param_1 + 0x2280 + (ulong)(*pbVar35 | 0x200) * 8) + uVar19);
        puVar40[1] = *(undefined1 *)(uVar19 + iVar8 + lVar36);
        puVar40[2] = *(undefined1 *)(lVar12 + uVar19);
      }
      iVar43 = iVar43 + 2;
      iVar33 = iVar33 + 2;
      iVar30 = iVar30 + 2;
    } while (iVar43 < param_5);
  }
  return param_5;
}


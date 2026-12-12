/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv2rgb_c_24_rgb(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                    int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  long lVar16;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  undefined1 *puVar20;
  long lVar21;
  ulong uVar22;
  int iVar23;
  long lVar24;
  undefined1 *puVar25;
  long lVar26;
  byte *pbVar27;
  int iVar28;
  long lVar29;
  byte *pbVar30;
  int iVar31;
  long lVar32;
  ulong uVar33;
  uint uVar34;
  ulong uVar35;
  
  if (0 < param_5) {
    iVar31 = 0;
    uVar34 = 0;
    iVar28 = param_4 + 1;
    iVar23 = param_4;
    do {
      iVar8 = *param_7;
      lVar17 = *param_6;
      lVar10 = *param_2;
      uVar13 = *(uint *)(param_1 + 0x40);
      iVar9 = *param_3;
      lVar29 = (long)iVar9;
      iVar14 = (int)uVar13 >> 3;
      if (iVar14 == 0) {
        puVar20 = (undefined1 *)((int)((uVar34 + param_4) * iVar8) + lVar17);
        puVar25 = (undefined1 *)((int)((uVar34 + 1 + param_4) * iVar8) + lVar17);
        pbVar15 = (byte *)(lVar10 + lVar29 * (int)uVar34);
        pbVar30 = pbVar15 + lVar29;
        pbVar18 = (byte *)(param_2[1] + (long)(int)(param_3[1] * (uVar34 >> 1)));
        pbVar27 = (byte *)(param_2[2] + (long)(int)(param_3[2] * (uVar34 >> 1)));
      }
      else {
        lVar24 = (long)(iVar8 * iVar28);
        lVar4 = param_2[1] + (long)(param_3[1] * iVar31);
        lVar5 = param_2[2] + (long)(param_3[2] * iVar31);
        lVar19 = (long)(iVar8 * iVar23);
        lVar26 = 0;
        lVar21 = 0;
        lVar3 = lVar10 + (int)(iVar9 * uVar34);
        lVar16 = lVar10 + lVar29 + (long)(int)(iVar9 * uVar34);
        do {
          uVar33 = (ulong)*(byte *)(lVar3 + lVar21 * 2);
          lVar26 = lVar26 + -8;
          uVar22 = (ulong)(*(byte *)(lVar5 + lVar21) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar22 * 8);
          lVar32 = (long)*(int *)(param_1 + 0xe80 + uVar22 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar4 + lVar21) * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar4 + lVar21) * 8);
          *(undefined1 *)(lVar17 + lVar19) = *(undefined1 *)(lVar11 + uVar33);
          *(undefined1 *)(lVar17 + 1 + lVar19) = *(undefined1 *)(uVar33 + lVar32);
          *(undefined1 *)(lVar17 + 2 + lVar19) = *(undefined1 *)(lVar12 + uVar33);
          uVar22 = (ulong)*(byte *)(lVar3 + 1 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 3 + lVar19) = *(undefined1 *)(lVar11 + uVar22);
          *(undefined1 *)(lVar17 + 4 + lVar19) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 5 + lVar19) = *(undefined1 *)(lVar12 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar16 + lVar21 * 2);
          *(undefined1 *)(lVar17 + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          *(undefined1 *)(lVar17 + 1 + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 2 + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar16 + 1 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 3 + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          *(undefined1 *)(lVar17 + 4 + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 5 + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          uVar33 = (ulong)*(byte *)(lVar4 + 1 + lVar21);
          uVar22 = (ulong)(*(byte *)(lVar5 + 1 + lVar21) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar33 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar22 * 8);
          lVar32 = (long)*(int *)(param_1 + 0xe80 + uVar22 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar33 * 8);
          uVar22 = (ulong)*(byte *)(lVar16 + 2 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 6 + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 7 + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 8 + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar16 + 3 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 9 + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 10 + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0xb + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar3 + 2 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 6 + lVar19) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 7 + lVar19) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 8 + lVar19) = *(undefined1 *)(lVar11 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar3 + 3 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 9 + lVar19) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 10 + lVar19) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0xb + lVar19) = *(undefined1 *)(lVar11 + uVar22);
          uVar33 = (ulong)*(byte *)(lVar4 + 2 + lVar21);
          uVar22 = (ulong)(*(byte *)(lVar5 + 2 + lVar21) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar33 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar22 * 8);
          lVar32 = (long)*(int *)(param_1 + 0xe80 + uVar22 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar33 * 8);
          uVar22 = (ulong)*(byte *)(lVar3 + 4 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 0xc + lVar19) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 0xd + lVar19) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0xe + lVar19) = *(undefined1 *)(lVar11 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar3 + 5 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 0xf + lVar19) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 0x10 + lVar19) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0x11 + lVar19) = *(undefined1 *)(lVar11 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar16 + 4 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 0xc + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 0xd + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0xe + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar16 + 5 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 0xf + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          *(undefined1 *)(lVar17 + 0x10 + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0x11 + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          uVar33 = (ulong)*(byte *)(lVar4 + 3 + lVar21);
          uVar22 = (ulong)*(byte *)(lVar16 + 6 + lVar21 * 2);
          uVar35 = (ulong)(*(byte *)(lVar5 + 3 + lVar21) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar35 * 8);
          lVar32 = (long)*(int *)(param_1 + 0xe80 + uVar35 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar33 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar33 * 8);
          iVar14 = iVar14 + -1;
          *(undefined1 *)(lVar17 + 0x12 + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          *(undefined1 *)(lVar17 + 0x13 + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0x14 + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar16 + 7 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 0x15 + lVar24) = *(undefined1 *)(lVar11 + uVar22);
          *(undefined1 *)(lVar17 + 0x16 + lVar24) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0x17 + lVar24) = *(undefined1 *)(lVar12 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar3 + 6 + lVar21 * 2);
          *(undefined1 *)(lVar17 + 0x12 + lVar19) = *(undefined1 *)(lVar11 + uVar22);
          *(undefined1 *)(lVar17 + 0x13 + lVar19) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0x14 + lVar19) = *(undefined1 *)(lVar12 + uVar22);
          uVar22 = (ulong)*(byte *)(lVar3 + 7 + lVar21 * 2);
          lVar21 = lVar21 + 4;
          *(undefined1 *)(lVar17 + 0x15 + lVar19) = *(undefined1 *)(lVar11 + uVar22);
          *(undefined1 *)(lVar17 + 0x16 + lVar19) = *(undefined1 *)(uVar22 + lVar32);
          *(undefined1 *)(lVar17 + 0x17 + lVar19) = *(undefined1 *)(lVar12 + uVar22);
          lVar17 = lVar17 + 0x18;
        } while (iVar14 != 0);
        puVar20 = (undefined1 *)(lVar19 + lVar17);
        puVar25 = (undefined1 *)(lVar24 + lVar17);
        uVar13 = *(uint *)(param_1 + 0x40);
        pbVar18 = (byte *)(lVar4 + lVar21);
        pbVar27 = (byte *)(lVar5 + lVar21);
        pbVar15 = (byte *)(((int)(iVar9 * uVar34) + lVar10) - lVar26);
        pbVar30 = (byte *)((lVar29 + (int)(iVar9 * uVar34) + lVar10) - lVar26);
      }
      if ((uVar13 & 4) != 0) {
        uVar22 = (ulong)*pbVar15;
        lVar17 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar27 | 0x200) * 8);
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar27 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar18 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar18 * 8);
        *puVar20 = *(undefined1 *)(lVar17 + uVar22);
        puVar20[1] = *(undefined1 *)(uVar22 + lVar29);
        puVar20[2] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)pbVar15[1];
        puVar20[3] = *(undefined1 *)(lVar17 + uVar22);
        puVar20[4] = *(undefined1 *)(uVar22 + lVar29);
        puVar20[5] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)*pbVar30;
        *puVar25 = *(undefined1 *)(lVar17 + uVar22);
        puVar25[1] = *(undefined1 *)(uVar22 + lVar29);
        puVar25[2] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)pbVar30[1];
        puVar25[3] = *(undefined1 *)(lVar17 + uVar22);
        puVar25[4] = *(undefined1 *)(uVar22 + lVar29);
        puVar25[5] = *(undefined1 *)(lVar10 + uVar22);
        pbVar1 = pbVar27 + 1;
        pbVar2 = pbVar18 + 1;
        uVar22 = (ulong)pbVar30[2];
        pbVar18 = pbVar18 + 2;
        pbVar27 = pbVar27 + 2;
        lVar17 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar2 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar2 * 8);
        puVar25[6] = *(undefined1 *)(lVar17 + uVar22);
        puVar25[7] = *(undefined1 *)(uVar22 + lVar29);
        puVar25[8] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)pbVar30[3];
        pbVar30 = pbVar30 + 4;
        puVar25[9] = *(undefined1 *)(lVar17 + uVar22);
        puVar25[10] = *(undefined1 *)(uVar22 + lVar29);
        puVar25[0xb] = *(undefined1 *)(lVar10 + uVar22);
        puVar25 = puVar25 + 0xc;
        uVar22 = (ulong)pbVar15[2];
        puVar20[6] = *(undefined1 *)(lVar17 + uVar22);
        puVar20[7] = *(undefined1 *)(uVar22 + lVar29);
        puVar20[8] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)pbVar15[3];
        pbVar15 = pbVar15 + 4;
        puVar20[9] = *(undefined1 *)(lVar17 + uVar22);
        puVar20[10] = *(undefined1 *)(uVar22 + lVar29);
        puVar20[0xb] = *(undefined1 *)(lVar10 + uVar22);
        puVar20 = puVar20 + 0xc;
        uVar13 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar13 & 2) != 0) {
        bVar6 = *pbVar27;
        bVar7 = *pbVar18;
        uVar22 = (ulong)*pbVar15;
        pbVar18 = pbVar18 + 1;
        pbVar27 = pbVar27 + 1;
        lVar17 = *(long *)(param_1 + 0x2280 + (ulong)(bVar6 | 0x200) * 8);
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar6 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar7 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)bVar7 * 8);
        *puVar20 = *(undefined1 *)(lVar17 + uVar22);
        puVar20[1] = *(undefined1 *)(uVar22 + lVar29);
        puVar20[2] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)pbVar15[1];
        pbVar15 = pbVar15 + 2;
        puVar20[3] = *(undefined1 *)(lVar17 + uVar22);
        puVar20[4] = *(undefined1 *)(uVar22 + lVar29);
        puVar20[5] = *(undefined1 *)(lVar10 + uVar22);
        puVar20 = puVar20 + 6;
        uVar22 = (ulong)*pbVar30;
        *puVar25 = *(undefined1 *)(lVar17 + uVar22);
        puVar25[1] = *(undefined1 *)(uVar22 + lVar29);
        puVar25[2] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)pbVar30[1];
        pbVar30 = pbVar30 + 2;
        puVar25[3] = *(undefined1 *)(lVar17 + uVar22);
        puVar25[4] = *(undefined1 *)(uVar22 + lVar29);
        puVar25[5] = *(undefined1 *)(lVar10 + uVar22);
        puVar25 = puVar25 + 6;
        uVar13 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar13 & 1) != 0) {
        uVar22 = (ulong)*pbVar15;
        lVar17 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar27 | 0x200) * 8);
        lVar29 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar27 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar18 * 8);
        lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar18 * 8);
        *puVar20 = *(undefined1 *)(lVar17 + uVar22);
        puVar20[1] = *(undefined1 *)(uVar22 + lVar29);
        puVar20[2] = *(undefined1 *)(lVar10 + uVar22);
        uVar22 = (ulong)*pbVar30;
        *puVar25 = *(undefined1 *)(lVar17 + uVar22);
        puVar25[1] = *(undefined1 *)(uVar22 + lVar29);
        puVar25[2] = *(undefined1 *)(lVar10 + uVar22);
      }
      uVar34 = uVar34 + 2;
      iVar28 = iVar28 + 2;
      iVar31 = iVar31 + 1;
      iVar23 = iVar23 + 2;
    } while ((int)uVar34 < param_5);
  }
  return param_5;
}


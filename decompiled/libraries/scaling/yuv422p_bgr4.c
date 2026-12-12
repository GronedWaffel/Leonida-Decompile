/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv422p_bgr4(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  long lVar43;
  long lVar44;
  int iVar45;
  long lVar46;
  ulong uVar47;
  byte *pbVar48;
  int iVar49;
  long lVar50;
  ulong uVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  byte *pbVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  byte *pbVar61;
  int iVar62;
  byte *pbVar63;
  byte *pbVar64;
  int iVar65;
  long lVar66;
  long lVar67;
  ulong uVar68;
  byte *pbVar69;
  long lVar70;
  uint uVar71;
  uint uVar72;
  long lVar73;
  long lVar74;
  ulong uVar75;
  byte *pbVar76;
  byte *pbStack_1e8;
  
  if (0 < param_5) {
    iVar62 = 0;
    iVar45 = param_4 + 1;
    iVar49 = param_4;
    do {
      uVar72 = *(uint *)(param_1 + 0x40);
      uVar71 = iVar62 + param_4;
      lVar50 = *param_6;
      lVar43 = param_2[2];
      lVar59 = *param_2;
      lVar70 = param_2[1];
      iVar39 = *param_3;
      lVar60 = (long)iVar39;
      iVar40 = param_3[1];
      lVar67 = (long)iVar40;
      iVar41 = param_3[2];
      lVar74 = (long)iVar41;
      iVar65 = (int)uVar72 >> 3;
      iVar42 = *param_7;
      if (iVar65 == 0) {
        lVar58 = (long)iVar62;
        pbVar64 = (byte *)((int)(iVar42 * uVar71) + lVar50);
        pbVar76 = (byte *)((iVar62 + 1 + param_4) * iVar42 + lVar50);
        pbVar63 = (byte *)(lVar59 + lVar60 * lVar58);
        pbVar61 = pbVar63 + lVar60;
        pbVar48 = (byte *)(lVar70 + lVar67 * lVar58);
        pbVar69 = pbVar48 + lVar67;
        pbVar57 = (byte *)(lVar43 + lVar58 * lVar74);
        pbStack_1e8 = pbVar57 + lVar74;
      }
      else {
        uVar47 = (ulong)((uVar71 & 7) << 3);
        bVar7 = ff_dither_8x8_220[uVar47];
        bVar8 = ff_dither_8x8_73[uVar47];
        lVar46 = iVar42 * iVar45 + lVar50;
        bVar9 = ff_dither_8x8_73[uVar47 + 0xb];
        bVar10 = ff_dither_8x8_220[uVar47 + 1];
        bVar11 = ff_dither_8x8_220[uVar47 + 2];
        bVar12 = ff_dither_8x8_73[uVar47 + 1];
        bVar13 = ff_dither_8x8_73[uVar47 + 2];
        bVar14 = ff_dither_8x8_220[uVar47 + 8];
        bVar15 = ff_dither_8x8_220[uVar47 + 3];
        bVar16 = ff_dither_8x8_73[uVar47 + 8];
        bVar17 = ff_dither_8x8_73[uVar47 + 3];
        bVar18 = ff_dither_8x8_220[uVar47 + 9];
        bVar19 = ff_dither_8x8_220[uVar47 + 4];
        bVar20 = ff_dither_8x8_73[uVar47 + 9];
        bVar21 = ff_dither_8x8_73[uVar47 + 4];
        bVar22 = ff_dither_8x8_220[uVar47 + 10];
        bVar23 = ff_dither_8x8_220[uVar47 + 5];
        bVar24 = ff_dither_8x8_73[uVar47 + 10];
        bVar25 = ff_dither_8x8_73[uVar47 + 5];
        bVar26 = ff_dither_8x8_220[uVar47 + 0xb];
        bVar27 = ff_dither_8x8_220[uVar47 + 0xc];
        lVar50 = iVar42 * iVar49 + lVar50;
        bVar28 = ff_dither_8x8_73[uVar47 + 0xc];
        lVar52 = lVar59 + lVar60 + (long)(iVar39 * iVar62);
        bVar29 = ff_dither_8x8_220[uVar47 + 0xd];
        lVar5 = lVar59 + iVar39 * iVar62;
        bVar30 = ff_dither_8x8_73[uVar47 + 0xd];
        lVar53 = lVar70 + lVar67 + (long)(iVar40 * iVar62);
        lVar3 = lVar70 + iVar40 * iVar62;
        bVar31 = ff_dither_8x8_220[uVar47 + 0xe];
        bVar32 = ff_dither_8x8_73[uVar47 + 0xe];
        bVar33 = ff_dither_8x8_220[uVar47 + 0xf];
        bVar34 = ff_dither_8x8_73[uVar47 + 0xf];
        bVar35 = ff_dither_8x8_220[uVar47 + 6];
        bVar36 = ff_dither_8x8_73[uVar47 + 6];
        bVar37 = ff_dither_8x8_220[uVar47 + 7];
        bVar38 = ff_dither_8x8_73[uVar47 + 7];
        lVar66 = 0;
        lVar54 = lVar43 + lVar74 + (long)(iVar41 * iVar62);
        lVar6 = lVar43 + iVar41 * iVar62;
        lVar58 = 0;
        do {
          uVar47 = (ulong)*(byte *)(lVar5 + lVar58 * 2);
          uVar51 = (ulong)(*(byte *)(lVar6 + lVar58) | 0x200);
          lVar55 = bVar7 + uVar47;
          lVar73 = (long)*(int *)(param_1 + 0xe80 + uVar51 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar3 + lVar58) * 8);
          lVar44 = *(long *)(param_1 + 0x2280 + uVar51 * 8);
          lVar56 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar3 + lVar58) * 8);
          uVar51 = (ulong)*(byte *)(lVar5 + 1 + lVar58 * 2);
          lVar4 = bVar10 + uVar51;
          *(char *)(lVar50 + lVar58) =
               (*(char *)(lVar73 + uVar51 + bVar12) + *(char *)(lVar44 + lVar4) +
               *(char *)(lVar56 + lVar4)) * '\x10' |
               *(char *)(lVar73 + uVar47 + bVar8) + *(char *)(lVar44 + lVar55) +
               *(char *)(lVar56 + lVar55);
          uVar51 = (ulong)*(byte *)(lVar52 + lVar58 * 2);
          uVar47 = (ulong)(*(byte *)(lVar54 + lVar58) | 0x200);
          lVar73 = bVar14 + uVar51;
          lVar55 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar53 + lVar58) * 8);
          lVar44 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar56 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar53 + lVar58) * 8);
          uVar47 = (ulong)*(byte *)(lVar52 + 1 + lVar58 * 2);
          lVar4 = bVar18 + uVar47;
          *(char *)(lVar46 + lVar58) =
               (*(char *)(lVar55 + uVar47 + bVar20) + *(char *)(lVar44 + lVar4) +
               *(char *)(lVar56 + lVar4)) * '\x10' |
               *(char *)(lVar55 + uVar51 + bVar16) + *(char *)(lVar44 + lVar73) +
               *(char *)(lVar56 + lVar73);
          uVar47 = (ulong)*(byte *)(lVar53 + 1 + lVar58);
          uVar68 = (ulong)*(byte *)(lVar52 + 2 + lVar58 * 2);
          uVar51 = (ulong)(*(byte *)(lVar54 + 1 + lVar58) | 0x200);
          lVar55 = bVar22 + uVar68;
          lVar56 = (long)*(int *)(param_1 + 0xe80 + uVar51 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar4 = *(long *)(param_1 + 0x2280 + uVar51 * 8);
          lVar44 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          uVar47 = (ulong)*(byte *)(lVar52 + 3 + lVar58 * 2);
          lVar73 = bVar26 + uVar47;
          *(char *)(lVar46 + 1 + lVar58) =
               (*(char *)(lVar56 + uVar47 + bVar9) + *(char *)(lVar4 + lVar73) +
               *(char *)(lVar44 + lVar73)) * '\x10' |
               *(char *)(lVar56 + uVar68 + bVar24) + *(char *)(lVar4 + lVar55) +
               *(char *)(lVar44 + lVar55);
          uVar68 = (ulong)*(byte *)(lVar5 + 2 + lVar58 * 2);
          uVar47 = (ulong)*(byte *)(lVar3 + 1 + lVar58);
          uVar51 = (ulong)(*(byte *)(lVar6 + 1 + lVar58) | 0x200);
          lVar55 = bVar11 + uVar68;
          lVar56 = (long)*(int *)(param_1 + 0xe80 + uVar51 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar4 = *(long *)(param_1 + 0x2280 + uVar51 * 8);
          lVar44 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          uVar47 = (ulong)*(byte *)(lVar5 + 3 + lVar58 * 2);
          lVar73 = bVar15 + uVar47;
          *(char *)(lVar50 + 1 + lVar58) =
               (*(char *)(lVar56 + uVar47 + bVar17) + *(char *)(lVar4 + lVar73) +
               *(char *)(lVar44 + lVar73)) * '\x10' |
               *(char *)(lVar56 + uVar68 + bVar13) + *(char *)(lVar4 + lVar55) +
               *(char *)(lVar44 + lVar55);
          uVar47 = (ulong)*(byte *)(lVar3 + 2 + lVar58);
          uVar68 = (ulong)*(byte *)(lVar5 + 4 + lVar58 * 2);
          uVar51 = (ulong)(*(byte *)(lVar6 + 2 + lVar58) | 0x200);
          lVar55 = bVar19 + uVar68;
          lVar66 = lVar66 + -8;
          lVar56 = (long)*(int *)(param_1 + 0xe80 + uVar51 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar4 = *(long *)(param_1 + 0x2280 + uVar51 * 8);
          lVar44 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          uVar47 = (ulong)*(byte *)(lVar5 + 5 + lVar58 * 2);
          lVar73 = bVar23 + uVar47;
          *(char *)(lVar50 + 2 + lVar58) =
               (*(char *)(lVar56 + uVar47 + bVar25) + *(char *)(lVar4 + lVar73) +
               *(char *)(lVar44 + lVar73)) * '\x10' |
               *(char *)(lVar56 + uVar68 + bVar21) + *(char *)(lVar4 + lVar55) +
               *(char *)(lVar44 + lVar55);
          uVar68 = (ulong)*(byte *)(lVar52 + 4 + lVar58 * 2);
          uVar47 = (ulong)*(byte *)(lVar53 + 2 + lVar58);
          uVar51 = (ulong)(*(byte *)(lVar54 + 2 + lVar58) | 0x200);
          lVar55 = bVar27 + uVar68;
          lVar4 = *(long *)(param_1 + 0x2280 + uVar51 * 8);
          lVar56 = (long)*(int *)(param_1 + 0xe80 + uVar51 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar44 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          uVar47 = (ulong)*(byte *)(lVar52 + 5 + lVar58 * 2);
          lVar73 = bVar29 + uVar47;
          *(char *)(lVar46 + 2 + lVar58) =
               (*(char *)(lVar56 + uVar47 + bVar30) + *(char *)(lVar4 + lVar73) +
               *(char *)(lVar44 + lVar73)) * '\x10' |
               *(char *)(lVar56 + uVar68 + bVar28) + *(char *)(lVar4 + lVar55) +
               *(char *)(lVar44 + lVar55);
          uVar47 = (ulong)*(byte *)(lVar53 + 3 + lVar58);
          uVar68 = (ulong)*(byte *)(lVar52 + 6 + lVar58 * 2);
          uVar51 = (ulong)(*(byte *)(lVar54 + 3 + lVar58) | 0x200);
          lVar55 = bVar31 + uVar68;
          lVar56 = (long)*(int *)(param_1 + 0xe80 + uVar51 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar4 = *(long *)(param_1 + 0x2280 + uVar51 * 8);
          lVar44 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          uVar47 = (ulong)*(byte *)(lVar52 + 7 + lVar58 * 2);
          lVar73 = bVar33 + uVar47;
          *(char *)(lVar46 + 3 + lVar58) =
               (*(char *)(lVar56 + uVar47 + bVar34) + *(char *)(lVar4 + lVar73) +
               *(char *)(lVar44 + lVar73)) * '\x10' |
               *(char *)(lVar56 + uVar68 + bVar32) + *(char *)(lVar4 + lVar55) +
               *(char *)(lVar44 + lVar55);
          uVar68 = (ulong)*(byte *)(lVar5 + 6 + lVar58 * 2);
          uVar75 = (ulong)*(byte *)(lVar5 + 7 + lVar58 * 2);
          uVar47 = (ulong)*(byte *)(lVar3 + 3 + lVar58);
          uVar51 = (ulong)(*(byte *)(lVar6 + 3 + lVar58) | 0x200);
          lVar73 = bVar35 + uVar68;
          lVar55 = bVar37 + uVar75;
          lVar56 = (long)*(int *)(param_1 + 0xe80 + uVar51 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar4 = *(long *)(param_1 + 0x2280 + uVar51 * 8);
          lVar44 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          iVar65 = iVar65 + -1;
          *(char *)(lVar50 + 3 + lVar58) =
               (*(char *)(lVar56 + uVar75 + bVar38) + *(char *)(lVar4 + lVar55) +
               *(char *)(lVar44 + lVar55)) * '\x10' |
               *(char *)(lVar56 + uVar68 + bVar36) + *(char *)(lVar4 + lVar73) +
               *(char *)(lVar44 + lVar73);
          lVar58 = lVar58 + 4;
        } while (iVar65 != 0);
        pbVar64 = (byte *)(lVar50 + lVar58);
        pbVar76 = (byte *)(lVar46 + lVar58);
        pbVar63 = (byte *)((lVar59 + iVar39 * iVar62) - lVar66);
        pbVar61 = (byte *)((lVar60 + iVar39 * iVar62 + lVar59) - lVar66);
        pbVar69 = (byte *)(lVar67 + iVar40 * iVar62 + lVar70 + lVar58);
        pbVar48 = (byte *)(iVar40 * iVar62 + lVar70 + lVar58);
        pbStack_1e8 = (byte *)(lVar74 + iVar41 * iVar62 + lVar43 + lVar58);
        pbVar57 = (byte *)(lVar43 + iVar41 * iVar62 + lVar58);
        uVar72 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar72 & 4) != 0) {
        uVar47 = (ulong)((uVar71 & 7) << 3);
        lVar50 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar57 | 0x200) * 8);
        lVar70 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar63;
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar57 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar48 * 8);
        lVar43 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar48 * 8);
        lVar60 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)pbVar63[1];
        *pbVar64 = (*(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] + (ulong)pbVar63[1]
                             ) + *(char *)(lVar50 + lVar60) + *(char *)(lVar43 + lVar60)) * '\x10' |
                   *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar63) +
                   *(char *)(lVar50 + lVar70) + *(char *)(lVar43 + lVar70);
        lVar50 = *(long *)(param_1 + 0x2280 + (ulong)(*pbStack_1e8 | 0x200) * 8);
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbStack_1e8 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar69 * 8);
        lVar43 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar69 * 8);
        lVar70 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)*pbVar61;
        lVar60 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)pbVar61[1];
        *pbVar76 = (*(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] + (ulong)pbVar61[1]
                             ) + *(char *)(lVar50 + lVar60) + *(char *)(lVar43 + lVar60)) * '\x10' |
                   *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] + (ulong)*pbVar61) +
                   *(char *)(lVar50 + lVar70) + *(char *)(lVar43 + lVar70);
        pbVar2 = pbStack_1e8 + 1;
        pbStack_1e8 = pbStack_1e8 + 2;
        lVar50 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar2 | 0x200) * 8);
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar2 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar69[1] * 8);
        lVar43 = *(long *)(param_1 + 0x8280 + (ulong)pbVar69[1] * 8);
        lVar70 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 10] + (ulong)pbVar61[2];
        lVar60 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 0xb] + (ulong)pbVar61[3];
        pbVar76[1] = (*(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 0xb] +
                                         (ulong)pbVar61[3]) + *(char *)(lVar50 + lVar60) +
                     *(char *)(lVar43 + lVar60)) * '\x10' |
                     *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 10] +
                                        (ulong)pbVar61[2]) + *(char *)(lVar50 + lVar70) +
                     *(char *)(lVar43 + lVar70);
        pbVar76 = pbVar76 + 2;
        pbVar2 = pbVar63 + 2;
        pbVar1 = pbVar63 + 3;
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar57[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar48[1] * 8);
        lVar50 = *(long *)(param_1 + 0x8280 + (ulong)pbVar48[1] * 8);
        lVar60 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 2] + (ulong)*pbVar2;
        lVar43 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar57[1] | 0x200) * 8);
        lVar70 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 3] + (ulong)*pbVar1;
        pbVar61 = pbVar61 + 4;
        pbVar63 = pbVar63 + 4;
        pbVar57 = pbVar57 + 2;
        pbVar64[1] = (*(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 3] + (ulong)*pbVar1)
                      + *(char *)(lVar43 + lVar70) + *(char *)(lVar50 + lVar70)) * '\x10' |
                     *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 2] + (ulong)*pbVar2)
                     + *(char *)(lVar43 + lVar60) + *(char *)(lVar50 + lVar60);
        pbVar64 = pbVar64 + 2;
        uVar72 = *(uint *)(param_1 + 0x40);
        pbVar69 = pbVar69 + 2;
        pbVar48 = pbVar48 + 2;
      }
      if ((uVar72 & 2) != 0) {
        uVar47 = (ulong)((uVar71 & 7) << 3);
        lVar50 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar57 | 0x200) * 8);
        lVar70 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar63;
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar57 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar48 * 8);
        lVar43 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar48 * 8);
        lVar60 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)pbVar63[1];
        *pbVar64 = (*(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] + (ulong)pbVar63[1]
                             ) + *(char *)(lVar50 + lVar60) + *(char *)(lVar43 + lVar60)) * '\x10' |
                   *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar63) +
                   *(char *)(lVar50 + lVar70) + *(char *)(lVar43 + lVar70);
        pbVar64 = pbVar64 + 1;
        bVar7 = *pbVar61;
        pbVar2 = pbVar61 + 1;
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbStack_1e8 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar69 * 8);
        lVar50 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar69 * 8);
        lVar60 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)bVar7;
        lVar43 = *(long *)(param_1 + 0x2280 + (ulong)(*pbStack_1e8 | 0x200) * 8);
        pbVar61 = pbVar61 + 2;
        lVar70 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)*pbVar2;
        pbVar63 = pbVar63 + 2;
        *pbVar76 = (*(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] + (ulong)*pbVar2) +
                    *(char *)(lVar43 + lVar70) + *(char *)(lVar50 + lVar70)) * '\x10' |
                   *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] + (ulong)bVar7) +
                   *(char *)(lVar43 + lVar60) + *(char *)(lVar50 + lVar60);
        pbVar69 = pbVar69 + 1;
        uVar72 = *(uint *)(param_1 + 0x40);
        pbVar57 = pbVar57 + 1;
        pbVar48 = pbVar48 + 1;
        pbVar76 = pbVar76 + 1;
        pbStack_1e8 = pbStack_1e8 + 1;
      }
      if ((uVar72 & 1) != 0) {
        uVar47 = (ulong)((uVar71 & 7) << 3);
        lVar50 = (ulong)(byte)ff_dither_8x8_220[(uVar72 & 6) + uVar47] + (ulong)*pbVar63;
        *pbVar64 = (*(char *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar57 | 0x200) * 4) +
                              *(long *)(param_1 + 0x5a80 + (ulong)*pbVar48 * 8) +
                             (ulong)(byte)ff_dither_8x8_73[(uVar72 & 6) + uVar47] + (ulong)*pbVar63)
                    + *(char *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar57 | 0x200) * 8) + lVar50
                               ) +
                   *(char *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar48 * 8) + lVar50)) * '\x10';
        uVar51 = (ulong)(*(uint *)(param_1 + 0x40) & 6);
        lVar50 = (ulong)(byte)ff_dither_8x8_220[uVar51 + 8 + uVar47] + (ulong)*pbVar61;
        *pbVar76 = (*(char *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbStack_1e8 | 0x200) * 4) +
                              *(long *)(param_1 + 0x5a80 + (ulong)*pbVar69 * 8) +
                             (ulong)(byte)ff_dither_8x8_73[uVar51 + 8 + uVar47] + (ulong)*pbVar61) +
                    *(char *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbStack_1e8 | 0x200) * 8) +
                             lVar50) +
                   *(char *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar69 * 8) + lVar50)) * '\x10';
      }
      iVar62 = iVar62 + 2;
      iVar49 = iVar49 + 2;
      iVar45 = iVar45 + 2;
    } while (iVar62 < param_5);
  }
  return param_5;
}


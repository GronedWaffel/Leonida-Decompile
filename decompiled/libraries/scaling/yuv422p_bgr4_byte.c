/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

int yuv422p_bgr4_byte(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                     int *param_7)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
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
  uint uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  int iVar44;
  long lVar45;
  long lVar46;
  ulong uVar47;
  byte *pbVar48;
  long lVar49;
  ulong uVar50;
  long lVar51;
  long lVar52;
  byte *pbVar53;
  long lVar54;
  byte *pbVar55;
  int iVar56;
  byte *pbVar57;
  int iVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  byte *pbVar62;
  long lVar63;
  ulong uVar64;
  byte *pbVar65;
  long lVar66;
  uint uVar67;
  long lVar68;
  long lVar69;
  long lVar70;
  char *pcVar71;
  int iVar72;
  long lVar73;
  char *pcVar74;
  
  if (0 < param_5) {
    iVar44 = param_4 + 1;
    iVar56 = 0;
    iVar72 = param_4;
    do {
      uVar36 = *(uint *)(param_1 + 0x40);
      uVar67 = iVar56 + param_4;
      lVar70 = *param_6;
      lVar41 = param_2[1];
      lVar59 = *param_2;
      lVar66 = param_2[2];
      iVar37 = param_3[1];
      lVar54 = (long)iVar37;
      iVar38 = param_3[2];
      lVar69 = (long)iVar38;
      iVar39 = *param_3;
      lVar63 = (long)iVar39;
      iVar58 = (int)uVar36 >> 3;
      iVar40 = *param_7;
      if (iVar58 == 0) {
        lVar60 = (long)iVar56;
        pcVar71 = (char *)((iVar56 + 1 + param_4) * iVar40 + lVar70);
        pcVar74 = (char *)((int)(iVar40 * uVar67) + lVar70);
        pbVar57 = (byte *)(lVar59 + lVar63 * lVar60);
        pbVar65 = pbVar57 + lVar63;
        pbVar48 = (byte *)(lVar41 + lVar54 * lVar60);
        pbVar53 = (byte *)(lVar66 + lVar60 * lVar69);
        pbVar55 = pbVar48 + lVar54;
        pbVar62 = pbVar53 + lVar69;
      }
      else {
        uVar47 = (ulong)((uVar67 & 7) << 3);
        bVar4 = ff_dither_8x8_220[uVar47];
        bVar5 = ff_dither_8x8_73[uVar47];
        bVar6 = ff_dither_8x8_73[uVar47 + 0xb];
        lVar73 = iVar40 * iVar72 + lVar70;
        lVar70 = iVar40 * iVar44 + lVar70;
        bVar7 = ff_dither_8x8_220[uVar47 + 1];
        bVar8 = ff_dither_8x8_220[uVar47 + 2];
        bVar9 = ff_dither_8x8_73[uVar47 + 1];
        bVar10 = ff_dither_8x8_73[uVar47 + 2];
        bVar11 = ff_dither_8x8_220[uVar47 + 8];
        bVar12 = ff_dither_8x8_220[uVar47 + 3];
        bVar13 = ff_dither_8x8_73[uVar47 + 8];
        bVar14 = ff_dither_8x8_73[uVar47 + 3];
        bVar15 = ff_dither_8x8_220[uVar47 + 9];
        bVar16 = ff_dither_8x8_220[uVar47 + 4];
        bVar17 = ff_dither_8x8_73[uVar47 + 9];
        bVar18 = ff_dither_8x8_73[uVar47 + 4];
        bVar19 = ff_dither_8x8_220[uVar47 + 10];
        bVar20 = ff_dither_8x8_220[uVar47 + 5];
        bVar21 = ff_dither_8x8_73[uVar47 + 10];
        bVar22 = ff_dither_8x8_73[uVar47 + 5];
        bVar23 = ff_dither_8x8_220[uVar47 + 0xb];
        bVar24 = ff_dither_8x8_220[uVar47 + 0xc];
        bVar25 = ff_dither_8x8_73[uVar47 + 0xc];
        bVar26 = ff_dither_8x8_220[uVar47 + 0xd];
        bVar27 = ff_dither_8x8_73[uVar47 + 0xd];
        bVar28 = ff_dither_8x8_220[uVar47 + 0xe];
        bVar29 = ff_dither_8x8_73[uVar47 + 0xe];
        bVar30 = ff_dither_8x8_220[uVar47 + 0xf];
        bVar31 = ff_dither_8x8_73[uVar47 + 0xf];
        bVar32 = ff_dither_8x8_220[uVar47 + 6];
        bVar33 = ff_dither_8x8_73[uVar47 + 6];
        bVar34 = ff_dither_8x8_220[uVar47 + 7];
        lVar2 = lVar59 + iVar39 * iVar56;
        bVar35 = ff_dither_8x8_73[uVar47 + 7];
        lVar68 = lVar59 + lVar63 + (long)(iVar39 * iVar56);
        lVar45 = lVar41 + lVar54 + (long)(iVar37 * iVar56);
        lVar3 = lVar41 + iVar37 * iVar56;
        lVar61 = 0;
        lVar46 = lVar66 + lVar69 + (long)(iVar38 * iVar56);
        lVar49 = lVar66 + iVar38 * iVar56;
        lVar60 = 0;
        do {
          uVar47 = (ulong)*(byte *)(lVar2 + lVar60 * 2);
          lVar52 = bVar4 + uVar47;
          uVar50 = (ulong)(*(byte *)(lVar49 + lVar60) | 0x200);
          lVar42 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar3 + lVar60) * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar3 + lVar60) * 8);
          *(char *)(lVar73 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar5) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar2 + 1 + lVar60 * 2);
          lVar52 = bVar7 + uVar47;
          *(char *)(lVar73 + 1 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar9) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar50 = (ulong)*(byte *)(lVar68 + lVar60 * 2);
          uVar47 = (ulong)(*(byte *)(lVar46 + lVar60) | 0x200);
          lVar52 = bVar11 + uVar50;
          lVar42 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar45 + lVar60) * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar45 + lVar60) * 8);
          *(char *)(lVar70 + lVar60 * 2) =
               *(char *)(lVar51 + uVar50 + bVar13) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar68 + 1 + lVar60 * 2);
          lVar52 = bVar15 + uVar47;
          *(char *)(lVar70 + 1 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar17) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar64 = (ulong)*(byte *)(lVar68 + 2 + lVar60 * 2);
          uVar47 = (ulong)*(byte *)(lVar45 + 1 + lVar60);
          uVar50 = (ulong)(*(byte *)(lVar46 + 1 + lVar60) | 0x200);
          lVar52 = bVar19 + uVar64;
          lVar42 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          *(char *)(lVar70 + 2 + lVar60 * 2) =
               *(char *)(lVar51 + uVar64 + bVar21) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar68 + 3 + lVar60 * 2);
          lVar52 = bVar23 + uVar47;
          *(char *)(lVar70 + 3 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar6) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar64 = (ulong)*(byte *)(lVar2 + 2 + lVar60 * 2);
          uVar47 = (ulong)*(byte *)(lVar3 + 1 + lVar60);
          uVar50 = (ulong)(*(byte *)(lVar49 + 1 + lVar60) | 0x200);
          lVar52 = bVar8 + uVar64;
          lVar42 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          *(char *)(lVar73 + 2 + lVar60 * 2) =
               *(char *)(lVar51 + uVar64 + bVar10) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar2 + 3 + lVar60 * 2);
          lVar52 = bVar12 + uVar47;
          *(char *)(lVar73 + 3 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar14) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar64 = (ulong)*(byte *)(lVar2 + 4 + lVar60 * 2);
          uVar47 = (ulong)*(byte *)(lVar3 + 2 + lVar60);
          uVar50 = (ulong)(*(byte *)(lVar49 + 2 + lVar60) | 0x200);
          lVar52 = bVar16 + uVar64;
          lVar42 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          *(char *)(lVar73 + 4 + lVar60 * 2) =
               *(char *)(lVar51 + uVar64 + bVar18) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar2 + 5 + lVar60 * 2);
          lVar52 = bVar20 + uVar47;
          *(char *)(lVar73 + 5 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar22) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar64 = (ulong)*(byte *)(lVar68 + 4 + lVar60 * 2);
          uVar47 = (ulong)*(byte *)(lVar45 + 2 + lVar60);
          uVar50 = (ulong)(*(byte *)(lVar46 + 2 + lVar60) | 0x200);
          lVar52 = bVar24 + uVar64;
          lVar42 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          *(char *)(lVar70 + 4 + lVar60 * 2) =
               *(char *)(lVar51 + uVar64 + bVar25) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar68 + 5 + lVar60 * 2);
          lVar52 = bVar26 + uVar47;
          *(char *)(lVar70 + 5 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar27) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar64 = (ulong)*(byte *)(lVar68 + 6 + lVar60 * 2);
          uVar47 = (ulong)*(byte *)(lVar45 + 3 + lVar60);
          uVar50 = (ulong)(*(byte *)(lVar46 + 3 + lVar60) | 0x200);
          lVar52 = bVar28 + uVar64;
          lVar42 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          *(char *)(lVar70 + 6 + lVar60 * 2) =
               *(char *)(lVar51 + uVar64 + bVar29) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar68 + 7 + lVar60 * 2);
          lVar52 = bVar30 + uVar47;
          *(char *)(lVar70 + 7 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar31) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar3 + 3 + lVar60);
          uVar64 = (ulong)*(byte *)(lVar2 + 6 + lVar60 * 2);
          uVar50 = (ulong)(*(byte *)(lVar49 + 3 + lVar60) | 0x200);
          lVar52 = bVar32 + uVar64;
          lVar61 = lVar61 + -8;
          lVar42 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar43 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          *(char *)(lVar73 + 6 + lVar60 * 2) =
               *(char *)(lVar51 + uVar64 + bVar33) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          uVar47 = (ulong)*(byte *)(lVar2 + 7 + lVar60 * 2);
          lVar52 = bVar34 + uVar47;
          iVar58 = iVar58 + -1;
          *(char *)(lVar73 + 7 + lVar60 * 2) =
               *(char *)(lVar51 + uVar47 + bVar35) + *(char *)(lVar42 + lVar52) +
               *(char *)(lVar43 + lVar52);
          lVar60 = lVar60 + 4;
        } while (iVar58 != 0);
        pcVar74 = (char *)(lVar73 - lVar61);
        pcVar71 = (char *)(lVar70 - lVar61);
        pbVar57 = (byte *)((lVar59 + iVar39 * iVar56) - lVar61);
        pbVar65 = (byte *)((lVar63 + iVar39 * iVar56 + lVar59) - lVar61);
        pbVar55 = (byte *)(lVar54 + iVar37 * iVar56 + lVar41 + lVar60);
        pbVar48 = (byte *)(iVar37 * iVar56 + lVar41 + lVar60);
        pbVar53 = (byte *)(lVar66 + iVar38 * iVar56 + lVar60);
        pbVar62 = (byte *)(lVar69 + iVar38 * iVar56 + lVar66 + lVar60);
        uVar36 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar36 & 4) != 0) {
        uVar47 = (ulong)((uVar67 & 7) << 3);
        lVar70 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar48 * 8);
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar53 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar48 * 8);
        lVar41 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar53 | 0x200) * 8);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar57;
        *pcVar74 = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar57) +
                   *(char *)(lVar41 + lVar66) + *(char *)(lVar70 + lVar66);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)pbVar57[1];
        pcVar74[1] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] +
                                        (ulong)pbVar57[1]) + *(char *)(lVar41 + lVar66) +
                     *(char *)(lVar70 + lVar66);
        lVar70 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8);
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar55 * 8);
        lVar41 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar55 * 8);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)*pbVar65;
        *pcVar71 = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] + (ulong)*pbVar65) +
                   *(char *)(lVar70 + lVar66) + *(char *)(lVar41 + lVar66);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)pbVar65[1];
        pcVar71[1] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] +
                                        (ulong)pbVar65[1]) + *(char *)(lVar70 + lVar66) +
                     *(char *)(lVar41 + lVar66);
        pbVar1 = pbVar62 + 1;
        pbVar62 = pbVar62 + 2;
        lVar70 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar55[1] * 8);
        lVar41 = *(long *)(param_1 + 0x8280 + (ulong)pbVar55[1] * 8);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 10] + (ulong)pbVar65[2];
        pcVar71[2] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 10] +
                                        (ulong)pbVar65[2]) + *(char *)(lVar70 + lVar66) +
                     *(char *)(lVar41 + lVar66);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 0xb] + (ulong)pbVar65[3];
        pcVar71[3] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 0xb] +
                                        (ulong)pbVar65[3]) + *(char *)(lVar70 + lVar66) +
                     *(char *)(lVar41 + lVar66);
        pcVar71 = pcVar71 + 4;
        pbVar1 = pbVar53 + 1;
        pbVar53 = pbVar53 + 2;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 2] + (ulong)pbVar57[2];
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar48[1] * 8);
        lVar70 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar41 = *(long *)(param_1 + 0x8280 + (ulong)pbVar48[1] * 8);
        pcVar74[2] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 2] +
                                        (ulong)pbVar57[2]) + *(char *)(lVar70 + lVar66) +
                     *(char *)(lVar41 + lVar66);
        pbVar1 = pbVar57 + 3;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 3] + (ulong)*pbVar1;
        pbVar57 = pbVar57 + 4;
        pbVar48 = pbVar48 + 2;
        pbVar55 = pbVar55 + 2;
        pbVar65 = pbVar65 + 4;
        pcVar74[3] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 3] + (ulong)*pbVar1)
                     + *(char *)(lVar70 + lVar66) + *(char *)(lVar41 + lVar66);
        pcVar74 = pcVar74 + 4;
        uVar36 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar36 & 2) != 0) {
        bVar4 = *pbVar53;
        uVar47 = (ulong)((uVar67 & 7) << 3);
        pbVar53 = pbVar53 + 1;
        lVar70 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar48 * 8);
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar4 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar48 * 8);
        lVar41 = *(long *)(param_1 + 0x2280 + (ulong)(bVar4 | 0x200) * 8);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar57;
        *pcVar74 = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar57) +
                   *(char *)(lVar41 + lVar66) + *(char *)(lVar70 + lVar66);
        pbVar1 = pbVar57 + 1;
        pbVar57 = pbVar57 + 2;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)*pbVar1;
        pcVar74[1] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] + (ulong)*pbVar1)
                     + *(char *)(lVar41 + lVar66) + *(char *)(lVar70 + lVar66);
        pcVar74 = pcVar74 + 2;
        bVar4 = *pbVar62;
        pbVar62 = pbVar62 + 1;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)*pbVar65;
        lVar70 = *(long *)(param_1 + 0x2280 + (ulong)(bVar4 | 0x200) * 8);
        lVar59 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar4 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar55 * 8);
        lVar41 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar55 * 8);
        *pcVar71 = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] + (ulong)*pbVar65) +
                   *(char *)(lVar70 + lVar66) + *(char *)(lVar41 + lVar66);
        pbVar1 = pbVar65 + 1;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)*pbVar1;
        pbVar48 = pbVar48 + 1;
        pbVar55 = pbVar55 + 1;
        pbVar65 = pbVar65 + 2;
        pcVar71[1] = *(char *)(lVar59 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] + (ulong)*pbVar1)
                     + *(char *)(lVar70 + lVar66) + *(char *)(lVar41 + lVar66);
        pcVar71 = pcVar71 + 2;
        uVar36 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar36 & 1) != 0) {
        uVar50 = (ulong)((uVar67 & 7) << 3);
        lVar70 = (ulong)(byte)ff_dither_8x8_220[(uVar36 & 6) + uVar50] + (ulong)*pbVar57;
        *pcVar74 = *(char *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar53 | 0x200) * 4) +
                             *(long *)(param_1 + 0x5a80 + (ulong)*pbVar48 * 8) +
                            (ulong)(byte)ff_dither_8x8_73[(uVar36 & 6) + uVar50] + (ulong)*pbVar57)
                   + *(char *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar53 | 0x200) * 8) + lVar70)
                   + *(char *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar48 * 8) + lVar70);
        uVar47 = (ulong)(*(uint *)(param_1 + 0x40) & 6);
        lVar70 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8 + uVar50] + (ulong)*pbVar65;
        *pcVar71 = *(char *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                             *(long *)(param_1 + 0x5a80 + (ulong)*pbVar55 * 8) +
                            (ulong)(byte)ff_dither_8x8_73[uVar47 + 8 + uVar50] + (ulong)*pbVar65) +
                   *(char *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8) + lVar70) +
                   *(char *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar55 * 8) + lVar70);
      }
      iVar56 = iVar56 + 2;
      iVar72 = iVar72 + 2;
      iVar44 = iVar44 + 2;
    } while (iVar56 < param_5);
  }
  return param_5;
}


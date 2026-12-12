/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv422p_bgr8(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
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
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  uint uVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  ulong uVar48;
  long lVar49;
  ulong uVar50;
  byte *pbVar51;
  long lVar52;
  long lVar53;
  byte *pbVar54;
  int iVar55;
  char *pcVar56;
  int iVar57;
  long lVar58;
  byte *pbVar59;
  long lVar60;
  long lVar61;
  byte *pbVar62;
  long lVar63;
  int iVar64;
  ulong uVar65;
  byte *pbVar66;
  long lVar67;
  uint uVar68;
  long lVar69;
  long lVar70;
  byte *pbVar71;
  int iVar72;
  long lVar73;
  char *pcVar74;
  
  if (0 < param_5) {
    iVar55 = param_4 + 1;
    iVar72 = 0;
    iVar64 = param_4;
    do {
      uVar68 = iVar72 + param_4;
      iVar36 = *param_7;
      lVar45 = *param_6;
      lVar40 = *param_2;
      iVar37 = param_3[1];
      lVar73 = (long)iVar37;
      lVar63 = param_2[1];
      lVar67 = param_2[2];
      iVar38 = *param_3;
      lVar58 = (long)iVar38;
      iVar39 = param_3[2];
      lVar44 = (long)iVar39;
      uVar43 = *(uint *)(param_1 + 0x40);
      iVar57 = (int)uVar43 >> 3;
      if (iVar57 == 0) {
        lVar60 = (long)iVar72;
        pcVar74 = (char *)((int)(iVar36 * uVar68) + lVar45);
        pcVar56 = (char *)((iVar72 + 1 + param_4) * iVar36 + lVar45);
        pbVar59 = (byte *)(lVar40 + lVar58 * lVar60);
        pbVar66 = pbVar59 + lVar58;
        pbVar51 = (byte *)(lVar63 + lVar73 * lVar60);
        pbVar54 = (byte *)(lVar67 + lVar60 * lVar44);
        pbVar71 = pbVar51 + lVar73;
        pbVar62 = pbVar54 + lVar44;
      }
      else {
        lVar53 = 0;
        uVar48 = (ulong)((uVar68 & 7) << 3);
        bVar4 = ff_dither_8x8_32[uVar48];
        lVar61 = iVar36 * iVar55 + lVar45;
        bVar5 = ff_dither_8x8_73[uVar48];
        bVar6 = ff_dither_8x8_32[uVar48 + 1];
        bVar7 = ff_dither_8x8_73[uVar48 + 1];
        bVar8 = ff_dither_8x8_32[uVar48 + 8];
        bVar9 = ff_dither_8x8_73[uVar48 + 8];
        bVar10 = ff_dither_8x8_32[uVar48 + 9];
        bVar11 = ff_dither_8x8_73[uVar48 + 9];
        bVar12 = ff_dither_8x8_32[uVar48 + 10];
        bVar13 = ff_dither_8x8_73[uVar48 + 10];
        bVar14 = ff_dither_8x8_32[uVar48 + 0xb];
        lVar45 = iVar36 * iVar64 + lVar45;
        bVar15 = ff_dither_8x8_73[uVar48 + 0xb];
        bVar16 = ff_dither_8x8_32[uVar48 + 2];
        bVar17 = ff_dither_8x8_73[uVar48 + 2];
        bVar18 = ff_dither_8x8_32[uVar48 + 3];
        bVar19 = ff_dither_8x8_73[uVar48 + 3];
        bVar20 = ff_dither_8x8_32[uVar48 + 4];
        bVar21 = ff_dither_8x8_73[uVar48 + 4];
        bVar22 = ff_dither_8x8_32[uVar48 + 5];
        bVar23 = ff_dither_8x8_73[uVar48 + 5];
        bVar24 = ff_dither_8x8_32[uVar48 + 0xc];
        bVar25 = ff_dither_8x8_73[uVar48 + 0xc];
        bVar26 = ff_dither_8x8_32[uVar48 + 0xd];
        bVar27 = ff_dither_8x8_73[uVar48 + 0xd];
        bVar28 = ff_dither_8x8_32[uVar48 + 0xe];
        bVar29 = ff_dither_8x8_73[uVar48 + 0xe];
        bVar30 = ff_dither_8x8_32[uVar48 + 0xf];
        bVar31 = ff_dither_8x8_73[uVar48 + 0xf];
        bVar32 = ff_dither_8x8_32[uVar48 + 6];
        bVar33 = ff_dither_8x8_73[uVar48 + 6];
        bVar34 = ff_dither_8x8_32[uVar48 + 7];
        bVar35 = ff_dither_8x8_73[uVar48 + 7];
        lVar46 = lVar58 + lVar40 + (long)(iVar38 * iVar72);
        lVar60 = lVar40 + iVar38 * iVar72;
        lVar49 = lVar63 + lVar73 + (long)(iVar37 * iVar72);
        lVar2 = lVar63 + iVar37 * iVar72;
        lVar47 = lVar44 + lVar67 + (long)(iVar39 * iVar72);
        lVar3 = lVar67 + iVar39 * iVar72;
        lVar69 = 0;
        do {
          uVar50 = (ulong)*(byte *)(lVar60 + lVar69 * 2);
          uVar48 = (ulong)(*(byte *)(lVar3 + lVar69) | 0x200);
          lVar52 = bVar4 + uVar50;
          lVar70 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar2 + lVar69) * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar2 + lVar69) * 8);
          *(char *)(lVar45 + lVar69 * 2) =
               *(char *)(lVar70 + lVar52) + *(char *)(lVar41 + lVar52) +
               *(char *)(lVar42 + uVar50 + bVar5);
          uVar48 = (ulong)*(byte *)(lVar60 + 1 + lVar69 * 2);
          lVar52 = bVar6 + uVar48;
          *(char *)(lVar45 + 1 + lVar69 * 2) =
               *(char *)(lVar70 + lVar52) + *(char *)(lVar41 + lVar52) +
               *(char *)(lVar42 + uVar48 + bVar7);
          uVar50 = (ulong)*(byte *)(lVar46 + lVar69 * 2);
          uVar48 = (ulong)(*(byte *)(lVar47 + lVar69) | 0x200);
          lVar70 = bVar8 + uVar50;
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar49 + lVar69) * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar49 + lVar69) * 8);
          *(char *)(lVar61 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar50 + bVar9);
          uVar48 = (ulong)*(byte *)(lVar46 + 1 + lVar69 * 2);
          lVar70 = bVar10 + uVar48;
          *(char *)(lVar61 + 1 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar48 + bVar11);
          uVar48 = (ulong)*(byte *)(lVar49 + 1 + lVar69);
          uVar65 = (ulong)*(byte *)(lVar46 + 2 + lVar69 * 2);
          uVar50 = (ulong)(*(byte *)(lVar47 + 1 + lVar69) | 0x200);
          lVar70 = bVar12 + uVar65;
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar48 * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + uVar48 * 8);
          *(char *)(lVar61 + 2 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar65 + bVar13);
          uVar48 = (ulong)*(byte *)(lVar46 + 3 + lVar69 * 2);
          lVar70 = bVar14 + uVar48;
          *(char *)(lVar61 + 3 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar48 + bVar15);
          uVar48 = (ulong)*(byte *)(lVar2 + 1 + lVar69);
          uVar65 = (ulong)*(byte *)(lVar60 + 2 + lVar69 * 2);
          lVar70 = bVar16 + uVar65;
          uVar50 = (ulong)(*(byte *)(lVar3 + 1 + lVar69) | 0x200);
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar48 * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + uVar48 * 8);
          *(char *)(lVar45 + 2 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar65 + bVar17);
          uVar48 = (ulong)*(byte *)(lVar60 + 3 + lVar69 * 2);
          lVar70 = bVar18 + uVar48;
          *(char *)(lVar45 + 3 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar48 + bVar19);
          uVar48 = (ulong)*(byte *)(lVar2 + 2 + lVar69);
          uVar65 = (ulong)*(byte *)(lVar60 + 4 + lVar69 * 2);
          uVar50 = (ulong)(*(byte *)(lVar3 + 2 + lVar69) | 0x200);
          lVar70 = bVar20 + uVar65;
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar48 * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + uVar48 * 8);
          *(char *)(lVar45 + 4 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar65 + bVar21);
          uVar48 = (ulong)*(byte *)(lVar60 + 5 + lVar69 * 2);
          lVar70 = bVar22 + uVar48;
          *(char *)(lVar45 + 5 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar48 + bVar23);
          uVar48 = (ulong)*(byte *)(lVar49 + 2 + lVar69);
          uVar65 = (ulong)*(byte *)(lVar46 + 4 + lVar69 * 2);
          uVar50 = (ulong)(*(byte *)(lVar47 + 2 + lVar69) | 0x200);
          lVar70 = bVar24 + uVar65;
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar48 * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + uVar48 * 8);
          *(char *)(lVar61 + 4 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar65 + bVar25);
          uVar48 = (ulong)*(byte *)(lVar46 + 5 + lVar69 * 2);
          lVar70 = bVar26 + uVar48;
          *(char *)(lVar61 + 5 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar48 + bVar27);
          uVar48 = (ulong)*(byte *)(lVar49 + 3 + lVar69);
          uVar65 = (ulong)*(byte *)(lVar46 + 6 + lVar69 * 2);
          uVar50 = (ulong)(*(byte *)(lVar47 + 3 + lVar69) | 0x200);
          lVar70 = bVar28 + uVar65;
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar48 * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + uVar48 * 8);
          *(char *)(lVar61 + 6 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar65 + bVar29);
          uVar48 = (ulong)*(byte *)(lVar46 + 7 + lVar69 * 2);
          lVar70 = bVar30 + uVar48;
          *(char *)(lVar61 + 7 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar48 + bVar31);
          uVar48 = (ulong)*(byte *)(lVar2 + 3 + lVar69);
          uVar65 = (ulong)*(byte *)(lVar60 + 6 + lVar69 * 2);
          uVar50 = (ulong)(*(byte *)(lVar3 + 3 + lVar69) | 0x200);
          lVar70 = bVar32 + uVar65;
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar50 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar48 * 8);
          lVar41 = *(long *)(param_1 + 0x2280 + uVar50 * 8);
          lVar42 = *(long *)(param_1 + 0x8280 + uVar48 * 8);
          *(char *)(lVar45 + 6 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar65 + bVar33);
          uVar48 = (ulong)*(byte *)(lVar60 + 7 + lVar69 * 2);
          lVar70 = bVar34 + uVar48;
          *(char *)(lVar45 + 7 + lVar69 * 2) =
               *(char *)(lVar52 + lVar70) + *(char *)(lVar41 + lVar70) +
               *(char *)(lVar42 + uVar48 + bVar35);
          lVar69 = lVar69 + 4;
          lVar53 = lVar53 + -8;
          iVar57 = iVar57 + -1;
        } while (iVar57 != 0);
        pcVar74 = (char *)(lVar45 - lVar53);
        pcVar56 = (char *)(lVar61 - lVar53);
        pbVar59 = (byte *)((lVar40 + iVar38 * iVar72) - lVar53);
        pbVar66 = (byte *)((lVar58 + iVar38 * iVar72 + lVar40) - lVar53);
        pbVar71 = (byte *)(lVar73 + iVar37 * iVar72 + lVar63 + lVar69);
        pbVar51 = (byte *)(lVar63 + iVar37 * iVar72 + lVar69);
        uVar43 = *(uint *)(param_1 + 0x40);
        pbVar54 = (byte *)(lVar67 + iVar39 * iVar72 + lVar69);
        pbVar62 = (byte *)(lVar44 + iVar39 * iVar72 + lVar67 + lVar69);
      }
      if ((uVar43 & 4) != 0) {
        uVar48 = (ulong)((uVar68 & 7) << 3);
        lVar45 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar51 * 8);
        lVar63 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar54 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar51 * 8);
        lVar40 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar54 | 0x200) * 8);
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48] + (ulong)*pbVar59;
        *pcVar74 = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                   *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48] + (ulong)*pbVar59);
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 1] + (ulong)pbVar59[1];
        pcVar74[1] = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                     *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 1] +
                                        (ulong)pbVar59[1]);
        lVar45 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar71 * 8);
        lVar63 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar71 * 8);
        lVar40 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8);
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 8] + (ulong)*pbVar66;
        *pcVar56 = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                   *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 8] + (ulong)*pbVar66);
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 9] + (ulong)pbVar66[1];
        pcVar56[1] = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                     *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 9] +
                                        (ulong)pbVar66[1]);
        pbVar1 = pbVar62 + 1;
        pbVar62 = pbVar62 + 2;
        lVar45 = *(long *)(param_1 + 0x8280 + (ulong)pbVar71[1] * 8);
        lVar63 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar71[1] * 8);
        lVar40 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 10] + (ulong)pbVar66[2];
        pcVar56[2] = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                     *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 10] +
                                        (ulong)pbVar66[2]);
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 0xb] + (ulong)pbVar66[3];
        pcVar56[3] = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                     *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 0xb] +
                                        (ulong)pbVar66[3]);
        pcVar56 = pcVar56 + 4;
        lVar45 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar54[1] | 0x200) * 8);
        lVar63 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar54[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar51[1] * 8);
        lVar40 = *(long *)(param_1 + 0x8280 + (ulong)pbVar51[1] * 8);
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 2] + (ulong)pbVar59[2];
        pcVar74[2] = *(char *)(lVar63 + lVar67) + *(char *)(lVar45 + lVar67) +
                     *(char *)(lVar40 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 2] +
                                        (ulong)pbVar59[2]);
        pbVar1 = pbVar59 + 3;
        pbVar71 = pbVar71 + 2;
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 3] + (ulong)*pbVar1;
        pbVar66 = pbVar66 + 4;
        pbVar59 = pbVar59 + 4;
        pcVar74[3] = *(char *)(lVar63 + lVar67) + *(char *)(lVar45 + lVar67) +
                     *(char *)(lVar40 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 3] + (ulong)*pbVar1);
        pcVar74 = pcVar74 + 4;
        uVar43 = *(uint *)(param_1 + 0x40);
        pbVar54 = pbVar54 + 2;
        pbVar51 = pbVar51 + 2;
      }
      if ((uVar43 & 2) != 0) {
        uVar48 = (ulong)((uVar68 & 7) << 3);
        lVar45 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar51 * 8);
        lVar63 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar54 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar51 * 8);
        lVar40 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar54 | 0x200) * 8);
        pbVar51 = pbVar51 + 1;
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48] + (ulong)*pbVar59;
        *pcVar74 = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                   *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48] + (ulong)*pbVar59);
        pbVar1 = pbVar59 + 1;
        pbVar59 = pbVar59 + 2;
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 1] + (ulong)*pbVar1;
        pcVar74[1] = *(char *)(lVar63 + lVar67) + *(char *)(lVar40 + lVar67) +
                     *(char *)(lVar45 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 1] + (ulong)*pbVar1);
        pcVar74 = pcVar74 + 2;
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 8] + (ulong)*pbVar66;
        lVar45 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8);
        lVar63 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar71 * 8);
        lVar40 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar71 * 8);
        *pcVar56 = *(char *)(lVar63 + lVar67) + *(char *)(lVar45 + lVar67) +
                   *(char *)(lVar40 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 8] + (ulong)*pbVar66);
        pbVar1 = pbVar66 + 1;
        pbVar71 = pbVar71 + 1;
        pbVar62 = pbVar62 + 1;
        lVar67 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 9] + (ulong)*pbVar1;
        pbVar66 = pbVar66 + 2;
        pcVar56[1] = *(char *)(lVar63 + lVar67) + *(char *)(lVar45 + lVar67) +
                     *(char *)(lVar40 + (ulong)(byte)ff_dither_8x8_73[uVar48 + 9] + (ulong)*pbVar1);
        pcVar56 = pcVar56 + 2;
        uVar43 = *(uint *)(param_1 + 0x40);
        pbVar54 = pbVar54 + 1;
      }
      if ((uVar43 & 1) != 0) {
        uVar50 = (ulong)((uVar68 & 7) << 3);
        lVar45 = (ulong)(byte)ff_dither_8x8_32[(uVar43 & 6) + uVar50] + (ulong)*pbVar59;
        *pcVar74 = *(char *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar54 | 0x200) * 4) +
                             *(long *)(param_1 + 0x5a80 + (ulong)*pbVar51 * 8) + lVar45) +
                   *(char *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar54 | 0x200) * 8) + lVar45) +
                   *(char *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar51 * 8) +
                            (ulong)(byte)ff_dither_8x8_73[(uVar43 & 6) + uVar50] + (ulong)*pbVar59);
        uVar48 = (ulong)(*(uint *)(param_1 + 0x40) & 6);
        lVar45 = (ulong)(byte)ff_dither_8x8_32[uVar48 + 8 + uVar50] + (ulong)*pbVar66;
        *pcVar56 = *(char *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                             *(long *)(param_1 + 0x5a80 + (ulong)*pbVar71 * 8) + lVar45) +
                   *(char *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8) + lVar45) +
                   *(char *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar71 * 8) +
                            (ulong)(byte)ff_dither_8x8_73[uVar48 + 8 + uVar50] + (ulong)*pbVar66);
      }
      iVar72 = iVar72 + 2;
      iVar64 = iVar64 + 2;
      iVar55 = iVar55 + 2;
    } while (iVar72 < param_5);
  }
  return param_5;
}


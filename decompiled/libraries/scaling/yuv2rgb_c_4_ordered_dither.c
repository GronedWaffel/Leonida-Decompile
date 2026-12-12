/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv2rgb_c_4_ordered_dither
              (long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
              int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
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
  long lVar38;
  long lVar39;
  int iVar40;
  int iVar41;
  byte *pbVar42;
  long lVar43;
  byte *pbVar44;
  int iVar45;
  byte *pbVar46;
  ulong uVar47;
  uint uVar48;
  long lVar49;
  uint uVar50;
  long lVar51;
  ulong uVar52;
  long lVar53;
  uint uVar54;
  long lVar55;
  byte *pbVar56;
  long lVar57;
  long lVar58;
  byte *pbVar59;
  long lVar60;
  long lVar61;
  long lVar62;
  int iVar63;
  long lVar64;
  long lVar65;
  long lVar66;
  byte *pbStack_198;
  
  if (0 < param_5) {
    iVar45 = param_4 + 1;
    iVar40 = 0;
    uVar54 = 0;
    iVar63 = param_4;
    do {
      uVar50 = *(uint *)(param_1 + 0x40);
      uVar48 = uVar54 + param_4;
      lVar43 = *param_6;
      iVar36 = *param_7;
      lVar38 = *param_2;
      iVar37 = *param_3;
      lVar66 = (long)iVar37;
      iVar41 = (int)uVar50 >> 3;
      if (iVar41 == 0) {
        pbVar56 = (byte *)((int)(iVar36 * uVar48) + lVar43);
        pbVar44 = (byte *)((int)((uVar54 + 1 + param_4) * iVar36) + lVar43);
        pbVar46 = (byte *)(lVar38 + lVar66 * (int)uVar54);
        pbStack_198 = pbVar46 + lVar66;
        pbVar42 = (byte *)(param_2[2] + (long)(int)(param_3[2] * (uVar54 >> 1)));
        pbVar59 = (byte *)(param_2[1] + (long)(int)(param_3[1] * (uVar54 >> 1)));
      }
      else {
        uVar47 = (ulong)((uVar48 & 7) << 3);
        bVar4 = ff_dither_8x8_73[uVar47 + 10];
        bVar5 = ff_dither_8x8_220[uVar47];
        bVar6 = ff_dither_8x8_73[uVar47];
        bVar7 = ff_dither_8x8_73[uVar47 + 0xb];
        bVar8 = ff_dither_8x8_220[uVar47 + 1];
        bVar9 = ff_dither_8x8_220[uVar47 + 2];
        bVar10 = ff_dither_8x8_73[uVar47 + 1];
        lVar57 = param_2[1] + (long)(param_3[1] * iVar40);
        lVar3 = param_2[2] + (long)(param_3[2] * iVar40);
        bVar11 = ff_dither_8x8_73[uVar47 + 2];
        bVar12 = ff_dither_8x8_220[uVar47 + 8];
        bVar13 = ff_dither_8x8_220[uVar47 + 3];
        bVar14 = ff_dither_8x8_73[uVar47 + 8];
        bVar15 = ff_dither_8x8_73[uVar47 + 3];
        bVar16 = ff_dither_8x8_220[uVar47 + 9];
        bVar17 = ff_dither_8x8_220[uVar47 + 4];
        bVar18 = ff_dither_8x8_73[uVar47 + 9];
        bVar19 = ff_dither_8x8_73[uVar47 + 4];
        bVar20 = ff_dither_8x8_220[uVar47 + 10];
        bVar21 = ff_dither_8x8_220[uVar47 + 5];
        bVar22 = ff_dither_8x8_73[uVar47 + 5];
        lVar64 = iVar36 * iVar63 + lVar43;
        bVar23 = ff_dither_8x8_220[uVar47 + 0xb];
        bVar24 = ff_dither_8x8_220[uVar47 + 0xc];
        lVar43 = iVar36 * iVar45 + lVar43;
        bVar25 = ff_dither_8x8_73[uVar47 + 0xc];
        bVar26 = ff_dither_8x8_220[uVar47 + 0xd];
        lVar58 = lVar38 + lVar66 + (long)(int)(iVar37 * uVar54);
        bVar27 = ff_dither_8x8_73[uVar47 + 0xd];
        bVar28 = ff_dither_8x8_220[uVar47 + 0xe];
        bVar29 = ff_dither_8x8_73[uVar47 + 0xe];
        bVar30 = ff_dither_8x8_220[uVar47 + 0xf];
        bVar31 = ff_dither_8x8_73[uVar47 + 0xf];
        bVar32 = ff_dither_8x8_220[uVar47 + 6];
        bVar33 = ff_dither_8x8_73[uVar47 + 6];
        bVar34 = ff_dither_8x8_220[uVar47 + 7];
        lVar51 = lVar38 + (int)(iVar37 * uVar54);
        bVar35 = ff_dither_8x8_73[uVar47 + 7];
        lVar49 = 0;
        lVar60 = 0;
        do {
          lVar49 = lVar49 + -8;
          uVar52 = (ulong)*(byte *)(lVar51 + lVar60 * 2);
          lVar65 = bVar5 + uVar52;
          uVar47 = (ulong)(*(byte *)(lVar3 + lVar60) | 0x200);
          lVar61 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar57 + lVar60) * 8);
          lVar39 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar62 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar57 + lVar60) * 8);
          uVar47 = (ulong)*(byte *)(lVar51 + 1 + lVar60 * 2);
          lVar53 = bVar8 + uVar47;
          *(char *)(lVar64 + lVar60) =
               (*(char *)(lVar61 + uVar47 + bVar10) + *(char *)(lVar39 + lVar53) +
               *(char *)(lVar62 + lVar53)) * '\x10' |
               *(char *)(lVar61 + uVar52 + bVar6) + *(char *)(lVar39 + lVar65) +
               *(char *)(lVar62 + lVar65);
          uVar47 = (ulong)*(byte *)(lVar58 + lVar60 * 2);
          lVar65 = bVar12 + uVar47;
          uVar52 = (ulong)*(byte *)(lVar58 + 1 + lVar60 * 2);
          lVar53 = bVar16 + uVar52;
          *(char *)(lVar43 + lVar60) =
               (*(char *)(lVar61 + uVar52 + bVar18) + *(char *)(lVar39 + lVar53) +
               *(char *)(lVar62 + lVar53)) * '\x10' |
               *(char *)(lVar61 + uVar47 + bVar14) + *(char *)(lVar39 + lVar65) +
               *(char *)(lVar62 + lVar65);
          uVar52 = (ulong)*(byte *)(lVar57 + 1 + lVar60);
          uVar47 = (ulong)(*(byte *)(lVar3 + 1 + lVar60) | 0x200);
          lVar65 = *(long *)(param_1 + 0x8280 + uVar52 * 8);
          lVar62 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar52 * 8);
          uVar52 = (ulong)*(byte *)(lVar58 + 2 + lVar60 * 2);
          lVar39 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar53 = bVar20 + uVar52;
          uVar47 = (ulong)*(byte *)(lVar58 + 3 + lVar60 * 2);
          lVar61 = bVar23 + uVar47;
          *(char *)(lVar43 + 1 + lVar60) =
               (*(char *)(lVar62 + uVar47 + bVar7) + *(char *)(lVar39 + lVar61) +
               *(char *)(lVar65 + lVar61)) * '\x10' |
               *(char *)(lVar62 + uVar52 + bVar4) + *(char *)(lVar39 + lVar53) +
               *(char *)(lVar65 + lVar53);
          uVar47 = (ulong)*(byte *)(lVar51 + 2 + lVar60 * 2);
          lVar53 = bVar9 + uVar47;
          uVar52 = (ulong)*(byte *)(lVar51 + 3 + lVar60 * 2);
          lVar61 = bVar13 + uVar52;
          *(char *)(lVar64 + 1 + lVar60) =
               (*(char *)(lVar62 + uVar52 + bVar15) + *(char *)(lVar39 + lVar61) +
               *(char *)(lVar65 + lVar61)) * '\x10' |
               *(char *)(lVar62 + uVar47 + bVar11) + *(char *)(lVar39 + lVar53) +
               *(char *)(lVar65 + lVar53);
          uVar52 = (ulong)*(byte *)(lVar57 + 2 + lVar60);
          uVar47 = (ulong)(*(byte *)(lVar3 + 2 + lVar60) | 0x200);
          lVar65 = *(long *)(param_1 + 0x8280 + uVar52 * 8);
          lVar62 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar52 * 8);
          uVar52 = (ulong)*(byte *)(lVar51 + 4 + lVar60 * 2);
          lVar39 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar53 = bVar17 + uVar52;
          uVar47 = (ulong)*(byte *)(lVar51 + 5 + lVar60 * 2);
          lVar61 = bVar21 + uVar47;
          *(char *)(lVar64 + 2 + lVar60) =
               (*(char *)(lVar62 + uVar47 + bVar22) + *(char *)(lVar39 + lVar61) +
               *(char *)(lVar65 + lVar61)) * '\x10' |
               *(char *)(lVar62 + uVar52 + bVar19) + *(char *)(lVar39 + lVar53) +
               *(char *)(lVar65 + lVar53);
          uVar47 = (ulong)*(byte *)(lVar58 + 4 + lVar60 * 2);
          lVar53 = bVar24 + uVar47;
          uVar52 = (ulong)*(byte *)(lVar58 + 5 + lVar60 * 2);
          lVar61 = bVar26 + uVar52;
          *(char *)(lVar43 + 2 + lVar60) =
               (*(char *)(lVar62 + uVar52 + bVar27) + *(char *)(lVar39 + lVar61) +
               *(char *)(lVar65 + lVar61)) * '\x10' |
               *(char *)(lVar62 + uVar47 + bVar25) + *(char *)(lVar39 + lVar53) +
               *(char *)(lVar65 + lVar53);
          uVar47 = (ulong)*(byte *)(lVar57 + 3 + lVar60);
          uVar52 = (ulong)(*(byte *)(lVar3 + 3 + lVar60) | 0x200);
          lVar62 = *(long *)(param_1 + 0x2280 + uVar52 * 8);
          lVar61 = (long)*(int *)(param_1 + 0xe80 + uVar52 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar53 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          uVar47 = (ulong)*(byte *)(lVar58 + 6 + lVar60 * 2);
          lVar65 = bVar28 + uVar47;
          uVar52 = (ulong)*(byte *)(lVar58 + 7 + lVar60 * 2);
          lVar39 = bVar30 + uVar52;
          *(char *)(lVar43 + 3 + lVar60) =
               (*(char *)(lVar61 + uVar52 + bVar31) + *(char *)(lVar62 + lVar39) +
               *(char *)(lVar53 + lVar39)) * '\x10' |
               *(char *)(lVar61 + uVar47 + bVar29) + *(char *)(lVar62 + lVar65) +
               *(char *)(lVar53 + lVar65);
          uVar47 = (ulong)*(byte *)(lVar51 + 6 + lVar60 * 2);
          uVar52 = (ulong)*(byte *)(lVar51 + 7 + lVar60 * 2);
          lVar39 = bVar32 + uVar47;
          lVar55 = bVar34 + uVar52;
          lVar65 = lVar60 + 4;
          iVar41 = iVar41 + -1;
          *(char *)(lVar64 + 3 + lVar60) =
               (*(char *)(lVar61 + uVar52 + bVar35) + *(char *)(lVar62 + lVar55) +
               *(char *)(lVar53 + lVar55)) * '\x10' |
               *(char *)(lVar61 + uVar47 + bVar33) + *(char *)(lVar62 + lVar39) +
               *(char *)(lVar53 + lVar39);
          lVar60 = lVar65;
        } while (iVar41 != 0);
        uVar50 = *(uint *)(param_1 + 0x40);
        pbVar56 = (byte *)(lVar64 + lVar65);
        pbVar44 = (byte *)(lVar43 + lVar65);
        pbVar59 = (byte *)(lVar57 + lVar65);
        pbVar46 = (byte *)(((int)(iVar37 * uVar54) + lVar38) - lVar49);
        pbStack_198 = (byte *)((lVar66 + (int)(iVar37 * uVar54) + lVar38) - lVar49);
        pbVar42 = (byte *)(lVar3 + lVar65);
      }
      if ((uVar50 & 4) != 0) {
        uVar47 = (ulong)((uVar48 & 7) << 3);
        lVar43 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar59 * 8);
        lVar51 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar42 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar59 * 8);
        lVar38 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar42 | 0x200) * 8);
        lVar57 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar46;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)pbVar46[1];
        *pbVar56 = (*(char *)(lVar51 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] + (ulong)pbVar46[1]
                             ) + *(char *)(lVar38 + lVar66) + *(char *)(lVar43 + lVar66)) * '\x10' |
                   *(char *)(lVar51 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar46) +
                   *(char *)(lVar38 + lVar57) + *(char *)(lVar43 + lVar57);
        lVar57 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)*pbStack_198;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)pbStack_198[1];
        *pbVar44 = (*(char *)(lVar51 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] +
                                       (ulong)pbStack_198[1]) + *(char *)(lVar38 + lVar66) +
                   *(char *)(lVar43 + lVar66)) * '\x10' |
                   *(char *)(lVar51 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] +
                                      (ulong)*pbStack_198) + *(char *)(lVar38 + lVar57) +
                   *(char *)(lVar43 + lVar57);
        pbVar1 = pbVar42 + 1;
        pbVar42 = pbVar42 + 2;
        lVar57 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar59[1] * 8);
        lVar43 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        pbVar1 = pbStack_198 + 2;
        lVar38 = *(long *)(param_1 + 0x8280 + (ulong)pbVar59[1] * 8);
        lVar51 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 10] + (ulong)*pbVar1;
        pbVar2 = pbStack_198 + 3;
        pbStack_198 = pbStack_198 + 4;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 0xb] + (ulong)*pbVar2;
        pbVar44[1] = (*(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 0xb] +
                                         (ulong)*pbVar2) + *(char *)(lVar43 + lVar66) +
                     *(char *)(lVar38 + lVar66)) * '\x10' |
                     *(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 10] + (ulong)*pbVar1)
                     + *(char *)(lVar43 + lVar51) + *(char *)(lVar38 + lVar51);
        pbVar44 = pbVar44 + 2;
        pbVar1 = pbVar46 + 2;
        pbVar2 = pbVar46 + 3;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 3] + (ulong)*pbVar2;
        lVar51 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 2] + (ulong)*pbVar1;
        pbVar46 = pbVar46 + 4;
        pbVar59 = pbVar59 + 2;
        pbVar56[1] = (*(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 3] + (ulong)*pbVar2)
                      + *(char *)(lVar43 + lVar66) + *(char *)(lVar38 + lVar66)) * '\x10' |
                     *(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 2] + (ulong)*pbVar1)
                     + *(char *)(lVar43 + lVar51) + *(char *)(lVar38 + lVar51);
        pbVar56 = pbVar56 + 2;
        uVar50 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar50 & 2) != 0) {
        bVar4 = *pbVar42;
        pbVar42 = pbVar42 + 1;
        uVar47 = (ulong)((uVar48 & 7) << 3);
        lVar43 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar59 * 8);
        lVar57 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar4 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar59 * 8);
        lVar38 = *(long *)(param_1 + 0x2280 + (ulong)(bVar4 | 0x200) * 8);
        lVar51 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar46;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)pbVar46[1];
        *pbVar56 = (*(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] + (ulong)pbVar46[1]
                             ) + *(char *)(lVar38 + lVar66) + *(char *)(lVar43 + lVar66)) * '\x10' |
                   *(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar46) +
                   *(char *)(lVar38 + lVar51) + *(char *)(lVar43 + lVar51);
        pbVar56 = pbVar56 + 1;
        bVar4 = *pbStack_198;
        pbVar1 = pbStack_198 + 1;
        pbStack_198 = pbStack_198 + 2;
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)*pbVar1;
        lVar51 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)bVar4;
        pbVar46 = pbVar46 + 2;
        pbVar59 = pbVar59 + 1;
        *pbVar44 = (*(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] + (ulong)*pbVar1) +
                    *(char *)(lVar38 + lVar66) + *(char *)(lVar43 + lVar66)) * '\x10' |
                   *(char *)(lVar57 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] + (ulong)bVar4) +
                   *(char *)(lVar38 + lVar51) + *(char *)(lVar43 + lVar51);
        pbVar44 = pbVar44 + 1;
        uVar50 = *(uint *)(param_1 + 0x40);
      }
      if ((uVar50 & 1) != 0) {
        uVar47 = (ulong)((uVar48 & 7) << 3);
        lVar43 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar42 | 0x200) * 8);
        lVar51 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar42 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar59 * 8);
        lVar38 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar59 * 8);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[(uVar50 & 6) + uVar47] + (ulong)*pbVar46;
        *pbVar56 = (*(char *)(lVar51 + (ulong)(byte)ff_dither_8x8_73[(uVar50 & 6) + uVar47] +
                                       (ulong)*pbVar46) + *(char *)(lVar43 + lVar66) +
                   *(char *)(lVar38 + lVar66)) * '\x10';
        uVar52 = (ulong)(*(uint *)(param_1 + 0x40) & 6);
        lVar66 = (ulong)(byte)ff_dither_8x8_220[uVar52 + 8 + uVar47] + (ulong)*pbStack_198;
        *pbVar44 = (*(char *)(lVar51 + (ulong)(byte)ff_dither_8x8_73[uVar52 + 8 + uVar47] +
                                       (ulong)*pbStack_198) + *(char *)(lVar43 + lVar66) +
                   *(char *)(lVar38 + lVar66)) * '\x10';
      }
      uVar54 = uVar54 + 2;
      iVar63 = iVar63 + 2;
      iVar45 = iVar45 + 2;
      iVar40 = iVar40 + 1;
    } while ((int)uVar54 < param_5);
  }
  return param_5;
}


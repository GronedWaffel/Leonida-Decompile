/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv2rgb_c_16_ordered_dither
               (long param_1,long *param_2,int *param_3,int param_4,uint param_5,long *param_6,
               int *param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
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
  byte bVar39;
  byte bVar40;
  byte bVar41;
  uint uVar42;
  long lVar43;
  uint uVar44;
  ulong uVar45;
  byte *pbVar46;
  ulong uVar47;
  long lVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  long lVar52;
  byte *pbVar53;
  int iVar54;
  long lVar55;
  byte *pbVar56;
  long lVar57;
  long lVar58;
  uint uVar59;
  long lVar60;
  long lVar61;
  long lVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  long lVar68;
  byte *pbVar69;
  ulong uVar70;
  uint uVar71;
  short *psStack_220;
  short *psStack_218;
  long lStack_200;
  long lStack_188;
  long lStack_180;
  
  bVar41 = ff_dither_2x2_8[0xf];
  bVar40 = ff_dither_2x2_8[0xe];
  bVar39 = ff_dither_2x2_8[0xd];
  bVar38 = ff_dither_2x2_8[0xc];
  bVar37 = ff_dither_2x2_8[0xb];
  bVar36 = ff_dither_2x2_8[10];
  bVar35 = ff_dither_2x2_8[9];
  bVar34 = ff_dither_2x2_8[7];
  bVar33 = ff_dither_2x2_8[6];
  bVar32 = ff_dither_2x2_8[5];
  bVar31 = ff_dither_2x2_8[4];
  bVar30 = ff_dither_2x2_8[3];
  bVar29 = ff_dither_2x2_8[2];
  bVar28 = ff_dither_2x2_4[0xf];
  bVar27 = ff_dither_2x2_4[0xe];
  bVar26 = ff_dither_2x2_4[0xd];
  bVar25 = ff_dither_2x2_4[0xc];
  bVar24 = ff_dither_2x2_4[0xb];
  bVar23 = ff_dither_2x2_4[10];
  bVar22 = ff_dither_2x2_4[9];
  bVar21 = ff_dither_2x2_4[8];
  bVar20 = ff_dither_2x2_4[7];
  bVar19 = ff_dither_2x2_4[6];
  bVar18 = ff_dither_2x2_4[5];
  bVar17 = ff_dither_2x2_4[4];
  bVar16 = ff_dither_2x2_4[3];
  bVar15 = ff_dither_2x2_4[2];
  bVar14 = ff_dither_2x2_4[1];
  bVar13 = ff_dither_2x2_4[0];
  if (0 < (int)param_5) {
    lVar61 = (long)*param_3;
    lVar7 = *param_6;
    lVar57 = (long)*param_7;
    lVar8 = *param_2;
    lVar9 = param_2[1];
    iVar4 = param_3[1];
    lVar10 = param_2[2];
    iVar5 = param_3[2];
    uVar49 = (uint)ff_dither_2x2_8[8];
    uVar71 = (uint)ff_dither_2x2_8[1];
    uVar6 = *(uint *)(param_1 + 0x40);
    uVar63 = (uint)ff_dither_2x2_8[0x12];
    lVar43 = (long)param_4;
    uVar44 = (uint)ff_dither_2x2_8[0];
    uVar70 = (ulong)(uVar6 & 6);
    lVar55 = lVar57 * lVar43 + lVar7;
    lStack_188 = (lVar43 + 1) * lVar57 + lVar7;
    uVar42 = (uint)ff_dither_2x2_8[0x17];
    lVar62 = lVar8 + lVar61;
    uVar64 = (uint)ff_dither_2x2_8[0x13];
    uVar59 = (uint)ff_dither_2x2_8[0x10];
    uVar50 = (uint)ff_dither_2x2_8[0x11];
    uVar51 = 0;
    uVar65 = (uint)ff_dither_2x2_8[0x14];
    uVar66 = (uint)ff_dither_2x2_8[0x15];
    uVar67 = (uint)ff_dither_2x2_8[0x16];
    lVar68 = lVar9;
    lStack_200 = lVar10;
    lStack_180 = lVar8;
    do {
      if ((int)uVar6 >> 3 == 0) {
        pbVar56 = (byte *)(uVar51 * lVar61 + lVar8);
        psStack_220 = (short *)((uVar51 + lVar43) * lVar57 + lVar7);
        psStack_218 = (short *)((uVar51 + 1 + lVar43) * lVar57 + lVar7);
        pbVar46 = (byte *)((uVar51 >> 1) * (long)iVar4 + lVar9);
        pbVar53 = (byte *)((uVar51 >> 1) * (long)iVar5 + lVar10);
        pbVar69 = pbVar56 + lVar61;
      }
      else {
        lVar48 = 0;
        lVar58 = 0;
        lVar52 = 0;
        iVar54 = (int)uVar6 >> 3;
        do {
          bVar2 = *(byte *)(lStack_180 + lVar52 * 2);
          uVar45 = (ulong)(*(byte *)(lStack_200 + lVar52) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar45 * 8);
          lVar60 = (long)*(int *)(param_1 + 0xe80 + uVar45 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar68 + lVar52) * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar68 + lVar52) * 8);
          *(short *)(lVar55 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar13 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)(uVar44 + bVar2) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar49) * 2);
          bVar2 = *(byte *)(lStack_180 + 1 + lVar52 * 2);
          *(short *)(lVar55 + 2 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar14 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)(uVar71 + bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar35) * 2);
          bVar2 = *(byte *)(lVar62 + lVar52 * 2);
          *(short *)(lStack_188 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar21 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)(bVar2 + uVar49) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar59) * 2);
          bVar2 = *(byte *)(lVar62 + 1 + lVar52 * 2);
          *(short *)(lStack_188 + 2 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar22 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar35) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar50) * 2);
          uVar45 = (ulong)*(byte *)(lVar68 + 1 + lVar52);
          uVar47 = (ulong)(*(byte *)(lStack_200 + 1 + lVar52) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          bVar2 = *(byte *)(lVar62 + 2 + lVar52 * 2);
          lVar60 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar45 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar45 * 8);
          *(short *)(lStack_188 + 4 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar23 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar36 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar63) * 2);
          bVar2 = *(byte *)(lVar62 + 3 + lVar52 * 2);
          *(short *)(lStack_188 + 6 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar24 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar37 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar64) * 2);
          bVar2 = *(byte *)(lStack_180 + 2 + lVar52 * 2);
          *(short *)(lVar55 + 4 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar15 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar29 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar36) * 2);
          bVar2 = *(byte *)(lStack_180 + 3 + lVar52 * 2);
          *(short *)(lVar55 + 6 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar16 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar30 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar37) * 2);
          uVar45 = (ulong)*(byte *)(lVar68 + 2 + lVar52);
          uVar47 = (ulong)(*(byte *)(lStack_200 + 2 + lVar52) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          bVar2 = *(byte *)(lStack_180 + 4 + lVar52 * 2);
          lVar60 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar45 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar45 * 8);
          *(short *)(lVar55 + 8 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar17 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar31 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar38) * 2);
          bVar2 = *(byte *)(lStack_180 + 5 + lVar52 * 2);
          *(short *)(lVar55 + 10 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar18 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar32 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar39) * 2);
          bVar2 = *(byte *)(lVar62 + 4 + lVar52 * 2);
          *(short *)(lStack_188 + 8 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar25 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar38) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar65) * 2);
          bVar2 = *(byte *)(lVar62 + 5 + lVar52 * 2);
          *(short *)(lStack_188 + 10 + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar26 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar39) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar66) * 2);
          uVar45 = (ulong)*(byte *)(lVar68 + 3 + lVar52);
          uVar47 = (ulong)(*(byte *)(lStack_200 + 3 + lVar52) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar45 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          bVar2 = *(byte *)(lVar62 + 6 + lVar52 * 2);
          lVar60 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar45 * 8);
          *(short *)(lStack_188 + 0xc + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar27 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar40 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)(bVar2 + uVar67) * 2);
          bVar2 = *(byte *)(lVar62 + 7 + lVar52 * 2);
          *(short *)(lStack_188 + 0xe + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar28 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar41 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)(bVar2 + uVar42) * 2);
          bVar2 = *(byte *)(lStack_180 + 6 + lVar52 * 2);
          *(short *)(lVar55 + 0xc + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar19 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar33 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar40) * 2);
          bVar2 = *(byte *)(lStack_180 + 7 + lVar52 * 2);
          *(short *)(lVar55 + 0xe + lVar52 * 4) =
               *(short *)(lVar60 + (ulong)((uint)bVar20 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar34 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar41) * 2);
          lVar52 = lVar52 + 4;
          lVar58 = lVar58 + -0x10;
          lVar48 = lVar48 + -8;
          iVar54 = iVar54 + -1;
        } while (iVar54 != 0);
        pbVar46 = (byte *)(lVar68 + lVar52);
        pbVar53 = (byte *)(lVar52 + lStack_200);
        psStack_220 = (short *)(lVar55 - lVar58);
        psStack_218 = (short *)(lStack_188 - lVar58);
        pbVar56 = (byte *)(lStack_180 - lVar48);
        pbVar69 = (byte *)(lVar62 - lVar48);
      }
      if ((uVar6 & 4) != 0) {
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar53 | 0x200) * 8);
        bVar2 = *pbVar56;
        lVar58 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar53 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar46 * 8);
        lVar52 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar46 * 8);
        *psStack_220 = *(short *)(lVar58 + (ulong)((uint)bVar13 + (uint)bVar2) * 2) +
                       *(short *)(lVar48 + (ulong)(uVar44 + bVar2) * 2) +
                       *(short *)(lVar52 + (ulong)(bVar2 + uVar49) * 2);
        bVar2 = pbVar56[1];
        psStack_220[1] =
             *(short *)(lVar58 + (ulong)((uint)bVar14 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)(uVar71 + bVar2) * 2) +
             *(short *)(lVar52 + (ulong)((uint)bVar2 + (uint)bVar35) * 2);
        bVar2 = *pbVar69;
        *psStack_218 = *(short *)(lVar58 + (ulong)((uint)bVar21 + (uint)bVar2) * 2) +
                       *(short *)(lVar48 + (ulong)(bVar2 + uVar49) * 2) +
                       *(short *)(lVar52 + (ulong)(bVar2 + uVar59) * 2);
        bVar2 = pbVar69[1];
        psStack_218[1] =
             *(short *)(lVar58 + (ulong)((uint)bVar22 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar2 + (uint)bVar35) * 2) +
             *(short *)(lVar52 + (ulong)(bVar2 + uVar50) * 2);
        pbVar1 = pbVar53 + 1;
        pbVar53 = pbVar53 + 2;
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        bVar2 = pbVar69[2];
        lVar58 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar46[1] * 8);
        lVar52 = *(long *)(param_1 + 0x8280 + (ulong)pbVar46[1] * 8);
        psStack_218[2] =
             *(short *)(lVar58 + (ulong)((uint)bVar23 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar36 + (uint)bVar2) * 2) +
             *(short *)(lVar52 + (ulong)(bVar2 + uVar63) * 2);
        bVar2 = pbVar69[3];
        pbVar69 = pbVar69 + 4;
        psStack_218[3] =
             *(short *)(lVar58 + (ulong)((uint)bVar24 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar37 + (uint)bVar2) * 2) +
             *(short *)(lVar52 + (ulong)(bVar2 + uVar64) * 2);
        psStack_218 = psStack_218 + 4;
        bVar2 = pbVar56[2];
        psStack_220[2] =
             *(short *)(lVar58 + (ulong)((uint)bVar15 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar29 + (uint)bVar2) * 2) +
             *(short *)(lVar52 + (ulong)((uint)bVar2 + (uint)bVar36) * 2);
        bVar2 = pbVar56[3];
        pbVar56 = pbVar56 + 4;
        pbVar46 = pbVar46 + 2;
        psStack_220[3] =
             *(short *)(lVar58 + (ulong)((uint)bVar16 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar30 + (uint)bVar2) * 2) +
             *(short *)(lVar52 + (ulong)((uint)bVar2 + (uint)bVar37) * 2);
        psStack_220 = psStack_220 + 4;
      }
      if ((uVar6 & 2) != 0) {
        bVar2 = *pbVar53;
        pbVar53 = pbVar53 + 1;
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(bVar2 | 0x200) * 8);
        bVar3 = *pbVar56;
        lVar58 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar2 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar46 * 8);
        lVar52 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar46 * 8);
        *psStack_220 = *(short *)(lVar58 + (ulong)((uint)bVar13 + (uint)bVar3) * 2) +
                       *(short *)(lVar48 + (ulong)(uVar44 + bVar3) * 2) +
                       *(short *)(lVar52 + (ulong)(bVar3 + uVar49) * 2);
        bVar2 = pbVar56[1];
        pbVar56 = pbVar56 + 2;
        psStack_220[1] =
             *(short *)(lVar58 + (ulong)((uint)bVar14 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)(uVar71 + bVar2) * 2) +
             *(short *)(lVar52 + (ulong)((uint)bVar2 + (uint)bVar35) * 2);
        psStack_220 = psStack_220 + 2;
        bVar2 = *pbVar69;
        *psStack_218 = *(short *)(lVar58 + (ulong)((uint)bVar21 + (uint)bVar2) * 2) +
                       *(short *)(lVar48 + (ulong)(bVar2 + uVar49) * 2) +
                       *(short *)(lVar52 + (ulong)(bVar2 + uVar59) * 2);
        bVar2 = pbVar69[1];
        pbVar69 = pbVar69 + 2;
        pbVar46 = pbVar46 + 1;
        psStack_218[1] =
             *(short *)(lVar58 + (ulong)((uint)bVar22 + (uint)bVar2) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar2 + (uint)bVar35) * 2) +
             *(short *)(lVar52 + (ulong)(bVar2 + uVar50) * 2);
        psStack_218 = psStack_218 + 2;
      }
      if ((uVar6 & 1) != 0) {
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar53 | 0x200) * 8);
        lVar58 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar53 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar46 * 8);
        lVar52 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar46 * 8);
        bVar2 = *pbVar56;
        bVar3 = ff_dither_2x2_8[uVar70 + 8];
        *psStack_220 = *(short *)(lVar58 + (ulong)((uint)(byte)ff_dither_2x2_4[uVar70] + (uint)bVar2
                                                  ) * 2) +
                       *(short *)(lVar48 + (ulong)((uint)(byte)ff_dither_2x2_8[uVar70] + (uint)bVar2
                                                  ) * 2) +
                       *(short *)(lVar52 + (ulong)((uint)bVar2 + (uint)bVar3) * 2);
        bVar2 = *pbVar69;
        *psStack_218 = *(short *)(lVar58 + (ulong)((uint)(byte)ff_dither_2x2_4[uVar70 + 8] +
                                                  (uint)bVar2) * 2) +
                       *(short *)(lVar48 + (ulong)((uint)bVar3 + (uint)bVar2) * 2) +
                       *(short *)(lVar52 + (ulong)((uint)(byte)ff_dither_2x2_8[uVar70 + 0x10] +
                                                  (uint)bVar2) * 2);
      }
      lStack_200 = lStack_200 + iVar5;
      lVar68 = lVar68 + iVar4;
      lStack_188 = lStack_188 + lVar57 * 2;
      lStack_180 = lStack_180 + lVar61 * 2;
      uVar51 = uVar51 + 2;
      lVar55 = lVar55 + lVar57 * 2;
      lVar62 = lVar62 + lVar61 * 2;
    } while (uVar51 < param_5);
  }
  return param_5;
}


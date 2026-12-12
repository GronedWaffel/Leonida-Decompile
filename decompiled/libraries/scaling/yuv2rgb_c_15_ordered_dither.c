/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv2rgb_c_15_ordered_dither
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
  long lVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  byte *pbVar32;
  uint uVar33;
  ulong uVar34;
  long lVar35;
  uint uVar36;
  byte *pbVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  ulong uVar41;
  long lVar42;
  byte *pbVar43;
  uint uVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  uint uVar48;
  long lVar49;
  uint uVar50;
  long lVar51;
  uint uVar52;
  uint uVar53;
  long lStack_1b0;
  short *psStack_1a8;
  short *psStack_1a0;
  long lStack_190;
  byte *pbStack_180;
  uint uStack_170;
  ulong uStack_138;
  uint uStack_128;
  long lStack_110;
  
  bVar27 = ff_dither_2x2_8[0xf];
  bVar26 = ff_dither_2x2_8[0xe];
  bVar25 = ff_dither_2x2_8[0xd];
  bVar24 = ff_dither_2x2_8[0xc];
  bVar23 = ff_dither_2x2_8[0xb];
  bVar22 = ff_dither_2x2_8[10];
  bVar21 = ff_dither_2x2_8[9];
  bVar20 = ff_dither_2x2_8[8];
  bVar19 = ff_dither_2x2_8[7];
  bVar18 = ff_dither_2x2_8[6];
  bVar17 = ff_dither_2x2_8[5];
  bVar16 = ff_dither_2x2_8[4];
  bVar15 = ff_dither_2x2_8[3];
  bVar14 = ff_dither_2x2_8[2];
  bVar13 = ff_dither_2x2_8[0];
  if (0 < (int)param_5) {
    lVar30 = (long)param_4;
    lVar7 = *param_6;
    uStack_138 = 0;
    lVar45 = (long)*param_7;
    lVar8 = *param_2;
    lVar9 = param_2[1];
    lVar28 = (long)*param_3;
    lVar42 = lVar45 * lVar30 + lVar7;
    iVar4 = param_3[1];
    lVar10 = param_2[2];
    iVar5 = param_3[2];
    uVar6 = *(uint *)(param_1 + 0x40);
    uVar36 = (uint)ff_dither_2x2_8[0x13];
    uVar50 = (uint)ff_dither_2x2_8[0x15];
    uVar29 = (ulong)(uVar6 & 6);
    uVar39 = (uint)ff_dither_2x2_8[0x10];
    uVar52 = (uint)ff_dither_2x2_8[0x16];
    uVar48 = (uint)ff_dither_2x2_8[0x14];
    uVar40 = (uint)ff_dither_2x2_8[0x12];
    uVar53 = (uint)ff_dither_2x2_8[0x17];
    lStack_110 = (lVar30 + 1) * lVar45 + lVar7;
    uVar44 = (uint)ff_dither_2x2_8[1];
    uVar33 = (uint)ff_dither_2x2_8[0x11];
    lVar46 = lVar8 + lVar28;
    lVar49 = lVar9;
    lStack_1b0 = lVar8;
    lStack_190 = lVar10;
    do {
      uStack_170 = (uint)bVar20;
      if ((int)uVar6 >> 3 == 0) {
        pbVar37 = (byte *)(uStack_138 * lVar28 + lVar8);
        psStack_1a8 = (short *)((uStack_138 + lVar30) * lVar45 + lVar7);
        psStack_1a0 = (short *)((uStack_138 + 1 + lVar30) * lVar45 + lVar7);
        pbStack_180 = pbVar37 + lVar28;
        pbVar43 = (byte *)((uStack_138 >> 1) * (long)iVar4 + lVar9);
        pbVar32 = (byte *)((uStack_138 >> 1) * (long)iVar5 + lVar10);
      }
      else {
        lVar35 = 0;
        lVar47 = 0;
        lVar31 = 0;
        iVar38 = (int)uVar6 >> 3;
        do {
          bVar2 = *(byte *)(lStack_1b0 + lVar31 * 2);
          uVar34 = (ulong)(*(byte *)(lStack_190 + lVar31) | 0x200);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar34 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar49 + lVar31) * 8);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar34 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar49 + lVar31) * 8);
          *(short *)(lVar42 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)(uVar44 + bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar13 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar20) * 2);
          bVar2 = *(byte *)(lStack_1b0 + 1 + lVar31 * 2);
          *(short *)(lVar42 + 2 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar13) * 2) +
               *(short *)(lVar11 + (ulong)(bVar2 + uVar44) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar21) * 2);
          bVar2 = *(byte *)(lVar46 + lVar31 * 2);
          *(short *)(lStack_110 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar21) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar20) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar39) * 2);
          bVar2 = *(byte *)(lVar46 + 1 + lVar31 * 2);
          *(short *)(lStack_110 + 2 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar20) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar21) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar33) * 2);
          bVar2 = *(byte *)(lVar46 + 2 + lVar31 * 2);
          uVar41 = (ulong)*(byte *)(lVar49 + 1 + lVar31);
          uVar34 = (ulong)(*(byte *)(lStack_190 + 1 + lVar31) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar34 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar34 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar41 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar41 * 8);
          *(short *)(lStack_110 + 4 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar23 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar22 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar40) * 2);
          bVar2 = *(byte *)(lVar46 + 3 + lVar31 * 2);
          *(short *)(lStack_110 + 6 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar22) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar23) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar36) * 2);
          bVar2 = *(byte *)(lStack_1b0 + 2 + lVar31 * 2);
          *(short *)(lVar42 + 4 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar15 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar14 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar22) * 2);
          bVar2 = *(byte *)(lStack_1b0 + 3 + lVar31 * 2);
          *(short *)(lVar42 + 6 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar14) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar15) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar23) * 2);
          bVar2 = *(byte *)(lStack_1b0 + 4 + lVar31 * 2);
          uVar41 = (ulong)*(byte *)(lVar49 + 2 + lVar31);
          uVar34 = (ulong)(*(byte *)(lStack_190 + 2 + lVar31) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar34 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar34 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar41 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar41 * 8);
          *(short *)(lVar42 + 8 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar17 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar16 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar24) * 2);
          bVar2 = *(byte *)(lStack_1b0 + 5 + lVar31 * 2);
          *(short *)(lVar42 + 10 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar16) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar17) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar25) * 2);
          bVar2 = *(byte *)(lVar46 + 4 + lVar31 * 2);
          *(short *)(lStack_110 + 8 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar25) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar24) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar48) * 2);
          bVar2 = *(byte *)(lVar46 + 5 + lVar31 * 2);
          *(short *)(lStack_110 + 10 + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar24) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar25) * 2) +
               *(short *)(lVar12 + (ulong)(bVar2 + uVar50) * 2);
          bVar2 = *(byte *)(lVar46 + 6 + lVar31 * 2);
          uVar34 = (ulong)*(byte *)(lVar49 + 3 + lVar31);
          uVar41 = (ulong)(*(byte *)(lStack_190 + 3 + lVar31) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + uVar34 * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar41 * 8);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar41 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar34 * 8);
          *(short *)(lStack_110 + 0xc + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar27 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar26 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)(bVar2 + uVar52) * 2);
          bVar2 = *(byte *)(lVar46 + 7 + lVar31 * 2);
          *(short *)(lStack_110 + 0xe + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar26) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar27) * 2) +
               *(short *)(lVar11 + (ulong)(bVar2 + uVar53) * 2);
          bVar2 = *(byte *)(lStack_1b0 + 6 + lVar31 * 2);
          *(short *)(lVar42 + 0xc + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar19 + (uint)bVar2) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar18 + (uint)bVar2) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar26) * 2);
          bVar2 = *(byte *)(lStack_1b0 + 7 + lVar31 * 2);
          lVar47 = lVar47 + -0x10;
          *(short *)(lVar42 + 0xe + lVar31 * 4) =
               *(short *)(lVar51 + (ulong)((uint)bVar2 + (uint)bVar18) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar2 + (uint)bVar19) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar2 + (uint)bVar27) * 2);
          lVar31 = lVar31 + 4;
          lVar35 = lVar35 + -8;
          iVar38 = iVar38 + -1;
        } while (iVar38 != 0);
        pbVar37 = (byte *)(lStack_1b0 - lVar35);
        psStack_1a8 = (short *)(lVar42 - lVar47);
        psStack_1a0 = (short *)(lStack_110 - lVar47);
        pbStack_180 = (byte *)(lVar46 - lVar35);
        pbVar43 = (byte *)(lVar49 + lVar31);
        pbVar32 = (byte *)(lVar31 + lStack_190);
      }
      if ((uVar6 & 4) != 0) {
        bVar2 = *pbVar37;
        lVar31 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar32 | 0x200) * 8);
        lVar47 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar32 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar43 * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar43 * 8);
        *psStack_1a8 = *(short *)(lVar47 + (ulong)(uVar44 + bVar2) * 2) +
                       *(short *)(lVar31 + (ulong)((uint)bVar13 + (uint)bVar2) * 2) +
                       *(short *)(lVar35 + (ulong)(bVar2 + uStack_170) * 2);
        bVar2 = pbVar37[1];
        psStack_1a8[1] =
             *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar13) * 2) +
             *(short *)(lVar31 + (ulong)(bVar2 + uVar44) * 2) +
             *(short *)(lVar35 + (ulong)((uint)bVar2 + (uint)bVar21) * 2);
        bVar2 = *pbStack_180;
        *psStack_1a0 = *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar21) * 2) +
                       *(short *)(lVar31 + (ulong)((uint)bVar2 + (uint)bVar20) * 2) +
                       *(short *)(lVar35 + (ulong)(bVar2 + uVar39) * 2);
        bVar2 = pbStack_180[1];
        psStack_1a0[1] =
             *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar20) * 2) +
             *(short *)(lVar31 + (ulong)((uint)bVar2 + (uint)bVar21) * 2) +
             *(short *)(lVar35 + (ulong)(bVar2 + uVar33) * 2);
        bVar2 = pbStack_180[2];
        pbVar1 = pbVar32 + 1;
        pbVar32 = pbVar32 + 2;
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)pbVar43[1] * 8);
        lVar35 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar47 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar43[1] * 8);
        pbVar43 = pbVar43 + 2;
        psStack_1a0[2] =
             *(short *)(lVar47 + (ulong)((uint)bVar23 + (uint)bVar2) * 2) +
             *(short *)(lVar35 + (ulong)((uint)bVar22 + (uint)bVar2) * 2) +
             *(short *)(lVar31 + (ulong)(bVar2 + uVar40) * 2);
        bVar2 = pbStack_180[3];
        pbStack_180 = pbStack_180 + 4;
        psStack_1a0[3] =
             *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar22) * 2) +
             *(short *)(lVar35 + (ulong)((uint)bVar2 + (uint)bVar23) * 2) +
             *(short *)(lVar31 + (ulong)(bVar2 + uVar36) * 2);
        psStack_1a0 = psStack_1a0 + 4;
        bVar2 = pbVar37[2];
        psStack_1a8[2] =
             *(short *)(lVar47 + (ulong)((uint)bVar15 + (uint)bVar2) * 2) +
             *(short *)(lVar35 + (ulong)((uint)bVar14 + (uint)bVar2) * 2) +
             *(short *)(lVar31 + (ulong)((uint)bVar2 + (uint)bVar22) * 2);
        bVar2 = pbVar37[3];
        uStack_128 = (uint)bVar23;
        psStack_1a8[3] =
             *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar14) * 2) +
             *(short *)(lVar35 + (ulong)((uint)bVar2 + (uint)bVar15) * 2) +
             *(short *)(lVar31 + (ulong)(bVar2 + uStack_128) * 2);
        psStack_1a8 = psStack_1a8 + 4;
        pbVar37 = pbVar37 + 4;
      }
      if ((uVar6 & 2) != 0) {
        bVar2 = *pbVar32;
        bVar3 = *pbVar37;
        pbVar32 = pbVar32 + 1;
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar43 * 8);
        lVar35 = *(long *)(param_1 + 0x2280 + (ulong)(bVar2 | 0x200) * 8);
        lVar47 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar2 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar43 * 8);
        *psStack_1a8 = *(short *)(lVar47 + (ulong)(uVar44 + bVar3) * 2) +
                       *(short *)(lVar35 + (ulong)((uint)bVar13 + (uint)bVar3) * 2) +
                       *(short *)(lVar31 + (ulong)(bVar3 + uStack_170) * 2);
        bVar2 = pbVar37[1];
        psStack_1a8[1] =
             *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar13) * 2) +
             *(short *)(lVar35 + (ulong)(bVar2 + uVar44) * 2) +
             *(short *)(lVar31 + (ulong)((uint)bVar2 + (uint)bVar21) * 2);
        psStack_1a8 = psStack_1a8 + 2;
        bVar2 = *pbStack_180;
        *psStack_1a0 = *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar21) * 2) +
                       *(short *)(lVar35 + (ulong)((uint)bVar2 + (uint)bVar20) * 2) +
                       *(short *)(lVar31 + (ulong)(bVar2 + uVar39) * 2);
        bVar2 = pbStack_180[1];
        pbStack_180 = pbStack_180 + 2;
        pbVar43 = pbVar43 + 1;
        psStack_1a0[1] =
             *(short *)(lVar47 + (ulong)((uint)bVar2 + (uint)bVar20) * 2) +
             *(short *)(lVar35 + (ulong)((uint)bVar2 + (uint)bVar21) * 2) +
             *(short *)(lVar31 + (ulong)(bVar2 + uVar33) * 2);
        psStack_1a0 = psStack_1a0 + 2;
        pbVar37 = pbVar37 + 2;
      }
      if ((uVar6 & 1) != 0) {
        lVar31 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar32 | 0x200) * 8);
        lVar47 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar32 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar43 * 8);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar43 * 8);
        bVar2 = *pbVar37;
        bVar3 = ff_dither_2x2_8[uVar29 + 8];
        *psStack_1a8 = *(short *)(lVar47 + (ulong)((uint)(byte)ff_dither_2x2_8[uVar29 + 1] +
                                                  (uint)bVar2) * 2) +
                       *(short *)(lVar31 + (ulong)((uint)(byte)ff_dither_2x2_8[uVar29] + (uint)bVar2
                                                  ) * 2) +
                       *(short *)(lVar35 + (ulong)((uint)bVar2 + (uint)bVar3) * 2);
        bVar2 = *pbStack_180;
        *psStack_1a0 = *(short *)(lVar47 + (ulong)((uint)(byte)ff_dither_2x2_8[uVar29 + 9] +
                                                  (uint)bVar2) * 2) +
                       *(short *)(lVar31 + (ulong)((uint)bVar3 + (uint)bVar2) * 2) +
                       *(short *)(lVar35 + (ulong)((uint)(byte)ff_dither_2x2_8[uVar29 + 0x10] +
                                                  (uint)bVar2) * 2);
      }
      lStack_190 = lStack_190 + iVar5;
      lVar49 = lVar49 + iVar4;
      uStack_138 = uStack_138 + 2;
      lVar42 = lVar42 + lVar45 * 2;
      lStack_110 = lStack_110 + lVar45 * 2;
      lStack_1b0 = lStack_1b0 + lVar28 * 2;
      lVar46 = lVar46 + lVar28 * 2;
    } while (uStack_138 < param_5);
  }
  return param_5;
}


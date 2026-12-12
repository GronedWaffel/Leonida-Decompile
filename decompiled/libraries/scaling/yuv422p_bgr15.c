/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv422p_bgr15(long param_1,long *param_2,int *param_3,int param_4,uint param_5,long *param_6,
                  int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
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
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  long lVar38;
  uint uVar39;
  ulong uVar40;
  long lVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  byte *pbVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  ulong uVar53;
  byte *pbVar54;
  long lVar55;
  ulong uVar56;
  long lVar57;
  byte *pbVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  byte *pbVar62;
  short *psStack_1d8;
  short *psStack_1d0;
  byte *pbStack_1c0;
  long lStack_190;
  byte *pbStack_168;
  uint uStack_160;
  
  bVar28 = ff_dither_2x2_8[0xf];
  bVar27 = ff_dither_2x2_8[0xe];
  bVar26 = ff_dither_2x2_8[0xd];
  bVar25 = ff_dither_2x2_8[0xc];
  bVar24 = ff_dither_2x2_8[0xb];
  bVar23 = ff_dither_2x2_8[10];
  bVar22 = ff_dither_2x2_8[9];
  bVar21 = ff_dither_2x2_8[8];
  bVar20 = ff_dither_2x2_8[7];
  bVar19 = ff_dither_2x2_8[6];
  bVar18 = ff_dither_2x2_8[5];
  bVar17 = ff_dither_2x2_8[4];
  bVar16 = ff_dither_2x2_8[3];
  bVar15 = ff_dither_2x2_8[2];
  bVar14 = ff_dither_2x2_8[1];
  bVar13 = ff_dither_2x2_8[0];
  if (0 < (int)param_5) {
    lVar7 = *param_2;
    lVar61 = (long)*param_3;
    lVar55 = (long)param_3[1];
    lVar41 = (long)param_3[2];
    lVar8 = *param_6;
    lVar52 = (long)*param_7;
    lVar9 = param_2[1];
    lVar10 = param_2[2];
    uVar34 = (uint)ff_dither_2x2_8[0x13];
    uVar6 = *(uint *)(param_1 + 0x40);
    uVar42 = (uint)ff_dither_2x2_8[0x11];
    uVar35 = (uint)ff_dither_2x2_8[0x15];
    uVar29 = (ulong)(uVar6 & 6);
    uVar43 = (uint)ff_dither_2x2_8[0x12];
    uVar36 = (uint)ff_dither_2x2_8[0x17];
    lVar30 = (long)param_4;
    uVar44 = (uint)ff_dither_2x2_8[0x14];
    uVar53 = 0;
    lVar50 = lVar52 * lVar30 + lVar8;
    lVar31 = (lVar30 + 1) * lVar52 + lVar8;
    uVar45 = (uint)ff_dither_2x2_8[0x16];
    uVar33 = (uint)ff_dither_2x2_8[0x10];
    lVar59 = lVar7 + lVar61;
    lVar46 = lVar9 + lVar55;
    lVar51 = lVar10 + lVar41;
    lVar32 = lVar10;
    lVar38 = lVar7;
    lStack_190 = lVar9;
    do {
      if ((int)uVar6 >> 3 == 0) {
        psStack_1d8 = (short *)((uVar53 + lVar30) * lVar52 + lVar8);
        psStack_1d0 = (short *)((uVar53 + 1 + lVar30) * lVar52 + lVar8);
        pbVar54 = (byte *)(uVar53 * lVar61 + lVar7);
        pbStack_1c0 = pbVar54 + lVar61;
        pbVar49 = (byte *)(uVar53 * lVar55 + lVar9);
        pbVar62 = (byte *)(uVar53 * lVar41 + lVar10);
        pbVar1 = pbVar49 + lVar55;
        pbVar58 = pbVar62 + lVar41;
      }
      else {
        lVar60 = 0;
        lVar48 = 0;
        lVar57 = 0;
        iVar37 = (int)uVar6 >> 3;
        do {
          bVar3 = *(byte *)(lVar38 + lVar57 * 2);
          uVar40 = (ulong)(*(byte *)(lVar32 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lStack_190 + lVar57) * 8);
          lVar12 = *(long *)(param_1 + 0x2280 + uVar40 * 8);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar40 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lStack_190 + lVar57) * 8);
          *(short *)(lVar50 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar14 + (uint)bVar3) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar13 + (uint)bVar3) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar21) * 2);
          bVar3 = *(byte *)(lVar38 + 1 + lVar57 * 2);
          *(short *)(lVar50 + 2 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar13) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar3 + (uint)bVar14) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar22) * 2);
          uVar40 = (ulong)(*(byte *)(lVar51 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar40 * 8);
          bVar3 = *(byte *)(lVar59 + lVar57 * 2);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar40 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar46 + lVar57) * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar46 + lVar57) * 8);
          *(short *)(lVar31 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar22) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar21) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar33) * 2);
          bVar3 = *(byte *)(lVar59 + 1 + lVar57 * 2);
          *(short *)(lVar31 + 2 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar21) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar22) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar42) * 2);
          uVar40 = (ulong)*(byte *)(lVar46 + 1 + lVar57);
          uVar56 = (ulong)(*(byte *)(lVar51 + 1 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar56 * 8);
          bVar3 = *(byte *)(lVar59 + 2 + lVar57 * 2);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar56 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar40 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar40 * 8);
          *(short *)(lVar31 + 4 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar24 + (uint)bVar3) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar23 + (uint)bVar3) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar43) * 2);
          bVar3 = *(byte *)(lVar59 + 3 + lVar57 * 2);
          *(short *)(lVar31 + 6 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar23) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar24) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar34) * 2);
          uVar40 = (ulong)*(byte *)(lStack_190 + 1 + lVar57);
          uVar56 = (ulong)(*(byte *)(lVar32 + 1 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar56 * 8);
          bVar3 = *(byte *)(lVar38 + 2 + lVar57 * 2);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar56 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar40 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar40 * 8);
          *(short *)(lVar50 + 4 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar16 + (uint)bVar3) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar15 + (uint)bVar3) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar3 + (uint)bVar23) * 2);
          bVar3 = *(byte *)(lVar38 + 3 + lVar57 * 2);
          *(short *)(lVar50 + 6 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar15) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar16) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar3 + (uint)bVar24) * 2);
          uVar40 = (ulong)*(byte *)(lStack_190 + 2 + lVar57);
          uVar56 = (ulong)(*(byte *)(lVar32 + 2 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar56 * 8);
          bVar3 = *(byte *)(lVar38 + 4 + lVar57 * 2);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar56 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar40 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar40 * 8);
          *(short *)(lVar50 + 8 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar18 + (uint)bVar3) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar17 + (uint)bVar3) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar3 + (uint)bVar25) * 2);
          bVar3 = *(byte *)(lVar38 + 5 + lVar57 * 2);
          *(short *)(lVar50 + 10 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar17) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar18) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar3 + (uint)bVar26) * 2);
          uVar40 = (ulong)*(byte *)(lVar46 + 2 + lVar57);
          uVar56 = (ulong)(*(byte *)(lVar51 + 2 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar56 * 8);
          bVar3 = *(byte *)(lVar59 + 4 + lVar57 * 2);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar56 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar40 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar40 * 8);
          *(short *)(lVar31 + 8 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar26) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar25) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar44) * 2);
          bVar3 = *(byte *)(lVar59 + 5 + lVar57 * 2);
          *(short *)(lVar31 + 10 + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar25) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar26) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar35) * 2);
          uVar40 = (ulong)*(byte *)(lVar46 + 3 + lVar57);
          uVar56 = (ulong)(*(byte *)(lVar51 + 3 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar56 * 8);
          bVar3 = *(byte *)(lVar59 + 6 + lVar57 * 2);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar56 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar40 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar40 * 8);
          *(short *)(lVar31 + 0xc + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar28 + (uint)bVar3) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar27 + (uint)bVar3) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar45) * 2);
          bVar3 = *(byte *)(lVar59 + 7 + lVar57 * 2);
          *(short *)(lVar31 + 0xe + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar27) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar28) * 2) +
               *(short *)(lVar12 + (ulong)(bVar3 + uVar36) * 2);
          uVar40 = (ulong)*(byte *)(lStack_190 + 3 + lVar57);
          uVar56 = (ulong)(*(byte *)(lVar32 + 3 + lVar57) | 0x200);
          lVar11 = *(long *)(param_1 + 0x2280 + uVar56 * 8);
          bVar3 = *(byte *)(lVar38 + 6 + lVar57 * 2);
          lVar47 = (long)*(int *)(param_1 + 0xe80 + uVar56 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar40 * 8);
          lVar12 = *(long *)(param_1 + 0x8280 + uVar40 * 8);
          *(short *)(lVar50 + 0xc + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar20 + (uint)bVar3) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar19 + (uint)bVar3) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar3 + (uint)bVar27) * 2);
          bVar3 = *(byte *)(lVar38 + 7 + lVar57 * 2);
          lVar48 = lVar48 + -0x10;
          *(short *)(lVar50 + 0xe + lVar57 * 4) =
               *(short *)(lVar47 + (ulong)((uint)bVar3 + (uint)bVar19) * 2) +
               *(short *)(lVar11 + (ulong)((uint)bVar3 + (uint)bVar20) * 2) +
               *(short *)(lVar12 + (ulong)((uint)bVar3 + (uint)bVar28) * 2);
          lVar57 = lVar57 + 4;
          lVar60 = lVar60 + -8;
          iVar37 = iVar37 + -1;
        } while (iVar37 != 0);
        psStack_1d0 = (short *)(lVar31 - lVar48);
        psStack_1d8 = (short *)(lVar50 - lVar48);
        pbVar49 = (byte *)(lStack_190 + lVar57);
        pbVar54 = (byte *)(lVar38 - lVar60);
        pbVar62 = (byte *)(lVar32 + lVar57);
        pbStack_1c0 = (byte *)(lVar59 - lVar60);
        pbVar1 = (byte *)(lVar46 + lVar57);
        pbVar58 = (byte *)(lVar57 + lVar51);
      }
      pbStack_168 = pbVar1;
      if ((uVar6 & 4) != 0) {
        uVar39 = (uint)bVar22;
        pbStack_168 = pbVar1 + 2;
        bVar3 = *pbVar54;
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8);
        lVar60 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar49 * 8);
        lVar57 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar49 * 8);
        *psStack_1d8 = *(short *)(lVar60 + (ulong)((uint)bVar14 + (uint)bVar3) * 2) +
                       *(short *)(lVar48 + (ulong)((uint)bVar13 + (uint)bVar3) * 2) +
                       *(short *)(lVar57 + (ulong)((uint)bVar3 + (uint)bVar21) * 2);
        bVar3 = pbVar54[1];
        psStack_1d8[1] =
             *(short *)(lVar60 + (ulong)((uint)bVar3 + (uint)bVar13) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar3 + (uint)bVar14) * 2) +
             *(short *)(lVar57 + (ulong)(bVar3 + uVar39) * 2);
        bVar3 = *pbStack_1c0;
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar58 | 0x200) * 8);
        lVar60 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar58 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar1 * 8);
        lVar57 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar1 * 8);
        *psStack_1d0 = *(short *)(lVar60 + (ulong)(bVar3 + uVar39) * 2) +
                       *(short *)(lVar48 + (ulong)((uint)bVar3 + (uint)bVar21) * 2) +
                       *(short *)(lVar57 + (ulong)(bVar3 + uVar33) * 2);
        bVar3 = pbStack_1c0[1];
        psStack_1d0[1] =
             *(short *)(lVar60 + (ulong)((uint)bVar3 + (uint)bVar21) * 2) +
             *(short *)(lVar48 + (ulong)(bVar3 + uVar39) * 2) +
             *(short *)(lVar57 + (ulong)(bVar3 + uVar42) * 2);
        pbVar2 = pbVar58 + 1;
        bVar3 = pbStack_1c0[2];
        pbVar58 = pbVar58 + 2;
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar2 | 0x200) * 8);
        lVar60 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar2 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar1[1] * 8);
        lVar57 = *(long *)(param_1 + 0x8280 + (ulong)pbVar1[1] * 8);
        psStack_1d0[2] =
             *(short *)(lVar60 + (ulong)((uint)bVar24 + (uint)bVar3) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar23 + (uint)bVar3) * 2) +
             *(short *)(lVar57 + (ulong)(bVar3 + uVar43) * 2);
        bVar3 = pbStack_1c0[3];
        pbStack_1c0 = pbStack_1c0 + 4;
        psStack_1d0[3] =
             *(short *)(lVar60 + (ulong)((uint)bVar3 + (uint)bVar23) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar3 + (uint)bVar24) * 2) +
             *(short *)(lVar57 + (ulong)(bVar3 + uVar34) * 2);
        psStack_1d0 = psStack_1d0 + 4;
        bVar3 = pbVar54[2];
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar62[1] | 0x200) * 8);
        lVar60 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar62[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar49[1] * 8);
        lVar57 = *(long *)(param_1 + 0x8280 + (ulong)pbVar49[1] * 8);
        psStack_1d8[2] =
             *(short *)(lVar60 + (ulong)((uint)bVar16 + (uint)bVar3) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar15 + (uint)bVar3) * 2) +
             *(short *)(lVar57 + (ulong)((uint)bVar3 + (uint)bVar23) * 2);
        bVar3 = pbVar54[3];
        pbVar62 = pbVar62 + 2;
        pbVar54 = pbVar54 + 4;
        psStack_1d8[3] =
             *(short *)(lVar60 + (ulong)((uint)bVar3 + (uint)bVar15) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar16 + (uint)bVar3) * 2) +
             *(short *)(lVar57 + (ulong)((uint)bVar3 + (uint)bVar24) * 2);
        psStack_1d8 = psStack_1d8 + 4;
        pbVar49 = pbVar49 + 2;
      }
      if ((uVar6 & 2) != 0) {
        bVar3 = *pbVar54;
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8);
        lVar60 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar49 * 8);
        lVar57 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar49 * 8);
        uStack_160 = (uint)bVar21;
        *psStack_1d8 = *(short *)(lVar60 + (ulong)((uint)bVar14 + (uint)bVar3) * 2) +
                       *(short *)(lVar48 + (ulong)((uint)bVar13 + (uint)bVar3) * 2) +
                       *(short *)(lVar57 + (ulong)(bVar3 + uStack_160) * 2);
        bVar3 = pbVar54[1];
        psStack_1d8[1] =
             *(short *)(lVar60 + (ulong)((uint)bVar3 + (uint)bVar13) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar3 + (uint)bVar14) * 2) +
             *(short *)(lVar57 + (ulong)((uint)bVar3 + (uint)bVar22) * 2);
        psStack_1d8 = psStack_1d8 + 2;
        bVar3 = *pbVar58;
        bVar5 = *pbStack_1c0;
        pbVar62 = pbVar62 + 1;
        pbVar58 = pbVar58 + 1;
        bVar4 = *pbStack_168;
        pbStack_168 = pbStack_168 + 1;
        lVar48 = *(long *)(param_1 + 0x2280 + (ulong)(bVar3 | 0x200) * 8);
        lVar60 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar3 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar4 * 8);
        lVar57 = *(long *)(param_1 + 0x8280 + (ulong)bVar4 * 8);
        *psStack_1d0 = *(short *)(lVar60 + (ulong)((uint)bVar5 + (uint)bVar22) * 2) +
                       *(short *)(lVar48 + (ulong)((uint)bVar5 + (uint)bVar21) * 2) +
                       *(short *)(lVar57 + (ulong)(bVar5 + uVar33) * 2);
        bVar3 = pbStack_1c0[1];
        pbStack_1c0 = pbStack_1c0 + 2;
        pbVar54 = pbVar54 + 2;
        psStack_1d0[1] =
             *(short *)(lVar60 + (ulong)((uint)bVar3 + (uint)bVar21) * 2) +
             *(short *)(lVar48 + (ulong)((uint)bVar3 + (uint)bVar22) * 2) +
             *(short *)(lVar57 + (ulong)(bVar3 + uVar42) * 2);
        psStack_1d0 = psStack_1d0 + 2;
        pbVar49 = pbVar49 + 1;
      }
      if ((uVar6 & 1) != 0) {
        bVar3 = *pbVar54;
        bVar5 = ff_dither_2x2_8[uVar29 + 8];
        *psStack_1d8 = *(short *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar62 | 0x200) * 4) +
                                  *(long *)(param_1 + 0x5a80 + (ulong)*pbVar49 * 8) +
                                 (ulong)((uint)(byte)ff_dither_2x2_8[uVar29 + 1] + (uint)bVar3) * 2)
                       + *(short *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar62 | 0x200) * 8) +
                                   (ulong)((uint)(byte)ff_dither_2x2_8[uVar29] + (uint)bVar3) * 2) +
                       *(short *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar49 * 8) +
                                 (ulong)((uint)bVar3 + (uint)bVar5) * 2);
        bVar3 = *pbStack_1c0;
        *psStack_1d0 = *(short *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar58 | 0x200) * 4) +
                                  *(long *)(param_1 + 0x5a80 + (ulong)*pbStack_168 * 8) +
                                 (ulong)((uint)(byte)ff_dither_2x2_8[uVar29 + 9] + (uint)bVar3) * 2)
                       + *(short *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar58 | 0x200) * 8) +
                                   (ulong)((uint)bVar5 + (uint)bVar3) * 2) +
                       *(short *)(*(long *)(param_1 + 0x8280 + (ulong)*pbStack_168 * 8) +
                                 (ulong)((uint)(byte)ff_dither_2x2_8[uVar29 + 0x10] + (uint)bVar3) *
                                 2);
      }
      lVar38 = lVar38 + lVar61 * 2;
      lVar59 = lVar59 + lVar61 * 2;
      lStack_190 = lStack_190 + lVar55 * 2;
      uVar53 = uVar53 + 2;
      lVar50 = lVar50 + lVar52 * 2;
      lVar31 = lVar31 + lVar52 * 2;
      lVar46 = lVar46 + lVar55 * 2;
      lVar51 = lVar51 + lVar41 * 2;
      lVar32 = lVar32 + lVar41 * 2;
    } while (uVar53 < param_5);
  }
  return param_5;
}


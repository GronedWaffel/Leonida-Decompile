/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

uint yuv422p_bgr16(long param_1,long *param_2,int *param_3,int param_4,uint param_5,long *param_6,
                  int *param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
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
  byte bVar39;
  byte bVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  short *psVar44;
  ulong uVar45;
  ulong uVar46;
  uint uVar47;
  ulong uVar48;
  long lVar49;
  byte *pbVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  ulong uVar57;
  long lVar58;
  byte *pbVar59;
  byte *pbVar60;
  uint uVar61;
  long lVar62;
  short *psVar63;
  byte *pbVar64;
  long lVar65;
  long lVar66;
  long lVar67;
  int iVar68;
  long lVar69;
  long lVar70;
  uint uVar71;
  long lVar72;
  byte *pbVar73;
  long lVar74;
  uint uVar75;
  byte *pbVar76;
  long lStack_260;
  long lStack_240;
  long lStack_210;
  long lStack_208;
  
  bVar40 = ff_dither_2x2_8[0xf];
  bVar39 = ff_dither_2x2_8[0xe];
  bVar38 = ff_dither_2x2_8[0xd];
  bVar37 = ff_dither_2x2_8[0xc];
  bVar36 = ff_dither_2x2_8[0xb];
  bVar35 = ff_dither_2x2_8[10];
  bVar34 = ff_dither_2x2_8[8];
  bVar33 = ff_dither_2x2_8[7];
  bVar32 = ff_dither_2x2_8[6];
  bVar31 = ff_dither_2x2_8[5];
  bVar30 = ff_dither_2x2_8[4];
  bVar29 = ff_dither_2x2_8[3];
  bVar28 = ff_dither_2x2_8[2];
  bVar27 = ff_dither_2x2_8[0];
  bVar26 = ff_dither_2x2_4[0xf];
  bVar25 = ff_dither_2x2_4[0xe];
  bVar24 = ff_dither_2x2_4[0xd];
  bVar23 = ff_dither_2x2_4[0xc];
  bVar22 = ff_dither_2x2_4[0xb];
  bVar21 = ff_dither_2x2_4[10];
  bVar20 = ff_dither_2x2_4[9];
  bVar19 = ff_dither_2x2_4[8];
  bVar18 = ff_dither_2x2_4[7];
  bVar17 = ff_dither_2x2_4[6];
  bVar16 = ff_dither_2x2_4[5];
  bVar15 = ff_dither_2x2_4[4];
  bVar14 = ff_dither_2x2_4[3];
  bVar13 = ff_dither_2x2_4[2];
  bVar12 = ff_dither_2x2_4[1];
  bVar11 = ff_dither_2x2_4[0];
  if (0 < (int)param_5) {
    lVar74 = (long)*param_3;
    lVar72 = (long)param_3[1];
    lVar5 = *param_6;
    uVar4 = *(uint *)(param_1 + 0x40);
    lVar69 = (long)*param_7;
    lVar6 = *param_2;
    uVar45 = (ulong)(uVar4 & 6);
    uVar75 = (uint)ff_dither_2x2_8[9];
    lVar7 = param_2[1];
    lVar8 = param_2[2];
    lVar41 = (long)param_3[2];
    uVar61 = (uint)ff_dither_2x2_8[0x10];
    lVar42 = (long)param_4;
    uVar71 = (uint)ff_dither_2x2_8[1];
    lStack_240 = lVar69 * lVar42 + lVar5;
    lVar43 = (lVar42 + 1) * lVar69 + lVar5;
    uVar51 = (uint)ff_dither_2x2_8[0x12];
    uVar52 = (uint)ff_dither_2x2_8[0x13];
    uVar53 = (uint)ff_dither_2x2_8[0x14];
    uVar54 = (uint)ff_dither_2x2_8[0x15];
    uVar55 = (uint)ff_dither_2x2_8[0x16];
    uVar56 = (uint)ff_dither_2x2_8[0x17];
    uVar47 = (uint)ff_dither_2x2_8[0x11];
    lVar62 = lVar6 + lVar74;
    lVar67 = lVar7 + lVar72;
    lVar70 = lVar41 + lVar8;
    uVar57 = 0;
    lStack_260 = lVar6;
    lStack_210 = lVar7;
    lStack_208 = lVar8;
    do {
      if ((int)uVar4 >> 3 == 0) {
        psVar44 = (short *)((uVar57 + lVar42) * lVar69 + lVar5);
        psVar63 = (short *)((uVar57 + 1 + lVar42) * lVar69 + lVar5);
        pbVar60 = (byte *)(uVar57 * lVar72 + lVar7);
        pbVar76 = (byte *)(uVar57 * lVar74 + lVar6);
        pbVar73 = pbVar60 + lVar72;
        pbVar64 = pbVar76 + lVar74;
        pbVar50 = (byte *)(uVar57 * lVar41 + lVar8);
        pbVar59 = pbVar50 + lVar41;
      }
      else {
        lVar49 = 0;
        lVar66 = 0;
        lVar58 = 0;
        iVar68 = (int)uVar4 >> 3;
        do {
          bVar2 = *(byte *)(lStack_260 + lVar58 * 2);
          uVar46 = (ulong)(*(byte *)(lStack_208 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar46 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar46 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lStack_210 + lVar58) * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lStack_210 + lVar58) * 8);
          *(short *)(lStack_240 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar11 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar27 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)((uint)bVar2 + (uint)bVar34) * 2);
          bVar2 = *(byte *)(lStack_260 + 1 + lVar58 * 2);
          *(short *)(lStack_240 + 2 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar12 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)(uVar71 + bVar2) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar75) * 2);
          bVar2 = *(byte *)(lVar62 + lVar58 * 2);
          uVar46 = (ulong)(*(byte *)(lVar70 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar46 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar46 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar67 + lVar58) * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar67 + lVar58) * 8);
          *(short *)(lVar43 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar19 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar2 + (uint)bVar34) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar61) * 2);
          bVar2 = *(byte *)(lVar62 + 1 + lVar58 * 2);
          *(short *)(lVar43 + 2 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar20 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)(bVar2 + uVar75) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar47) * 2);
          uVar46 = (ulong)*(byte *)(lVar67 + 1 + lVar58);
          bVar2 = *(byte *)(lVar62 + 2 + lVar58 * 2);
          uVar48 = (ulong)(*(byte *)(lVar70 + 1 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          *(short *)(lVar43 + 4 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar21 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar35 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar51) * 2);
          bVar2 = *(byte *)(lVar62 + 3 + lVar58 * 2);
          *(short *)(lVar43 + 6 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar22 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar36 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar52) * 2);
          uVar46 = (ulong)*(byte *)(lStack_210 + 1 + lVar58);
          bVar2 = *(byte *)(lStack_260 + 2 + lVar58 * 2);
          uVar48 = (ulong)(*(byte *)(lStack_208 + 1 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          *(short *)(lStack_240 + 4 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar13 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar28 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)((uint)bVar2 + (uint)bVar35) * 2);
          bVar2 = *(byte *)(lStack_260 + 3 + lVar58 * 2);
          *(short *)(lStack_240 + 6 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar14 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar29 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)((uint)bVar2 + (uint)bVar36) * 2);
          bVar2 = *(byte *)(lStack_260 + 4 + lVar58 * 2);
          uVar46 = (ulong)*(byte *)(lStack_210 + 2 + lVar58);
          uVar48 = (ulong)(*(byte *)(lStack_208 + 2 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          *(short *)(lStack_240 + 8 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar15 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar30 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)((uint)bVar2 + (uint)bVar37) * 2);
          bVar2 = *(byte *)(lStack_260 + 5 + lVar58 * 2);
          *(short *)(lStack_240 + 10 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar16 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar31 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)((uint)bVar2 + (uint)bVar38) * 2);
          bVar2 = *(byte *)(lVar62 + 4 + lVar58 * 2);
          uVar46 = (ulong)*(byte *)(lVar67 + 2 + lVar58);
          uVar48 = (ulong)(*(byte *)(lVar70 + 2 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          *(short *)(lVar43 + 8 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar23 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar2 + (uint)bVar37) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar53) * 2);
          bVar2 = *(byte *)(lVar62 + 5 + lVar58 * 2);
          *(short *)(lVar43 + 10 + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar24 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar2 + (uint)bVar38) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar54) * 2);
          bVar2 = *(byte *)(lVar62 + 6 + lVar58 * 2);
          uVar46 = (ulong)*(byte *)(lVar67 + 3 + lVar58);
          uVar48 = (ulong)(*(byte *)(lVar70 + 3 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          *(short *)(lVar43 + 0xc + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar25 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar39 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar55) * 2);
          bVar2 = *(byte *)(lVar62 + 7 + lVar58 * 2);
          *(short *)(lVar43 + 0xe + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar26 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar40 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)(bVar2 + uVar56) * 2);
          bVar2 = *(byte *)(lStack_260 + 6 + lVar58 * 2);
          uVar46 = (ulong)*(byte *)(lStack_210 + 3 + lVar58);
          uVar48 = (ulong)(*(byte *)(lStack_208 + 3 + lVar58) | 0x200);
          lVar9 = *(long *)(param_1 + 0x2280 + uVar48 * 8);
          lVar65 = (long)*(int *)(param_1 + 0xe80 + uVar48 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar10 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          *(short *)(lStack_240 + 0xc + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar17 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar32 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)((uint)bVar2 + (uint)bVar39) * 2);
          bVar2 = *(byte *)(lStack_260 + 7 + lVar58 * 2);
          lVar66 = lVar66 + -0x10;
          *(short *)(lStack_240 + 0xe + lVar58 * 4) =
               *(short *)(lVar65 + (ulong)((uint)bVar18 + (uint)bVar2) * 2) +
               *(short *)(lVar9 + (ulong)((uint)bVar33 + (uint)bVar2) * 2) +
               *(short *)(lVar10 + (ulong)((uint)bVar2 + (uint)bVar40) * 2);
          lVar58 = lVar58 + 4;
          lVar49 = lVar49 + -8;
          iVar68 = iVar68 + -1;
        } while (iVar68 != 0);
        pbVar76 = (byte *)(lStack_260 - lVar49);
        psVar63 = (short *)(lVar43 - lVar66);
        pbVar60 = (byte *)(lStack_210 + lVar58);
        psVar44 = (short *)(lStack_240 - lVar66);
        pbVar73 = (byte *)(lVar67 + lVar58);
        pbVar64 = (byte *)(lVar62 - lVar49);
        pbVar50 = (byte *)(lStack_208 + lVar58);
        pbVar59 = (byte *)(lVar58 + lVar70);
      }
      if ((uVar4 & 4) != 0) {
        bVar2 = *pbVar76;
        lVar49 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar50 | 0x200) * 8);
        lVar66 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar50 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar60 * 8);
        lVar58 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar60 * 8);
        *psVar44 = *(short *)(lVar66 + (ulong)((uint)bVar11 + (uint)bVar2) * 2) +
                   *(short *)(lVar49 + (ulong)((uint)bVar27 + (uint)bVar2) * 2) +
                   *(short *)(lVar58 + (ulong)((uint)bVar2 + (uint)bVar34) * 2);
        bVar2 = pbVar76[1];
        psVar44[1] = *(short *)(lVar66 + (ulong)((uint)bVar12 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)(uVar71 + bVar2) * 2) +
                     *(short *)(lVar58 + (ulong)(bVar2 + uVar75) * 2);
        bVar2 = *pbVar64;
        lVar49 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar59 | 0x200) * 8);
        lVar66 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar59 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar73 * 8);
        lVar58 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar73 * 8);
        *psVar63 = *(short *)(lVar66 + (ulong)((uint)bVar19 + (uint)bVar2) * 2) +
                   *(short *)(lVar49 + (ulong)((uint)bVar2 + (uint)bVar34) * 2) +
                   *(short *)(lVar58 + (ulong)(bVar2 + uVar61) * 2);
        bVar2 = pbVar64[1];
        psVar63[1] = *(short *)(lVar66 + (ulong)((uint)bVar20 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)(bVar2 + uVar75) * 2) +
                     *(short *)(lVar58 + (ulong)(bVar2 + uVar47) * 2);
        pbVar1 = pbVar59 + 1;
        bVar2 = pbVar64[2];
        pbVar59 = pbVar59 + 2;
        lVar49 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar66 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar73[1] * 8);
        lVar58 = *(long *)(param_1 + 0x8280 + (ulong)pbVar73[1] * 8);
        psVar63[2] = *(short *)(lVar66 + (ulong)((uint)bVar21 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)((uint)bVar35 + (uint)bVar2) * 2) +
                     *(short *)(lVar58 + (ulong)(bVar2 + uVar51) * 2);
        bVar2 = pbVar64[3];
        pbVar64 = pbVar64 + 4;
        psVar63[3] = *(short *)(lVar66 + (ulong)((uint)bVar22 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)((uint)bVar36 + (uint)bVar2) * 2) +
                     *(short *)(lVar58 + (ulong)(bVar2 + uVar52) * 2);
        psVar63 = psVar63 + 4;
        bVar2 = pbVar76[2];
        lVar49 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar50[1] | 0x200) * 8);
        lVar66 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar50[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar60[1] * 8);
        lVar58 = *(long *)(param_1 + 0x8280 + (ulong)pbVar60[1] * 8);
        pbVar73 = pbVar73 + 2;
        psVar44[2] = *(short *)(lVar66 + (ulong)((uint)bVar13 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)((uint)bVar28 + (uint)bVar2) * 2) +
                     *(short *)(lVar58 + (ulong)((uint)bVar2 + (uint)bVar35) * 2);
        bVar2 = pbVar76[3];
        pbVar76 = pbVar76 + 4;
        pbVar60 = pbVar60 + 2;
        psVar44[3] = *(short *)(lVar66 + (ulong)((uint)bVar14 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)((uint)bVar29 + (uint)bVar2) * 2) +
                     *(short *)(lVar58 + (ulong)((uint)bVar2 + (uint)bVar36) * 2);
        psVar44 = psVar44 + 4;
        pbVar50 = pbVar50 + 2;
      }
      if ((uVar4 & 2) != 0) {
        bVar2 = *pbVar76;
        lVar49 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar50 | 0x200) * 8);
        lVar66 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar50 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar60 * 8);
        lVar58 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar60 * 8);
        *psVar44 = *(short *)(lVar66 + (ulong)((uint)bVar11 + (uint)bVar2) * 2) +
                   *(short *)(lVar49 + (ulong)((uint)bVar27 + (uint)bVar2) * 2) +
                   *(short *)(lVar58 + (ulong)((uint)bVar2 + (uint)bVar34) * 2);
        bVar2 = pbVar76[1];
        pbVar76 = pbVar76 + 2;
        psVar44[1] = *(short *)(lVar66 + (ulong)((uint)bVar12 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)(uVar71 + bVar2) * 2) +
                     *(short *)(lVar58 + (ulong)(bVar2 + uVar75) * 2);
        psVar44 = psVar44 + 2;
        bVar2 = *pbVar59;
        pbVar59 = pbVar59 + 1;
        bVar3 = *pbVar64;
        lVar49 = *(long *)(param_1 + 0x2280 + (ulong)(bVar2 | 0x200) * 8);
        lVar66 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar2 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar73 * 8);
        lVar58 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar73 * 8);
        *psVar63 = *(short *)(lVar66 + (ulong)((uint)bVar19 + (uint)bVar3) * 2) +
                   *(short *)(lVar49 + (ulong)((uint)bVar3 + (uint)bVar34) * 2) +
                   *(short *)(lVar58 + (ulong)(bVar3 + uVar61) * 2);
        bVar2 = pbVar64[1];
        pbVar64 = pbVar64 + 2;
        pbVar60 = pbVar60 + 1;
        psVar63[1] = *(short *)(lVar66 + (ulong)((uint)bVar20 + (uint)bVar2) * 2) +
                     *(short *)(lVar49 + (ulong)(bVar2 + uVar75) * 2) +
                     *(short *)(lVar58 + (ulong)(bVar2 + uVar47) * 2);
        psVar63 = psVar63 + 2;
        pbVar50 = pbVar50 + 1;
        pbVar73 = pbVar73 + 1;
      }
      if ((uVar4 & 1) != 0) {
        bVar2 = *pbVar76;
        bVar3 = ff_dither_2x2_8[uVar45 + 8];
        *psVar44 = *(short *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar50 | 0x200) * 4) +
                              *(long *)(param_1 + 0x5a80 + (ulong)*pbVar60 * 8) +
                             (ulong)((uint)(byte)ff_dither_2x2_4[uVar45] + (uint)bVar2) * 2) +
                   *(short *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar50 | 0x200) * 8) +
                             (ulong)((uint)(byte)ff_dither_2x2_8[uVar45] + (uint)bVar2) * 2) +
                   *(short *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar60 * 8) +
                             (ulong)((uint)bVar2 + (uint)bVar3) * 2);
        bVar2 = *pbVar64;
        *psVar63 = *(short *)((long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar59 | 0x200) * 4) +
                              *(long *)(param_1 + 0x5a80 + (ulong)*pbVar73 * 8) +
                             (ulong)((uint)(byte)ff_dither_2x2_4[uVar45 + 8] + (uint)bVar2) * 2) +
                   *(short *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar59 | 0x200) * 8) +
                             (ulong)((uint)bVar3 + (uint)bVar2) * 2) +
                   *(short *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar73 * 8) +
                             (ulong)((uint)(byte)ff_dither_2x2_8[uVar45 + 0x10] + (uint)bVar2) * 2);
      }
      lStack_260 = lStack_260 + lVar74 * 2;
      lVar62 = lVar62 + lVar74 * 2;
      lStack_240 = lStack_240 + lVar69 * 2;
      lStack_210 = lStack_210 + lVar72 * 2;
      uVar57 = uVar57 + 2;
      lVar67 = lVar67 + lVar72 * 2;
      lStack_208 = lStack_208 + lVar41 * 2;
      lVar70 = lVar70 + lVar41 * 2;
      lVar43 = lVar43 + lVar69 * 2;
    } while (uVar57 < param_5);
  }
  return param_5;
}


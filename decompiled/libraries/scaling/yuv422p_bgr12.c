/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv422p_bgr12(long param_1,long *param_2,int *param_3,int param_4,uint param_5,long *param_6,
                  int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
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
  uint uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined *puVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  byte *pbVar32;
  ulong uVar33;
  long lVar34;
  byte *pbVar35;
  long lVar36;
  byte *pbVar37;
  long lVar38;
  long lVar39;
  uint uVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  byte *pbVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  short *psVar49;
  long lVar50;
  long lVar51;
  int iVar52;
  short *psVar53;
  byte *pbStack_198;
  uint uStack_190;
  byte *pbStack_188;
  uint uStack_160;
  uint uStack_158;
  long lStack_150;
  uint uStack_98;
  uint uStack_90;
  uint uStack_88;
  uint uStack_80;
  uint uStack_78;
  uint uStack_70;
  uint uStack_68;
  uint uStack_60;
  uint uStack_58;
  uint uStack_50;
  uint uStack_48;
  uint uStack_40;
  uint uStack_38;
  
  puVar26 = PTR_ff_dither_4x4_16_0058b8c0;
  if (0 < (int)param_5) {
    lVar47 = (long)param_4;
    lVar20 = *param_6;
    lVar45 = (long)*param_3;
    lVar50 = (long)param_3[1];
    lVar29 = (long)param_3[2];
    lVar21 = *param_2;
    lVar22 = param_2[1];
    lVar23 = param_2[2];
    lVar41 = (long)*param_7;
    uVar19 = *(uint *)(param_1 + 0x40);
    lVar39 = lVar41 * lVar47 + lVar20;
    lVar48 = (lVar47 + 1) * lVar41 + lVar20;
    lVar38 = lVar21 + lVar45;
    lVar42 = lVar22 + lVar50;
    lStack_150 = lVar23 + lVar29;
    uVar33 = 0;
    lVar36 = lVar22;
    lVar46 = lVar21;
    lVar51 = lVar23;
    do {
      uVar40 = (uint)uVar33;
      if ((int)uVar19 >> 3 == 0) {
        psVar49 = (short *)((uVar33 + lVar47) * lVar41 + lVar20);
        psVar53 = (short *)((uVar33 + 1 + lVar47) * lVar41 + lVar20);
        pbVar37 = (byte *)(uVar33 * lVar50 + lVar22);
        pbVar44 = (byte *)(uVar33 * lVar45 + lVar21);
        pbStack_198 = pbVar44 + lVar45;
        pbVar2 = pbVar37 + lVar50;
        pbVar32 = (byte *)(uVar33 * lVar29 + lVar23);
        pbVar35 = pbVar32 + lVar29;
      }
      else {
        lVar31 = 0;
        lVar34 = 0;
        uVar27 = (ulong)(uVar40 & 2);
        bVar3 = ff_dither_4x4_16[uVar27 * 8];
        bVar4 = ff_dither_4x4_16[uVar27 * 8 + 1];
        bVar5 = ff_dither_4x4_16[uVar27 * 8 + 8];
        bVar6 = ff_dither_4x4_16[uVar27 * 8 + 9];
        bVar7 = ff_dither_4x4_16[uVar27 * 8 + 10];
        bVar8 = ff_dither_4x4_16[uVar27 * 8 + 0xb];
        bVar9 = ff_dither_4x4_16[uVar27 * 8 + 2];
        bVar10 = ff_dither_4x4_16[uVar27 * 8 + 3];
        bVar11 = ff_dither_4x4_16[uVar27 * 8 + 4];
        bVar12 = ff_dither_4x4_16[uVar27 * 8 + 5];
        bVar13 = ff_dither_4x4_16[uVar27 * 8 + 0xc];
        bVar14 = ff_dither_4x4_16[uVar27 * 8 + 0xd];
        bVar15 = ff_dither_4x4_16[uVar27 * 8 + 0xe];
        bVar16 = ff_dither_4x4_16[uVar27 * 8 + 0xf];
        bVar17 = ff_dither_4x4_16[uVar27 * 8 + 6];
        bVar18 = ff_dither_4x4_16[uVar27 * 8 + 7];
        lVar28 = 0;
        iVar52 = (int)uVar19 >> 3;
        do {
          uStack_190 = (uint)bVar3;
          uVar27 = (ulong)((*(byte *)(lVar46 + lVar34 * 2) + uStack_190) * 2);
          uVar30 = (ulong)(*(byte *)(lVar51 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar36 + lVar34) * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar36 + lVar34) * 8);
          *(short *)(lVar39 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_158 = (uint)bVar4;
          uVar27 = (ulong)((*(byte *)(lVar46 + 1 + lVar34 * 2) + uStack_158) * 2);
          *(short *)(lVar39 + 2 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_160 = (uint)bVar5;
          uVar27 = (ulong)(*(byte *)(lStack_150 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar27 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar27 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar42 + lVar34) * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar42 + lVar34) * 8);
          uVar27 = (ulong)((*(byte *)(lVar38 + lVar34 * 2) + uStack_160) * 2);
          *(short *)(lVar48 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_38 = (uint)bVar6;
          uVar27 = (ulong)((*(byte *)(lVar38 + 1 + lVar34 * 2) + uStack_38) * 2);
          *(short *)(lVar48 + 2 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar42 + 1 + lVar34);
          uStack_40 = (uint)bVar7;
          uVar30 = (ulong)(*(byte *)(lStack_150 + 1 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          uVar27 = (ulong)((*(byte *)(lVar38 + 2 + lVar34 * 2) + uStack_40) * 2);
          *(short *)(lVar48 + 4 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_48 = (uint)bVar8;
          uVar27 = (ulong)((*(byte *)(lVar38 + 3 + lVar34 * 2) + uStack_48) * 2);
          *(short *)(lVar48 + 6 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar36 + 1 + lVar34);
          uStack_50 = (uint)bVar9;
          uVar30 = (ulong)(*(byte *)(lVar51 + 1 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          uVar27 = (ulong)((*(byte *)(lVar46 + 2 + lVar34 * 2) + uStack_50) * 2);
          *(short *)(lVar39 + 4 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_58 = (uint)bVar10;
          uVar27 = (ulong)((*(byte *)(lVar46 + 3 + lVar34 * 2) + uStack_58) * 2);
          *(short *)(lVar39 + 6 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar36 + 2 + lVar34);
          uStack_60 = (uint)bVar11;
          uVar30 = (ulong)(*(byte *)(lVar51 + 2 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          uVar27 = (ulong)((*(byte *)(lVar46 + 4 + lVar34 * 2) + uStack_60) * 2);
          *(short *)(lVar39 + 8 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_68 = (uint)bVar12;
          uVar27 = (ulong)((*(byte *)(lVar46 + 5 + lVar34 * 2) + uStack_68) * 2);
          *(short *)(lVar39 + 10 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar42 + 2 + lVar34);
          uStack_70 = (uint)bVar13;
          uVar30 = (ulong)(*(byte *)(lStack_150 + 2 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          uVar27 = (ulong)((*(byte *)(lVar38 + 4 + lVar34 * 2) + uStack_70) * 2);
          *(short *)(lVar48 + 8 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_78 = (uint)bVar14;
          uVar27 = (ulong)((*(byte *)(lVar38 + 5 + lVar34 * 2) + uStack_78) * 2);
          *(short *)(lVar48 + 10 + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar42 + 3 + lVar34);
          uStack_80 = (uint)bVar15;
          uVar30 = (ulong)(*(byte *)(lStack_150 + 3 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          uVar27 = (ulong)((*(byte *)(lVar38 + 6 + lVar34 * 2) + uStack_80) * 2);
          *(short *)(lVar48 + 0xc + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_88 = (uint)bVar16;
          uVar27 = (ulong)((*(byte *)(lVar38 + 7 + lVar34 * 2) + uStack_88) * 2);
          *(short *)(lVar48 + 0xe + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uVar27 = (ulong)*(byte *)(lVar36 + 3 + lVar34);
          uStack_90 = (uint)bVar17;
          uVar30 = (ulong)(*(byte *)(lVar51 + 3 + lVar34) | 0x200);
          lVar24 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar43 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar27 * 8);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar27 * 8);
          uVar27 = (ulong)((*(byte *)(lVar46 + 6 + lVar34 * 2) + uStack_90) * 2);
          *(short *)(lVar39 + 0xc + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          uStack_98 = (uint)bVar18;
          uVar27 = (ulong)((*(byte *)(lVar46 + 7 + lVar34 * 2) + uStack_98) * 2);
          lVar28 = lVar28 + -8;
          *(short *)(lVar39 + 0xe + lVar34 * 4) =
               *(short *)(uVar27 + lVar43) + *(short *)(lVar24 + uVar27) +
               *(short *)(lVar25 + uVar27);
          lVar34 = lVar34 + 4;
          lVar31 = lVar31 + -0x10;
          iVar52 = iVar52 + -1;
        } while (iVar52 != 0);
        pbStack_198 = (byte *)(lVar38 - lVar28);
        pbVar44 = (byte *)(lVar46 - lVar28);
        psVar49 = (short *)(lVar39 - lVar31);
        psVar53 = (short *)(lVar48 - lVar31);
        pbVar37 = (byte *)(lVar36 + lVar34);
        pbVar32 = (byte *)(lVar51 + lVar34);
        pbVar2 = (byte *)(lVar42 + lVar34);
        pbVar35 = (byte *)(lVar34 + lStack_150);
      }
      pbStack_188 = pbVar2;
      if ((uVar19 & 4) != 0) {
        pbStack_188 = pbVar2 + 2;
        uVar27 = (ulong)(uVar40 & 2);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8] + (uint)*pbVar44) * 2);
        lVar34 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar32 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar37 * 8);
        lVar28 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar32 | 0x200) * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar37 * 8);
        *psVar49 = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                   *(short *)(lVar31 + uVar30);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 1] + (uint)pbVar44[1]) * 2);
        psVar49[1] = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                     *(short *)(lVar31 + uVar30);
        lVar34 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar35 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar2 * 8);
        lVar28 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar35 | 0x200) * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar2 * 8);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 8] + (uint)*pbStack_198) * 2);
        *psVar53 = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                   *(short *)(lVar31 + uVar30);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 9] + (uint)pbStack_198[1]) * 2);
        psVar53[1] = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                     *(short *)(lVar31 + uVar30);
        pbVar1 = pbVar35 + 1;
        pbVar35 = pbVar35 + 2;
        lVar34 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar2[1] * 8);
        lVar28 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)pbVar2[1] * 8);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 10] + (uint)pbStack_198[2]) * 2)
        ;
        psVar53[2] = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                     *(short *)(lVar31 + uVar30);
        pbVar2 = pbStack_198 + 3;
        pbStack_198 = pbStack_198 + 4;
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 0xb] + (uint)*pbVar2) * 2);
        psVar53[3] = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                     *(short *)(lVar31 + uVar30);
        lVar28 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar32[1] | 0x200) * 8);
        lVar34 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar32[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar37[1] * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)pbVar37[1] * 8);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 2] + (uint)pbVar44[2]) * 2);
        psVar53 = psVar53 + 4;
        psVar49[2] = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                     *(short *)(lVar31 + uVar30);
        pbVar2 = pbVar44 + 3;
        pbVar44 = pbVar44 + 4;
        uVar27 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 3] + (uint)*pbVar2) * 2);
        pbVar37 = pbVar37 + 2;
        psVar49[3] = *(short *)(uVar27 + lVar34) + *(short *)(lVar28 + uVar27) +
                     *(short *)(lVar31 + uVar27);
        psVar49 = psVar49 + 4;
        pbVar32 = pbVar32 + 2;
      }
      if ((uVar19 & 2) != 0) {
        uVar27 = (ulong)(uVar40 & 2);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8] + (uint)*pbVar44) * 2);
        lVar34 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar32 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar37 * 8);
        lVar28 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar32 | 0x200) * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar37 * 8);
        *psVar49 = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                   *(short *)(lVar31 + uVar30);
        pbVar2 = pbVar44 + 1;
        pbVar44 = pbVar44 + 2;
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 1] + (uint)*pbVar2) * 2);
        psVar49[1] = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                     *(short *)(lVar31 + uVar30);
        bVar3 = *pbVar35;
        pbVar35 = pbVar35 + 1;
        bVar4 = *pbStack_188;
        pbStack_188 = pbStack_188 + 1;
        lVar28 = *(long *)(param_1 + 0x2280 + (ulong)(bVar3 | 0x200) * 8);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 8] + (uint)*pbStack_198) * 2);
        lVar34 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar3 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)bVar4 * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)bVar4 * 8);
        psVar49 = psVar49 + 2;
        *psVar53 = *(short *)(uVar30 + lVar34) + *(short *)(lVar28 + uVar30) +
                   *(short *)(lVar31 + uVar30);
        pbVar2 = pbStack_198 + 1;
        pbStack_198 = pbStack_198 + 2;
        uVar27 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar27 * 8 + 9] + (uint)*pbVar2) * 2);
        pbVar37 = pbVar37 + 1;
        psVar53[1] = *(short *)(uVar27 + lVar34) + *(short *)(lVar28 + uVar27) +
                     *(short *)(lVar31 + uVar27);
        psVar53 = psVar53 + 2;
        pbVar32 = pbVar32 + 1;
      }
      if ((uVar19 & 1) != 0) {
        uVar27 = (ulong)(((uint)(byte)puVar26[(ulong)(uVar40 & 2) * 8 + (ulong)(uVar19 & 6)] +
                         (uint)*pbVar44) * 2);
        *psVar49 = *(short *)(uVar27 + (long)*(int *)(param_1 + 0xe80 +
                                                     (ulong)(*pbVar32 | 0x200) * 4) +
                                       *(long *)(param_1 + 0x5a80 + (ulong)*pbVar37 * 8)) +
                   *(short *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar32 | 0x200) * 8) + uVar27)
                   + *(short *)(*(long *)(param_1 + 0x8280 + (ulong)*pbVar37 * 8) + uVar27);
        uVar27 = (ulong)(((uint)(byte)puVar26[(ulong)(uVar40 & 2) * 8 + (ulong)(uVar19 & 6) + 8] +
                         (uint)*pbStack_198) * 2);
        *psVar53 = *(short *)(uVar27 + (long)*(int *)(param_1 + 0xe80 +
                                                     (ulong)(*pbVar35 | 0x200) * 4) +
                                       *(long *)(param_1 + 0x5a80 + (ulong)*pbStack_188 * 8)) +
                   *(short *)(*(long *)(param_1 + 0x2280 + (ulong)(*pbVar35 | 0x200) * 8) + uVar27)
                   + *(short *)(*(long *)(param_1 + 0x8280 + (ulong)*pbStack_188 * 8) + uVar27);
      }
      uVar33 = uVar33 + 2;
      lVar46 = lVar46 + lVar45 * 2;
      lVar38 = lVar38 + lVar45 * 2;
      lVar39 = lVar39 + lVar41 * 2;
      lVar48 = lVar48 + lVar41 * 2;
      lVar36 = lVar36 + lVar50 * 2;
      lVar42 = lVar42 + lVar50 * 2;
      lStack_150 = lStack_150 + lVar29 * 2;
      lVar51 = lVar51 + lVar29 * 2;
    } while (uVar33 < param_5);
  }
  return param_5;
}


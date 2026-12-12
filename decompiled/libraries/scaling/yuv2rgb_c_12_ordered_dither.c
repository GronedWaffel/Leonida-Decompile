/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv2rgb_c_12_ordered_dither
               (long param_1,long *param_2,int *param_3,int param_4,uint param_5,long *param_6,
               int *param_7)

{
  byte *pbVar1;
  byte bVar2;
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
  int iVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined *puVar27;
  byte *pbVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  byte *pbVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  byte *pbVar43;
  short *psVar44;
  int iVar45;
  long lVar46;
  short *psVar47;
  long lVar48;
  uint uStack_160;
  byte *pbStack_158;
  ulong uStack_150;
  uint uStack_138;
  uint uStack_118;
  uint uStack_110;
  long lStack_f0;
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
  
  puVar27 = PTR_ff_dither_4x4_16_0058b8c0;
  if (0 < (int)param_5) {
    lVar34 = (long)*param_3;
    lVar21 = *param_6;
    lVar22 = *param_2;
    lVar23 = param_2[1];
    lVar24 = param_2[2];
    uStack_150 = 0;
    lVar40 = (long)*param_7;
    iVar18 = param_3[1];
    iVar19 = param_3[2];
    lVar32 = (long)param_4;
    lVar39 = lVar40 * lVar32 + lVar21;
    uVar20 = *(uint *)(param_1 + 0x40);
    lStack_f0 = (lVar32 + 1) * lVar40 + lVar21;
    lVar38 = lVar22 + lVar34;
    lVar37 = lVar22;
    lVar41 = lVar24;
    lVar46 = lVar23;
    do {
      uVar29 = (uint)uStack_150;
      if ((int)uVar20 >> 3 == 0) {
        pbVar28 = (byte *)(uStack_150 * lVar34 + lVar22);
        psVar44 = (short *)((uStack_150 + lVar32) * lVar40 + lVar21);
        psVar47 = (short *)((uStack_150 + 1 + lVar32) * lVar40 + lVar21);
        pbStack_158 = pbVar28 + lVar34;
        pbVar43 = (byte *)((uStack_150 >> 1) * (long)iVar18 + lVar23);
        pbVar36 = (byte *)((uStack_150 >> 1) * (long)iVar19 + lVar24);
      }
      else {
        uVar30 = (ulong)(uVar29 & 2);
        lVar48 = 0;
        lVar35 = 0;
        bVar2 = ff_dither_4x4_16[uVar30 * 8];
        bVar3 = ff_dither_4x4_16[uVar30 * 8 + 1];
        bVar4 = ff_dither_4x4_16[uVar30 * 8 + 8];
        bVar5 = ff_dither_4x4_16[uVar30 * 8 + 9];
        bVar6 = ff_dither_4x4_16[uVar30 * 8 + 10];
        bVar7 = ff_dither_4x4_16[uVar30 * 8 + 0xb];
        bVar8 = ff_dither_4x4_16[uVar30 * 8 + 2];
        bVar9 = ff_dither_4x4_16[uVar30 * 8 + 3];
        bVar10 = ff_dither_4x4_16[uVar30 * 8 + 4];
        bVar11 = ff_dither_4x4_16[uVar30 * 8 + 5];
        bVar12 = ff_dither_4x4_16[uVar30 * 8 + 0xc];
        bVar13 = ff_dither_4x4_16[uVar30 * 8 + 0xd];
        bVar14 = ff_dither_4x4_16[uVar30 * 8 + 0xe];
        bVar15 = ff_dither_4x4_16[uVar30 * 8 + 0xf];
        bVar16 = ff_dither_4x4_16[uVar30 * 8 + 6];
        bVar17 = ff_dither_4x4_16[uVar30 * 8 + 7];
        lVar31 = 0;
        iVar45 = (int)uVar20 >> 3;
        do {
          uStack_160 = (uint)bVar2;
          lVar48 = lVar48 + -0x10;
          uVar42 = (ulong)((*(byte *)(lVar37 + lVar35 * 2) + uStack_160) * 2);
          uVar30 = (ulong)(*(byte *)(lVar41 + lVar35) | 0x200);
          lVar25 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar33 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + (ulong)*(byte *)(lVar46 + lVar35) * 8);
          lVar26 = *(long *)(param_1 + 0x8280 + (ulong)*(byte *)(lVar46 + lVar35) * 8);
          *(short *)(lVar39 + lVar35 * 4) =
               *(short *)(uVar42 + lVar33) + *(short *)(lVar25 + uVar42) +
               *(short *)(lVar26 + uVar42);
          uStack_138 = (uint)bVar3;
          uVar30 = (ulong)((*(byte *)(lVar37 + 1 + lVar35 * 2) + uStack_138) * 2);
          *(short *)(lVar39 + 2 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar25 + uVar30) +
               *(short *)(lVar26 + uVar30);
          uStack_110 = (uint)bVar4;
          uVar30 = (ulong)((*(byte *)(lVar38 + lVar35 * 2) + uStack_110) * 2);
          *(short *)(lStack_f0 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar25 + uVar30) +
               *(short *)(lVar26 + uVar30);
          uStack_118 = (uint)bVar5;
          uVar30 = (ulong)((*(byte *)(lVar38 + 1 + lVar35 * 2) + uStack_118) * 2);
          *(short *)(lStack_f0 + 2 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar25 + uVar30) +
               *(short *)(lVar26 + uVar30);
          uVar42 = (ulong)*(byte *)(lVar46 + 1 + lVar35);
          uVar30 = (ulong)(*(byte *)(lVar41 + 1 + lVar35) | 0x200);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar42 * 8);
          lVar26 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar33 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar42 * 8);
          uStack_38 = (uint)bVar6;
          uVar30 = (ulong)((*(byte *)(lVar38 + 2 + lVar35 * 2) + uStack_38) * 2);
          *(short *)(lStack_f0 + 4 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_40 = (uint)bVar7;
          uVar30 = (ulong)((*(byte *)(lVar38 + 3 + lVar35 * 2) + uStack_40) * 2);
          *(short *)(lStack_f0 + 6 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_48 = (uint)bVar8;
          uVar30 = (ulong)((*(byte *)(lVar37 + 2 + lVar35 * 2) + uStack_48) * 2);
          *(short *)(lVar39 + 4 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_50 = (uint)bVar9;
          uVar30 = (ulong)((*(byte *)(lVar37 + 3 + lVar35 * 2) + uStack_50) * 2);
          *(short *)(lVar39 + 6 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uVar42 = (ulong)*(byte *)(lVar46 + 2 + lVar35);
          uVar30 = (ulong)(*(byte *)(lVar41 + 2 + lVar35) | 0x200);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar42 * 8);
          lVar26 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar33 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar42 * 8);
          uStack_58 = (uint)bVar10;
          uVar30 = (ulong)((*(byte *)(lVar37 + 4 + lVar35 * 2) + uStack_58) * 2);
          *(short *)(lVar39 + 8 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_60 = (uint)bVar11;
          uVar30 = (ulong)((*(byte *)(lVar37 + 5 + lVar35 * 2) + uStack_60) * 2);
          *(short *)(lVar39 + 10 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_68 = (uint)bVar12;
          uVar30 = (ulong)((*(byte *)(lVar38 + 4 + lVar35 * 2) + uStack_68) * 2);
          *(short *)(lStack_f0 + 8 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_70 = (uint)bVar13;
          uVar30 = (ulong)((*(byte *)(lVar38 + 5 + lVar35 * 2) + uStack_70) * 2);
          *(short *)(lStack_f0 + 10 + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uVar42 = (ulong)*(byte *)(lVar46 + 3 + lVar35);
          uVar30 = (ulong)(*(byte *)(lVar41 + 3 + lVar35) | 0x200);
          lVar25 = *(long *)(param_1 + 0x8280 + uVar42 * 8);
          lVar26 = *(long *)(param_1 + 0x2280 + uVar30 * 8);
          lVar33 = (long)*(int *)(param_1 + 0xe80 + uVar30 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar42 * 8);
          uStack_78 = (uint)bVar14;
          uVar30 = (ulong)((*(byte *)(lVar38 + 6 + lVar35 * 2) + uStack_78) * 2);
          *(short *)(lStack_f0 + 0xc + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_80 = (uint)bVar15;
          uVar30 = (ulong)((*(byte *)(lVar38 + 7 + lVar35 * 2) + uStack_80) * 2);
          *(short *)(lStack_f0 + 0xe + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_88 = (uint)bVar16;
          uVar30 = (ulong)((*(byte *)(lVar37 + 6 + lVar35 * 2) + uStack_88) * 2);
          *(short *)(lVar39 + 0xc + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          uStack_90 = (uint)bVar17;
          uVar30 = (ulong)((*(byte *)(lVar37 + 7 + lVar35 * 2) + uStack_90) * 2);
          lVar31 = lVar31 + -8;
          iVar45 = iVar45 + -1;
          *(short *)(lVar39 + 0xe + lVar35 * 4) =
               *(short *)(uVar30 + lVar33) + *(short *)(lVar26 + uVar30) +
               *(short *)(lVar25 + uVar30);
          lVar35 = lVar35 + 4;
        } while (iVar45 != 0);
        psVar44 = (short *)(lVar39 - lVar48);
        pbStack_158 = (byte *)(lVar38 - lVar31);
        psVar47 = (short *)(lStack_f0 - lVar48);
        pbVar28 = (byte *)(lVar37 - lVar31);
        pbVar43 = (byte *)(lVar46 + lVar35);
        pbVar36 = (byte *)(lVar35 + lVar41);
      }
      if ((uVar20 & 4) != 0) {
        uVar42 = (ulong)(uVar29 & 2);
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar43 * 8);
        lVar48 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar36 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar43 * 8);
        lVar31 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar36 | 0x200) * 8);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8] + (uint)*pbVar28) * 2);
        *psVar44 = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                   *(short *)(lVar35 + uVar30);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 1] + (uint)pbVar28[1]) * 2);
        psVar44[1] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 8] + (uint)*pbStack_158) * 2);
        *psVar47 = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                   *(short *)(lVar35 + uVar30);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 9] + (uint)pbStack_158[1]) * 2);
        psVar47[1] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        pbVar1 = pbVar36 + 1;
        pbVar36 = pbVar36 + 2;
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)pbVar43[1] * 8);
        lVar48 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar43[1] * 8);
        lVar31 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 10] + (uint)pbStack_158[2]) * 2)
        ;
        psVar47[2] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        pbVar1 = pbStack_158 + 3;
        pbStack_158 = pbStack_158 + 4;
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 0xb] + (uint)*pbVar1) * 2);
        psVar47[3] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        psVar47 = psVar47 + 4;
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 2] + (uint)pbVar28[2]) * 2);
        psVar44[2] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        pbVar1 = pbVar28 + 3;
        pbVar28 = pbVar28 + 4;
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 3] + (uint)*pbVar1) * 2);
        psVar44[3] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        psVar44 = psVar44 + 4;
        pbVar43 = pbVar43 + 2;
      }
      if ((uVar20 & 2) != 0) {
        bVar2 = *pbVar36;
        uVar42 = (ulong)(uVar29 & 2);
        pbVar36 = pbVar36 + 1;
        lVar35 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar43 * 8);
        lVar48 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar2 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar43 * 8);
        lVar31 = *(long *)(param_1 + 0x2280 + (ulong)(bVar2 | 0x200) * 8);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8] + (uint)*pbVar28) * 2);
        *psVar44 = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                   *(short *)(lVar35 + uVar30);
        pbVar1 = pbVar28 + 1;
        pbVar28 = pbVar28 + 2;
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 1] + (uint)*pbVar1) * 2);
        psVar44[1] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 8] + (uint)*pbStack_158) * 2);
        *psVar47 = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                   *(short *)(lVar35 + uVar30);
        uVar30 = (ulong)(((uint)(byte)ff_dither_4x4_16[uVar42 * 8 + 9] + (uint)pbStack_158[1]) * 2);
        pbStack_158 = pbStack_158 + 2;
        psVar47[1] = *(short *)(uVar30 + lVar48) + *(short *)(lVar31 + uVar30) +
                     *(short *)(lVar35 + uVar30);
        psVar47 = psVar47 + 2;
        pbVar43 = pbVar43 + 1;
        psVar44 = psVar44 + 2;
      }
      if ((uVar20 & 1) != 0) {
        lVar35 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar36 | 0x200) * 8);
        lVar48 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar36 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar43 * 8);
        lVar31 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar43 * 8);
        uVar30 = (ulong)(((uint)(byte)puVar27[(ulong)(uVar29 & 2) * 8 + (ulong)(uVar20 & 6)] +
                         (uint)*pbVar28) * 2);
        *psVar44 = *(short *)(uVar30 + lVar48) + *(short *)(lVar35 + uVar30) +
                   *(short *)(lVar31 + uVar30);
        uVar30 = (ulong)(((uint)(byte)puVar27[(ulong)(uVar29 & 2) * 8 + (ulong)(uVar20 & 6) + 8] +
                         (uint)*pbStack_158) * 2);
        *psVar47 = *(short *)(uVar30 + lVar48) + *(short *)(lVar35 + uVar30) +
                   *(short *)(lVar31 + uVar30);
      }
      lVar46 = lVar46 + iVar18;
      lVar41 = lVar41 + iVar19;
      lStack_f0 = lStack_f0 + lVar40 * 2;
      uStack_150 = uStack_150 + 2;
      lVar39 = lVar39 + lVar40 * 2;
      lVar37 = lVar37 + lVar34 * 2;
      lVar38 = lVar38 + lVar34 * 2;
    } while (uStack_150 < param_5);
  }
  return param_5;
}


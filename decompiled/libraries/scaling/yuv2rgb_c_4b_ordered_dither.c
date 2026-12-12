/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv2rgb_c_4b_ordered_dither
              (long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
              int *param_7)

{
  byte *pbVar1;
  long lVar2;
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
  int iVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  undefined *puVar40;
  int iVar41;
  long lVar42;
  char *pcVar43;
  byte *pbVar44;
  int iVar45;
  uint uVar46;
  ulong uVar47;
  uint uVar48;
  long lVar49;
  int iVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  byte *pbVar54;
  long lVar55;
  char *pcVar56;
  ulong uVar57;
  long lVar58;
  uint uVar59;
  long lVar60;
  byte *pbVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  byte *pbVar65;
  
  if (0 < param_5) {
    iVar45 = param_4 + 1;
    iVar41 = 0;
    uVar59 = 0;
    iVar50 = param_4;
    do {
      uVar48 = uVar59 + param_4;
      lVar42 = *param_6;
      lVar37 = *param_2;
      iVar35 = *param_3;
      lVar63 = (long)iVar35;
      uVar46 = *(uint *)(param_1 + 0x40);
      iVar36 = *param_7;
      if ((int)uVar46 >> 3 == 0) {
        pcVar56 = (char *)((int)(iVar36 * uVar48) + lVar42);
        pcVar43 = (char *)((int)((uVar59 + 1 + param_4) * iVar36) + lVar42);
        pbVar44 = (byte *)(lVar37 + lVar63 * (int)uVar59);
        pbVar65 = pbVar44 + lVar63;
        pbVar61 = (byte *)(param_2[1] + (long)(int)(param_3[1] * (uVar59 >> 1)));
        pbVar54 = (byte *)(param_2[2] + (long)(int)(param_3[2] * (uVar59 >> 1)));
      }
      else {
        uVar47 = (ulong)((uVar48 & 7) << 3);
        bVar3 = ff_dither_8x8_220[uVar47];
        lVar55 = iVar36 * iVar50 + lVar42;
        bVar4 = ff_dither_8x8_73[uVar47];
        lVar42 = iVar36 * iVar45 + lVar42;
        bVar5 = ff_dither_8x8_220[uVar47 + 1];
        bVar6 = ff_dither_8x8_73[uVar47 + 1];
        bVar7 = ff_dither_8x8_220[uVar47 + 8];
        bVar8 = ff_dither_8x8_73[uVar47 + 8];
        bVar9 = ff_dither_8x8_220[uVar47 + 9];
        bVar10 = ff_dither_8x8_73[uVar47 + 9];
        bVar11 = ff_dither_8x8_220[uVar47 + 10];
        bVar12 = ff_dither_8x8_220[uVar47 + 0xb];
        bVar13 = ff_dither_8x8_73[uVar47 + 0xb];
        lVar2 = param_2[1] + (long)(param_3[1] * iVar41);
        bVar14 = ff_dither_8x8_73[uVar47 + 10];
        bVar15 = ff_dither_8x8_220[uVar47 + 2];
        lVar51 = 0;
        lVar53 = param_2[2] + (long)(param_3[2] * iVar41);
        bVar16 = ff_dither_8x8_73[uVar47 + 2];
        bVar17 = ff_dither_8x8_220[uVar47 + 3];
        lVar62 = lVar37 + (int)(iVar35 * uVar59);
        bVar18 = ff_dither_8x8_73[uVar47 + 3];
        bVar19 = ff_dither_8x8_220[uVar47 + 4];
        bVar20 = ff_dither_8x8_73[uVar47 + 4];
        bVar21 = ff_dither_8x8_220[uVar47 + 5];
        bVar22 = ff_dither_8x8_73[uVar47 + 5];
        bVar23 = ff_dither_8x8_220[uVar47 + 0xc];
        bVar24 = ff_dither_8x8_73[uVar47 + 0xc];
        bVar25 = ff_dither_8x8_220[uVar47 + 0xd];
        bVar26 = ff_dither_8x8_73[uVar47 + 0xd];
        bVar27 = ff_dither_8x8_220[uVar47 + 0xe];
        bVar28 = ff_dither_8x8_73[uVar47 + 0xe];
        bVar29 = ff_dither_8x8_220[uVar47 + 0xf];
        bVar30 = ff_dither_8x8_73[uVar47 + 0xf];
        bVar31 = ff_dither_8x8_220[uVar47 + 6];
        bVar32 = ff_dither_8x8_73[uVar47 + 6];
        bVar33 = ff_dither_8x8_220[uVar47 + 7];
        bVar34 = ff_dither_8x8_73[uVar47 + 7];
        lVar60 = 0;
        lVar49 = lVar37 + lVar63 + (long)(int)(iVar35 * uVar59);
        lVar52 = 0;
        do {
          lVar51 = lVar51 + -4;
          uVar47 = (ulong)*(byte *)(lVar2 + lVar60 * 4);
          uVar57 = (ulong)(*(byte *)(lVar53 + lVar60 * 4) | 0x200);
          lVar64 = (ulong)bVar3 + (ulong)*(byte *)(lVar62 + lVar52);
          lVar38 = *(long *)(param_1 + 0x2280 + uVar57 * 8);
          lVar58 = (long)*(int *)(param_1 + 0xe80 + uVar57 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar47 * 8);
          lVar39 = *(long *)(param_1 + 0x8280 + uVar47 * 8);
          *(char *)(lVar55 + lVar52) =
               *(char *)(lVar58 + (ulong)*(byte *)(lVar62 + lVar52) + (ulong)bVar4) +
               *(char *)(lVar38 + lVar64) + *(char *)(lVar39 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar62 + 1 + lVar52);
          lVar64 = bVar5 + uVar47;
          *(char *)(lVar55 + 1 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar6) + *(char *)(lVar38 + lVar64) +
               *(char *)(lVar39 + lVar64);
          lVar64 = (ulong)bVar7 + (ulong)*(byte *)(lVar49 + lVar52);
          *(char *)(lVar42 + lVar52) =
               *(char *)(lVar58 + (ulong)*(byte *)(lVar49 + lVar52) + (ulong)bVar8) +
               *(char *)(lVar38 + lVar64) + *(char *)(lVar39 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar49 + 1 + lVar52);
          lVar64 = bVar9 + uVar47;
          *(char *)(lVar42 + 1 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar10) + *(char *)(lVar38 + lVar64) +
               *(char *)(lVar39 + lVar64);
          uVar57 = (ulong)*(byte *)(lVar2 + 1 + lVar60 * 4);
          uVar47 = (ulong)(*(byte *)(lVar53 + 1 + lVar60 * 4) | 0x200);
          lVar38 = *(long *)(param_1 + 0x8280 + uVar57 * 8);
          lVar39 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar58 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar57 * 8);
          uVar47 = (ulong)*(byte *)(lVar49 + 2 + lVar52);
          lVar64 = bVar11 + uVar47;
          *(char *)(lVar42 + 2 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar14) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar49 + 3 + lVar52);
          lVar64 = bVar12 + uVar47;
          *(char *)(lVar42 + 3 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar13) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar62 + 2 + lVar52);
          lVar64 = bVar15 + uVar47;
          *(char *)(lVar55 + 2 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar16) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar62 + 3 + lVar52);
          lVar64 = bVar17 + uVar47;
          *(char *)(lVar55 + 3 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar18) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          uVar57 = (ulong)*(byte *)(lVar2 + 2 + lVar60 * 4);
          uVar47 = (ulong)(*(byte *)(lVar53 + 2 + lVar60 * 4) | 0x200);
          lVar38 = *(long *)(param_1 + 0x8280 + uVar57 * 8);
          lVar39 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar58 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar57 * 8);
          uVar47 = (ulong)*(byte *)(lVar62 + 4 + lVar52);
          lVar64 = bVar19 + uVar47;
          *(char *)(lVar55 + 4 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar20) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar62 + 5 + lVar52);
          lVar64 = bVar21 + uVar47;
          *(char *)(lVar55 + 5 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar22) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar49 + 4 + lVar52);
          lVar64 = bVar23 + uVar47;
          *(char *)(lVar42 + 4 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar24) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          uVar47 = (ulong)*(byte *)(lVar49 + 5 + lVar52);
          lVar64 = bVar25 + uVar47;
          *(char *)(lVar42 + 5 + lVar52) =
               *(char *)(lVar58 + uVar47 + bVar26) + *(char *)(lVar39 + lVar64) +
               *(char *)(lVar38 + lVar64);
          lVar38 = lVar60 * 4;
          uVar57 = (ulong)*(byte *)(lVar2 + 3 + lVar60 * 4);
          lVar60 = lVar60 + 1;
          uVar47 = (ulong)(*(byte *)(lVar53 + 3 + lVar38) | 0x200);
          lVar39 = *(long *)(param_1 + 0x8280 + uVar57 * 8);
          lVar58 = *(long *)(param_1 + 0x2280 + uVar47 * 8);
          lVar64 = (long)*(int *)(param_1 + 0xe80 + uVar47 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar57 * 8);
          uVar47 = (ulong)*(byte *)(lVar49 + 6 + lVar52);
          lVar38 = bVar27 + uVar47;
          *(char *)(lVar42 + 6 + lVar52) =
               *(char *)(lVar64 + uVar47 + bVar28) + *(char *)(lVar58 + lVar38) +
               *(char *)(lVar39 + lVar38);
          uVar47 = (ulong)*(byte *)(lVar49 + 7 + lVar52);
          lVar38 = bVar29 + uVar47;
          *(char *)(lVar42 + 7 + lVar52) =
               *(char *)(lVar64 + uVar47 + bVar30) + *(char *)(lVar58 + lVar38) +
               *(char *)(lVar39 + lVar38);
          uVar47 = (ulong)*(byte *)(lVar62 + 6 + lVar52);
          lVar38 = bVar31 + uVar47;
          *(char *)(lVar55 + 6 + lVar52) =
               *(char *)(lVar64 + uVar47 + bVar32) + *(char *)(lVar58 + lVar38) +
               *(char *)(lVar39 + lVar38);
          uVar47 = (ulong)*(byte *)(lVar62 + 7 + lVar52);
          lVar38 = bVar33 + uVar47;
          *(char *)(lVar55 + 7 + lVar52) =
               *(char *)(lVar64 + uVar47 + bVar34) + *(char *)(lVar58 + lVar38) +
               *(char *)(lVar39 + lVar38);
          lVar52 = lVar52 + 8;
        } while ((int)uVar46 >> 3 != (int)lVar60);
        uVar46 = *(uint *)(param_1 + 0x40);
        pcVar56 = (char *)(lVar55 + lVar52);
        pcVar43 = (char *)(lVar42 + lVar52);
        pbVar54 = (byte *)(lVar53 - lVar51);
        pbVar65 = (byte *)(lVar63 + (int)(iVar35 * uVar59) + lVar37 + lVar52);
        pbVar44 = (byte *)(lVar37 + (int)(iVar35 * uVar59) + lVar52);
        pbVar61 = (byte *)(lVar2 - lVar51);
      }
      if ((uVar46 & 4) != 0) {
        uVar47 = (ulong)((uVar48 & 7) << 3);
        lVar63 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar54 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar61 * 8);
        lVar42 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar54 | 0x200) * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar61 * 8);
        lVar62 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar44;
        *pcVar56 = *(char *)(lVar63 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar44) +
                   *(char *)(lVar42 + lVar62) + *(char *)(lVar37 + lVar62);
        lVar62 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)pbVar44[1];
        pcVar56[1] = *(char *)(lVar63 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] +
                                        (ulong)pbVar44[1]) + *(char *)(lVar42 + lVar62) +
                     *(char *)(lVar37 + lVar62);
        lVar62 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)*pbVar65;
        *pcVar43 = *(char *)(lVar63 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] + (ulong)*pbVar65) +
                   *(char *)(lVar42 + lVar62) + *(char *)(lVar37 + lVar62);
        lVar62 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)pbVar65[1];
        pcVar43[1] = *(char *)(lVar63 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] +
                                        (ulong)pbVar65[1]) + *(char *)(lVar42 + lVar62) +
                     *(char *)(lVar37 + lVar62);
        pbVar1 = pbVar54 + 1;
        pbVar54 = pbVar54 + 2;
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 10] + (ulong)pbVar65[2];
        lVar62 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar1 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar61[1] * 8);
        lVar42 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar1 | 0x200) * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)pbVar61[1] * 8);
        pcVar43[2] = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 10] +
                                        (ulong)pbVar65[2]) + *(char *)(lVar42 + lVar63) +
                     *(char *)(lVar37 + lVar63);
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 0xb] + (ulong)pbVar65[3];
        pcVar43[3] = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 0xb] +
                                        (ulong)pbVar65[3]) + *(char *)(lVar42 + lVar63) +
                     *(char *)(lVar37 + lVar63);
        pcVar43 = pcVar43 + 4;
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 2] + (ulong)pbVar44[2];
        pbVar65 = pbVar65 + 4;
        pcVar56[2] = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 2] +
                                        (ulong)pbVar44[2]) + *(char *)(lVar42 + lVar63) +
                     *(char *)(lVar37 + lVar63);
        pbVar1 = pbVar44 + 3;
        pbVar44 = pbVar44 + 4;
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 3] + (ulong)*pbVar1;
        pbVar61 = pbVar61 + 2;
        pcVar56[3] = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 3] + (ulong)*pbVar1)
                     + *(char *)(lVar42 + lVar63) + *(char *)(lVar37 + lVar63);
        pcVar56 = pcVar56 + 4;
        uVar46 = *(uint *)(param_1 + 0x40);
      }
      puVar40 = PTR_ff_dither_8x8_220_0058b8d8;
      if ((uVar46 & 2) != 0) {
        bVar3 = *pbVar54;
        pbVar54 = pbVar54 + 1;
        uVar47 = (ulong)((uVar48 & 7) << 3);
        lVar62 = (long)*(int *)(param_1 + 0xe80 + (ulong)(bVar3 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar61 * 8);
        lVar42 = *(long *)(param_1 + 0x2280 + (ulong)(bVar3 | 0x200) * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar61 * 8);
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47] + (ulong)*pbVar44;
        *pcVar56 = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47] + (ulong)*pbVar44) +
                   *(char *)(lVar42 + lVar63) + *(char *)(lVar37 + lVar63);
        pbVar1 = pbVar44 + 1;
        pbVar44 = pbVar44 + 2;
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 1] + (ulong)*pbVar1;
        pcVar56[1] = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 1] + (ulong)*pbVar1)
                     + *(char *)(lVar42 + lVar63) + *(char *)(lVar37 + lVar63);
        pcVar56 = pcVar56 + 2;
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 8] + (ulong)*pbVar65;
        *pcVar43 = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8] + (ulong)*pbVar65) +
                   *(char *)(lVar42 + lVar63) + *(char *)(lVar37 + lVar63);
        lVar63 = (ulong)(byte)ff_dither_8x8_220[uVar47 + 9] + (ulong)pbVar65[1];
        pbVar61 = pbVar61 + 1;
        pcVar43[1] = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 9] +
                                        (ulong)pbVar65[1]) + *(char *)(lVar42 + lVar63) +
                     *(char *)(lVar37 + lVar63);
        pcVar43 = pcVar43 + 2;
        uVar46 = *(uint *)(param_1 + 0x40);
        pbVar65 = pbVar65 + 2;
        puVar40 = PTR_ff_dither_8x8_220_0058b8d8;
      }
      PTR_ff_dither_8x8_220_0058b8d8 = puVar40;
      if ((uVar46 & 1) != 0) {
        uVar57 = (ulong)((uVar48 & 7) << 3);
        lVar42 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar54 | 0x200) * 8);
        lVar62 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar54 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar61 * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar61 * 8);
        lVar63 = (ulong)(byte)puVar40[(uVar46 & 6) + uVar57] + (ulong)*pbVar44;
        *pcVar56 = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[(uVar46 & 6) + uVar57] +
                                      (ulong)*pbVar44) + *(char *)(lVar42 + lVar63) +
                   *(char *)(lVar37 + lVar63);
        uVar47 = (ulong)(*(uint *)(param_1 + 0x40) & 6);
        lVar63 = (ulong)(byte)puVar40[uVar47 + 8 + uVar57] + (ulong)*pbVar65;
        *pcVar43 = *(char *)(lVar62 + (ulong)(byte)ff_dither_8x8_73[uVar47 + 8 + uVar57] +
                                      (ulong)*pbVar65) + *(char *)(lVar42 + lVar63) +
                   *(char *)(lVar37 + lVar63);
      }
      uVar59 = uVar59 + 2;
      iVar50 = iVar50 + 2;
      iVar45 = iVar45 + 2;
      iVar41 = iVar41 + 1;
    } while ((int)uVar59 < param_5);
  }
  return param_5;
}


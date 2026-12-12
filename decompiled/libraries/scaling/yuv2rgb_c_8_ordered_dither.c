/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv2rgb_c_8_ordered_dither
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
  undefined *puVar39;
  int iVar40;
  long lVar41;
  long lVar42;
  int iVar43;
  byte *pbVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  long lVar48;
  byte *pbVar49;
  uint uVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  char *pcVar55;
  long lVar56;
  int iVar57;
  long lVar58;
  char *pcVar59;
  ulong uVar60;
  ulong uVar61;
  long lVar62;
  byte *pbVar63;
  long lVar64;
  long lVar65;
  byte *pbVar66;
  
  if (0 < param_5) {
    iVar40 = 0;
    uVar50 = 0;
    iVar43 = param_4 + 1;
    iVar57 = param_4;
    do {
      lVar58 = *param_6;
      iVar35 = *param_7;
      lVar37 = *param_2;
      uVar47 = uVar50 + param_4;
      iVar36 = *param_3;
      lVar53 = (long)iVar36;
      uVar45 = *(uint *)(param_1 + 0x40);
      if ((int)uVar45 >> 3 == 0) {
        pcVar55 = (char *)((int)(iVar35 * uVar47) + lVar58);
        pcVar59 = (char *)((int)((uVar50 + 1 + param_4) * iVar35) + lVar58);
        pbVar63 = (byte *)(lVar37 + lVar53 * (int)uVar50);
        pbVar66 = pbVar63 + lVar53;
        pbVar44 = (byte *)(param_2[2] + (long)(int)(param_3[2] * (uVar50 >> 1)));
        pbVar49 = (byte *)(param_2[1] + (long)(int)(param_3[1] * (uVar50 >> 1)));
      }
      else {
        uVar46 = (ulong)((uVar47 & 7) << 3);
        bVar3 = ff_dither_8x8_32[uVar46];
        lVar54 = iVar35 * iVar57 + lVar58;
        bVar4 = ff_dither_8x8_73[uVar46];
        lVar58 = iVar35 * iVar43 + lVar58;
        bVar5 = ff_dither_8x8_32[uVar46 + 1];
        bVar6 = ff_dither_8x8_73[uVar46 + 1];
        lVar2 = param_2[1] + (long)(param_3[1] * iVar40);
        lVar41 = param_2[2] + (long)(param_3[2] * iVar40);
        bVar7 = ff_dither_8x8_32[uVar46 + 0xb];
        bVar8 = ff_dither_8x8_32[uVar46 + 8];
        bVar9 = ff_dither_8x8_73[uVar46 + 0xb];
        bVar10 = ff_dither_8x8_73[uVar46 + 8];
        bVar11 = ff_dither_8x8_32[uVar46 + 2];
        bVar12 = ff_dither_8x8_32[uVar46 + 9];
        bVar13 = ff_dither_8x8_73[uVar46 + 2];
        bVar14 = ff_dither_8x8_73[uVar46 + 9];
        bVar15 = ff_dither_8x8_32[uVar46 + 3];
        bVar16 = ff_dither_8x8_32[uVar46 + 10];
        bVar17 = ff_dither_8x8_73[uVar46 + 3];
        bVar18 = ff_dither_8x8_73[uVar46 + 10];
        bVar19 = ff_dither_8x8_32[uVar46 + 4];
        bVar20 = ff_dither_8x8_73[uVar46 + 4];
        bVar21 = ff_dither_8x8_32[uVar46 + 5];
        bVar22 = ff_dither_8x8_73[uVar46 + 5];
        bVar23 = ff_dither_8x8_32[uVar46 + 0xc];
        bVar24 = ff_dither_8x8_73[uVar46 + 0xc];
        bVar25 = ff_dither_8x8_32[uVar46 + 0xd];
        bVar26 = ff_dither_8x8_73[uVar46 + 0xd];
        bVar27 = ff_dither_8x8_32[uVar46 + 0xe];
        bVar28 = ff_dither_8x8_73[uVar46 + 0xe];
        bVar29 = ff_dither_8x8_32[uVar46 + 0xf];
        bVar30 = ff_dither_8x8_73[uVar46 + 0xf];
        bVar31 = ff_dither_8x8_32[uVar46 + 6];
        bVar32 = ff_dither_8x8_73[uVar46 + 6];
        bVar33 = ff_dither_8x8_32[uVar46 + 7];
        lVar64 = 0;
        bVar34 = ff_dither_8x8_73[uVar46 + 7];
        lVar56 = 0;
        lVar42 = 0;
        lVar62 = lVar37 + (int)(iVar36 * uVar50);
        lVar48 = lVar37 + lVar53 + (long)(int)(iVar36 * uVar50);
        do {
          uVar46 = (ulong)*(byte *)(lVar2 + lVar64 * 4);
          lVar65 = (ulong)bVar3 + (ulong)*(byte *)(lVar62 + lVar56);
          uVar60 = (ulong)(*(byte *)(lVar41 + lVar64 * 4) | 0x200);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar60 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar38 = *(long *)(param_1 + 0x2280 + uVar60 * 8);
          lVar52 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          *(char *)(lVar54 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + (ulong)*(byte *)(lVar62 + lVar56) + (ulong)bVar4);
          uVar46 = (ulong)*(byte *)(lVar62 + 1 + lVar56);
          lVar65 = bVar5 + uVar46;
          *(char *)(lVar54 + 1 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + uVar46 + bVar6);
          lVar65 = (ulong)bVar8 + (ulong)*(byte *)(lVar48 + lVar56);
          *(char *)(lVar58 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + (ulong)*(byte *)(lVar48 + lVar56) + (ulong)bVar10);
          uVar46 = (ulong)*(byte *)(lVar48 + 1 + lVar56);
          lVar65 = bVar12 + uVar46;
          *(char *)(lVar58 + 1 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + uVar46 + bVar14);
          uVar46 = (ulong)*(byte *)(lVar2 + 1 + lVar64 * 4);
          uVar60 = (ulong)(*(byte *)(lVar41 + 1 + lVar64 * 4) | 0x200);
          lVar65 = *(long *)(param_1 + 0x2280 + uVar60 * 8);
          uVar61 = (ulong)*(byte *)(lVar48 + 2 + lVar56);
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar60 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar38 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          lVar51 = bVar16 + uVar61;
          *(char *)(lVar58 + 2 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar61 + bVar18);
          uVar46 = (ulong)*(byte *)(lVar48 + 3 + lVar56);
          lVar51 = bVar7 + uVar46;
          *(char *)(lVar58 + 3 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar46 + bVar9);
          uVar46 = (ulong)*(byte *)(lVar62 + 2 + lVar56);
          lVar51 = bVar11 + uVar46;
          *(char *)(lVar54 + 2 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar46 + bVar13);
          uVar46 = (ulong)*(byte *)(lVar62 + 3 + lVar56);
          lVar51 = bVar15 + uVar46;
          *(char *)(lVar54 + 3 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar46 + bVar17);
          uVar46 = (ulong)*(byte *)(lVar2 + 2 + lVar64 * 4);
          uVar60 = (ulong)(*(byte *)(lVar41 + 2 + lVar64 * 4) | 0x200);
          lVar65 = *(long *)(param_1 + 0x2280 + uVar60 * 8);
          uVar61 = (ulong)*(byte *)(lVar62 + 4 + lVar56);
          lVar52 = (long)*(int *)(param_1 + 0xe80 + uVar60 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar38 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          lVar51 = bVar19 + uVar61;
          *(char *)(lVar54 + 4 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar61 + bVar20);
          uVar46 = (ulong)*(byte *)(lVar62 + 5 + lVar56);
          lVar51 = bVar21 + uVar46;
          *(char *)(lVar54 + 5 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar46 + bVar22);
          uVar46 = (ulong)*(byte *)(lVar48 + 4 + lVar56);
          lVar51 = bVar23 + uVar46;
          *(char *)(lVar58 + 4 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar46 + bVar24);
          uVar46 = (ulong)*(byte *)(lVar48 + 5 + lVar56);
          lVar51 = bVar25 + uVar46;
          *(char *)(lVar58 + 5 + lVar56) =
               *(char *)(lVar52 + lVar51) + *(char *)(lVar65 + lVar51) +
               *(char *)(lVar38 + uVar46 + bVar26);
          lVar65 = lVar64 * 4;
          uVar46 = (ulong)*(byte *)(lVar2 + 3 + lVar64 * 4);
          lVar64 = lVar64 + 1;
          uVar60 = (ulong)(*(byte *)(lVar41 + 3 + lVar65) | 0x200);
          lVar42 = lVar42 + -4;
          lVar38 = *(long *)(param_1 + 0x2280 + uVar60 * 8);
          uVar61 = (ulong)*(byte *)(lVar48 + 6 + lVar56);
          lVar51 = (long)*(int *)(param_1 + 0xe80 + uVar60 * 4) +
                   *(long *)(param_1 + 0x5a80 + uVar46 * 8);
          lVar52 = *(long *)(param_1 + 0x8280 + uVar46 * 8);
          lVar65 = bVar27 + uVar61;
          *(char *)(lVar58 + 6 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + uVar61 + bVar28);
          uVar46 = (ulong)*(byte *)(lVar48 + 7 + lVar56);
          lVar65 = bVar29 + uVar46;
          *(char *)(lVar58 + 7 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + uVar46 + bVar30);
          uVar46 = (ulong)*(byte *)(lVar62 + 6 + lVar56);
          lVar65 = bVar31 + uVar46;
          *(char *)(lVar54 + 6 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + uVar46 + bVar32);
          uVar46 = (ulong)*(byte *)(lVar62 + 7 + lVar56);
          lVar65 = bVar33 + uVar46;
          *(char *)(lVar54 + 7 + lVar56) =
               *(char *)(lVar51 + lVar65) + *(char *)(lVar38 + lVar65) +
               *(char *)(lVar52 + uVar46 + bVar34);
          lVar56 = lVar56 + 8;
        } while ((int)uVar45 >> 3 != (int)lVar64);
        uVar45 = *(uint *)(param_1 + 0x40);
        pcVar55 = (char *)(lVar54 + lVar56);
        pcVar59 = (char *)(lVar58 + lVar56);
        pbVar44 = (byte *)(lVar41 - lVar42);
        pbVar66 = (byte *)(lVar53 + (int)(iVar36 * uVar50) + lVar37 + lVar56);
        pbVar63 = (byte *)(lVar37 + (int)(iVar36 * uVar50) + lVar56);
        pbVar49 = (byte *)(lVar2 - lVar42);
      }
      if ((uVar45 & 4) != 0) {
        uVar46 = (ulong)((uVar47 & 7) << 3);
        lVar62 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar44 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar49 * 8);
        lVar58 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar44 | 0x200) * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar49 * 8);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46] + (ulong)*pbVar63;
        *pcVar55 = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                   *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46] + (ulong)*pbVar63);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 1] + (ulong)pbVar63[1];
        pcVar55[1] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 1] +
                                        (ulong)pbVar63[1]);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 8] + (ulong)*pbVar66;
        *pcVar59 = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                   *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 8] + (ulong)*pbVar66);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 9] + (ulong)pbVar66[1];
        pcVar59[1] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 9] +
                                        (ulong)pbVar66[1]);
        lVar62 = (long)*(int *)(param_1 + 0xe80 + (ulong)(pbVar44[1] | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)pbVar49[1] * 8);
        lVar58 = *(long *)(param_1 + 0x2280 + (ulong)(pbVar44[1] | 0x200) * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)pbVar49[1] * 8);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 10] + (ulong)pbVar66[2];
        pcVar59[2] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 10] +
                                        (ulong)pbVar66[2]);
        pbVar1 = pbVar66 + 3;
        pbVar66 = pbVar66 + 4;
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 0xb] + (ulong)*pbVar1;
        pcVar59[3] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 0xb] + (ulong)*pbVar1
                              );
        pcVar59 = pcVar59 + 4;
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 2] + (ulong)pbVar63[2];
        pcVar55[2] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 2] +
                                        (ulong)pbVar63[2]);
        pbVar1 = pbVar63 + 3;
        pbVar63 = pbVar63 + 4;
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 3] + (ulong)*pbVar1;
        pbVar49 = pbVar49 + 2;
        pbVar44 = pbVar44 + 2;
        pcVar55[3] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 3] + (ulong)*pbVar1);
        uVar45 = *(uint *)(param_1 + 0x40);
        pcVar55 = pcVar55 + 4;
      }
      if ((uVar45 & 2) != 0) {
        uVar46 = (ulong)((uVar47 & 7) << 3);
        lVar62 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar44 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar49 * 8);
        lVar58 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar44 | 0x200) * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar49 * 8);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46] + (ulong)*pbVar63;
        *pcVar55 = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                   *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46] + (ulong)*pbVar63);
        pbVar1 = pbVar63 + 1;
        pbVar63 = pbVar63 + 2;
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 1] + (ulong)*pbVar1;
        pcVar55[1] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 1] + (ulong)*pbVar1);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 8] + (ulong)*pbVar66;
        *pcVar59 = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                   *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 8] + (ulong)*pbVar66);
        pbVar1 = pbVar66 + 1;
        pbVar66 = pbVar66 + 2;
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 9] + (ulong)*pbVar1;
        pbVar49 = pbVar49 + 1;
        pcVar55 = pcVar55 + 2;
        pbVar44 = pbVar44 + 1;
        pcVar59[1] = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                     *(char *)(lVar37 + (ulong)(byte)ff_dither_8x8_73[uVar46 + 9] + (ulong)*pbVar1);
        pcVar59 = pcVar59 + 2;
        uVar45 = *(uint *)(param_1 + 0x40);
      }
      puVar39 = PTR_ff_dither_8x8_73_0058b8c8;
      if ((uVar45 & 1) != 0) {
        uVar60 = (ulong)((uVar47 & 7) << 3);
        lVar58 = *(long *)(param_1 + 0x2280 + (ulong)(*pbVar44 | 0x200) * 8);
        lVar62 = (long)*(int *)(param_1 + 0xe80 + (ulong)(*pbVar44 | 0x200) * 4) +
                 *(long *)(param_1 + 0x5a80 + (ulong)*pbVar49 * 8);
        lVar37 = *(long *)(param_1 + 0x8280 + (ulong)*pbVar49 * 8);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[(uVar45 & 6) + uVar60] + (ulong)*pbVar63;
        *pcVar55 = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                   *(char *)(lVar37 + (ulong)(byte)PTR_ff_dither_8x8_73_0058b8c8
                                                   [(uVar45 & 6) + uVar60] + (ulong)*pbVar63);
        uVar46 = (ulong)(*(uint *)(param_1 + 0x40) & 6);
        lVar53 = (ulong)(byte)ff_dither_8x8_32[uVar46 + 8 + uVar60] + (ulong)*pbVar66;
        *pcVar59 = *(char *)(lVar62 + lVar53) + *(char *)(lVar58 + lVar53) +
                   *(char *)(lVar37 + (ulong)(byte)puVar39[uVar46 + 8 + uVar60] + (ulong)*pbVar66);
      }
      uVar50 = uVar50 + 2;
      iVar57 = iVar57 + 2;
      iVar43 = iVar43 + 2;
      iVar40 = iVar40 + 1;
    } while ((int)uVar50 < param_5);
  }
  return param_5;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int yuv2rgb_c_1_ordered_dither
              (long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
              int *param_7)

{
  byte bVar1;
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
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  char cVar26;
  long lVar27;
  byte *pbVar28;
  ulong uVar29;
  char cVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  char *pcVar36;
  uint uVar37;
  long lVar38;
  int iVar39;
  long lVar40;
  int iVar41;
  long lVar42;
  char *pcVar43;
  long lVar44;
  byte *pbVar45;
  
  if (0 < param_5) {
    iVar39 = param_4 + 1;
    iVar41 = 0;
    iVar32 = param_4;
    do {
      uVar23 = *(uint *)(param_1 + 0x40);
      uVar37 = iVar41 + param_4;
      lVar34 = *param_2;
      lVar35 = *param_6;
      iVar24 = *param_7;
      iVar25 = *param_3;
      lVar44 = (long)iVar25;
      if ((int)uVar23 >> 3 == 0) {
        pcVar36 = (char *)((int)(iVar24 * uVar37) + lVar35);
        pcVar43 = (char *)((iVar41 + 1 + param_4) * iVar24 + lVar35);
        pbVar28 = (byte *)(lVar34 + iVar41 * lVar44);
        pbVar45 = pbVar28 + lVar44;
      }
      else {
        lVar40 = 0;
        uVar29 = (ulong)(uVar37 & 7);
        bVar1 = ff_dither_8x8_220[uVar29 * 8];
        bVar2 = ff_dither_8x8_220[uVar29 * 8 + 7];
        lVar42 = iVar24 * iVar39 + lVar35;
        bVar3 = ff_dither_8x8_220[uVar29 * 8 + 1];
        bVar4 = ff_dither_8x8_220[uVar29 * 8 + 8];
        bVar5 = ff_dither_8x8_220[uVar29 * 8 + 9];
        bVar6 = ff_dither_8x8_220[uVar29 * 8 + 10];
        bVar7 = ff_dither_8x8_220[uVar29 * 8 + 0xb];
        bVar8 = ff_dither_8x8_220[uVar29 * 8 + 2];
        bVar9 = ff_dither_8x8_220[uVar29 * 8 + 3];
        bVar10 = ff_dither_8x8_220[uVar29 * 8 + 4];
        bVar11 = ff_dither_8x8_220[uVar29 * 8 + 5];
        bVar12 = ff_dither_8x8_220[uVar29 * 8 + 6];
        lVar35 = iVar24 * iVar32 + lVar35;
        bVar13 = ff_dither_8x8_220[uVar29 * 8 + 0xc];
        bVar14 = ff_dither_8x8_220[uVar29 * 8 + 0xd];
        bVar15 = ff_dither_8x8_220[uVar29 * 8 + 0xe];
        bVar16 = ff_dither_8x8_220[uVar29 * 8 + 0xf];
        lVar33 = 0;
        lVar31 = lVar34 + lVar44 + (long)(iVar25 * iVar41);
        lVar27 = iVar25 * iVar41 + lVar34;
        do {
          lVar38 = (long)*(int *)(param_1 + 0x1880) + *(long *)(param_1 + 0x5e80);
          lVar40 = lVar40 + -8;
          cVar26 = *(char *)((ulong)bVar4 + (ulong)*(byte *)(lVar31 + lVar33 * 8) + lVar38);
          cVar30 = *(char *)((ulong)bVar5 + (ulong)*(byte *)(lVar31 + 1 + lVar33 * 8) + lVar38);
          cVar17 = *(char *)((ulong)bVar6 + (ulong)*(byte *)(lVar31 + 2 + lVar33 * 8) + lVar38);
          cVar18 = *(char *)((ulong)bVar7 + (ulong)*(byte *)(lVar31 + 3 + lVar33 * 8) + lVar38);
          cVar19 = *(char *)((ulong)bVar13 + (ulong)*(byte *)(lVar31 + 4 + lVar33 * 8) + lVar38);
          cVar20 = *(char *)((ulong)bVar14 + (ulong)*(byte *)(lVar31 + 5 + lVar33 * 8) + lVar38);
          cVar21 = *(char *)((ulong)bVar15 + (ulong)*(byte *)(lVar31 + 6 + lVar33 * 8) + lVar38);
          cVar22 = *(char *)((ulong)bVar16 + (ulong)*(byte *)(lVar31 + 7 + lVar33 * 8) + lVar38);
          *(char *)(lVar35 + lVar33) =
               (*(char *)((ulong)bVar11 + (ulong)*(byte *)(lVar27 + 5 + lVar33 * 8) + lVar38) *
                '\x02' + (*(char *)((ulong)bVar9 +
                                   (ulong)*(byte *)(lVar27 + 3 + lVar33 * 8) + lVar38) * '\x02' +
                          (*(char *)((ulong)bVar3 +
                                    (ulong)*(byte *)(lVar27 + 1 + lVar33 * 8) + lVar38) * '\x02' +
                           *(char *)((ulong)bVar1 + (ulong)*(byte *)(lVar27 + lVar33 * 8) + lVar38)
                           * '\x04' +
                          *(char *)((ulong)bVar8 +
                                   (ulong)*(byte *)(lVar27 + 2 + lVar33 * 8) + lVar38)) * '\x04' +
                         *(char *)((ulong)bVar10 +
                                  (ulong)*(byte *)(lVar27 + 4 + lVar33 * 8) + lVar38)) * '\x04' +
               *(char *)((ulong)bVar12 + (ulong)*(byte *)(lVar27 + 6 + lVar33 * 8) + lVar38)) *
               '\x02' + *(char *)((ulong)bVar2 + (ulong)*(byte *)(lVar27 + 7 + lVar33 * 8) + lVar38)
          ;
          *(char *)(lVar42 + lVar33) =
               (cVar20 * '\x02' +
                (cVar18 * '\x02' + (cVar30 * '\x02' + cVar26 * '\x04' + cVar17) * '\x04' + cVar19) *
                '\x04' + cVar21) * '\x02' + cVar22;
          lVar33 = lVar33 + 1;
        } while ((int)uVar23 >> 3 != (int)lVar33);
        uVar23 = *(uint *)(param_1 + 0x40);
        pcVar36 = (char *)(lVar35 + lVar33);
        pcVar43 = (char *)(lVar42 + lVar33);
        pbVar28 = (byte *)((iVar25 * iVar41 + lVar34) - lVar40);
        pbVar45 = (byte *)((lVar44 + iVar25 * iVar41 + lVar34) - lVar40);
      }
      uVar23 = uVar23 & 7;
      if (uVar23 != 0) {
        lVar34 = (long)*(int *)(param_1 + 0x1880) + *(long *)(param_1 + 0x5e80);
        uVar29 = (ulong)(uVar37 & 7);
        cVar26 = *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8] + (ulong)*pbVar28 + lVar34) *
                 '\x02' + *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 1] +
                                   (ulong)pbVar28[1] + lVar34);
        if (uVar23 == 1) {
          cVar30 = '\0';
code_r0x00490212:
          cVar26 = cVar26 * '\x04';
code_r0x00490215:
          cVar26 = cVar26 << 2;
code_r0x0049021d:
          cVar30 = cVar30 << 2;
code_r0x00490220:
          cVar30 = cVar30 << 2;
        }
        else {
          cVar30 = *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 9] +
                            (ulong)pbVar45[1] + lVar34) * '\x04' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 8] +
                            (ulong)*pbVar45 + lVar34) * '\b';
          if ((uVar23 == 2) ||
             (cVar30 = cVar30 + *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 10] +
                                         (ulong)pbVar45[2] + lVar34) * '\x02' +
                       *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 0xb] +
                                (ulong)pbVar45[3] + lVar34), uVar23 == 3)) goto code_r0x00490212;
          cVar26 = cVar26 * '\x04' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 2] +
                            (ulong)pbVar28[2] + lVar34) * '\x02' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 3] +
                            (ulong)pbVar28[3] + lVar34);
          if (uVar23 == 4) goto code_r0x00490215;
          cVar26 = cVar26 * '\x04' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 4] +
                            (ulong)pbVar28[4] + lVar34) * '\x02' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 5] +
                            (ulong)pbVar28[5] + lVar34);
          if (uVar23 == 5) goto code_r0x0049021d;
          cVar30 = cVar30 * '\x04' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 0xc] +
                            (ulong)pbVar45[4] + lVar34) * '\x02' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 0xd] +
                            (ulong)pbVar45[5] + lVar34);
          if (uVar23 == 6) goto code_r0x00490220;
          cVar30 = *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 0xe] +
                            (ulong)pbVar45[6] + lVar34) * '\x02' + cVar30 * '\x04' +
                   *(char *)((ulong)(byte)ff_dither_8x8_220[uVar29 * 8 + 0xf] +
                            (ulong)pbVar45[7] + lVar34);
        }
        *pcVar36 = cVar26 << 2;
        *pcVar43 = cVar30;
      }
      iVar41 = iVar41 + 2;
      iVar32 = iVar32 + 2;
      iVar39 = iVar39 + 2;
    } while (iVar41 < param_5);
  }
  return param_5;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_dequant_tables(long param_1,long param_2)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined1 (*pauVar3) [32];
  byte *pbVar4;
  char *pcVar5;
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
  undefined4 *puVar25;
  undefined1 auVar26 [32];
  uint uVar27;
  undefined4 uVar28;
  undefined1 (*pauVar29) [16];
  long lVar30;
  undefined1 (*pauVar31) [32];
  int *piVar32;
  int *piVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  uint uVar37;
  ulong uVar38;
  byte bVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  undefined1 (*pauVar43) [32];
  
  lVar2 = param_1 + 0x12f0;
  uVar27 = *(int *)(param_2 + 0x7d4) * 6 + 4;
  if ((int)uVar27 < 1) {
    *(long *)(param_1 + 0x2a6f0) = lVar2;
    lVar36 = param_1 + 0x28f0;
    if (*(undefined1 (*) [16])(param_1 + 0x4e) == *(undefined1 (*) [16])(param_1 + 0x5e)) {
      lVar36 = lVar2;
    }
    *(long *)(param_1 + 0x2a6f8) = lVar36;
    *(long *)(param_1 + 0x2a700) = param_1 + 0x3ef0;
    if (*(undefined1 (*) [16])(param_1 + 0x4e) == *(undefined1 (*) [16])(param_1 + 0x6e)) {
      lVar36 = 0;
code_r0x002060f5:
      *(long *)(param_1 + 0x2a700) = lVar36 * 0x1600 + lVar2;
    }
    else if (*(undefined1 (*) [16])(param_1 + 0x5e) == *(undefined1 (*) [16])(param_1 + 0x6e)) {
      lVar36 = 1;
      goto code_r0x002060f5;
    }
    *(long *)(param_1 + 0x2a708) = param_1 + 0x54f0;
    if (*(undefined1 (*) [16])(param_1 + 0x4e) == *(undefined1 (*) [16])(param_1 + 0x7e)) {
      lVar36 = 0;
code_r0x00206157:
      *(long *)(param_1 + 0x2a708) = lVar36 * 0x1600 + lVar2;
    }
    else {
      if (*(undefined1 (*) [16])(param_1 + 0x5e) == *(undefined1 (*) [16])(param_1 + 0x7e)) {
        lVar36 = 1;
        goto code_r0x00206157;
      }
      if (*(undefined1 (*) [16])(param_1 + 0x6e) == *(undefined1 (*) [16])(param_1 + 0x7e)) {
        lVar36 = 2;
        goto code_r0x00206157;
      }
    }
    *(long *)(param_1 + 0x2a710) = param_1 + 0x6af0;
    if (*(undefined1 (*) [16])(param_1 + 0x4e) == *(undefined1 (*) [16])(param_1 + 0x8e)) {
      lVar36 = 0;
code_r0x002061dd:
      *(long *)(param_1 + 0x2a710) = lVar36 * 0x1600 + lVar2;
    }
    else {
      if (*(undefined1 (*) [16])(param_1 + 0x5e) == *(undefined1 (*) [16])(param_1 + 0x8e)) {
        lVar36 = 1;
        goto code_r0x002061dd;
      }
      if (*(undefined1 (*) [16])(param_1 + 0x6e) == *(undefined1 (*) [16])(param_1 + 0x8e)) {
        lVar36 = 2;
        goto code_r0x002061dd;
      }
      if (*(undefined1 (*) [16])(param_1 + 0x7e) == *(undefined1 (*) [16])(param_1 + 0x8e)) {
        lVar36 = 3;
        goto code_r0x002061dd;
      }
    }
    *(long *)(param_1 + 0x2a718) = param_1 + 0x80f0;
    if (*(undefined1 (*) [16])(param_1 + 0x4e) == *(undefined1 (*) [16])(param_1 + 0x9e)) {
      lVar36 = 0;
    }
    else if (*(undefined1 (*) [16])(param_1 + 0x5e) == *(undefined1 (*) [16])(param_1 + 0x9e)) {
      lVar36 = 1;
    }
    else if (*(undefined1 (*) [16])(param_1 + 0x6e) == *(undefined1 (*) [16])(param_1 + 0x9e)) {
      lVar36 = 2;
    }
    else if (*(undefined1 (*) [16])(param_1 + 0x7e) == *(undefined1 (*) [16])(param_1 + 0x9e)) {
      lVar36 = 3;
    }
    else {
      if (*(undefined1 (*) [16])(param_1 + 0x8e) != *(undefined1 (*) [16])(param_1 + 0x9e))
      goto code_r0x00206292;
      lVar36 = 4;
    }
    *(long *)(param_1 + 0x2a718) = lVar2 + lVar36 * 0x1600;
  }
  else {
    pauVar1 = (undefined1 (*) [16])(param_1 + 0x4e);
    piVar32 = (int *)(param_1 + 0x132c);
    lVar36 = 0;
    do {
      *(long *)(param_1 + 0x2a6f0 + lVar36 * 8) = lVar36 * 0x1600 + lVar2;
      if (lVar36 != 0) {
        pauVar29 = pauVar1;
        lVar30 = lVar2;
        lVar34 = lVar36;
        do {
          if (*pauVar29 == pauVar1[lVar36]) {
            *(long *)(param_1 + 0x2a6f0 + lVar36 * 8) = lVar30;
            goto code_r0x00205e38;
          }
          lVar30 = lVar30 + 0x1600;
          pauVar29 = pauVar29 + 1;
          lVar34 = lVar34 + -1;
        } while (lVar34 != 0);
      }
      uVar42 = 0;
      lVar30 = lVar36 * 0x10;
      bVar6 = *(byte *)(param_1 + 0x54 + lVar30);
      bVar7 = *(byte *)(param_1 + 0x52 + lVar30);
      bVar8 = *(byte *)(param_1 + 0x53 + lVar30);
      bVar9 = *(byte *)(param_1 + 0x5c + lVar30);
      bVar10 = *(byte *)(param_1 + 0x5d + lVar30);
      bVar11 = *(byte *)(param_1 + 0x55 + lVar30);
      bVar12 = *(byte *)(param_1 + 0x56 + lVar30);
      bVar13 = *(byte *)(param_1 + 0x57 + lVar30);
      bVar14 = *(byte *)(param_1 + 0x58 + lVar30);
      bVar15 = *(byte *)(param_1 + 0x59 + lVar30);
      bVar16 = *(byte *)(param_1 + 0x5a + lVar30);
      bVar17 = pauVar1[lVar36][0];
      bVar18 = *(byte *)(param_1 + 0x4f + lVar30);
      bVar19 = *(byte *)(param_1 + 0x50 + lVar30);
      bVar20 = *(byte *)(param_1 + 0x51 + lVar30);
      bVar21 = *(byte *)(param_1 + 0x5b + lVar30);
      piVar33 = piVar32;
      do {
        pbVar4 = ff_h264_quant_rem6 + uVar42;
        pcVar5 = ff_h264_quant_div6 + uVar42;
        uVar42 = uVar42 + 1;
        lVar30 = (ulong)*pbVar4 * 3;
        bVar39 = *pcVar5 + 2;
        bVar22 = ff_h264_dequant4_coeff_init[lVar30];
        piVar33[-0xf] = (uint)bVar17 * (uint)bVar22 << (bVar39 & 0x1f);
        bVar23 = ff_h264_dequant4_coeff_init[lVar30 + 1];
        piVar33[-0xb] = (uint)bVar18 * (uint)bVar23 << (bVar39 & 0x1f);
        uVar40 = (uint)bVar39;
        piVar33[-7] = (uint)bVar19 * (uint)bVar22 << (uVar40 & 0x1f);
        piVar33[-3] = (uint)bVar20 * (uint)bVar23 << (uVar40 & 0x1f);
        uVar41 = (uint)bVar23;
        piVar33[-0xe] = bVar7 * uVar41 << (uVar40 & 0x1f);
        bVar24 = ff_h264_dequant4_coeff_init[lVar30 + 2];
        piVar33[-10] = (uint)bVar8 * (uint)bVar24 << (uVar40 & 0x1f);
        uVar40 = (uint)bVar39;
        piVar33[-6] = uVar41 * bVar6 << (uVar40 & 0x1f);
        piVar33[-2] = (uint)bVar24 * (uint)bVar11 << (uVar40 & 0x1f);
        piVar33[-0xd] = (uint)bVar22 * (uint)bVar12 << (uVar40 & 0x1f);
        piVar33[-9] = uVar41 * bVar13 << (uVar40 & 0x1f);
        piVar33[-5] = (uint)bVar22 * (uint)bVar14 << (uVar40 & 0x1f);
        piVar33[-1] = uVar41 * bVar15 << (uVar40 & 0x1f);
        piVar33[-0xc] = (uint)bVar23 * (uint)bVar16 << (uVar40 & 0x1f);
        piVar33[-8] = (uint)bVar21 * (uint)bVar24 << (bVar39 & 0x1f);
        piVar33[-4] = (uint)bVar9 * (uint)bVar23 << (uVar40 & 0x1f);
        *piVar33 = (uint)bVar24 * (uint)bVar10 << (bVar39 & 0x1f);
        piVar33 = piVar33 + 0x10;
      } while (uVar27 != uVar42);
code_r0x00205e38:
      lVar36 = lVar36 + 1;
      piVar32 = piVar32 + 0x580;
    } while (lVar36 != 6);
  }
code_r0x00206292:
  *(undefined1 (*) [32])(param_1 + 0x2a730) = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  *(undefined1 (*) [32])(param_1 + 0x2a720) = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
  if (*(int *)(param_1 + 0x44) == 0) goto code_r0x0020677a;
  lVar2 = param_1 + 0x96f0;
  uVar27 = *(int *)(param_2 + 0x7d4) * 6 + 4;
  if (0 < (int)uVar27) {
    pauVar3 = (undefined1 (*) [32])(param_1 + 0xae);
    lVar36 = 0;
    pauVar43 = pauVar3;
    do {
      lVar30 = lVar36 * 0x5800 + lVar2;
      *(long *)(param_1 + 0x2a720 + lVar36 * 8) = lVar30;
      if (lVar36 != 0) {
        pauVar31 = pauVar3;
        lVar34 = lVar2;
        lVar35 = lVar36;
        do {
          auVar26 = vpor_avx2(*pauVar31 ^ pauVar3[lVar36 * 2],
                              pauVar31[1] ^ (pauVar3 + lVar36 * 2)[1]);
          if (auVar26 == (undefined1  [32])0x0) {
            *(long *)(param_1 + 0x2a720 + lVar36 * 8) = lVar34;
            goto code_r0x00206319;
          }
          lVar34 = lVar34 + 0x5800;
          pauVar31 = pauVar31 + 2;
          lVar35 = lVar35 + -1;
        } while (lVar35 != 0);
      }
      uVar42 = 0;
      do {
        uVar38 = 0;
        bVar6 = ff_h264_quant_rem6[uVar42];
        bVar7 = ff_h264_quant_div6[uVar42];
        uVar40 = 0;
        do {
          uVar37 = (uint)uVar38;
          uVar41 = (uint)(uVar38 >> 3);
          pbVar4 = *pauVar43 + uVar38;
          uVar38 = uVar38 + 1;
          *(uint *)(uVar42 * 0x100 + lVar30 + (ulong)(uVar40 & 0x38 | uVar41 & 0x1fffffff) * 4) =
               (uint)*pbVar4 *
               (uint)(byte)ff_h264_dequant8_coeff_init
                           [(ulong)(byte)ff_h264_dequant8_coeff_init_scan
                                         [(ulong)(uVar37 & 3) + (ulong)(uVar41 & 3) * 4] +
                            (ulong)((uint)bVar6 * 6)] << (bVar7 & 0x1f);
          uVar40 = uVar40 + 8;
        } while (uVar38 != 0x40);
        uVar42 = uVar42 + 1;
      } while (uVar42 != uVar27);
code_r0x00206319:
      lVar36 = lVar36 + 1;
      pauVar43 = pauVar43 + 2;
    } while (lVar36 != 6);
    goto code_r0x0020677a;
  }
  *(long *)(param_1 + 0x2a720) = lVar2;
  auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xae) ^
                      *(undefined1 (*) [32])(param_1 + 0xee),
                      *(undefined1 (*) [32])(param_1 + 0xce) ^
                      *(undefined1 (*) [32])(param_1 + 0x10e));
  lVar36 = param_1 + 0xeef0;
  if (auVar26 == (undefined1  [32])0x0) {
    lVar36 = lVar2;
  }
  *(long *)(param_1 + 0x2a728) = lVar36;
  *(long *)(param_1 + 0x2a730) = param_1 + 0x146f0;
  auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xae) ^
                      *(undefined1 (*) [32])(param_1 + 0x12e),
                      *(undefined1 (*) [32])(param_1 + 0xce) ^
                      *(undefined1 (*) [32])(param_1 + 0x14e));
  if (auVar26 == (undefined1  [32])0x0) {
    lVar36 = 0;
code_r0x002064b2:
    *(long *)(param_1 + 0x2a730) = lVar36 * 0x5800 + lVar2;
  }
  else {
    auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xee) ^
                        *(undefined1 (*) [32])(param_1 + 0x12e),
                        *(undefined1 (*) [32])(param_1 + 0x10e) ^
                        *(undefined1 (*) [32])(param_1 + 0x14e));
    if (auVar26 == (undefined1  [32])0x0) {
      lVar36 = 1;
      goto code_r0x002064b2;
    }
  }
  *(long *)(param_1 + 0x2a738) = param_1 + 0x19ef0;
  auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xae) ^
                      *(undefined1 (*) [32])(param_1 + 0x16e),
                      *(undefined1 (*) [32])(param_1 + 0xce) ^
                      *(undefined1 (*) [32])(param_1 + 0x18e));
  if (auVar26 == (undefined1  [32])0x0) {
    lVar36 = 0;
code_r0x00206562:
    *(long *)(param_1 + 0x2a738) = lVar36 * 0x5800 + lVar2;
  }
  else {
    auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xee) ^
                        *(undefined1 (*) [32])(param_1 + 0x16e),
                        *(undefined1 (*) [32])(param_1 + 0x10e) ^
                        *(undefined1 (*) [32])(param_1 + 0x18e));
    if (auVar26 == (undefined1  [32])0x0) {
      lVar36 = 1;
      goto code_r0x00206562;
    }
    auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0x12e) ^
                        *(undefined1 (*) [32])(param_1 + 0x16e),
                        *(undefined1 (*) [32])(param_1 + 0x14e) ^
                        *(undefined1 (*) [32])(param_1 + 0x18e));
    if (auVar26 == (undefined1  [32])0x0) {
      lVar36 = 2;
      goto code_r0x00206562;
    }
  }
  *(long *)(param_1 + 0x2a740) = param_1 + 0x1f6f0;
  auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xae) ^
                      *(undefined1 (*) [32])(param_1 + 0x1ae),
                      *(undefined1 (*) [32])(param_1 + 0xce) ^
                      *(undefined1 (*) [32])(param_1 + 0x1ce));
  if (auVar26 == (undefined1  [32])0x0) {
    lVar36 = 0;
code_r0x00206648:
    *(long *)(param_1 + 0x2a740) = lVar36 * 0x5800 + lVar2;
  }
  else {
    auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xee) ^
                        *(undefined1 (*) [32])(param_1 + 0x1ae),
                        *(undefined1 (*) [32])(param_1 + 0x10e) ^
                        *(undefined1 (*) [32])(param_1 + 0x1ce));
    if (auVar26 == (undefined1  [32])0x0) {
      lVar36 = 1;
      goto code_r0x00206648;
    }
    auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0x12e) ^
                        *(undefined1 (*) [32])(param_1 + 0x1ae),
                        *(undefined1 (*) [32])(param_1 + 0x14e) ^
                        *(undefined1 (*) [32])(param_1 + 0x1ce));
    if (auVar26 == (undefined1  [32])0x0) {
      lVar36 = 2;
      goto code_r0x00206648;
    }
    auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0x16e) ^
                        *(undefined1 (*) [32])(param_1 + 0x1ae),
                        *(undefined1 (*) [32])(param_1 + 0x18e) ^
                        *(undefined1 (*) [32])(param_1 + 0x1ce));
    if (auVar26 == (undefined1  [32])0x0) {
      lVar36 = 3;
      goto code_r0x00206648;
    }
  }
  *(long *)(param_1 + 0x2a748) = param_1 + 0x24ef0;
  auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xae) ^
                      *(undefined1 (*) [32])(param_1 + 0x1ee),
                      *(undefined1 (*) [32])(param_1 + 0xce) ^
                      *(undefined1 (*) [32])(param_1 + 0x20e));
  if (auVar26 == (undefined1  [32])0x0) {
    lVar36 = 0;
  }
  else {
    auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0xee) ^
                        *(undefined1 (*) [32])(param_1 + 0x1ee),
                        *(undefined1 (*) [32])(param_1 + 0x10e) ^
                        *(undefined1 (*) [32])(param_1 + 0x20e));
    if (auVar26 == (undefined1  [32])0x0) {
      lVar36 = 1;
    }
    else {
      auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0x12e) ^
                          *(undefined1 (*) [32])(param_1 + 0x1ee),
                          *(undefined1 (*) [32])(param_1 + 0x14e) ^
                          *(undefined1 (*) [32])(param_1 + 0x20e));
      if (auVar26 == (undefined1  [32])0x0) {
        lVar36 = 2;
      }
      else {
        auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0x16e) ^
                            *(undefined1 (*) [32])(param_1 + 0x1ee),
                            *(undefined1 (*) [32])(param_1 + 0x18e) ^
                            *(undefined1 (*) [32])(param_1 + 0x20e));
        if (auVar26 == (undefined1  [32])0x0) {
          lVar36 = 3;
        }
        else {
          auVar26 = vpor_avx2(*(undefined1 (*) [32])(param_1 + 0x1ae) ^
                              *(undefined1 (*) [32])(param_1 + 0x1ee),
                              *(undefined1 (*) [32])(param_1 + 0x1ce) ^
                              *(undefined1 (*) [32])(param_1 + 0x20e));
          if (auVar26 != (undefined1  [32])0x0) goto code_r0x0020677a;
          lVar36 = 4;
        }
      }
    }
  }
  *(long *)(param_1 + 0x2a748) = lVar2 + lVar36 * 0x5800;
code_r0x0020677a:
  uVar28 = _UNK_005e4d20;
  if (*(int *)(param_2 + 0x10) != 0) {
    puVar25 = *(undefined4 **)(param_1 + 0x2a6f0);
    *puVar25 = _UNK_005e4d20;
    puVar25[1] = uVar28;
    puVar25[2] = uVar28;
    puVar25[3] = uVar28;
    puVar25[4] = uVar28;
    puVar25[5] = uVar28;
    puVar25[6] = uVar28;
    puVar25[7] = uVar28;
    puVar25[8] = uVar28;
    puVar25[9] = uVar28;
    puVar25[10] = uVar28;
    puVar25[0xb] = uVar28;
    puVar25[0xc] = uVar28;
    puVar25[0xd] = uVar28;
    puVar25[0xe] = uVar28;
    puVar25[0xf] = uVar28;
    puVar25 = *(undefined4 **)(param_1 + 0x2a6f8);
    *puVar25 = uVar28;
    puVar25[1] = uVar28;
    puVar25[2] = uVar28;
    puVar25[3] = uVar28;
    puVar25[4] = uVar28;
    puVar25[5] = uVar28;
    puVar25[6] = uVar28;
    puVar25[7] = uVar28;
    puVar25[8] = uVar28;
    puVar25[9] = uVar28;
    puVar25[10] = uVar28;
    puVar25[0xb] = uVar28;
    puVar25[0xc] = uVar28;
    puVar25[0xd] = uVar28;
    puVar25[0xe] = uVar28;
    puVar25[0xf] = uVar28;
    puVar25 = *(undefined4 **)(param_1 + 0x2a700);
    *puVar25 = uVar28;
    puVar25[1] = uVar28;
    puVar25[2] = uVar28;
    puVar25[3] = uVar28;
    puVar25[4] = uVar28;
    puVar25[5] = uVar28;
    puVar25[6] = uVar28;
    puVar25[7] = uVar28;
    puVar25[8] = uVar28;
    puVar25[9] = uVar28;
    puVar25[10] = uVar28;
    puVar25[0xb] = uVar28;
    puVar25[0xc] = uVar28;
    puVar25[0xd] = uVar28;
    puVar25[0xe] = uVar28;
    puVar25[0xf] = uVar28;
    puVar25 = *(undefined4 **)(param_1 + 0x2a708);
    *puVar25 = uVar28;
    puVar25[1] = uVar28;
    puVar25[2] = uVar28;
    puVar25[3] = uVar28;
    puVar25[4] = uVar28;
    puVar25[5] = uVar28;
    puVar25[6] = uVar28;
    puVar25[7] = uVar28;
    puVar25[8] = uVar28;
    puVar25[9] = uVar28;
    puVar25[10] = uVar28;
    puVar25[0xb] = uVar28;
    puVar25[0xc] = uVar28;
    puVar25[0xd] = uVar28;
    puVar25[0xe] = uVar28;
    puVar25[0xf] = uVar28;
    puVar25 = *(undefined4 **)(param_1 + 0x2a710);
    *puVar25 = uVar28;
    puVar25[1] = uVar28;
    puVar25[2] = uVar28;
    puVar25[3] = uVar28;
    puVar25[4] = uVar28;
    puVar25[5] = uVar28;
    puVar25[6] = uVar28;
    puVar25[7] = uVar28;
    puVar25[8] = uVar28;
    puVar25[9] = uVar28;
    puVar25[10] = uVar28;
    puVar25[0xb] = uVar28;
    puVar25[0xc] = uVar28;
    puVar25[0xd] = uVar28;
    puVar25[0xe] = uVar28;
    puVar25[0xf] = uVar28;
    puVar25 = *(undefined4 **)(param_1 + 0x2a718);
    *puVar25 = uVar28;
    puVar25[1] = uVar28;
    puVar25[2] = uVar28;
    puVar25[3] = uVar28;
    puVar25[4] = uVar28;
    puVar25[5] = uVar28;
    puVar25[6] = uVar28;
    puVar25[7] = uVar28;
    puVar25[8] = uVar28;
    puVar25[9] = uVar28;
    puVar25[10] = uVar28;
    puVar25[0xb] = uVar28;
    puVar25[0xc] = uVar28;
    puVar25[0xd] = uVar28;
    puVar25[0xe] = uVar28;
    puVar25[0xf] = uVar28;
    if (*(int *)(param_1 + 0x44) != 0) {
      puVar25 = *(undefined4 **)(param_1 + 0x2a720);
      *puVar25 = uVar28;
      puVar25[1] = uVar28;
      puVar25[2] = uVar28;
      puVar25[3] = uVar28;
      puVar25[4] = uVar28;
      puVar25[5] = uVar28;
      puVar25[6] = uVar28;
      puVar25[7] = uVar28;
      puVar25[8] = uVar28;
      puVar25[9] = uVar28;
      puVar25[10] = uVar28;
      puVar25[0xb] = uVar28;
      puVar25[0xc] = uVar28;
      puVar25[0xd] = uVar28;
      puVar25[0xe] = uVar28;
      puVar25[0xf] = uVar28;
      puVar25[0x10] = uVar28;
      puVar25[0x11] = uVar28;
      puVar25[0x12] = uVar28;
      puVar25[0x13] = uVar28;
      puVar25[0x14] = uVar28;
      puVar25[0x15] = uVar28;
      puVar25[0x16] = uVar28;
      puVar25[0x17] = uVar28;
      puVar25[0x18] = uVar28;
      puVar25[0x19] = uVar28;
      puVar25[0x1a] = uVar28;
      puVar25[0x1b] = uVar28;
      puVar25[0x1c] = uVar28;
      puVar25[0x1d] = uVar28;
      puVar25[0x1e] = uVar28;
      puVar25[0x1f] = uVar28;
      puVar25[0x20] = uVar28;
      puVar25[0x21] = uVar28;
      puVar25[0x22] = uVar28;
      puVar25[0x23] = uVar28;
      puVar25[0x24] = uVar28;
      puVar25[0x25] = uVar28;
      puVar25[0x26] = uVar28;
      puVar25[0x27] = uVar28;
      puVar25[0x28] = uVar28;
      puVar25[0x29] = uVar28;
      puVar25[0x2a] = uVar28;
      puVar25[0x2b] = uVar28;
      puVar25[0x2c] = uVar28;
      puVar25[0x2d] = uVar28;
      puVar25[0x2e] = uVar28;
      puVar25[0x2f] = uVar28;
      puVar25[0x30] = uVar28;
      puVar25[0x31] = uVar28;
      puVar25[0x32] = uVar28;
      puVar25[0x33] = uVar28;
      puVar25[0x34] = uVar28;
      puVar25[0x35] = uVar28;
      puVar25[0x36] = uVar28;
      puVar25[0x37] = uVar28;
      puVar25[0x38] = uVar28;
      puVar25[0x39] = uVar28;
      puVar25[0x3a] = uVar28;
      puVar25[0x3b] = uVar28;
      puVar25[0x3c] = uVar28;
      puVar25[0x3d] = uVar28;
      puVar25[0x3e] = uVar28;
      puVar25[0x3f] = uVar28;
      puVar25 = *(undefined4 **)(param_1 + 0x2a728);
      *puVar25 = uVar28;
      puVar25[1] = uVar28;
      puVar25[2] = uVar28;
      puVar25[3] = uVar28;
      puVar25[4] = uVar28;
      puVar25[5] = uVar28;
      puVar25[6] = uVar28;
      puVar25[7] = uVar28;
      puVar25[8] = uVar28;
      puVar25[9] = uVar28;
      puVar25[10] = uVar28;
      puVar25[0xb] = uVar28;
      puVar25[0xc] = uVar28;
      puVar25[0xd] = uVar28;
      puVar25[0xe] = uVar28;
      puVar25[0xf] = uVar28;
      puVar25[0x10] = uVar28;
      puVar25[0x11] = uVar28;
      puVar25[0x12] = uVar28;
      puVar25[0x13] = uVar28;
      puVar25[0x14] = uVar28;
      puVar25[0x15] = uVar28;
      puVar25[0x16] = uVar28;
      puVar25[0x17] = uVar28;
      puVar25[0x18] = uVar28;
      puVar25[0x19] = uVar28;
      puVar25[0x1a] = uVar28;
      puVar25[0x1b] = uVar28;
      puVar25[0x1c] = uVar28;
      puVar25[0x1d] = uVar28;
      puVar25[0x1e] = uVar28;
      puVar25[0x1f] = uVar28;
      puVar25[0x20] = uVar28;
      puVar25[0x21] = uVar28;
      puVar25[0x22] = uVar28;
      puVar25[0x23] = uVar28;
      puVar25[0x24] = uVar28;
      puVar25[0x25] = uVar28;
      puVar25[0x26] = uVar28;
      puVar25[0x27] = uVar28;
      puVar25[0x28] = uVar28;
      puVar25[0x29] = uVar28;
      puVar25[0x2a] = uVar28;
      puVar25[0x2b] = uVar28;
      puVar25[0x2c] = uVar28;
      puVar25[0x2d] = uVar28;
      puVar25[0x2e] = uVar28;
      puVar25[0x2f] = uVar28;
      puVar25[0x30] = uVar28;
      puVar25[0x31] = uVar28;
      puVar25[0x32] = uVar28;
      puVar25[0x33] = uVar28;
      puVar25[0x34] = uVar28;
      puVar25[0x35] = uVar28;
      puVar25[0x36] = uVar28;
      puVar25[0x37] = uVar28;
      puVar25[0x38] = uVar28;
      puVar25[0x39] = uVar28;
      puVar25[0x3a] = uVar28;
      puVar25[0x3b] = uVar28;
      puVar25[0x3c] = uVar28;
      puVar25[0x3d] = uVar28;
      puVar25[0x3e] = uVar28;
      puVar25[0x3f] = uVar28;
      puVar25 = *(undefined4 **)(param_1 + 0x2a730);
      *puVar25 = uVar28;
      puVar25[1] = uVar28;
      puVar25[2] = uVar28;
      puVar25[3] = uVar28;
      puVar25[4] = uVar28;
      puVar25[5] = uVar28;
      puVar25[6] = uVar28;
      puVar25[7] = uVar28;
      puVar25[8] = uVar28;
      puVar25[9] = uVar28;
      puVar25[10] = uVar28;
      puVar25[0xb] = uVar28;
      puVar25[0xc] = uVar28;
      puVar25[0xd] = uVar28;
      puVar25[0xe] = uVar28;
      puVar25[0xf] = uVar28;
      puVar25[0x10] = uVar28;
      puVar25[0x11] = uVar28;
      puVar25[0x12] = uVar28;
      puVar25[0x13] = uVar28;
      puVar25[0x14] = uVar28;
      puVar25[0x15] = uVar28;
      puVar25[0x16] = uVar28;
      puVar25[0x17] = uVar28;
      puVar25[0x18] = uVar28;
      puVar25[0x19] = uVar28;
      puVar25[0x1a] = uVar28;
      puVar25[0x1b] = uVar28;
      puVar25[0x1c] = uVar28;
      puVar25[0x1d] = uVar28;
      puVar25[0x1e] = uVar28;
      puVar25[0x1f] = uVar28;
      puVar25[0x20] = uVar28;
      puVar25[0x21] = uVar28;
      puVar25[0x22] = uVar28;
      puVar25[0x23] = uVar28;
      puVar25[0x24] = uVar28;
      puVar25[0x25] = uVar28;
      puVar25[0x26] = uVar28;
      puVar25[0x27] = uVar28;
      puVar25[0x28] = uVar28;
      puVar25[0x29] = uVar28;
      puVar25[0x2a] = uVar28;
      puVar25[0x2b] = uVar28;
      puVar25[0x2c] = uVar28;
      puVar25[0x2d] = uVar28;
      puVar25[0x2e] = uVar28;
      puVar25[0x2f] = uVar28;
      puVar25[0x30] = uVar28;
      puVar25[0x31] = uVar28;
      puVar25[0x32] = uVar28;
      puVar25[0x33] = uVar28;
      puVar25[0x34] = uVar28;
      puVar25[0x35] = uVar28;
      puVar25[0x36] = uVar28;
      puVar25[0x37] = uVar28;
      puVar25[0x38] = uVar28;
      puVar25[0x39] = uVar28;
      puVar25[0x3a] = uVar28;
      puVar25[0x3b] = uVar28;
      puVar25[0x3c] = uVar28;
      puVar25[0x3d] = uVar28;
      puVar25[0x3e] = uVar28;
      puVar25[0x3f] = uVar28;
      puVar25 = *(undefined4 **)(param_1 + 0x2a738);
      *puVar25 = uVar28;
      puVar25[1] = uVar28;
      puVar25[2] = uVar28;
      puVar25[3] = uVar28;
      puVar25[4] = uVar28;
      puVar25[5] = uVar28;
      puVar25[6] = uVar28;
      puVar25[7] = uVar28;
      puVar25[8] = uVar28;
      puVar25[9] = uVar28;
      puVar25[10] = uVar28;
      puVar25[0xb] = uVar28;
      puVar25[0xc] = uVar28;
      puVar25[0xd] = uVar28;
      puVar25[0xe] = uVar28;
      puVar25[0xf] = uVar28;
      puVar25[0x10] = uVar28;
      puVar25[0x11] = uVar28;
      puVar25[0x12] = uVar28;
      puVar25[0x13] = uVar28;
      puVar25[0x14] = uVar28;
      puVar25[0x15] = uVar28;
      puVar25[0x16] = uVar28;
      puVar25[0x17] = uVar28;
      puVar25[0x18] = uVar28;
      puVar25[0x19] = uVar28;
      puVar25[0x1a] = uVar28;
      puVar25[0x1b] = uVar28;
      puVar25[0x1c] = uVar28;
      puVar25[0x1d] = uVar28;
      puVar25[0x1e] = uVar28;
      puVar25[0x1f] = uVar28;
      puVar25[0x20] = uVar28;
      puVar25[0x21] = uVar28;
      puVar25[0x22] = uVar28;
      puVar25[0x23] = uVar28;
      puVar25[0x24] = uVar28;
      puVar25[0x25] = uVar28;
      puVar25[0x26] = uVar28;
      puVar25[0x27] = uVar28;
      puVar25[0x28] = uVar28;
      puVar25[0x29] = uVar28;
      puVar25[0x2a] = uVar28;
      puVar25[0x2b] = uVar28;
      puVar25[0x2c] = uVar28;
      puVar25[0x2d] = uVar28;
      puVar25[0x2e] = uVar28;
      puVar25[0x2f] = uVar28;
      puVar25[0x30] = uVar28;
      puVar25[0x31] = uVar28;
      puVar25[0x32] = uVar28;
      puVar25[0x33] = uVar28;
      puVar25[0x34] = uVar28;
      puVar25[0x35] = uVar28;
      puVar25[0x36] = uVar28;
      puVar25[0x37] = uVar28;
      puVar25[0x38] = uVar28;
      puVar25[0x39] = uVar28;
      puVar25[0x3a] = uVar28;
      puVar25[0x3b] = uVar28;
      puVar25[0x3c] = uVar28;
      puVar25[0x3d] = uVar28;
      puVar25[0x3e] = uVar28;
      puVar25[0x3f] = uVar28;
      puVar25 = *(undefined4 **)(param_1 + 0x2a740);
      *puVar25 = uVar28;
      puVar25[1] = uVar28;
      puVar25[2] = uVar28;
      puVar25[3] = uVar28;
      puVar25[4] = uVar28;
      puVar25[5] = uVar28;
      puVar25[6] = uVar28;
      puVar25[7] = uVar28;
      puVar25[8] = uVar28;
      puVar25[9] = uVar28;
      puVar25[10] = uVar28;
      puVar25[0xb] = uVar28;
      puVar25[0xc] = uVar28;
      puVar25[0xd] = uVar28;
      puVar25[0xe] = uVar28;
      puVar25[0xf] = uVar28;
      puVar25[0x10] = uVar28;
      puVar25[0x11] = uVar28;
      puVar25[0x12] = uVar28;
      puVar25[0x13] = uVar28;
      puVar25[0x14] = uVar28;
      puVar25[0x15] = uVar28;
      puVar25[0x16] = uVar28;
      puVar25[0x17] = uVar28;
      puVar25[0x18] = uVar28;
      puVar25[0x19] = uVar28;
      puVar25[0x1a] = uVar28;
      puVar25[0x1b] = uVar28;
      puVar25[0x1c] = uVar28;
      puVar25[0x1d] = uVar28;
      puVar25[0x1e] = uVar28;
      puVar25[0x1f] = uVar28;
      puVar25[0x20] = uVar28;
      puVar25[0x21] = uVar28;
      puVar25[0x22] = uVar28;
      puVar25[0x23] = uVar28;
      puVar25[0x24] = uVar28;
      puVar25[0x25] = uVar28;
      puVar25[0x26] = uVar28;
      puVar25[0x27] = uVar28;
      puVar25[0x28] = uVar28;
      puVar25[0x29] = uVar28;
      puVar25[0x2a] = uVar28;
      puVar25[0x2b] = uVar28;
      puVar25[0x2c] = uVar28;
      puVar25[0x2d] = uVar28;
      puVar25[0x2e] = uVar28;
      puVar25[0x2f] = uVar28;
      puVar25[0x30] = uVar28;
      puVar25[0x31] = uVar28;
      puVar25[0x32] = uVar28;
      puVar25[0x33] = uVar28;
      puVar25[0x34] = uVar28;
      puVar25[0x35] = uVar28;
      puVar25[0x36] = uVar28;
      puVar25[0x37] = uVar28;
      puVar25[0x38] = uVar28;
      puVar25[0x39] = uVar28;
      puVar25[0x3a] = uVar28;
      puVar25[0x3b] = uVar28;
      puVar25[0x3c] = uVar28;
      puVar25[0x3d] = uVar28;
      puVar25[0x3e] = uVar28;
      puVar25[0x3f] = uVar28;
      puVar25 = *(undefined4 **)(param_1 + 0x2a748);
      *puVar25 = uVar28;
      puVar25[1] = uVar28;
      puVar25[2] = uVar28;
      puVar25[3] = uVar28;
      puVar25[4] = uVar28;
      puVar25[5] = uVar28;
      puVar25[6] = uVar28;
      puVar25[7] = uVar28;
      puVar25[8] = uVar28;
      puVar25[9] = uVar28;
      puVar25[10] = uVar28;
      puVar25[0xb] = uVar28;
      puVar25[0xc] = uVar28;
      puVar25[0xd] = uVar28;
      puVar25[0xe] = uVar28;
      puVar25[0xf] = uVar28;
      puVar25[0x10] = uVar28;
      puVar25[0x11] = uVar28;
      puVar25[0x12] = uVar28;
      puVar25[0x13] = uVar28;
      puVar25[0x14] = uVar28;
      puVar25[0x15] = uVar28;
      puVar25[0x16] = uVar28;
      puVar25[0x17] = uVar28;
      puVar25[0x18] = uVar28;
      puVar25[0x19] = uVar28;
      puVar25[0x1a] = uVar28;
      puVar25[0x1b] = uVar28;
      puVar25[0x1c] = uVar28;
      puVar25[0x1d] = uVar28;
      puVar25[0x1e] = uVar28;
      puVar25[0x1f] = uVar28;
      puVar25[0x20] = uVar28;
      puVar25[0x21] = uVar28;
      puVar25[0x22] = uVar28;
      puVar25[0x23] = uVar28;
      puVar25[0x24] = uVar28;
      puVar25[0x25] = uVar28;
      puVar25[0x26] = uVar28;
      puVar25[0x27] = uVar28;
      puVar25[0x28] = uVar28;
      puVar25[0x29] = uVar28;
      puVar25[0x2a] = uVar28;
      puVar25[0x2b] = uVar28;
      puVar25[0x2c] = uVar28;
      puVar25[0x2d] = uVar28;
      puVar25[0x2e] = uVar28;
      puVar25[0x2f] = uVar28;
      puVar25[0x30] = uVar28;
      puVar25[0x31] = uVar28;
      puVar25[0x32] = uVar28;
      puVar25[0x33] = uVar28;
      puVar25[0x34] = uVar28;
      puVar25[0x35] = uVar28;
      puVar25[0x36] = uVar28;
      puVar25[0x37] = uVar28;
      puVar25[0x38] = uVar28;
      puVar25[0x39] = uVar28;
      puVar25[0x3a] = uVar28;
      puVar25[0x3b] = uVar28;
      puVar25[0x3c] = uVar28;
      puVar25[0x3d] = uVar28;
      puVar25[0x3e] = uVar28;
      puVar25[0x3f] = uVar28;
    }
  }
  return;
}


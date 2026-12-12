/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint planarRgbaToRgbWrapper
               (long param_1,ulong *param_2,undefined1 (*param_3) [16],int param_4,uint param_5,
               long *param_6,uint *param_7)

{
  ulong uVar1;
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  ulong *puVar4;
  ulong *puVar5;
  undefined1 (*pauVar6) [32];
  ulong *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 (*pauVar23) [32];
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  long lVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  undefined1 (*pauVar35) [16];
  undefined1 *puVar36;
  ulong uVar37;
  long lVar38;
  undefined1 (*pauVar39) [32];
  bool bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  uint uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [32];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  uint uVar30;
  
  auVar10 = _UNK_005e24e0;
  uVar24 = _UNK_005b15c0;
  uVar1 = _UNK_005b14a0;
  auVar48 = _UNK_005b1490;
  auVar58 = _UNK_005b02f0;
  iVar17 = *(int *)(param_1 + 0x48);
  if (iVar17 == 0x6f) {
    if (*(int *)(param_1 + 0x4c) - 2U < 0x1b) {
      auVar59 = *param_3;
      uVar13 = *param_2;
      uVar27 = param_2[1];
      uVar37 = param_2[2];
      uVar26 = param_2[3];
      bVar40 = true;
      uVar44 = auVar59._0_4_;
      uVar29 = auVar59._4_4_;
      uVar30 = auVar59._8_4_;
      iVar17 = auVar59._12_4_;
      switch(*(int *)(param_1 + 0x4c)) {
      case 2:
        uVar8 = *(uint *)(param_1 + 0x38);
        if ((int)uVar8 < 1 || (int)param_5 < 1) {
          return param_5;
        }
        uVar9 = *param_7;
        lVar19 = (long)(int)uVar9;
        uVar21 = (ulong)uVar8;
        lVar16 = (ulong)param_5 - 1;
        pauVar2 = (undefined1 (*) [32])(*param_6 + (long)(int)(param_4 * uVar9));
        lVar38 = uVar37 + uVar21;
        lVar31 = uVar13 + uVar21;
        uVar26 = uVar21 * 3 + *param_6 + lVar16 * lVar19 + (long)(int)(param_4 * uVar9);
        lVar18 = lVar16 * (int)uVar29 + uVar27;
        bVar40 = uVar37 < uVar26;
        bVar41 = uVar13 < uVar26;
        bVar42 = uVar27 < uVar26;
        uVar26 = (ulong)(uVar8 & 0x7ffffff8);
        uVar20 = 0;
        uVar28 = (ulong)(uVar8 & 0x7fffffe0);
        pauVar23 = pauVar2;
        do {
          puVar36 = *pauVar2 + uVar20 * lVar19;
          if (uVar8 < 8 ||
              (((int)(uVar29 | uVar9) < 0 ||
               bVar42 && pauVar2 < (undefined1 (*) [32])(lVar18 + uVar21)) ||
              (((int)(uVar44 | uVar9) < 0 ||
               bVar41 && pauVar2 < (undefined1 (*) [32])(lVar16 * (int)uVar44 + lVar31)) ||
              ((int)(uVar30 | uVar9) < 0 ||
              bVar40 && pauVar2 < (undefined1 (*) [32])(lVar16 * (int)uVar30 + lVar38))))) {
            uVar34 = 0;
code_r0x003f4e80:
            do {
              *puVar36 = *(undefined1 *)(uVar37 + uVar34);
              puVar36[1] = *(undefined1 *)(uVar13 + uVar34);
              uVar22 = uVar34 + 1;
              puVar36[2] = *(undefined1 *)(uVar27 + uVar34);
              puVar36 = puVar36 + 3;
              uVar34 = uVar22;
            } while (uVar21 != uVar22);
          }
          else if (uVar8 < 0x20) {
            uVar34 = 0;
code_r0x003f4e0c:
            puVar36 = puVar36 + uVar26 * 3;
            pauVar35 = (undefined1 (*) [16])(*pauVar23 + uVar34 * 3);
            do {
              puVar4 = (ulong *)(uVar13 + uVar34);
              puVar7 = (ulong *)(uVar37 + uVar34);
              puVar5 = (ulong *)(uVar27 + uVar34);
              uVar34 = uVar34 + 8;
              auVar79._8_8_ = 0;
              auVar79._0_8_ = *puVar4;
              auVar81._8_8_ = 0;
              auVar81._0_8_ = *puVar7;
              auVar49 = vpunpcklqdq_avx(auVar81,auVar79);
              auVar73._8_8_ = 0;
              auVar73._0_8_ = *puVar5;
              auVar59 = vpshufb_avx(auVar73,auVar58);
              auVar71._8_8_ = 0;
              auVar71._0_8_ = uVar24;
              auVar60 = vpshufb_avx(auVar73,auVar71);
              auVar66 = vpshufb_avx(auVar49,auVar48);
              auVar61._8_8_ = 0;
              auVar61._0_8_ = uVar1;
              auVar49 = vpshufb_avx(auVar49,auVar61);
              auVar59 = vpor_avx(auVar59,auVar66);
              auVar60 = vpor_avx(auVar49,auVar60);
              *(long *)pauVar35[1] = auVar60._0_8_;
              *pauVar35 = auVar59;
              pauVar35 = (undefined1 (*) [16])(pauVar35[1] + 8);
            } while (uVar26 != uVar34);
            uVar34 = uVar26;
            if ((uVar8 & 0x7ffffff8) != uVar8) goto code_r0x003f4e80;
          }
          else {
            uVar34 = 0;
            pauVar39 = pauVar23;
            do {
              pauVar6 = (undefined1 (*) [32])(uVar37 + uVar34);
              auVar11 = *(undefined1 (*) [32])(uVar13 + uVar34);
              pauVar3 = (undefined1 (*) [32])(uVar27 + uVar34);
              uVar34 = uVar34 + 0x20;
              auVar70 = vpalignr_avx2(*pauVar6,*pauVar6,6);
              auVar78 = vpalignr_avx2(auVar11,auVar11,0xb);
              auVar12 = vpalignr_avx2(*pauVar3,auVar70,5);
              auVar70 = vpalignr_avx2(auVar70,auVar78,5);
              auVar78 = vpalignr_avx2(auVar78,*pauVar3,5);
              auVar70 = vpalignr_avx2(auVar78,auVar70,5);
              auVar11 = vpalignr_avx2(auVar11,auVar12,5);
              auVar78 = vpalignr_avx2(auVar12,auVar78,5);
              auVar83._16_16_ = ZEXT116(0) * auVar11._16_16_ | ZEXT116(1) * auVar70._0_16_;
              auVar83._0_16_ = ZEXT116(0) * auVar70._0_16_ | ZEXT116(1) * auVar11._0_16_;
              auVar12 = vperm2i128_avx2(auVar70,auVar78,0x31);
              auVar11 = vpblendd_avx2(auVar78,auVar11,0xf0);
              auVar11 = vpshufb_avx2(auVar11,auVar10);
              auVar70 = vpshufb_avx2(auVar83,auVar10);
              pauVar39[1] = auVar11;
              auVar11 = vpshufb_avx2(auVar12,auVar10);
              *pauVar39 = auVar70;
              pauVar39[2] = auVar11;
              pauVar39 = pauVar39 + 3;
            } while (uVar28 != uVar34);
            if ((uVar8 & 0x7fffffe0) != uVar8) {
              uVar34 = uVar28;
              if ((uVar8 & 0x18) == 0) {
                puVar36 = puVar36 + uVar28 * 3;
                goto code_r0x003f4e80;
              }
              goto code_r0x003f4e0c;
            }
          }
          uVar37 = uVar37 + (long)(int)uVar30;
          uVar13 = uVar13 + (long)(int)uVar44;
          uVar27 = uVar27 + (long)(int)uVar29;
          uVar20 = uVar20 + 1;
          pauVar23 = (undefined1 (*) [32])(*pauVar23 + lVar19);
          if (uVar20 == param_5) {
            return param_5;
          }
        } while( true );
      case 3:
        uVar8 = *(uint *)(param_1 + 0x38);
        if ((int)uVar8 < 1 || (int)param_5 < 1) {
          return param_5;
        }
        uVar9 = *param_7;
        lVar19 = (long)(int)uVar9;
        uVar21 = (ulong)uVar8;
        lVar16 = (ulong)param_5 - 1;
        pauVar2 = (undefined1 (*) [32])(*param_6 + (long)(int)(param_4 * uVar9));
        lVar31 = uVar27 + uVar21;
        lVar38 = uVar13 + uVar21;
        uVar26 = uVar21 * 3 + *param_6 + lVar16 * lVar19 + (long)(int)(param_4 * uVar9);
        lVar18 = lVar16 * (int)uVar30 + uVar37;
        bVar40 = uVar27 < uVar26;
        bVar41 = uVar13 < uVar26;
        bVar42 = uVar37 < uVar26;
        uVar26 = (ulong)(uVar8 & 0x7ffffff8);
        uVar20 = 0;
        uVar28 = (ulong)(uVar8 & 0x7fffffe0);
        pauVar23 = pauVar2;
        do {
          puVar36 = *pauVar2 + uVar20 * lVar19;
          if (uVar8 < 8 ||
              (((int)(uVar30 | uVar9) < 0 ||
               bVar42 && pauVar2 < (undefined1 (*) [32])(lVar18 + uVar21)) ||
              (((int)(uVar44 | uVar9) < 0 ||
               bVar41 && pauVar2 < (undefined1 (*) [32])(lVar16 * (int)uVar44 + lVar38)) ||
              ((int)(uVar29 | uVar9) < 0 ||
              bVar40 && pauVar2 < (undefined1 (*) [32])(lVar16 * (int)uVar29 + lVar31))))) {
            uVar34 = 0;
code_r0x003f54d0:
            do {
              *puVar36 = *(undefined1 *)(uVar27 + uVar34);
              puVar36[1] = *(undefined1 *)(uVar13 + uVar34);
              uVar22 = uVar34 + 1;
              puVar36[2] = *(undefined1 *)(uVar37 + uVar34);
              puVar36 = puVar36 + 3;
              uVar34 = uVar22;
            } while (uVar21 != uVar22);
          }
          else if (uVar8 < 0x20) {
            uVar34 = 0;
code_r0x003f545c:
            puVar36 = puVar36 + uVar26 * 3;
            pauVar35 = (undefined1 (*) [16])(*pauVar23 + uVar34 * 3);
            do {
              puVar4 = (ulong *)(uVar13 + uVar34);
              puVar5 = (ulong *)(uVar27 + uVar34);
              puVar7 = (ulong *)(uVar37 + uVar34);
              uVar34 = uVar34 + 8;
              auVar80._8_8_ = 0;
              auVar80._0_8_ = *puVar4;
              auVar82._8_8_ = 0;
              auVar82._0_8_ = *puVar5;
              auVar49 = vpunpcklqdq_avx(auVar82,auVar80);
              auVar74._8_8_ = 0;
              auVar74._0_8_ = *puVar7;
              auVar59 = vpshufb_avx(auVar74,auVar58);
              auVar72._8_8_ = 0;
              auVar72._0_8_ = uVar24;
              auVar60 = vpshufb_avx(auVar74,auVar72);
              auVar66 = vpshufb_avx(auVar49,auVar48);
              auVar63._8_8_ = 0;
              auVar63._0_8_ = uVar1;
              auVar49 = vpshufb_avx(auVar49,auVar63);
              auVar59 = vpor_avx(auVar59,auVar66);
              auVar60 = vpor_avx(auVar49,auVar60);
              *(long *)pauVar35[1] = auVar60._0_8_;
              *pauVar35 = auVar59;
              pauVar35 = (undefined1 (*) [16])(pauVar35[1] + 8);
            } while (uVar26 != uVar34);
            uVar34 = uVar26;
            if ((uVar8 & 0x7ffffff8) != uVar8) goto code_r0x003f54d0;
          }
          else {
            uVar34 = 0;
            pauVar39 = pauVar23;
            do {
              pauVar3 = (undefined1 (*) [32])(uVar27 + uVar34);
              auVar11 = *(undefined1 (*) [32])(uVar13 + uVar34);
              pauVar6 = (undefined1 (*) [32])(uVar37 + uVar34);
              uVar34 = uVar34 + 0x20;
              auVar70 = vpalignr_avx2(*pauVar3,*pauVar3,6);
              auVar78 = vpalignr_avx2(auVar11,auVar11,0xb);
              auVar12 = vpalignr_avx2(*pauVar6,auVar70,5);
              auVar70 = vpalignr_avx2(auVar70,auVar78,5);
              auVar78 = vpalignr_avx2(auVar78,*pauVar6,5);
              auVar70 = vpalignr_avx2(auVar78,auVar70,5);
              auVar11 = vpalignr_avx2(auVar11,auVar12,5);
              auVar78 = vpalignr_avx2(auVar12,auVar78,5);
              auVar84._16_16_ = ZEXT116(0) * auVar11._16_16_ | ZEXT116(1) * auVar70._0_16_;
              auVar84._0_16_ = ZEXT116(0) * auVar70._0_16_ | ZEXT116(1) * auVar11._0_16_;
              auVar12 = vperm2i128_avx2(auVar70,auVar78,0x31);
              auVar11 = vpblendd_avx2(auVar78,auVar11,0xf0);
              auVar11 = vpshufb_avx2(auVar11,auVar10);
              auVar70 = vpshufb_avx2(auVar84,auVar10);
              pauVar39[1] = auVar11;
              auVar11 = vpshufb_avx2(auVar12,auVar10);
              *pauVar39 = auVar70;
              pauVar39[2] = auVar11;
              pauVar39 = pauVar39 + 3;
            } while (uVar28 != uVar34);
            if ((uVar8 & 0x7fffffe0) != uVar8) {
              uVar34 = uVar28;
              if ((uVar8 & 0x18) == 0) {
                puVar36 = puVar36 + uVar28 * 3;
                goto code_r0x003f54d0;
              }
              goto code_r0x003f545c;
            }
          }
          uVar27 = uVar27 + (long)(int)uVar29;
          uVar13 = uVar13 + (long)(int)uVar44;
          uVar37 = uVar37 + (long)(int)uVar30;
          uVar20 = uVar20 + 1;
          pauVar23 = (undefined1 (*) [32])(*pauVar23 + lVar19);
          if (uVar20 == param_5) {
            return param_5;
          }
        } while( true );
      case 0x19:
        bVar40 = false;
      case 0x1a:
        if ((int)param_5 < 1) {
          return param_5;
        }
        uVar8 = *param_7;
        lVar38 = (long)(int)uVar8;
        lVar16 = *param_6;
        uVar9 = *(uint *)(param_1 + 0x38);
        uVar24 = (ulong)uVar9;
        lVar31 = (long)(int)(param_4 * uVar8);
        uVar1 = lVar16 + lVar31;
        if (!bVar40) {
          if ((int)uVar9 < 1) {
            return param_5;
          }
          auVar55._4_4_ = uVar8;
          auVar55._0_4_ = uVar8;
          auVar55._8_4_ = uVar8;
          auVar55._12_4_ = uVar8;
          lVar19 = (ulong)param_5 - 1;
          auVar58 = vpor_avx(auVar59,auVar55);
          lVar18 = uVar13 + uVar24;
          uVar21 = lVar16 + lVar19 * lVar38 + uVar24 * 4 + lVar31;
          lVar16 = uVar37 + uVar24;
          lVar31 = lVar19 * iVar17 + uVar26;
          lVar33 = lVar19 * (int)uVar29 + uVar27;
          bVar40 = uVar26 < uVar21;
          bVar41 = uVar37 < uVar21;
          bVar42 = uVar13 < uVar21;
          bVar43 = uVar27 < uVar21;
          uVar34 = (ulong)(uVar9 & 0x7ffffff8);
          uVar20 = 0;
          uVar28 = (ulong)(uVar9 & 0x7fffffe0);
          uVar21 = uVar1;
          do {
            lVar32 = uVar20 * lVar38 + uVar1;
            if (uVar9 < 8 ||
                (((bVar42 && uVar1 < (ulong)(lVar19 * (int)uVar44 + lVar18) ||
                  bVar41 && uVar1 < (ulong)(lVar19 * (int)uVar30 + lVar16)) ||
                 (((((SUB161(auVar58 >> 0x1f,0) & 1) != 0 || (SUB161(auVar58 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar58 >> 0x5f,0) & 1) != 0) || auVar58[0xf] < '\0') ||
                 bVar40 && uVar1 < lVar31 + uVar24)) || bVar43 && uVar1 < lVar33 + uVar24)) {
              uVar22 = 0;
code_r0x003f5a9b:
              lVar25 = 0;
              do {
                *(undefined1 *)(lVar32 + lVar25 * 4) = *(undefined1 *)(uVar22 + uVar26 + lVar25);
                *(undefined1 *)(lVar32 + 1 + lVar25 * 4) = *(undefined1 *)(uVar37 + uVar22 + lVar25)
                ;
                *(undefined1 *)(lVar32 + 2 + lVar25 * 4) = *(undefined1 *)(uVar13 + uVar22 + lVar25)
                ;
                *(undefined1 *)(lVar32 + 3 + lVar25 * 4) = *(undefined1 *)(uVar27 + uVar22 + lVar25)
                ;
                lVar25 = lVar25 + 1;
              } while (uVar24 - uVar22 != lVar25);
            }
            else {
              uVar22 = 0;
              if (uVar9 < 0x20) {
code_r0x003f5a40:
                lVar32 = lVar32 + uVar34 * 4;
                do {
                  auVar47._8_8_ = 0;
                  auVar47._0_8_ = *(ulong *)(uVar26 + uVar22);
                  auVar56._8_8_ = 0;
                  auVar56._0_8_ = *(ulong *)(uVar37 + uVar22);
                  auVar48 = vpunpcklbw_avx(auVar47,auVar56);
                  auVar57._8_8_ = 0;
                  auVar57._0_8_ = *(ulong *)(uVar13 + uVar22);
                  auVar65._8_8_ = 0;
                  auVar65._0_8_ = *(ulong *)(uVar27 + uVar22);
                  auVar59 = vpunpcklbw_avx(auVar57,auVar65);
                  auVar60 = vpunpcklwd_avx(auVar48,auVar59);
                  auVar48 = vpunpckhwd_avx(auVar48,auVar59);
                  *(undefined1 (*) [16])(uVar21 + 0x10 + uVar22 * 4) = auVar48;
                  *(undefined1 (*) [16])(uVar21 + uVar22 * 4) = auVar60;
                  uVar22 = uVar22 + 8;
                } while (uVar34 != uVar22);
                uVar22 = uVar34;
                if ((uVar9 & 0x7ffffff8) != uVar9) goto code_r0x003f5a9b;
              }
              else {
                do {
                  auVar70 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar26 + uVar22),
                                            *(undefined1 (*) [32])(uVar37 + uVar22));
                  auVar10 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar26 + uVar22),
                                            *(undefined1 (*) [32])(uVar37 + uVar22));
                  auVar78 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar13 + uVar22),
                                            *(undefined1 (*) [32])(uVar27 + uVar22));
                  auVar11 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar13 + uVar22),
                                            *(undefined1 (*) [32])(uVar27 + uVar22));
                  auVar12 = vpunpcklwd_avx2(auVar70,auVar78);
                  auVar84 = vpunpcklwd_avx2(auVar10,auVar11);
                  auVar10 = vpunpckhwd_avx2(auVar10,auVar11);
                  auVar11 = vpunpckhwd_avx2(auVar70,auVar78);
                  auVar69._16_16_ = ZEXT116(0) * auVar12._16_16_ | ZEXT116(1) * auVar11._0_16_;
                  auVar69._0_16_ = ZEXT116(0) * auVar11._0_16_ | ZEXT116(1) * auVar12._0_16_;
                  auVar77._16_16_ = ZEXT116(0) * auVar84._16_16_ | ZEXT116(1) * auVar10._0_16_;
                  auVar77._0_16_ = ZEXT116(0) * auVar10._0_16_ | ZEXT116(1) * auVar84._0_16_;
                  auVar11 = vperm2i128_avx2(auVar12,auVar11,0x31);
                  auVar10 = vperm2i128_avx2(auVar84,auVar10,0x31);
                  *(undefined1 (*) [32])(uVar21 + 0x20 + uVar22 * 4) = auVar77;
                  *(undefined1 (*) [32])(uVar21 + uVar22 * 4) = auVar69;
                  *(undefined1 (*) [32])(uVar21 + 0x60 + uVar22 * 4) = auVar10;
                  *(undefined1 (*) [32])(uVar21 + 0x40 + uVar22 * 4) = auVar11;
                  uVar22 = uVar22 + 0x20;
                } while (uVar28 != uVar22);
                if ((uVar9 & 0x7fffffe0) != uVar9) {
                  uVar22 = uVar28;
                  if ((uVar9 & 0x18) == 0) {
                    lVar32 = lVar32 + uVar28 * 4;
                    goto code_r0x003f5a9b;
                  }
                  goto code_r0x003f5a40;
                }
              }
            }
            uVar37 = uVar37 + (long)(int)uVar30;
            uVar13 = uVar13 + (long)(int)uVar44;
            uVar27 = uVar27 + (long)(int)uVar29;
            uVar26 = uVar26 + (long)iVar17;
            uVar20 = uVar20 + 1;
            uVar21 = uVar21 + lVar38;
            if (uVar20 == param_5) {
              return param_5;
            }
          } while( true );
        }
        if ((int)uVar9 < 1) {
          return param_5;
        }
        auVar52._4_4_ = uVar8;
        auVar52._0_4_ = uVar8;
        auVar52._8_4_ = uVar8;
        auVar52._12_4_ = uVar8;
        auVar58 = vpor_avx(auVar59,auVar52);
        lVar19 = (ulong)param_5 - 1;
        lVar18 = uVar13 + uVar24;
        uVar21 = lVar16 + lVar19 * lVar38 + uVar24 * 4 + lVar31;
        lVar31 = lVar19 * (int)uVar30 + uVar37;
        lVar33 = lVar19 * (int)uVar29 + uVar27;
        lVar16 = lVar19 * iVar17 + uVar26;
        bVar40 = uVar37 < uVar21;
        bVar41 = uVar13 < uVar21;
        bVar42 = uVar27 < uVar21;
        bVar43 = uVar26 < uVar21;
        uVar20 = (ulong)(uVar9 & 0x7ffffff8);
        uVar34 = 0;
        uVar28 = (ulong)(uVar9 & 0x7fffffe0);
        uVar21 = uVar1;
        do {
          lVar32 = uVar34 * lVar38 + uVar1;
          if (uVar9 < 8 ||
              (((bVar42 && uVar1 < lVar33 + uVar24 ||
                bVar41 && uVar1 < (ulong)(lVar19 * (int)uVar44 + lVar18)) ||
               (((((SUB161(auVar58 >> 0x1f,0) & 1) != 0 || (SUB161(auVar58 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar58 >> 0x5f,0) & 1) != 0) || auVar58[0xf] < '\0') ||
               bVar40 && uVar1 < lVar31 + uVar24)) || bVar43 && uVar1 < lVar16 + uVar24)) {
            uVar22 = 0;
code_r0x003f57ba:
            lVar25 = 0;
            do {
              *(undefined1 *)(lVar32 + lVar25 * 4) = *(undefined1 *)(uVar22 + uVar37 + lVar25);
              *(undefined1 *)(lVar32 + 1 + lVar25 * 4) = *(undefined1 *)(uVar13 + uVar22 + lVar25);
              *(undefined1 *)(lVar32 + 2 + lVar25 * 4) = *(undefined1 *)(uVar27 + uVar22 + lVar25);
              *(undefined1 *)(lVar32 + 3 + lVar25 * 4) = *(undefined1 *)(uVar26 + uVar22 + lVar25);
              lVar25 = lVar25 + 1;
            } while (uVar24 - uVar22 != lVar25);
          }
          else {
            uVar22 = 0;
            if (uVar9 < 0x20) {
code_r0x003f5760:
              lVar32 = lVar32 + uVar20 * 4;
              do {
                auVar46._8_8_ = 0;
                auVar46._0_8_ = *(ulong *)(uVar37 + uVar22);
                auVar53._8_8_ = 0;
                auVar53._0_8_ = *(ulong *)(uVar13 + uVar22);
                auVar48 = vpunpcklbw_avx(auVar46,auVar53);
                auVar54._8_8_ = 0;
                auVar54._0_8_ = *(ulong *)(uVar27 + uVar22);
                auVar64._8_8_ = 0;
                auVar64._0_8_ = *(ulong *)(uVar26 + uVar22);
                auVar59 = vpunpcklbw_avx(auVar54,auVar64);
                auVar60 = vpunpcklwd_avx(auVar48,auVar59);
                auVar48 = vpunpckhwd_avx(auVar48,auVar59);
                *(undefined1 (*) [16])(uVar21 + 0x10 + uVar22 * 4) = auVar48;
                *(undefined1 (*) [16])(uVar21 + uVar22 * 4) = auVar60;
                uVar22 = uVar22 + 8;
              } while (uVar20 != uVar22);
              uVar22 = uVar20;
              if ((uVar9 & 0x7ffffff8) != uVar9) goto code_r0x003f57ba;
            }
            else {
              do {
                auVar70 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar37 + uVar22),
                                          *(undefined1 (*) [32])(uVar13 + uVar22));
                auVar10 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar37 + uVar22),
                                          *(undefined1 (*) [32])(uVar13 + uVar22));
                auVar78 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar27 + uVar22),
                                          *(undefined1 (*) [32])(uVar26 + uVar22));
                auVar11 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar27 + uVar22),
                                          *(undefined1 (*) [32])(uVar26 + uVar22));
                auVar12 = vpunpcklwd_avx2(auVar70,auVar78);
                auVar84 = vpunpcklwd_avx2(auVar10,auVar11);
                auVar10 = vpunpckhwd_avx2(auVar10,auVar11);
                auVar11 = vpunpckhwd_avx2(auVar70,auVar78);
                auVar68._16_16_ = ZEXT116(0) * auVar12._16_16_ | ZEXT116(1) * auVar11._0_16_;
                auVar68._0_16_ = ZEXT116(0) * auVar11._0_16_ | ZEXT116(1) * auVar12._0_16_;
                auVar76._16_16_ = ZEXT116(0) * auVar84._16_16_ | ZEXT116(1) * auVar10._0_16_;
                auVar76._0_16_ = ZEXT116(0) * auVar10._0_16_ | ZEXT116(1) * auVar84._0_16_;
                auVar11 = vperm2i128_avx2(auVar12,auVar11,0x31);
                auVar10 = vperm2i128_avx2(auVar84,auVar10,0x31);
                *(undefined1 (*) [32])(uVar21 + 0x20 + uVar22 * 4) = auVar76;
                *(undefined1 (*) [32])(uVar21 + uVar22 * 4) = auVar68;
                *(undefined1 (*) [32])(uVar21 + 0x60 + uVar22 * 4) = auVar10;
                *(undefined1 (*) [32])(uVar21 + 0x40 + uVar22 * 4) = auVar11;
                uVar22 = uVar22 + 0x20;
              } while (uVar28 != uVar22);
              if ((uVar9 & 0x7fffffe0) != uVar9) {
                uVar22 = uVar28;
                if ((uVar9 & 0x18) == 0) {
                  lVar32 = lVar32 + uVar28 * 4;
                  goto code_r0x003f57ba;
                }
                goto code_r0x003f5760;
              }
            }
          }
          uVar37 = uVar37 + (long)(int)uVar30;
          uVar13 = uVar13 + (long)(int)uVar44;
          uVar27 = uVar27 + (long)(int)uVar29;
          uVar26 = uVar26 + (long)iVar17;
          uVar34 = uVar34 + 1;
          uVar21 = uVar21 + lVar38;
          if (uVar34 == param_5) {
            return param_5;
          }
        } while( true );
      case 0x1b:
        bVar40 = false;
      case 0x1c:
        if ((int)param_5 < 1) {
          return param_5;
        }
        uVar8 = *param_7;
        lVar38 = (long)(int)uVar8;
        lVar16 = *param_6;
        uVar9 = *(uint *)(param_1 + 0x38);
        uVar24 = (ulong)uVar9;
        lVar31 = (long)(int)(param_4 * uVar8);
        uVar1 = lVar16 + lVar31;
        if (!bVar40) {
          if ((int)uVar9 < 1) {
            return param_5;
          }
          auVar58._4_4_ = uVar8;
          auVar58._0_4_ = uVar8;
          auVar58._8_4_ = uVar8;
          auVar58._12_4_ = uVar8;
          lVar19 = (ulong)param_5 - 1;
          auVar58 = vpor_avx(auVar59,auVar58);
          lVar18 = uVar27 + uVar24;
          uVar21 = lVar16 + lVar19 * lVar38 + uVar24 * 4 + lVar31;
          lVar16 = lVar19 * iVar17 + uVar26;
          lVar31 = lVar19 * (int)uVar44 + uVar13;
          lVar33 = lVar19 * (int)uVar30 + uVar37;
          bVar40 = uVar26 < uVar21;
          bVar41 = uVar27 < uVar21;
          bVar42 = uVar13 < uVar21;
          bVar43 = uVar37 < uVar21;
          uVar34 = (ulong)(uVar9 & 0x7ffffff8);
          uVar20 = 0;
          uVar28 = (ulong)(uVar9 & 0x7fffffe0);
          uVar21 = uVar1;
          do {
            lVar32 = uVar20 * lVar38 + uVar1;
            if (uVar9 < 8 ||
                (((bVar42 && uVar1 < lVar31 + uVar24 ||
                  bVar41 && uVar1 < (ulong)(lVar19 * (int)uVar29 + lVar18)) ||
                 (((((SUB161(auVar58 >> 0x1f,0) & 1) != 0 || (SUB161(auVar58 >> 0x3f,0) & 1) != 0)
                   || (SUB161(auVar58 >> 0x5f,0) & 1) != 0) || auVar58[0xf] < '\0') ||
                 bVar40 && uVar1 < lVar16 + uVar24)) || bVar43 && uVar1 < lVar33 + uVar24)) {
              uVar22 = 0;
code_r0x003f5d78:
              lVar25 = 0;
              do {
                *(undefined1 *)(lVar32 + lVar25 * 4) = *(undefined1 *)(uVar22 + uVar26 + lVar25);
                *(undefined1 *)(lVar32 + 1 + lVar25 * 4) = *(undefined1 *)(uVar27 + uVar22 + lVar25)
                ;
                *(undefined1 *)(lVar32 + 2 + lVar25 * 4) = *(undefined1 *)(uVar13 + uVar22 + lVar25)
                ;
                *(undefined1 *)(lVar32 + 3 + lVar25 * 4) = *(undefined1 *)(uVar37 + uVar22 + lVar25)
                ;
                lVar25 = lVar25 + 1;
              } while (uVar24 - uVar22 != lVar25);
            }
            else {
              uVar22 = 0;
              if (uVar9 < 0x20) {
code_r0x003f5d1d:
                lVar32 = lVar32 + uVar34 * 4;
                do {
                  auVar48._8_8_ = 0;
                  auVar48._0_8_ = *(ulong *)(uVar26 + uVar22);
                  auVar59._8_8_ = 0;
                  auVar59._0_8_ = *(ulong *)(uVar27 + uVar22);
                  auVar48 = vpunpcklbw_avx(auVar48,auVar59);
                  auVar60._8_8_ = 0;
                  auVar60._0_8_ = *(ulong *)(uVar13 + uVar22);
                  auVar66._8_8_ = 0;
                  auVar66._0_8_ = *(ulong *)(uVar37 + uVar22);
                  auVar59 = vpunpcklbw_avx(auVar60,auVar66);
                  auVar60 = vpunpcklwd_avx(auVar48,auVar59);
                  auVar48 = vpunpckhwd_avx(auVar48,auVar59);
                  *(undefined1 (*) [16])(uVar21 + 0x10 + uVar22 * 4) = auVar48;
                  *(undefined1 (*) [16])(uVar21 + uVar22 * 4) = auVar60;
                  uVar22 = uVar22 + 8;
                } while (uVar34 != uVar22);
                uVar22 = uVar34;
                if ((uVar9 & 0x7ffffff8) != uVar9) goto code_r0x003f5d78;
              }
              else {
                do {
                  auVar70 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar26 + uVar22),
                                            *(undefined1 (*) [32])(uVar27 + uVar22));
                  auVar10 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar26 + uVar22),
                                            *(undefined1 (*) [32])(uVar27 + uVar22));
                  auVar78 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar13 + uVar22),
                                            *(undefined1 (*) [32])(uVar37 + uVar22));
                  auVar11 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar13 + uVar22),
                                            *(undefined1 (*) [32])(uVar37 + uVar22));
                  auVar12 = vpunpcklwd_avx2(auVar70,auVar78);
                  auVar84 = vpunpcklwd_avx2(auVar10,auVar11);
                  auVar10 = vpunpckhwd_avx2(auVar10,auVar11);
                  auVar11 = vpunpckhwd_avx2(auVar70,auVar78);
                  auVar70._16_16_ = ZEXT116(0) * auVar12._16_16_ | ZEXT116(1) * auVar11._0_16_;
                  auVar70._0_16_ = ZEXT116(0) * auVar11._0_16_ | ZEXT116(1) * auVar12._0_16_;
                  auVar78._16_16_ = ZEXT116(0) * auVar84._16_16_ | ZEXT116(1) * auVar10._0_16_;
                  auVar78._0_16_ = ZEXT116(0) * auVar10._0_16_ | ZEXT116(1) * auVar84._0_16_;
                  auVar11 = vperm2i128_avx2(auVar12,auVar11,0x31);
                  auVar10 = vperm2i128_avx2(auVar84,auVar10,0x31);
                  *(undefined1 (*) [32])(uVar21 + 0x20 + uVar22 * 4) = auVar78;
                  *(undefined1 (*) [32])(uVar21 + uVar22 * 4) = auVar70;
                  *(undefined1 (*) [32])(uVar21 + 0x60 + uVar22 * 4) = auVar10;
                  *(undefined1 (*) [32])(uVar21 + 0x40 + uVar22 * 4) = auVar11;
                  uVar22 = uVar22 + 0x20;
                } while (uVar28 != uVar22);
                if ((uVar9 & 0x7fffffe0) != uVar9) {
                  uVar22 = uVar28;
                  if ((uVar9 & 0x18) == 0) {
                    lVar32 = lVar32 + uVar28 * 4;
                    goto code_r0x003f5d78;
                  }
                  goto code_r0x003f5d1d;
                }
              }
            }
            uVar27 = uVar27 + (long)(int)uVar29;
            uVar13 = uVar13 + (long)(int)uVar44;
            uVar37 = uVar37 + (long)(int)uVar30;
            uVar26 = uVar26 + (long)iVar17;
            uVar20 = uVar20 + 1;
            uVar21 = uVar21 + lVar38;
            if (uVar20 == param_5) {
              return param_5;
            }
          } while( true );
        }
        if ((int)uVar9 < 1) {
          return param_5;
        }
        auVar49._4_4_ = uVar8;
        auVar49._0_4_ = uVar8;
        auVar49._8_4_ = uVar8;
        auVar49._12_4_ = uVar8;
        auVar58 = vpor_avx(auVar59,auVar49);
        lVar19 = (ulong)param_5 - 1;
        lVar18 = lVar19 * (int)uVar29 + uVar27;
        uVar21 = lVar16 + lVar19 * lVar38 + uVar24 * 4 + lVar31;
        lVar16 = uVar13 + uVar24;
        lVar33 = lVar19 * (int)uVar30 + uVar37;
        lVar31 = lVar19 * iVar17 + uVar26;
        bVar40 = uVar27 < uVar21;
        bVar41 = uVar13 < uVar21;
        bVar42 = uVar37 < uVar21;
        bVar43 = uVar26 < uVar21;
        uVar34 = 0;
        uVar28 = (ulong)(uVar9 & 0x7ffffff8);
        uVar20 = (ulong)(uVar9 & 0x7fffffe0);
        uVar21 = uVar1;
        do {
          lVar32 = uVar34 * lVar38 + uVar1;
          if (uVar9 < 8 ||
              (((bVar42 && uVar1 < lVar33 + uVar24 ||
                bVar41 && uVar1 < (ulong)(lVar19 * (int)uVar44 + lVar16)) ||
               (((((SUB161(auVar58 >> 0x1f,0) & 1) != 0 || (SUB161(auVar58 >> 0x3f,0) & 1) != 0) ||
                 (SUB161(auVar58 >> 0x5f,0) & 1) != 0) || auVar58[0xf] < '\0') ||
               bVar40 && uVar1 < lVar18 + uVar24)) || bVar43 && uVar1 < lVar31 + uVar24)) {
            uVar22 = 0;
code_r0x003f5166:
            lVar25 = 0;
            do {
              *(undefined1 *)(lVar32 + lVar25 * 4) = *(undefined1 *)(uVar22 + uVar27 + lVar25);
              *(undefined1 *)(lVar32 + 1 + lVar25 * 4) = *(undefined1 *)(uVar13 + uVar22 + lVar25);
              *(undefined1 *)(lVar32 + 2 + lVar25 * 4) = *(undefined1 *)(uVar37 + uVar22 + lVar25);
              *(undefined1 *)(lVar32 + 3 + lVar25 * 4) = *(undefined1 *)(uVar26 + uVar22 + lVar25);
              lVar25 = lVar25 + 1;
            } while (uVar24 - uVar22 != lVar25);
          }
          else {
            uVar22 = 0;
            if (uVar9 < 0x20) {
code_r0x003f5109:
              lVar32 = lVar32 + uVar28 * 4;
              do {
                auVar45._8_8_ = 0;
                auVar45._0_8_ = *(ulong *)(uVar27 + uVar22);
                auVar50._8_8_ = 0;
                auVar50._0_8_ = *(ulong *)(uVar13 + uVar22);
                auVar48 = vpunpcklbw_avx(auVar45,auVar50);
                auVar51._8_8_ = 0;
                auVar51._0_8_ = *(ulong *)(uVar37 + uVar22);
                auVar62._8_8_ = 0;
                auVar62._0_8_ = *(ulong *)(uVar26 + uVar22);
                auVar59 = vpunpcklbw_avx(auVar51,auVar62);
                auVar60 = vpunpcklwd_avx(auVar48,auVar59);
                auVar48 = vpunpckhwd_avx(auVar48,auVar59);
                *(undefined1 (*) [16])(uVar21 + 0x10 + uVar22 * 4) = auVar48;
                *(undefined1 (*) [16])(uVar21 + uVar22 * 4) = auVar60;
                uVar22 = uVar22 + 8;
              } while (uVar28 != uVar22);
              uVar22 = uVar28;
              if ((uVar9 & 0x7ffffff8) != uVar9) goto code_r0x003f5166;
            }
            else {
              do {
                auVar70 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar27 + uVar22),
                                          *(undefined1 (*) [32])(uVar13 + uVar22));
                auVar10 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar27 + uVar22),
                                          *(undefined1 (*) [32])(uVar13 + uVar22));
                auVar78 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar37 + uVar22),
                                          *(undefined1 (*) [32])(uVar26 + uVar22));
                auVar11 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar37 + uVar22),
                                          *(undefined1 (*) [32])(uVar26 + uVar22));
                auVar12 = vpunpcklwd_avx2(auVar70,auVar78);
                auVar84 = vpunpcklwd_avx2(auVar10,auVar11);
                auVar10 = vpunpckhwd_avx2(auVar10,auVar11);
                auVar11 = vpunpckhwd_avx2(auVar70,auVar78);
                auVar67._16_16_ = ZEXT116(0) * auVar12._16_16_ | ZEXT116(1) * auVar11._0_16_;
                auVar67._0_16_ = ZEXT116(0) * auVar11._0_16_ | ZEXT116(1) * auVar12._0_16_;
                auVar75._16_16_ = ZEXT116(0) * auVar84._16_16_ | ZEXT116(1) * auVar10._0_16_;
                auVar75._0_16_ = ZEXT116(0) * auVar10._0_16_ | ZEXT116(1) * auVar84._0_16_;
                auVar11 = vperm2i128_avx2(auVar12,auVar11,0x31);
                auVar10 = vperm2i128_avx2(auVar84,auVar10,0x31);
                *(undefined1 (*) [32])(uVar21 + 0x20 + uVar22 * 4) = auVar75;
                *(undefined1 (*) [32])(uVar21 + uVar22 * 4) = auVar67;
                *(undefined1 (*) [32])(uVar21 + 0x60 + uVar22 * 4) = auVar10;
                *(undefined1 (*) [32])(uVar21 + 0x40 + uVar22 * 4) = auVar11;
                uVar22 = uVar22 + 0x20;
              } while (uVar20 != uVar22);
              if ((uVar9 & 0x7fffffe0) != uVar9) {
                uVar22 = uVar20;
                if ((uVar9 & 0x18) == 0) {
                  lVar32 = lVar32 + uVar20 * 4;
                  goto code_r0x003f5166;
                }
                goto code_r0x003f5109;
              }
            }
          }
          uVar27 = uVar27 + (long)(int)uVar29;
          uVar13 = uVar13 + (long)(int)uVar44;
          uVar37 = uVar37 + (long)(int)uVar30;
          uVar26 = uVar26 + (long)iVar17;
          uVar34 = uVar34 + 1;
          uVar21 = uVar21 + lVar38;
          if (uVar34 == param_5) {
            return param_5;
          }
        } while( true );
      }
    }
    iVar17 = 0x6f;
  }
  uVar14 = av_get_pix_fmt_name(iVar17);
  uVar15 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x4c));
  av_log(param_1,0x10,&UNK_005931bd,uVar14,uVar15);
  return param_5;
}


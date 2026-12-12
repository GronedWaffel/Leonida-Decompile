/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint planarRgbToRgbWrapper
               (long param_1,ulong *param_2,uint *param_3,int param_4,uint param_5,long *param_6,
               uint *param_7)

{
  ulong uVar1;
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [32];
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  undefined1 (*pauVar21) [32];
  long lVar22;
  ulong uVar23;
  undefined1 (*pauVar24) [16];
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  int iVar31;
  ulong uVar32;
  undefined1 *puVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  undefined1 (*pauVar37) [32];
  long lVar38;
  long lVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  undefined1 in_ZMM0 [64];
  undefined1 auVar46 [32];
  undefined1 in_ZMM1 [64];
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
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [32];
  
  auVar14 = _UNK_005e24e0;
  uVar40 = _UNK_005b15c0;
  uVar1 = _UNK_005b14a0;
  auVar52 = _UNK_005b1490;
  auVar13 = _UNK_005b02f0;
  iVar31 = *(int *)(param_1 + 0x48);
  if (iVar31 == 0x47) {
    if (*(int *)(param_1 + 0x4c) - 2U < 0x1b) {
      uVar8 = param_3[1];
      lVar39 = (long)(int)uVar8;
      uVar9 = *param_3;
      lVar26 = (long)(int)uVar9;
      uVar10 = param_3[2];
      lVar22 = (long)(int)uVar10;
      uVar16 = *param_2;
      uVar32 = param_2[1];
      uVar30 = param_2[2];
      bVar43 = true;
      auVar60 = in_ZMM0._0_16_;
      auVar46 = in_ZMM1._0_32_;
      switch(*(int *)(param_1 + 0x4c)) {
      case 2:
        uVar11 = *(uint *)(param_1 + 0x38);
        if ((int)uVar11 < 1 || (int)param_5 < 1) {
          return param_5;
        }
        uVar12 = *param_7;
        lVar36 = (long)(int)uVar12;
        uVar28 = (ulong)uVar11;
        lVar20 = (ulong)param_5 - 1;
        pauVar2 = (undefined1 (*) [32])(*param_6 + (long)(int)(param_4 * uVar12));
        lVar19 = uVar30 + uVar28;
        uVar27 = uVar28 * 3 + *param_6 + lVar20 * lVar36 + (long)(int)(param_4 * uVar12);
        lVar38 = lVar20 * lVar26 + uVar16;
        lVar35 = lVar20 * lVar39 + uVar32;
        bVar43 = uVar30 < uVar27;
        bVar44 = uVar16 < uVar27;
        bVar45 = uVar32 < uVar27;
        uVar42 = (ulong)(uVar11 & 0x7fffffe0);
        uVar41 = (ulong)(uVar11 & 0x7ffffff8);
        uVar27 = 0;
        pauVar21 = pauVar2;
        do {
          puVar33 = *pauVar2 + uVar27 * lVar36;
          if (uVar11 < 8 ||
              (((int)(uVar8 | uVar12) < 0 ||
               bVar45 && pauVar2 < (undefined1 (*) [32])(lVar35 + uVar28)) ||
              (((int)(uVar9 | uVar12) < 0 ||
               bVar44 && pauVar2 < (undefined1 (*) [32])(lVar38 + uVar28)) ||
              ((int)(uVar10 | uVar12) < 0 ||
              bVar43 && pauVar2 < (undefined1 (*) [32])(lVar20 * lVar22 + lVar19))))) {
            uVar23 = 0;
code_r0x003f3db0:
            do {
              *puVar33 = *(undefined1 *)(uVar30 + uVar23);
              puVar33[1] = *(undefined1 *)(uVar16 + uVar23);
              uVar25 = uVar23 + 1;
              puVar33[2] = *(undefined1 *)(uVar32 + uVar23);
              puVar33 = puVar33 + 3;
              uVar23 = uVar25;
            } while (uVar28 != uVar25);
          }
          else if (uVar11 < 0x20) {
            uVar23 = 0;
code_r0x003f3d34:
            puVar33 = puVar33 + uVar41 * 3;
            pauVar24 = (undefined1 (*) [16])(*pauVar21 + uVar23 * 3);
            do {
              puVar5 = (ulong *)(uVar16 + uVar23);
              puVar6 = (ulong *)(uVar30 + uVar23);
              puVar7 = (ulong *)(uVar32 + uVar23);
              uVar23 = uVar23 + 8;
              auVar69._8_8_ = 0;
              auVar69._0_8_ = *puVar5;
              auVar71._8_8_ = 0;
              auVar71._0_8_ = *puVar6;
              auVar54 = vpunpcklqdq_avx(auVar71,auVar69);
              auVar67._8_8_ = 0;
              auVar67._0_8_ = *puVar7;
              auVar60 = vpshufb_avx(auVar67,auVar13);
              auVar53._8_8_ = 0;
              auVar53._0_8_ = uVar40;
              auVar64 = vpshufb_avx(auVar67,auVar53);
              auVar48 = vpshufb_avx(auVar54,auVar52);
              auVar47._8_8_ = 0;
              auVar47._0_8_ = uVar1;
              auVar54 = vpshufb_avx(auVar54,auVar47);
              auVar60 = vpor_avx(auVar60,auVar48);
              auVar64 = vpor_avx(auVar54,auVar64);
              *(long *)pauVar24[1] = auVar64._0_8_;
              *pauVar24 = auVar60;
              pauVar24 = (undefined1 (*) [16])(pauVar24[1] + 8);
            } while (uVar41 != uVar23);
            uVar23 = uVar41;
            if ((uVar11 & 0x7ffffff8) != uVar11) goto code_r0x003f3db0;
          }
          else {
            uVar23 = 0;
            pauVar37 = pauVar21;
            do {
              pauVar3 = (undefined1 (*) [32])(uVar30 + uVar23);
              auVar46 = *(undefined1 (*) [32])(uVar16 + uVar23);
              pauVar4 = (undefined1 (*) [32])(uVar32 + uVar23);
              uVar23 = uVar23 + 0x20;
              auVar15 = vpalignr_avx2(*pauVar3,*pauVar3,6);
              auVar62 = vpalignr_avx2(auVar46,auVar46,0xb);
              auVar76 = vpalignr_avx2(*pauVar4,auVar15,5);
              auVar15 = vpalignr_avx2(auVar15,auVar62,5);
              auVar62 = vpalignr_avx2(auVar62,*pauVar4,5);
              auVar15 = vpalignr_avx2(auVar62,auVar15,5);
              auVar46 = vpalignr_avx2(auVar46,auVar76,5);
              auVar62 = vpalignr_avx2(auVar76,auVar62,5);
              auVar77._16_16_ = ZEXT116(0) * auVar46._16_16_ | ZEXT116(1) * auVar15._0_16_;
              auVar77._0_16_ = ZEXT116(0) * auVar15._0_16_ | ZEXT116(1) * auVar46._0_16_;
              auVar76 = vperm2i128_avx2(auVar15,auVar62,0x31);
              auVar46 = vpblendd_avx2(auVar62,auVar46,0xf0);
              auVar46 = vpshufb_avx2(auVar46,auVar14);
              auVar15 = vpshufb_avx2(auVar77,auVar14);
              pauVar37[1] = auVar46;
              auVar46 = vpshufb_avx2(auVar76,auVar14);
              *pauVar37 = auVar15;
              pauVar37[2] = auVar46;
              pauVar37 = pauVar37 + 3;
            } while (uVar42 != uVar23);
            if ((uVar11 & 0x7fffffe0) != uVar11) {
              uVar23 = uVar42;
              if ((uVar11 & 0x18) == 0) {
                puVar33 = puVar33 + uVar42 * 3;
                goto code_r0x003f3db0;
              }
              goto code_r0x003f3d34;
            }
          }
          uVar30 = uVar30 + lVar22;
          uVar16 = uVar16 + lVar26;
          uVar32 = uVar32 + lVar39;
          uVar27 = uVar27 + 1;
          pauVar21 = (undefined1 (*) [32])(*pauVar21 + lVar36);
          if (uVar27 == param_5) {
            return param_5;
          }
        } while( true );
      case 3:
        uVar11 = *(uint *)(param_1 + 0x38);
        if ((int)uVar11 < 1 || (int)param_5 < 1) {
          return param_5;
        }
        uVar12 = *param_7;
        lVar36 = (long)(int)uVar12;
        uVar41 = (ulong)uVar11;
        lVar20 = (ulong)param_5 - 1;
        pauVar2 = (undefined1 (*) [32])(*param_6 + (long)(int)(param_4 * uVar12));
        lVar19 = uVar32 + uVar41;
        uVar27 = uVar41 * 3 + *param_6 + lVar20 * lVar36 + (long)(int)(param_4 * uVar12);
        lVar38 = lVar20 * lVar26 + uVar16;
        lVar35 = lVar20 * lVar22 + uVar30;
        bVar43 = uVar32 < uVar27;
        bVar44 = uVar16 < uVar27;
        bVar45 = uVar30 < uVar27;
        uVar42 = (ulong)(uVar11 & 0x7ffffff8);
        uVar27 = 0;
        uVar28 = (ulong)(uVar11 & 0x7fffffe0);
        pauVar21 = pauVar2;
        do {
          puVar33 = *pauVar2 + uVar27 * lVar36;
          if (uVar11 < 8 ||
              (((int)(uVar10 | uVar12) < 0 ||
               bVar45 && pauVar2 < (undefined1 (*) [32])(lVar35 + uVar41)) ||
              (((int)(uVar9 | uVar12) < 0 ||
               bVar44 && pauVar2 < (undefined1 (*) [32])(lVar38 + uVar41)) ||
              ((int)(uVar8 | uVar12) < 0 ||
              bVar43 && pauVar2 < (undefined1 (*) [32])(lVar20 * lVar39 + lVar19))))) {
            uVar23 = 0;
code_r0x003f4370:
            do {
              *puVar33 = *(undefined1 *)(uVar32 + uVar23);
              puVar33[1] = *(undefined1 *)(uVar16 + uVar23);
              uVar25 = uVar23 + 1;
              puVar33[2] = *(undefined1 *)(uVar30 + uVar23);
              puVar33 = puVar33 + 3;
              uVar23 = uVar25;
            } while (uVar41 != uVar25);
          }
          else if (uVar11 < 0x20) {
            uVar23 = 0;
code_r0x003f42f4:
            puVar33 = puVar33 + uVar42 * 3;
            pauVar24 = (undefined1 (*) [16])(*pauVar21 + uVar23 * 3);
            do {
              puVar5 = (ulong *)(uVar16 + uVar23);
              puVar6 = (ulong *)(uVar32 + uVar23);
              puVar7 = (ulong *)(uVar30 + uVar23);
              uVar23 = uVar23 + 8;
              auVar70._8_8_ = 0;
              auVar70._0_8_ = *puVar5;
              auVar72._8_8_ = 0;
              auVar72._0_8_ = *puVar6;
              auVar54 = vpunpcklqdq_avx(auVar72,auVar70);
              auVar68._8_8_ = 0;
              auVar68._0_8_ = *puVar7;
              auVar60 = vpshufb_avx(auVar68,auVar13);
              auVar56._8_8_ = 0;
              auVar56._0_8_ = uVar40;
              auVar64 = vpshufb_avx(auVar68,auVar56);
              auVar48 = vpshufb_avx(auVar54,auVar52);
              auVar49._8_8_ = 0;
              auVar49._0_8_ = uVar1;
              auVar54 = vpshufb_avx(auVar54,auVar49);
              auVar60 = vpor_avx(auVar60,auVar48);
              auVar64 = vpor_avx(auVar54,auVar64);
              *(long *)pauVar24[1] = auVar64._0_8_;
              *pauVar24 = auVar60;
              pauVar24 = (undefined1 (*) [16])(pauVar24[1] + 8);
            } while (uVar42 != uVar23);
            uVar23 = uVar42;
            if ((uVar11 & 0x7ffffff8) != uVar11) goto code_r0x003f4370;
          }
          else {
            uVar23 = 0;
            pauVar37 = pauVar21;
            do {
              pauVar3 = (undefined1 (*) [32])(uVar32 + uVar23);
              auVar46 = *(undefined1 (*) [32])(uVar16 + uVar23);
              pauVar4 = (undefined1 (*) [32])(uVar30 + uVar23);
              uVar23 = uVar23 + 0x20;
              auVar15 = vpalignr_avx2(*pauVar3,*pauVar3,6);
              auVar62 = vpalignr_avx2(auVar46,auVar46,0xb);
              auVar76 = vpalignr_avx2(*pauVar4,auVar15,5);
              auVar15 = vpalignr_avx2(auVar15,auVar62,5);
              auVar62 = vpalignr_avx2(auVar62,*pauVar4,5);
              auVar15 = vpalignr_avx2(auVar62,auVar15,5);
              auVar46 = vpalignr_avx2(auVar46,auVar76,5);
              auVar62 = vpalignr_avx2(auVar76,auVar62,5);
              auVar78._16_16_ = ZEXT116(0) * auVar46._16_16_ | ZEXT116(1) * auVar15._0_16_;
              auVar78._0_16_ = ZEXT116(0) * auVar15._0_16_ | ZEXT116(1) * auVar46._0_16_;
              auVar76 = vperm2i128_avx2(auVar15,auVar62,0x31);
              auVar46 = vpblendd_avx2(auVar62,auVar46,0xf0);
              auVar46 = vpshufb_avx2(auVar46,auVar14);
              auVar15 = vpshufb_avx2(auVar78,auVar14);
              pauVar37[1] = auVar46;
              auVar46 = vpshufb_avx2(auVar76,auVar14);
              *pauVar37 = auVar15;
              pauVar37[2] = auVar46;
              pauVar37 = pauVar37 + 3;
            } while (uVar28 != uVar23);
            if ((uVar11 & 0x7fffffe0) != uVar11) {
              uVar23 = uVar28;
              if ((uVar11 & 0x18) == 0) {
                puVar33 = puVar33 + uVar28 * 3;
                goto code_r0x003f4370;
              }
              goto code_r0x003f42f4;
            }
          }
          uVar32 = uVar32 + lVar39;
          uVar16 = uVar16 + lVar26;
          uVar30 = uVar30 + lVar22;
          uVar27 = uVar27 + 1;
          pauVar21 = (undefined1 (*) [32])(*pauVar21 + lVar36);
          if (uVar27 == param_5) {
            return param_5;
          }
        } while( true );
      case 0x19:
        bVar43 = false;
      case 0x1a:
        if ((int)param_5 < 1) {
          return param_5;
        }
        lVar20 = *param_6;
        uVar11 = *param_7;
        lVar35 = (long)(int)uVar11;
        uVar12 = *(uint *)(param_1 + 0x38);
        uVar40 = (ulong)uVar12;
        lVar19 = (long)(int)(param_4 * uVar11);
        uVar1 = lVar20 + lVar19;
        if (!bVar43) {
          if ((int)uVar12 < 1) {
            return param_5;
          }
          auVar13 = vpcmpeqd_avx(auVar60,auVar60);
          auVar14 = vpcmpeqd_avx2(auVar46,auVar46);
          lVar36 = (ulong)param_5 - 1;
          lVar38 = uVar16 + uVar40;
          uVar27 = lVar20 + lVar36 * lVar35 + uVar40 * 4 + lVar19;
          lVar20 = lVar36 * lVar22 + uVar30;
          lVar19 = lVar36 * lVar39 + uVar32;
          bVar43 = uVar30 < uVar27;
          bVar44 = uVar16 < uVar27;
          bVar45 = uVar32 < uVar27;
          uVar42 = (ulong)(uVar12 & 0x7fffffe0);
          uVar41 = (ulong)(uVar12 & 0x7ffffff8);
          uVar28 = 0;
          uVar27 = uVar1;
          do {
            lVar34 = uVar28 * lVar35 + uVar1;
            if (uVar12 < 8 ||
                (((int)(uVar8 | uVar11) < 0 || bVar45 && uVar1 < lVar19 + uVar40) ||
                (((int)(uVar9 | uVar11) < 0 || bVar44 && uVar1 < (ulong)(lVar36 * lVar26 + lVar38))
                || ((int)(uVar10 | uVar11) < 0 || bVar43 && uVar1 < lVar20 + uVar40)))) {
              uVar23 = 0;
code_r0x003f4882:
              lVar29 = 0;
              do {
                *(undefined1 *)(lVar34 + lVar29 * 4) = 0xff;
                *(undefined1 *)(lVar34 + 1 + lVar29 * 4) = *(undefined1 *)(uVar23 + uVar30 + lVar29)
                ;
                *(undefined1 *)(lVar34 + 2 + lVar29 * 4) = *(undefined1 *)(uVar16 + uVar23 + lVar29)
                ;
                *(undefined1 *)(lVar34 + 3 + lVar29 * 4) = *(undefined1 *)(uVar32 + uVar23 + lVar29)
                ;
                lVar29 = lVar29 + 1;
              } while (uVar40 - uVar23 != lVar29);
            }
            else {
              uVar23 = 0;
              if (uVar12 < 0x20) {
code_r0x003f4832:
                lVar34 = lVar34 + uVar41 * 4;
                do {
                  auVar51._8_8_ = 0;
                  auVar51._0_8_ = *(ulong *)(uVar30 + uVar23);
                  auVar52 = vpunpcklbw_avx(auVar13,auVar51);
                  auVar59._8_8_ = 0;
                  auVar59._0_8_ = *(ulong *)(uVar16 + uVar23);
                  auVar63._8_8_ = 0;
                  auVar63._0_8_ = *(ulong *)(uVar32 + uVar23);
                  auVar60 = vpunpcklbw_avx(auVar59,auVar63);
                  auVar64 = vpunpcklwd_avx(auVar52,auVar60);
                  auVar52 = vpunpckhwd_avx(auVar52,auVar60);
                  *(undefined1 (*) [16])(uVar27 + 0x10 + uVar23 * 4) = auVar52;
                  *(undefined1 (*) [16])(uVar27 + uVar23 * 4) = auVar64;
                  uVar23 = uVar23 + 8;
                } while (uVar41 != uVar23);
                uVar23 = uVar41;
                if ((uVar12 & 0x7ffffff8) != uVar12) goto code_r0x003f4882;
              }
              else {
                do {
                  auVar62 = vpunpcklbw_avx2(auVar14,*(undefined1 (*) [32])(uVar30 + uVar23));
                  auVar76 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar16 + uVar23),
                                            *(undefined1 (*) [32])(uVar32 + uVar23));
                  auVar46 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar16 + uVar23),
                                            *(undefined1 (*) [32])(uVar32 + uVar23));
                  auVar15 = vpunpckhbw_avx2(auVar14,*(undefined1 (*) [32])(uVar30 + uVar23));
                  auVar78 = vpunpcklwd_avx2(auVar62,auVar76);
                  auVar77 = vpunpcklwd_avx2(auVar15,auVar46);
                  auVar46 = vpunpckhwd_avx2(auVar15,auVar46);
                  auVar15 = vpunpckhwd_avx2(auVar62,auVar76);
                  auVar61._16_16_ = ZEXT116(0) * auVar78._16_16_ | ZEXT116(1) * auVar15._0_16_;
                  auVar61._0_16_ = ZEXT116(0) * auVar15._0_16_ | ZEXT116(1) * auVar78._0_16_;
                  auVar75._16_16_ = ZEXT116(0) * auVar77._16_16_ | ZEXT116(1) * auVar46._0_16_;
                  auVar75._0_16_ = ZEXT116(0) * auVar46._0_16_ | ZEXT116(1) * auVar77._0_16_;
                  auVar15 = vperm2i128_avx2(auVar78,auVar15,0x31);
                  auVar46 = vperm2i128_avx2(auVar77,auVar46,0x31);
                  *(undefined1 (*) [32])(uVar27 + 0x20 + uVar23 * 4) = auVar75;
                  *(undefined1 (*) [32])(uVar27 + uVar23 * 4) = auVar61;
                  *(undefined1 (*) [32])(uVar27 + 0x60 + uVar23 * 4) = auVar46;
                  *(undefined1 (*) [32])(uVar27 + 0x40 + uVar23 * 4) = auVar15;
                  uVar23 = uVar23 + 0x20;
                } while (uVar42 != uVar23);
                if ((uVar12 & 0x7fffffe0) != uVar12) {
                  uVar23 = uVar42;
                  if ((uVar12 & 0x18) == 0) {
                    lVar34 = lVar34 + uVar42 * 4;
                    goto code_r0x003f4882;
                  }
                  goto code_r0x003f4832;
                }
              }
            }
            uVar30 = uVar30 + lVar22;
            uVar16 = uVar16 + lVar26;
            uVar32 = uVar32 + lVar39;
            uVar28 = uVar28 + 1;
            uVar27 = uVar27 + lVar35;
            if (uVar28 == param_5) {
              return param_5;
            }
          } while( true );
        }
        if ((int)uVar12 < 1) {
          return param_5;
        }
        lVar38 = uVar16 + uVar40;
        auVar13 = vpcmpeqd_avx(auVar60,auVar60);
        auVar14 = vpcmpeqd_avx2(auVar46,auVar46);
        lVar36 = (ulong)param_5 - 1;
        uVar27 = lVar20 + lVar36 * lVar35 + uVar40 * 4 + lVar19;
        lVar20 = lVar36 * lVar22 + uVar30;
        lVar19 = lVar36 * lVar39 + uVar32;
        bVar43 = uVar30 < uVar27;
        bVar44 = uVar16 < uVar27;
        bVar45 = uVar32 < uVar27;
        uVar42 = (ulong)(uVar12 & 0x7fffffe0);
        uVar41 = (ulong)(uVar12 & 0x7ffffff8);
        uVar28 = 0;
        uVar27 = uVar1;
        do {
          lVar34 = uVar28 * lVar35 + uVar1;
          if (uVar12 < 8 ||
              (((int)(uVar11 | uVar8) < 0 || bVar45 && uVar1 < lVar19 + uVar40) ||
              (((int)(uVar9 | uVar11) < 0 || bVar44 && uVar1 < (ulong)(lVar36 * lVar26 + lVar38)) ||
              ((int)(uVar10 | uVar11) < 0 || bVar43 && uVar1 < lVar20 + uVar40)))) {
            uVar23 = 0;
code_r0x003f45ff:
            lVar29 = 0;
            do {
              *(undefined1 *)(lVar34 + lVar29 * 4) = *(undefined1 *)(uVar23 + uVar30 + lVar29);
              *(undefined1 *)(lVar34 + 1 + lVar29 * 4) = *(undefined1 *)(uVar16 + uVar23 + lVar29);
              *(undefined1 *)(lVar34 + 2 + lVar29 * 4) = *(undefined1 *)(uVar32 + uVar23 + lVar29);
              *(undefined1 *)(lVar34 + 3 + lVar29 * 4) = 0xff;
              lVar29 = lVar29 + 1;
            } while (uVar40 - uVar23 != lVar29);
          }
          else {
            uVar23 = 0;
            if (uVar12 < 0x20) {
code_r0x003f45ad:
              lVar34 = lVar34 + uVar41 * 4;
              do {
                auVar50._8_8_ = 0;
                auVar50._0_8_ = *(ulong *)(uVar30 + uVar23);
                auVar57._8_8_ = 0;
                auVar57._0_8_ = *(ulong *)(uVar16 + uVar23);
                auVar52 = vpunpcklbw_avx(auVar50,auVar57);
                auVar58._8_8_ = 0;
                auVar58._0_8_ = *(ulong *)(uVar32 + uVar23);
                auVar60 = vpunpcklbw_avx(auVar58,auVar13);
                auVar64 = vpunpcklwd_avx(auVar52,auVar60);
                auVar52 = vpunpckhwd_avx(auVar52,auVar60);
                *(undefined1 (*) [16])(uVar27 + 0x10 + uVar23 * 4) = auVar52;
                *(undefined1 (*) [16])(uVar27 + uVar23 * 4) = auVar64;
                uVar23 = uVar23 + 8;
              } while (uVar41 != uVar23);
              uVar23 = uVar41;
              if ((uVar12 & 0x7ffffff8) != uVar12) goto code_r0x003f45ff;
            }
            else {
              do {
                auVar62 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar30 + uVar23),
                                          *(undefined1 (*) [32])(uVar16 + uVar23));
                auVar46 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar30 + uVar23),
                                          *(undefined1 (*) [32])(uVar16 + uVar23));
                auVar76 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar32 + uVar23),auVar14);
                auVar15 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar32 + uVar23),auVar14);
                auVar78 = vpunpcklwd_avx2(auVar62,auVar76);
                auVar77 = vpunpcklwd_avx2(auVar46,auVar15);
                auVar46 = vpunpckhwd_avx2(auVar46,auVar15);
                auVar15 = vpunpckhwd_avx2(auVar62,auVar76);
                auVar66._16_16_ = ZEXT116(0) * auVar78._16_16_ | ZEXT116(1) * auVar15._0_16_;
                auVar66._0_16_ = ZEXT116(0) * auVar15._0_16_ | ZEXT116(1) * auVar78._0_16_;
                auVar74._16_16_ = ZEXT116(0) * auVar77._16_16_ | ZEXT116(1) * auVar46._0_16_;
                auVar74._0_16_ = ZEXT116(0) * auVar46._0_16_ | ZEXT116(1) * auVar77._0_16_;
                auVar15 = vperm2i128_avx2(auVar78,auVar15,0x31);
                auVar46 = vperm2i128_avx2(auVar77,auVar46,0x31);
                *(undefined1 (*) [32])(uVar27 + 0x20 + uVar23 * 4) = auVar74;
                *(undefined1 (*) [32])(uVar27 + uVar23 * 4) = auVar66;
                *(undefined1 (*) [32])(uVar27 + 0x60 + uVar23 * 4) = auVar46;
                *(undefined1 (*) [32])(uVar27 + 0x40 + uVar23 * 4) = auVar15;
                uVar23 = uVar23 + 0x20;
              } while (uVar42 != uVar23);
              if ((uVar12 & 0x7fffffe0) != uVar12) {
                uVar23 = uVar42;
                if ((uVar12 & 0x18) == 0) {
                  lVar34 = lVar34 + uVar42 * 4;
                  goto code_r0x003f45ff;
                }
                goto code_r0x003f45ad;
              }
            }
          }
          uVar30 = uVar30 + lVar22;
          uVar16 = uVar16 + lVar26;
          uVar32 = uVar32 + lVar39;
          uVar28 = uVar28 + 1;
          uVar27 = uVar27 + lVar35;
          if (uVar28 == param_5) {
            return param_5;
          }
        } while( true );
      case 0x1b:
        bVar43 = false;
      case 0x1c:
        if ((int)param_5 < 1) {
          return param_5;
        }
        lVar20 = *param_6;
        uVar11 = *param_7;
        lVar35 = (long)(int)uVar11;
        uVar12 = *(uint *)(param_1 + 0x38);
        uVar40 = (ulong)uVar12;
        lVar19 = (long)(int)(param_4 * uVar11);
        uVar1 = lVar20 + lVar19;
        if (!bVar43) {
          if ((int)uVar12 < 1) {
            return param_5;
          }
          auVar13 = vpcmpeqd_avx(auVar60,auVar60);
          auVar14 = vpcmpeqd_avx2(auVar46,auVar46);
          lVar36 = (ulong)param_5 - 1;
          lVar38 = uVar16 + uVar40;
          uVar27 = lVar20 + lVar36 * lVar35 + uVar40 * 4 + lVar19;
          lVar20 = lVar36 * lVar39 + uVar32;
          lVar19 = lVar36 * lVar22 + uVar30;
          bVar43 = uVar32 < uVar27;
          bVar44 = uVar16 < uVar27;
          bVar45 = uVar30 < uVar27;
          uVar42 = (ulong)(uVar12 & 0x7fffffe0);
          uVar41 = (ulong)(uVar12 & 0x7ffffff8);
          uVar28 = 0;
          uVar27 = uVar1;
          do {
            lVar34 = uVar28 * lVar35 + uVar1;
            if (uVar12 < 8 ||
                (((int)(uVar10 | uVar11) < 0 || bVar45 && uVar1 < lVar19 + uVar40) ||
                (((int)(uVar9 | uVar11) < 0 || bVar44 && uVar1 < (ulong)(lVar36 * lVar26 + lVar38))
                || ((int)(uVar8 | uVar11) < 0 || bVar43 && uVar1 < lVar20 + uVar40)))) {
              uVar23 = 0;
code_r0x003f4b02:
              lVar29 = 0;
              do {
                *(undefined1 *)(lVar34 + lVar29 * 4) = 0xff;
                *(undefined1 *)(lVar34 + 1 + lVar29 * 4) = *(undefined1 *)(uVar23 + uVar32 + lVar29)
                ;
                *(undefined1 *)(lVar34 + 2 + lVar29 * 4) = *(undefined1 *)(uVar16 + uVar23 + lVar29)
                ;
                *(undefined1 *)(lVar34 + 3 + lVar29 * 4) = *(undefined1 *)(uVar30 + uVar23 + lVar29)
                ;
                lVar29 = lVar29 + 1;
              } while (uVar40 - uVar23 != lVar29);
            }
            else {
              uVar23 = 0;
              if (uVar12 < 0x20) {
code_r0x003f4ab2:
                lVar34 = lVar34 + uVar41 * 4;
                do {
                  auVar52._8_8_ = 0;
                  auVar52._0_8_ = *(ulong *)(uVar32 + uVar23);
                  auVar52 = vpunpcklbw_avx(auVar13,auVar52);
                  auVar60._8_8_ = 0;
                  auVar60._0_8_ = *(ulong *)(uVar16 + uVar23);
                  auVar64._8_8_ = 0;
                  auVar64._0_8_ = *(ulong *)(uVar30 + uVar23);
                  auVar60 = vpunpcklbw_avx(auVar60,auVar64);
                  auVar64 = vpunpcklwd_avx(auVar52,auVar60);
                  auVar52 = vpunpckhwd_avx(auVar52,auVar60);
                  *(undefined1 (*) [16])(uVar27 + 0x10 + uVar23 * 4) = auVar52;
                  *(undefined1 (*) [16])(uVar27 + uVar23 * 4) = auVar64;
                  uVar23 = uVar23 + 8;
                } while (uVar41 != uVar23);
                uVar23 = uVar41;
                if ((uVar12 & 0x7ffffff8) != uVar12) goto code_r0x003f4b02;
              }
              else {
                do {
                  auVar62 = vpunpcklbw_avx2(auVar14,*(undefined1 (*) [32])(uVar32 + uVar23));
                  auVar76 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar16 + uVar23),
                                            *(undefined1 (*) [32])(uVar30 + uVar23));
                  auVar46 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar16 + uVar23),
                                            *(undefined1 (*) [32])(uVar30 + uVar23));
                  auVar15 = vpunpckhbw_avx2(auVar14,*(undefined1 (*) [32])(uVar32 + uVar23));
                  auVar78 = vpunpcklwd_avx2(auVar62,auVar76);
                  auVar77 = vpunpcklwd_avx2(auVar15,auVar46);
                  auVar46 = vpunpckhwd_avx2(auVar15,auVar46);
                  auVar15 = vpunpckhwd_avx2(auVar62,auVar76);
                  auVar62._16_16_ = ZEXT116(0) * auVar78._16_16_ | ZEXT116(1) * auVar15._0_16_;
                  auVar62._0_16_ = ZEXT116(0) * auVar15._0_16_ | ZEXT116(1) * auVar78._0_16_;
                  auVar76._16_16_ = ZEXT116(0) * auVar77._16_16_ | ZEXT116(1) * auVar46._0_16_;
                  auVar76._0_16_ = ZEXT116(0) * auVar46._0_16_ | ZEXT116(1) * auVar77._0_16_;
                  auVar15 = vperm2i128_avx2(auVar78,auVar15,0x31);
                  auVar46 = vperm2i128_avx2(auVar77,auVar46,0x31);
                  *(undefined1 (*) [32])(uVar27 + 0x20 + uVar23 * 4) = auVar76;
                  *(undefined1 (*) [32])(uVar27 + uVar23 * 4) = auVar62;
                  *(undefined1 (*) [32])(uVar27 + 0x60 + uVar23 * 4) = auVar46;
                  *(undefined1 (*) [32])(uVar27 + 0x40 + uVar23 * 4) = auVar15;
                  uVar23 = uVar23 + 0x20;
                } while (uVar42 != uVar23);
                if ((uVar12 & 0x7fffffe0) != uVar12) {
                  uVar23 = uVar42;
                  if ((uVar12 & 0x18) == 0) {
                    lVar34 = lVar34 + uVar42 * 4;
                    goto code_r0x003f4b02;
                  }
                  goto code_r0x003f4ab2;
                }
              }
            }
            uVar32 = uVar32 + lVar39;
            uVar16 = uVar16 + lVar26;
            uVar30 = uVar30 + lVar22;
            uVar28 = uVar28 + 1;
            uVar27 = uVar27 + lVar35;
            if (uVar28 == param_5) {
              return param_5;
            }
          } while( true );
        }
        if ((int)uVar12 < 1) {
          return param_5;
        }
        lVar38 = uVar16 + uVar40;
        auVar13 = vpcmpeqd_avx(auVar60,auVar60);
        auVar14 = vpcmpeqd_avx2(auVar46,auVar46);
        lVar36 = (ulong)param_5 - 1;
        uVar27 = lVar20 + lVar36 * lVar35 + uVar40 * 4 + lVar19;
        lVar20 = lVar36 * lVar39 + uVar32;
        lVar19 = lVar36 * lVar22 + uVar30;
        bVar43 = uVar32 < uVar27;
        bVar44 = uVar16 < uVar27;
        bVar45 = uVar30 < uVar27;
        uVar42 = (ulong)(uVar12 & 0x7fffffe0);
        uVar41 = (ulong)(uVar12 & 0x7ffffff8);
        uVar28 = 0;
        uVar27 = uVar1;
        do {
          lVar34 = uVar28 * lVar35 + uVar1;
          if (uVar12 < 8 ||
              (((int)(uVar11 | uVar10) < 0 || bVar45 && uVar1 < lVar19 + uVar40) ||
              (((int)(uVar9 | uVar11) < 0 || bVar44 && uVar1 < (ulong)(lVar36 * lVar26 + lVar38)) ||
              ((int)(uVar8 | uVar11) < 0 || bVar43 && uVar1 < lVar20 + uVar40)))) {
            uVar23 = 0;
code_r0x003f402f:
            lVar29 = 0;
            do {
              *(undefined1 *)(lVar34 + lVar29 * 4) = *(undefined1 *)(uVar23 + uVar32 + lVar29);
              *(undefined1 *)(lVar34 + 1 + lVar29 * 4) = *(undefined1 *)(uVar16 + uVar23 + lVar29);
              *(undefined1 *)(lVar34 + 2 + lVar29 * 4) = *(undefined1 *)(uVar30 + uVar23 + lVar29);
              *(undefined1 *)(lVar34 + 3 + lVar29 * 4) = 0xff;
              lVar29 = lVar29 + 1;
            } while (uVar40 - uVar23 != lVar29);
          }
          else {
            uVar23 = 0;
            if (uVar12 < 0x20) {
code_r0x003f3fdd:
              lVar34 = lVar34 + uVar41 * 4;
              do {
                auVar48._8_8_ = 0;
                auVar48._0_8_ = *(ulong *)(uVar32 + uVar23);
                auVar54._8_8_ = 0;
                auVar54._0_8_ = *(ulong *)(uVar16 + uVar23);
                auVar52 = vpunpcklbw_avx(auVar48,auVar54);
                auVar55._8_8_ = 0;
                auVar55._0_8_ = *(ulong *)(uVar30 + uVar23);
                auVar60 = vpunpcklbw_avx(auVar55,auVar13);
                auVar64 = vpunpcklwd_avx(auVar52,auVar60);
                auVar52 = vpunpckhwd_avx(auVar52,auVar60);
                *(undefined1 (*) [16])(uVar27 + 0x10 + uVar23 * 4) = auVar52;
                *(undefined1 (*) [16])(uVar27 + uVar23 * 4) = auVar64;
                uVar23 = uVar23 + 8;
              } while (uVar41 != uVar23);
              uVar23 = uVar41;
              if ((uVar12 & 0x7ffffff8) != uVar12) goto code_r0x003f402f;
            }
            else {
              do {
                auVar62 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar32 + uVar23),
                                          *(undefined1 (*) [32])(uVar16 + uVar23));
                auVar46 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar32 + uVar23),
                                          *(undefined1 (*) [32])(uVar16 + uVar23));
                auVar76 = vpunpcklbw_avx2(*(undefined1 (*) [32])(uVar30 + uVar23),auVar14);
                auVar15 = vpunpckhbw_avx2(*(undefined1 (*) [32])(uVar30 + uVar23),auVar14);
                auVar78 = vpunpcklwd_avx2(auVar62,auVar76);
                auVar77 = vpunpcklwd_avx2(auVar46,auVar15);
                auVar46 = vpunpckhwd_avx2(auVar46,auVar15);
                auVar15 = vpunpckhwd_avx2(auVar62,auVar76);
                auVar65._16_16_ = ZEXT116(0) * auVar78._16_16_ | ZEXT116(1) * auVar15._0_16_;
                auVar65._0_16_ = ZEXT116(0) * auVar15._0_16_ | ZEXT116(1) * auVar78._0_16_;
                auVar73._16_16_ = ZEXT116(0) * auVar77._16_16_ | ZEXT116(1) * auVar46._0_16_;
                auVar73._0_16_ = ZEXT116(0) * auVar46._0_16_ | ZEXT116(1) * auVar77._0_16_;
                auVar15 = vperm2i128_avx2(auVar78,auVar15,0x31);
                auVar46 = vperm2i128_avx2(auVar77,auVar46,0x31);
                *(undefined1 (*) [32])(uVar27 + 0x20 + uVar23 * 4) = auVar73;
                *(undefined1 (*) [32])(uVar27 + uVar23 * 4) = auVar65;
                *(undefined1 (*) [32])(uVar27 + 0x60 + uVar23 * 4) = auVar46;
                *(undefined1 (*) [32])(uVar27 + 0x40 + uVar23 * 4) = auVar15;
                uVar23 = uVar23 + 0x20;
              } while (uVar42 != uVar23);
              if ((uVar12 & 0x7fffffe0) != uVar12) {
                uVar23 = uVar42;
                if ((uVar12 & 0x18) == 0) {
                  lVar34 = lVar34 + uVar42 * 4;
                  goto code_r0x003f402f;
                }
                goto code_r0x003f3fdd;
              }
            }
          }
          uVar32 = uVar32 + lVar39;
          uVar16 = uVar16 + lVar26;
          uVar30 = uVar30 + lVar22;
          uVar28 = uVar28 + 1;
          uVar27 = uVar27 + lVar35;
          if (uVar28 == param_5) {
            return param_5;
          }
        } while( true );
      }
    }
    iVar31 = 0x47;
  }
  uVar17 = av_get_pix_fmt_name(iVar31);
  uVar18 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x4c));
  av_log(param_1,0x10,&UNK_005931bd,uVar17,uVar18);
  return param_5;
}


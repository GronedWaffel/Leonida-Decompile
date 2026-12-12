/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_rggb16be_to_rgb48_copy
               (undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
               uint param_5)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  undefined1 (*pauVar6) [32];
  undefined1 (*pauVar7) [32];
  long lVar8;
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [32];
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [32];
  undefined1 (*pauVar15) [32];
  undefined1 (*pauVar16) [32];
  undefined1 (*pauVar17) [32];
  undefined1 (*pauVar18) [32];
  undefined1 (*pauVar19) [32];
  undefined1 (*pauVar20) [32];
  undefined1 (*pauVar21) [32];
  undefined1 (*pauVar22) [32];
  undefined1 (*pauVar23) [32];
  undefined1 (*pauVar24) [32];
  undefined1 (*pauVar25) [32];
  undefined1 (*pauVar26) [32];
  undefined1 (*pauVar27) [32];
  undefined1 (*pauVar28) [32];
  undefined1 (*pauVar29) [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined2 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  long lVar44;
  long lVar45;
  undefined1 (*pauVar46) [32];
  undefined2 *puVar47;
  long lVar48;
  int iVar49;
  uint uVar50;
  int iVar51;
  undefined1 (*pauVar52) [32];
  undefined2 *puVar53;
  ulong uVar54;
  ushort uVar55;
  ushort uVar56;
  undefined2 uVar57;
  uint uVar58;
  long lVar59;
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined8 uVar66;
  undefined8 uVar67;
  undefined1 auVar68 [16];
  
  auVar43 = _UNK_005e2040;
  auVar41 = _UNK_005e1760;
  if (0 < (int)param_5) {
    lVar44 = (long)param_2;
    iVar49 = 0;
    lVar45 = (long)(param_4 / 2);
    pauVar52 = param_1;
    iVar51 = 0;
    if (0x1a0 < param_5) {
      uVar58 = param_5 - 1 >> 1;
      uVar54 = (ulong)uVar58;
      lVar59 = uVar54 * 0xc;
      lVar48 = lVar59 + lVar45 * 2;
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar59 + 10);
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar59 + 0xc);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar59 + 6);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + lVar59 + 10);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + lVar59 + 8);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar48 + 6);
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar48 + 0xc);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar59 + 4);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar48 + 4);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar48 + 2);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar59 + 8);
      pauVar20 = (undefined1 (*) [32])(*param_3 + lVar59 + 2);
      pauVar21 = (undefined1 (*) [32])(*param_1 + lVar44 + 4 + uVar54 * 4);
      pauVar22 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 10);
      pauVar23 = (undefined1 (*) [32])(*param_1 + lVar44 + 2 + uVar54 * 4);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 4);
      pauVar25 = (undefined1 (*) [32])(*param_1 + uVar54 * 4 + 4);
      pauVar26 = (undefined1 (*) [32])(*param_1 + uVar54 * 4 + 2);
      pauVar7 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar46 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2);
      pauVar5 = (undefined1 (*) [32])(*param_3 + lVar45 * 2);
      pauVar6 = (undefined1 (*) [32])(*param_1 + lVar44);
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar4 = (undefined1 (*) [32])(*param_1 + 2);
      iVar51 = iVar49;
      if ((((((((((pauVar15 <= pauVar24 || pauVar14 <= pauVar22) &&
                 (pauVar10 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                (pauVar11 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               (((pauVar9 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 8) &&
                 (pauVar12 <= pauVar24 ||
                  pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8))) &&
                ((pauVar16 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 ((pauVar17 <= pauVar24 ||
                   pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2) &&
                  (pauVar18 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))
                  ))))))) &&
              (pauVar19 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 6))) &&
             (((((pauVar20 <= pauVar24 || pauVar14 <= param_3 &&
                 (pauVar13 <= pauVar24 ||
                  pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))) &&
                (pauVar21 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2)))
               && ((pauVar25 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 2) &&
                   (pauVar23 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar44)))))
              && (pauVar26 <= pauVar24 || pauVar14 <= param_1)))) &&
            (((pauVar10 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 10) &&
              (pauVar11 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar9 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 8) &&
              (((pauVar12 <= pauVar22 ||
                 pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8) &&
                (pauVar16 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 2))) &&
               (pauVar17 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2)
               )))))))) &&
           (((((((pauVar18 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2)
                 && (pauVar19 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                (pauVar20 <= pauVar22 || pauVar15 <= param_3)) &&
               ((pauVar13 <= pauVar22 ||
                 pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6) &&
                (pauVar21 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))))
               ) && (((pauVar25 <= pauVar22 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2) &&
                      (((pauVar23 <= pauVar22 ||
                         pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar44) &&
                        (pauVar26 <= pauVar22 || pauVar15 <= param_1)) &&
                       (pauVar11 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 4)))))
                     && ((pauVar9 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 8) &&
                         (pauVar12 <= pauVar7 ||
                          pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8))))))) &&
             ((pauVar16 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (((pauVar17 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2)
                && (pauVar18 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))
                ) && ((pauVar19 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 6) &&
                      ((((pauVar20 <= pauVar7 || pauVar10 <= param_3 &&
                         (pauVar13 <= pauVar7 ||
                          pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))) &&
                        (pauVar21 <= pauVar7 ||
                         pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))) &&
                       ((pauVar25 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
                        (pauVar23 <= pauVar7 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar44)
                        )))))))))))) &&
            ((pauVar26 <= pauVar7 || pauVar10 <= param_1 &&
             ((pauVar9 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 8) &&
              (pauVar12 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8))
              ))))))) &&
          ((((pauVar16 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 2) &&
             (((pauVar17 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2)
               && (pauVar18 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))
               ) && (pauVar19 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar20 <= pauVar46 || pauVar11 <= param_3 &&
              (pauVar13 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))
              ) && (pauVar21 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2)
                   )))) &&
           (((((pauVar25 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (pauVar23 <= pauVar46 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar44))) &&
              ((pauVar26 <= pauVar46 || pauVar11 <= param_1 &&
               (((pauVar12 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8)
                 && (pauVar16 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                (pauVar17 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2))
                ))))) &&
             ((pauVar18 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2) &&
              (pauVar19 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar20 <= pauVar1 || pauVar9 <= param_3 &&
              ((((pauVar13 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6)
                 && (pauVar21 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))
                 ) && ((pauVar25 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       ((((pauVar23 <= pauVar1 ||
                           pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar44) &&
                          (pauVar26 <= pauVar1 || pauVar9 <= param_1)) &&
                         (pauVar16 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2)))
                        && ((pauVar17 <= pauVar27 ||
                             pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2) &&
                            (pauVar18 <= pauVar27 ||
                             pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))))))))) &&
               (pauVar19 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
             (((pauVar20 <= pauVar27 || pauVar12 <= param_3 &&
               (pauVar13 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6)
               )) && ((((pauVar21 <= pauVar27 ||
                         pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2) &&
                        (((pauVar25 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 2)
                          && (pauVar23 <= pauVar27 ||
                              pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar44))) &&
                         (pauVar26 <= pauVar27 || pauVar12 <= param_1)))) &&
                       (((pauVar17 <= pauVar2 ||
                          pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2) &&
                         (pauVar18 <= pauVar2 ||
                          pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))) &&
                        (pauVar19 <= pauVar2 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 6)))))
                      && ((pauVar20 <= pauVar2 || pauVar16 <= param_3 &&
                          (pauVar13 <= pauVar2 ||
                           pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))))))))))))))
          ) && (((((pauVar21 <= pauVar2 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2)
                   && (((pauVar25 <= pauVar2 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2) &&
                        (pauVar23 <= pauVar2 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar44)
                        )) && (pauVar26 <= pauVar2 || pauVar16 <= param_1)))) &&
                  ((pauVar18 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2)
                   && (pauVar19 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 6)))))
                 && ((pauVar20 <= pauVar28 || pauVar17 <= param_3 &&
                     (((pauVar13 <= pauVar28 ||
                        pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6) &&
                       (pauVar21 <= pauVar28 ||
                        pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))) &&
                      ((pauVar25 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (((((pauVar23 <= pauVar28 ||
                            pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar44) &&
                           (pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2) ||
                            pauVar17 <= param_1)) &&
                          (pauVar19 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 6)))
                         && ((pauVar20 <= pauVar5 || pauVar18 <= param_3 &&
                             (pauVar13 <= pauVar5 ||
                              pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))))) &&
                        (pauVar21 <= pauVar5 ||
                         pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))))))))))) &&
                (((((pauVar25 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 2) &&
                    (pauVar23 <= pauVar5 || pauVar18 <= pauVar6)) &&
                   ((pauVar26 <= pauVar5 || pauVar18 <= param_1 &&
                    (((pauVar20 <= pauVar3 || pauVar19 <= param_3 &&
                      (pauVar13 <= pauVar3 || pauVar19 <= pauVar29)) &&
                     (pauVar21 <= pauVar3 ||
                      pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))))))) &&
                  (((((pauVar25 <= pauVar3 || pauVar19 <= pauVar4 &&
                      (pauVar23 <= pauVar3 || pauVar19 <= pauVar6)) &&
                     ((pauVar26 <= pauVar3 || pauVar19 <= param_1 &&
                      ((pauVar13 <= param_3 || pauVar20 <= pauVar29 &&
                       (pauVar21 <= param_3 ||
                        pauVar20 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))))))) &&
                    (pauVar25 <= param_3 || pauVar20 <= pauVar4)) &&
                   ((((pauVar23 <= param_3 || pauVar20 <= pauVar6 &&
                      (pauVar26 <= param_3 || pauVar20 <= param_1)) &&
                     (pauVar21 <= pauVar29 ||
                      pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar44 + 2))) &&
                    ((pauVar25 <= pauVar29 || pauVar13 <= pauVar4 &&
                     (pauVar23 <= pauVar29 || pauVar13 <= pauVar6)))))))) &&
                 (pauVar26 <= pauVar29 || pauVar13 <= param_1)))))) {
        uVar58 = uVar58 + 1;
        uVar50 = uVar58 & 7;
        uVar54 = 8;
        if (uVar50 != 0) {
          uVar54 = (ulong)uVar50;
        }
        lVar59 = 0;
        lVar48 = uVar58 - uVar54;
        pauVar7 = (undefined1 (*) [32])((long)param_3 + lVar48 * 0xc);
        pauVar46 = param_3;
        do {
          auVar42 = _UNK_005e1be0;
          auVar30 = *(undefined1 (*) [32])(*pauVar6 + lVar59 * 4);
          auVar31 = *(undefined1 (*) [32])(*param_1 + lVar59 * 4);
          auVar35 = vpshufb_avx2(auVar30,auVar43);
          auVar68 = auVar35._0_16_;
          auVar63 = vpsrld_avx(auVar68,0x10);
          auVar62 = vpsrld_avx(auVar35._16_16_,0x10);
          auVar33 = vpblendw_avx(auVar35._16_16_,(undefined1  [16])0x0,0xaa);
          auVar62 = vpackusdw_avx(auVar63,auVar62);
          auVar36 = vpshufb_avx2(auVar31,auVar43);
          lVar8 = lVar59 * 4;
          auVar63 = vpsrld_avx(auVar36._0_16_,0x10);
          auVar64 = vpsrld_avx(auVar36._16_16_,0x10);
          auVar63 = vpackusdw_avx(auVar63,auVar64);
          auVar64 = vpblendw_avx(auVar68,(undefined1  [16])0x0,0xaa);
          auVar33 = vpackusdw_avx(auVar64,auVar33);
          auVar64 = vpand_avx(auVar33,auVar63);
          auVar34 = vpblendw_avx((undefined1  [16])0x0,
                                 *(undefined1 (*) [16])(*param_1 + lVar59 * 4 + 0x10),0x55);
          auVar63 = vpsrlw_avx(auVar33 ^ auVar63,1);
          auVar33._0_2_ = auVar64._0_2_ + auVar63._0_2_;
          auVar33._2_2_ = auVar64._2_2_ + auVar63._2_2_;
          auVar33._4_2_ = auVar64._4_2_ + auVar63._4_2_;
          auVar33._6_2_ = auVar64._6_2_ + auVar63._6_2_;
          auVar33._8_2_ = auVar64._8_2_ + auVar63._8_2_;
          auVar33._10_2_ = auVar64._10_2_ + auVar63._10_2_;
          auVar33._12_2_ = auVar64._12_2_ + auVar63._12_2_;
          auVar33._14_2_ = auVar64._14_2_ + auVar63._14_2_;
          auVar63 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(*param_1 + lVar59 * 4)
                                 ,0x55);
          lVar59 = lVar59 + 8;
          auVar37 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar8 + 2),auVar43);
          auVar64 = vpblendw_avx(auVar37._0_16_,auVar68,10);
          auVar36 = vpblendw_avx2(auVar37,auVar35,0xa2);
          auVar60._0_8_ = auVar64._0_8_;
          auVar60._8_8_ = auVar60._0_8_;
          auVar60._16_8_ = auVar60._0_8_;
          auVar60._24_8_ = auVar60._0_8_;
          auVar38 = vpermq_avx2(auVar36,0xa5);
          auVar63 = vpackusdw_avx(auVar63,auVar34);
          auVar63 = vpshufb_avx(auVar63,auVar43._0_16_);
          auVar65._16_16_ = ZEXT116(1) * auVar33;
          auVar65._0_16_ = ZEXT116(0) * auVar33 | ZEXT116(1) * auVar63;
          auVar64 = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar62;
          uVar66 = SUB168(ZEXT116(1) * auVar63,0);
          uVar67 = SUB168(ZEXT116(1) * auVar63,8);
          auVar61._16_16_ = ZEXT116(1) * auVar62;
          auVar61._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar33;
          auVar36 = vpermq_avx2(auVar65,0x88);
          auVar36 = vpshufb_avx2(auVar36,auVar41);
          auVar39._16_8_ = uVar66;
          auVar39._0_16_ = auVar64;
          auVar39._24_8_ = uVar67;
          auVar39 = vpermq_avx2(auVar39,0x88);
          auVar39 = vpshufb_avx2(auVar39,_UNK_005e2c80);
          auVar36 = vpblendd_avx2(auVar36,auVar39,0x92);
          auVar36 = vpblendd_avx2(auVar36,auVar60,0x24);
          auVar40 = vpermq_avx2(auVar65,0xd8);
          *pauVar46 = auVar36;
          auVar60 = _UNK_005e3f60;
          auVar36 = vpshufb_avx2(auVar40,auVar42);
          auVar40._16_8_ = uVar66;
          auVar40._0_16_ = auVar64;
          auVar40._24_8_ = uVar67;
          auVar40 = vpermq_avx2(auVar40,0xd8);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e3a40);
          auVar36 = vpblendd_avx2(auVar36,auVar40,0x24);
          auVar38 = vpblendd_avx2(auVar36,auVar38,0x49);
          auVar36 = vpblendw_avx2(auVar37,auVar35,0xa8);
          auVar35 = vpermq_avx2(auVar65,0xdd);
          pauVar46[1] = auVar38;
          auVar36 = vpshufd_avx2(auVar36,0xe6);
          auVar37 = vpermq_avx2(auVar36,0xe6);
          auVar36 = vpshufb_avx2(auVar35,auVar60);
          auVar35._16_8_ = uVar66;
          auVar35._0_16_ = auVar64;
          auVar35._24_8_ = uVar67;
          auVar35 = vpermq_avx2(auVar35,0xdd);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e3000);
          auVar30 = vpshufb_avx2(auVar30,_UNK_005e3ea0);
          auVar31 = vpshufb_avx2(auVar31,_UNK_005e3ea0);
          auVar30 = vshufps_avx(auVar31,auVar30,0x88);
          auVar30 = vpermpd_avx2(auVar30,0xd8);
          auVar30 = vpshufb_avx2(auVar30,auVar43);
          auVar31 = vpermq_avx2(auVar30,0x88);
          auVar36 = vpblendd_avx2(auVar35,auVar36,0x24);
          auVar31 = vpshufb_avx2(auVar31,auVar41);
          auVar36 = vpblendd_avx2(auVar36,auVar37,0x92);
          auVar39 = vpblendd_avx2(auVar31,auVar39,0x92);
          auVar31 = vpermq_avx2(auVar61,0xd8);
          auVar31 = vpshufb_avx2(auVar31,_UNK_005e2940);
          pauVar46[2] = auVar36;
          auVar36 = vpermq_avx2(auVar61,0x88);
          auVar36 = vpshufb_avx2(auVar36,_UNK_005e37a0);
          auVar37 = vpermq_avx2(auVar61,0xdd);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e10c0);
          auVar36 = vpblendd_avx2(auVar39,auVar36,0x24);
          auVar39 = vpermq_avx2(auVar30,0xd8);
          auVar38 = vpermq_avx2(auVar30,0xdd);
          *(undefined1 (*) [32])(*pauVar46 + lVar45 * 2) = auVar36;
          auVar30 = vpshufb_avx2(auVar39,auVar42);
          auVar36 = vpshufb_avx2(auVar38,auVar60);
          auVar30 = vpblendd_avx2(auVar30,auVar40,0x24);
          auVar36 = vpblendd_avx2(auVar35,auVar36,0x24);
          auVar30 = vpblendd_avx2(auVar30,auVar31,0x49);
          auVar31 = vpblendd_avx2(auVar36,auVar37,0x92);
          *(undefined1 (*) [32])(pauVar46[2] + lVar45 * 2) = auVar31;
          *(undefined1 (*) [32])(pauVar46[1] + lVar45 * 2) = auVar30;
          pauVar46 = pauVar46 + 3;
          param_3 = pauVar7;
          pauVar52 = (undefined1 (*) [32])((long)param_1 + lVar48 * 4);
          iVar51 = (int)lVar48 * 2;
        } while (lVar48 != lVar59);
      }
    }
    puVar47 = (undefined2 *)(*param_3 + 10);
    puVar53 = (undefined2 *)(*pauVar52 + 2);
    do {
      uVar32 = *(undefined2 *)((long)puVar53 + lVar44);
      iVar51 = iVar51 + 2;
      uVar57 = swap_bytes(uVar32);
      puVar47[lVar45 + -3] = uVar57;
      uVar57 = swap_bytes(uVar32);
      puVar47[lVar45] = uVar57;
      uVar57 = swap_bytes(uVar32);
      *puVar47 = uVar57;
      uVar57 = swap_bytes(uVar32);
      puVar47[-3] = uVar57;
      uVar57 = swap_bytes(*puVar53);
      puVar47[-1] = uVar57;
      uVar56 = swap_bytes(*puVar53);
      uVar55 = swap_bytes(*(undefined2 *)((long)puVar53 + lVar44 + -2));
      uVar57 = (undefined2)((uint)uVar56 + (uint)uVar55 >> 1);
      puVar47[lVar45 + -1] = uVar57;
      puVar47[-4] = uVar57;
      uVar57 = swap_bytes(*(undefined2 *)((long)puVar53 + lVar44 + -2));
      puVar47[lVar45 + -4] = uVar57;
      uVar32 = puVar53[-1];
      puVar53 = puVar53 + 2;
      uVar57 = swap_bytes(uVar32);
      puVar47[lVar45 + -5] = uVar57;
      uVar57 = swap_bytes(uVar32);
      puVar47[-2] = uVar57;
      uVar57 = swap_bytes(uVar32);
      puVar47[-5] = uVar57;
      uVar57 = swap_bytes(uVar32);
      puVar47[lVar45 + -2] = uVar57;
      puVar47 = puVar47 + 6;
    } while (iVar51 < (int)param_5);
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg16be_to_rgb48_copy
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
  undefined1 (*pauVar8) [32];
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
  undefined2 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  long lVar37;
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  long lVar43;
  long lVar44;
  undefined1 (*pauVar45) [32];
  undefined2 *puVar46;
  int iVar47;
  uint uVar49;
  undefined1 (*pauVar50) [32];
  ulong uVar51;
  ushort uVar52;
  uint uVar53;
  long lVar54;
  ushort uVar55;
  undefined2 uVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  int iVar48;
  
  auVar42 = _UNK_005e3f60;
  auVar40 = _UNK_005e2040;
  auVar39 = _UNK_005e1be0;
  auVar38 = _UNK_005e1760;
  if (0 < (int)param_5) {
    lVar43 = (long)param_2;
    iVar47 = 0;
    iVar48 = 0;
    lVar44 = (long)(param_4 / 2);
    pauVar45 = param_3;
    pauVar50 = param_1;
    if (0x1a0 < param_5) {
      uVar53 = param_5 - 1 >> 1;
      uVar51 = (ulong)uVar53;
      lVar37 = uVar51 * 0xc;
      lVar54 = lVar37 + lVar44 * 2;
      pauVar8 = (undefined1 (*) [32])(*param_3 + lVar37 + 4);
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar37 + 0xc);
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar37 + 6);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar54 + 10);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar54 + 6);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar54 + 0xc);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar54 + 4);
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar37 + 10);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar44 * 2 + lVar37 + 2);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar44 * 2 + lVar37 + 8);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar37 + 8);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar37 + 2);
      pauVar20 = (undefined1 (*) [32])(*param_1 + lVar43 + 2 + uVar51 * 4);
      pauVar21 = (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 4);
      pauVar22 = (undefined1 (*) [32])(*param_1 + lVar43 + 4 + uVar51 * 4);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 10);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 8);
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 2);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar7 = (undefined1 (*) [32])(*param_3 + lVar44 * 2);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar26 = (undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2);
      pauVar6 = (undefined1 (*) [32])(*param_1 + 2);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6);
      if ((((((((((pauVar13 <= pauVar21 || pauVar12 <= pauVar23) &&
                 (pauVar9 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                (iVar47 = iVar48,
                pauVar10 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               (((pauVar8 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 (pauVar11 <= pauVar21 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 8))) &&
                ((pauVar14 <= pauVar21 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 2) &&
                 ((pauVar15 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 8) &&
                  (pauVar16 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2))
                  ))))))) &&
              (pauVar18 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 6))) &&
             (((((pauVar19 <= pauVar21 || pauVar12 <= param_3 &&
                 (pauVar17 <= pauVar21 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6))) &&
                (pauVar20 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar43))) &&
               (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar21 || pauVar12 <= param_1
                && (pauVar22 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2)
                   )))) &&
              ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar21 ||
               pauVar12 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
            (((pauVar9 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 10) &&
              (pauVar10 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar8 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (((pauVar11 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 8) &&
                (pauVar14 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 2))) &&
               (pauVar15 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 8))))))))) &&
           (((((((pauVar16 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2)
                 && (pauVar18 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                (pauVar19 <= pauVar23 || pauVar13 <= param_3)) &&
               ((pauVar17 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6) &&
                (pauVar20 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar43))))) &&
              ((((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar23 || pauVar13 <= param_1
                && (((pauVar22 <= pauVar23 ||
                      pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2) &&
                     ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar23 ||
                      pauVar13 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                    (pauVar10 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4))))) &&
               ((pauVar8 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar11 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 8))
                ))))) &&
             ((pauVar14 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 2) &&
              (((pauVar15 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 8) &&
                (pauVar16 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2))) &&
               ((pauVar18 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 6) &&
                ((((pauVar19 <= pauVar1 || pauVar9 <= param_3 &&
                   (pauVar17 <= pauVar1 ||
                    pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6))) &&
                  (pauVar20 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar43))) &&
                 (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar1 || pauVar9 <= param_1
                  && (pauVar22 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2)
                     )))))))))))) &&
            (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar1 ||
              pauVar9 <= (undefined1 (*) [32])(*param_1 + 2) &&
             ((pauVar8 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (pauVar11 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 8)))
             )))))) &&
          ((((pauVar14 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 2) &&
             (((pauVar15 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 8) &&
               (pauVar16 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2))) &&
              (pauVar18 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar19 <= pauVar2 || pauVar10 <= param_3 &&
              (pauVar17 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6)))
             && (pauVar20 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar43))))) &&
           ((((((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar2 || pauVar10 <= param_1
               && (pauVar22 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2)))
              && (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar2 ||
                   pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
                  (((pauVar11 <= pauVar3 ||
                     pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 8) &&
                    (pauVar14 <= pauVar3 ||
                     pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 2))) &&
                   (pauVar15 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
             ((pauVar16 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2) &&
              (pauVar18 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar19 <= pauVar3 || pauVar8 <= param_3 &&
              ((((pauVar17 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6)
                 && (pauVar20 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar43))) &&
                (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar3 || pauVar8 <= param_1
                 && ((((pauVar22 <= pauVar3 ||
                        pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2) &&
                       ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar3 ||
                        pauVar8 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                      (pauVar14 <= pauVar24 ||
                       pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 2))) &&
                     ((pauVar15 <= pauVar24 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 8) &&
                      (pauVar16 <= pauVar24 ||
                       pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2))))))))) &&
               (pauVar18 <= pauVar24 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
             (((pauVar19 <= pauVar24 || pauVar11 <= param_3 &&
               (pauVar17 <= pauVar24 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6)
               )) && ((((pauVar20 <= pauVar24 ||
                         pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar43) &&
                        ((((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar24 ||
                           pauVar11 <= param_1 &&
                          (pauVar22 <= pauVar24 ||
                           pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2))) &&
                         ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar24 ||
                          pauVar11 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
                       (((pauVar15 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 8) &&
                         (pauVar16 <= pauVar25 ||
                          pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2))) &&
                        (pauVar18 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 6)))))
                      && ((pauVar19 <= pauVar25 || pauVar14 <= param_3 &&
                          (pauVar17 <= pauVar25 ||
                           pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6))))))))))))))
          ) && (((((pauVar20 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar43) &&
                   ((((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar25 ||
                      pauVar14 <= param_1 &&
                     (pauVar22 <= pauVar25 ||
                      pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2))) &&
                    ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar25 ||
                     pauVar14 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
                  ((pauVar16 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2)
                   && (pauVar18 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
                 ((pauVar19 <= pauVar4 || pauVar15 <= param_3 &&
                  (((pauVar17 <= pauVar4 ||
                     pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6) &&
                    (pauVar20 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar43)))
                   && (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar4 ||
                        pauVar15 <= param_1 &&
                       (((((pauVar22 <= pauVar4 ||
                            pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2) &&
                           ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar4 ||
                            pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                          (pauVar18 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 6)))
                         && ((pauVar19 <= pauVar7 || pauVar16 <= param_3 &&
                             (pauVar17 <= pauVar7 ||
                              pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6))))) &&
                        (pauVar20 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar43)
                        )))))))))) &&
                ((((((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 2) <= pauVar7 ||
                     pauVar16 <= param_1 &&
                    (pauVar22 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2)
                    )) && (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar7 ||
                            pauVar16 <= (undefined1 (*) [32])(*param_1 + 2) &&
                           (((pauVar19 <= pauVar5 || pauVar18 <= param_3 &&
                             (pauVar17 <= pauVar5 ||
                              pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar44 * 2 + 6))) &&
                            (pauVar20 <= pauVar5 ||
                             pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar43))))))) &&
                  (((((pauVar26 <= pauVar5 || pauVar18 <= param_1 &&
                      (pauVar22 <= pauVar5 ||
                       pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2))) &&
                     (((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar5 ||
                       pauVar18 <= pauVar6 &&
                      ((pauVar17 <= param_3 || pauVar19 <= pauVar27 &&
                       (pauVar20 <= param_3 || pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar43))
                       ))))) && (pauVar26 <= param_3 || pauVar19 <= param_1)) &&
                   ((((pauVar22 <= param_3 ||
                       pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2) &&
                      ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= param_3 ||
                       pauVar19 <= pauVar6)) &&
                     (pauVar20 <= pauVar27 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar43)))
                    && ((pauVar26 <= pauVar27 || pauVar17 <= param_1 &&
                        (pauVar22 <= pauVar27 ||
                         pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar43 + 2))))))))) &&
                 ((undefined1 (*) [32])(*param_1 + uVar51 * 4 + 4) <= pauVar27 ||
                  pauVar17 <= pauVar6)))))) {
        uVar53 = uVar53 + 1;
        uVar49 = uVar53 & 7;
        uVar51 = 8;
        if (uVar49 != 0) {
          uVar51 = (ulong)uVar49;
        }
        lVar54 = uVar53 - uVar51;
        iVar47 = (int)lVar54 * 2;
        pauVar50 = (undefined1 (*) [32])((long)param_1 + lVar54 * 4);
        pauVar45 = (undefined1 (*) [32])((long)param_3 + lVar54 * 0xc);
        do {
          auVar41 = _UNK_005e2280;
          auVar30 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar43),auVar40);
          auVar63 = auVar30._0_16_;
          auVar29 = vpblendw_avx(auVar63,(undefined1  [16])0x0,0xaa);
          auVar58 = vpblendw_avx(auVar30._16_16_,(undefined1  [16])0x0,0xaa);
          auVar57 = vpsrld_avx(auVar30._16_16_,0x10);
          auVar29 = vpackusdw_avx(auVar29,auVar58);
          auVar31 = vpshufb_avx2(*param_1,auVar40);
          auVar32 = vpshufb_avx2(*param_1,_UNK_005e3680);
          auVar58 = vpblendw_avx(auVar31._0_16_,(undefined1  [16])0x0,0xaa);
          auVar64 = vpblendw_avx(auVar31._16_16_,(undefined1  [16])0x0,0xaa);
          auVar58 = vpackusdw_avx(auVar58,auVar64);
          auVar64 = vpsrld_avx(auVar63,0x10);
          auVar64 = vpackusdw_avx(auVar64,auVar57);
          auVar57 = vpand_avx(auVar64,auVar58);
          auVar58 = vpsrlw_avx(auVar64 ^ auVar58,1);
          auVar64._0_2_ = auVar57._0_2_ + auVar58._0_2_;
          auVar64._2_2_ = auVar57._2_2_ + auVar58._2_2_;
          auVar64._4_2_ = auVar57._4_2_ + auVar58._4_2_;
          auVar64._6_2_ = auVar57._6_2_ + auVar58._6_2_;
          auVar64._8_2_ = auVar57._8_2_ + auVar58._8_2_;
          auVar64._10_2_ = auVar57._10_2_ + auVar58._10_2_;
          auVar64._12_2_ = auVar57._12_2_ + auVar58._12_2_;
          auVar64._14_2_ = auVar57._14_2_ + auVar58._14_2_;
          auVar61._16_16_ = ZEXT116(1) * auVar29;
          auVar61._0_16_ = ZEXT116(0) * auVar29 | ZEXT116(1) * auVar64;
          auVar31 = vpermq_avx2(auVar32,0xd8);
          auVar31 = vpshufb_avx2(auVar31,auVar40);
          auVar32 = vpermq_avx2(auVar31,0x88);
          auVar62 = vpermq_avx2(auVar31,0xd8);
          auVar34 = vpermq_avx2(auVar31,0xdd);
          auVar57 = vpsrld_avx(*(undefined1 (*) [16])(*param_1 + 0x10),0x10);
          auVar31 = vpshufb_avx2(auVar32,auVar38);
          auVar32 = vpshufb_avx2(auVar34,auVar42);
          auVar62 = vpshufb_avx2(auVar62,auVar39);
          auVar58 = vpsrld_avx(*(undefined1 (*) [16])*param_1,0x10);
          auVar58 = vpackusdw_avx(auVar58,auVar57);
          auVar58 = vpshufb_avx(auVar58,auVar40._0_16_);
          auVar60._16_16_ = ZEXT116(1) * auVar58;
          auVar60._0_16_ = ZEXT116(0) * auVar58 | ZEXT116(1) * auVar29;
          auVar34 = vpermq_avx2(auVar61,0x88);
          auVar34 = vpshufb_avx2(auVar34,_UNK_005e37a0);
          auVar59._16_16_ = ZEXT116(1) * auVar64;
          auVar59._0_16_ = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar58;
          auVar35 = vpermq_avx2(auVar60,0x88);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e2c80);
          auVar36 = vpermq_avx2(auVar60,0xd8);
          auVar60 = vpermq_avx2(auVar60,0xdd);
          auVar60 = vpshufb_avx2(auVar60,_UNK_005e3000);
          auVar36 = vpshufb_avx2(auVar36,_UNK_005e3a40);
          auVar31 = vpblendd_avx2(auVar31,auVar35,0x92);
          auVar33 = vpblendd_avx2(auVar60,auVar32,0x24);
          auVar62 = vpblendd_avx2(auVar62,auVar36,0x24);
          auVar34 = vpblendd_avx2(auVar31,auVar34,0x24);
          auVar32 = vpermq_avx2(auVar61,0xd8);
          auVar31 = vpermq_avx2(auVar61,0xdd);
          auVar31 = vpshufb_avx2(auVar31,_UNK_005e10c0);
          auVar32 = vpshufb_avx2(auVar32,_UNK_005e2940);
          auVar33 = vpblendd_avx2(auVar33,auVar31,0x92);
          auVar31 = *(undefined1 (*) [32])(*param_1 + lVar43 + 2);
          auVar32 = vpblendd_avx2(auVar62,auVar32,0x49);
          *param_3 = auVar34;
          param_1 = param_1 + 1;
          param_3[1] = auVar32;
          param_3[2] = auVar33;
          auVar32 = vpermq_avx2(auVar59,0x88);
          auVar32 = vpshufb_avx2(auVar32,auVar38);
          auVar32 = vpblendd_avx2(auVar32,auVar35,0x92);
          auVar31 = vpshufb_avx2(auVar31,auVar40);
          auVar29 = vpunpcklwd_avx(auVar31._0_16_,auVar63);
          auVar34 = vpshufhw_avx2(auVar31,0xe8);
          auVar29 = vpshufd_avx(auVar29,0xe8);
          auVar31 = vpshufb_avx2(auVar34,auVar41);
          auVar62._0_8_ = auVar29._0_8_;
          auVar62._8_8_ = auVar62._0_8_;
          auVar62._16_8_ = auVar62._0_8_;
          auVar62._24_8_ = auVar62._0_8_;
          auVar32 = vpblendd_avx2(auVar32,auVar62,0x24);
          auVar62 = vpermq_avx2(auVar59,0xd8);
          auVar35 = vpermq_avx2(auVar59,0xdd);
          *(undefined1 (*) [32])(*param_3 + lVar44 * 2) = auVar32;
          auVar33 = _UNK_005e2780;
          auVar32 = vpshufb_avx2(auVar35,auVar42);
          auVar62 = vpshufb_avx2(auVar62,auVar39);
          auVar35 = vpblendd_avx2(auVar60,auVar32,0x24);
          auVar62 = vpblendd_avx2(auVar62,auVar36,0x24);
          auVar32 = vpshufhw_avx2(auVar30,0xe8);
          auVar30 = vpshufb_avx2(auVar32,auVar41);
          auVar31 = vpunpcklwd_avx2(auVar31,auVar30);
          auVar31 = vpblendd_avx2(auVar62,auVar31,0x49);
          *(undefined1 (*) [32])(param_3[1] + lVar44 * 2) = auVar31;
          auVar31 = vpshufb_avx2(auVar34,auVar33);
          auVar30 = vpshufb_avx2(auVar32,auVar33);
          auVar31 = vpunpcklwd_avx2(auVar31,auVar30);
          auVar31 = vpermq_avx2(auVar31,0xe6);
          auVar31 = vpblendd_avx2(auVar35,auVar31,0x92);
          *(undefined1 (*) [32])(param_3[2] + lVar44 * 2) = auVar31;
          param_3 = param_3 + 3;
          lVar54 = lVar54 + -8;
        } while (lVar54 != 0);
      }
    }
    puVar46 = (undefined2 *)(*pauVar45 + 10);
    do {
      uVar28 = *(undefined2 *)(*pauVar50 + lVar43);
      iVar47 = iVar47 + 2;
      uVar56 = swap_bytes(uVar28);
      puVar46[lVar44 + -3] = uVar56;
      uVar56 = swap_bytes(uVar28);
      puVar46[lVar44] = uVar56;
      uVar56 = swap_bytes(uVar28);
      *puVar46 = uVar56;
      uVar56 = swap_bytes(uVar28);
      puVar46[-3] = uVar56;
      uVar56 = swap_bytes(*(undefined2 *)*pauVar50);
      puVar46[-4] = uVar56;
      uVar56 = swap_bytes(*(undefined2 *)(*pauVar50 + lVar43 + 2));
      puVar46[lVar44 + -1] = uVar56;
      uVar55 = swap_bytes(*(undefined2 *)*pauVar50);
      uVar52 = swap_bytes(*(undefined2 *)(*pauVar50 + lVar43 + 2));
      uVar56 = (undefined2)((uint)uVar55 + (uint)uVar52 >> 1);
      puVar46[lVar44 + -4] = uVar56;
      puVar46[-1] = uVar56;
      uVar28 = *(undefined2 *)(*pauVar50 + 2);
      pauVar50 = (undefined1 (*) [32])(*pauVar50 + 4);
      uVar56 = swap_bytes(uVar28);
      puVar46[lVar44 + -5] = uVar56;
      uVar56 = swap_bytes(uVar28);
      puVar46[-2] = uVar56;
      uVar56 = swap_bytes(uVar28);
      puVar46[-5] = uVar56;
      uVar56 = swap_bytes(uVar28);
      puVar46[lVar44 + -2] = uVar56;
      puVar46 = puVar46 + 6;
    } while (iVar47 < (int)param_5);
  }
  return;
}


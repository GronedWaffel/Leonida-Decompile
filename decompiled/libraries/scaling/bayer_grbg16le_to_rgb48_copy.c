/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg16le_to_rgb48_copy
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
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  long lVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  long lVar39;
  long lVar40;
  undefined1 (*pauVar41) [32];
  undefined2 *puVar42;
  int iVar43;
  uint uVar45;
  undefined1 (*pauVar46) [32];
  ulong uVar47;
  undefined2 uVar48;
  uint uVar49;
  long lVar50;
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [16];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [16];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int iVar44;
  
  auVar37 = _UNK_005b1e10;
  if (0 < (int)param_5) {
    lVar39 = (long)param_2;
    iVar43 = 0;
    iVar44 = 0;
    lVar40 = (long)(param_4 / 2);
    pauVar41 = param_3;
    pauVar46 = param_1;
    if (0x1c0 < param_5) {
      uVar49 = param_5 - 1 >> 1;
      uVar47 = (ulong)uVar49;
      lVar36 = uVar47 * 0xc;
      lVar50 = lVar36 + lVar40 * 2;
      pauVar8 = (undefined1 (*) [32])(*param_3 + lVar36 + 4);
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar36 + 0xc);
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar36 + 6);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar50 + 10);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar50 + 6);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar50 + 0xc);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar50 + 4);
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar36 + 10);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar40 * 2 + lVar36 + 2);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar40 * 2 + lVar36 + 8);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar36 + 8);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar36 + 2);
      pauVar20 = (undefined1 (*) [32])(*param_1 + lVar39 + 2 + uVar47 * 4);
      pauVar21 = (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 4);
      pauVar22 = (undefined1 (*) [32])(*param_1 + lVar39 + 4 + uVar47 * 4);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 10);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 8);
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 2);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar7 = (undefined1 (*) [32])(*param_3 + lVar40 * 2);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar26 = (undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2);
      pauVar6 = (undefined1 (*) [32])(*param_1 + 2);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6);
      if ((((((((((pauVar13 <= pauVar21 || pauVar12 <= pauVar23) &&
                 (pauVar9 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                (iVar43 = iVar44,
                pauVar10 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               (((pauVar8 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 (pauVar11 <= pauVar21 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 8))) &&
                ((pauVar14 <= pauVar21 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 2) &&
                 ((pauVar15 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 8) &&
                  (pauVar16 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2))
                  ))))))) &&
              (pauVar18 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 6))) &&
             (((((pauVar19 <= pauVar21 || pauVar12 <= param_3 &&
                 (pauVar17 <= pauVar21 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6))) &&
                (pauVar20 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar39))) &&
               (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar21 || pauVar12 <= param_1
                && (pauVar22 <= pauVar21 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2)
                   )))) &&
              ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar21 ||
               pauVar12 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
            (((pauVar9 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 10) &&
              (pauVar10 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar8 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (((pauVar11 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 8) &&
                (pauVar14 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 2))) &&
               (pauVar15 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 8))))))))) &&
           (((((((pauVar16 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2)
                 && (pauVar18 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                (pauVar19 <= pauVar23 || pauVar13 <= param_3)) &&
               ((pauVar17 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6) &&
                (pauVar20 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar39))))) &&
              ((((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar23 || pauVar13 <= param_1
                && (((pauVar22 <= pauVar23 ||
                      pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2) &&
                     ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar23 ||
                      pauVar13 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                    (pauVar10 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4))))) &&
               ((pauVar8 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar11 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 8))
                ))))) &&
             ((pauVar14 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 2) &&
              (((pauVar15 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 8) &&
                (pauVar16 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2))) &&
               ((pauVar18 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 6) &&
                ((((pauVar19 <= pauVar1 || pauVar9 <= param_3 &&
                   (pauVar17 <= pauVar1 ||
                    pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6))) &&
                  (pauVar20 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar39))) &&
                 (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar1 || pauVar9 <= param_1
                  && (pauVar22 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2)
                     )))))))))))) &&
            (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar1 ||
              pauVar9 <= (undefined1 (*) [32])(*param_1 + 2) &&
             ((pauVar8 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (pauVar11 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 8)))
             )))))) &&
          ((((pauVar14 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 2) &&
             (((pauVar15 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 8) &&
               (pauVar16 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2))) &&
              (pauVar18 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar19 <= pauVar2 || pauVar10 <= param_3 &&
              (pauVar17 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6)))
             && (pauVar20 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar39))))) &&
           ((((((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar2 || pauVar10 <= param_1
               && (pauVar22 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2)))
              && (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar2 ||
                   pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
                  (((pauVar11 <= pauVar3 ||
                     pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 8) &&
                    (pauVar14 <= pauVar3 ||
                     pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 2))) &&
                   (pauVar15 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
             ((pauVar16 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2) &&
              (pauVar18 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar19 <= pauVar3 || pauVar8 <= param_3 &&
              ((((pauVar17 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6)
                 && (pauVar20 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar39))) &&
                (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar3 || pauVar8 <= param_1
                 && ((((pauVar22 <= pauVar3 ||
                        pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2) &&
                       ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar3 ||
                        pauVar8 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                      (pauVar14 <= pauVar24 ||
                       pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 2))) &&
                     ((pauVar15 <= pauVar24 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 8) &&
                      (pauVar16 <= pauVar24 ||
                       pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2))))))))) &&
               (pauVar18 <= pauVar24 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
             (((pauVar19 <= pauVar24 || pauVar11 <= param_3 &&
               (pauVar17 <= pauVar24 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6)
               )) && ((((pauVar20 <= pauVar24 ||
                         pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar39) &&
                        ((((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar24 ||
                           pauVar11 <= param_1 &&
                          (pauVar22 <= pauVar24 ||
                           pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2))) &&
                         ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar24 ||
                          pauVar11 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
                       (((pauVar15 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 8) &&
                         (pauVar16 <= pauVar25 ||
                          pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2))) &&
                        (pauVar18 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 6)))))
                      && ((pauVar19 <= pauVar25 || pauVar14 <= param_3 &&
                          (pauVar17 <= pauVar25 ||
                           pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6))))))))))))))
          ) && (((((pauVar20 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar39) &&
                   ((((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar25 ||
                      pauVar14 <= param_1 &&
                     (pauVar22 <= pauVar25 ||
                      pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2))) &&
                    ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar25 ||
                     pauVar14 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
                  ((pauVar16 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2)
                   && (pauVar18 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
                 ((pauVar19 <= pauVar4 || pauVar15 <= param_3 &&
                  (((pauVar17 <= pauVar4 ||
                     pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6) &&
                    (pauVar20 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar39)))
                   && (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar4 ||
                        pauVar15 <= param_1 &&
                       (((((pauVar22 <= pauVar4 ||
                            pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2) &&
                           ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar4 ||
                            pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                          (pauVar18 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 6)))
                         && ((pauVar19 <= pauVar7 || pauVar16 <= param_3 &&
                             (pauVar17 <= pauVar7 ||
                              pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6))))) &&
                        (pauVar20 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar39)
                        )))))))))) &&
                ((((((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 2) <= pauVar7 ||
                     pauVar16 <= param_1 &&
                    (pauVar22 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2)
                    )) && (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar7 ||
                            pauVar16 <= (undefined1 (*) [32])(*param_1 + 2) &&
                           (((pauVar19 <= pauVar5 || pauVar18 <= param_3 &&
                             (pauVar17 <= pauVar5 ||
                              pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar40 * 2 + 6))) &&
                            (pauVar20 <= pauVar5 ||
                             pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar39))))))) &&
                  (((((pauVar26 <= pauVar5 || pauVar18 <= param_1 &&
                      (pauVar22 <= pauVar5 ||
                       pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2))) &&
                     (((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar5 ||
                       pauVar18 <= pauVar6 &&
                      ((pauVar17 <= param_3 || pauVar19 <= pauVar27 &&
                       (pauVar20 <= param_3 || pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar39))
                       ))))) && (pauVar26 <= param_3 || pauVar19 <= param_1)) &&
                   ((((pauVar22 <= param_3 ||
                       pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2) &&
                      ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= param_3 ||
                       pauVar19 <= pauVar6)) &&
                     (pauVar20 <= pauVar27 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar39)))
                    && ((pauVar26 <= pauVar27 || pauVar17 <= param_1 &&
                        (pauVar22 <= pauVar27 ||
                         pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar39 + 2))))))))) &&
                 ((undefined1 (*) [32])(*param_1 + uVar47 * 4 + 4) <= pauVar27 ||
                  pauVar17 <= pauVar6)))))) {
        uVar49 = uVar49 + 1;
        uVar45 = uVar49 & 7;
        uVar47 = 8;
        if (uVar45 != 0) {
          uVar47 = (ulong)uVar45;
        }
        lVar50 = uVar49 - uVar47;
        iVar43 = (int)lVar50 * 2;
        pauVar46 = (undefined1 (*) [32])((long)param_1 + lVar50 * 4);
        pauVar41 = (undefined1 (*) [32])((long)param_3 + lVar50 * 0xc);
        do {
          auVar28 = *(undefined1 (*) [16])(*param_1 + lVar39);
          auVar29 = *(undefined1 (*) [16])(*param_1 + lVar39 + 0x10);
          auVar30 = *(undefined1 (*) [16])(*param_1 + 0x10);
          auVar32 = *(undefined1 (*) [32])(*param_1 + lVar39);
          auVar31 = *(undefined1 (*) [16])(*param_1 + lVar39 + 2);
          auVar60 = vpblendw_avx(auVar29,(undefined1  [16])0x0,0xaa);
          auVar34 = vpblendw_avx(auVar28,(undefined1  [16])0x0,0xaa);
          auVar53 = vpblendw_avx(auVar30,(undefined1  [16])0x0,0xaa);
          auVar34 = vpackusdw_avx(auVar34,auVar60);
          auVar60 = vpsrld_avx(auVar29,0x10);
          auVar61 = vpsrld_avx(auVar28,0x10);
          auVar61 = vpackusdw_avx(auVar61,auVar60);
          auVar60 = *(undefined1 (*) [16])*param_1;
          auVar57 = *param_1;
          auVar55 = vpblendw_avx(auVar60,(undefined1  [16])0x0,0xaa);
          auVar58 = vpsrld_avx(auVar60,0x10);
          auVar53 = vpackusdw_avx(auVar55,auVar53);
          auVar55 = vpsrld_avx(auVar30,0x10);
          auVar33 = vpand_avx(auVar61,auVar53);
          auVar55 = vpackusdw_avx(auVar58,auVar55);
          auVar53 = vpsrlw_avx(auVar61 ^ auVar53,1);
          auVar61._0_2_ = auVar33._0_2_ + auVar53._0_2_;
          auVar61._2_2_ = auVar33._2_2_ + auVar53._2_2_;
          auVar61._4_2_ = auVar33._4_2_ + auVar53._4_2_;
          auVar61._6_2_ = auVar33._6_2_ + auVar53._6_2_;
          auVar61._8_2_ = auVar33._8_2_ + auVar53._8_2_;
          auVar61._10_2_ = auVar33._10_2_ + auVar53._10_2_;
          auVar61._12_2_ = auVar33._12_2_ + auVar53._12_2_;
          auVar61._14_2_ = auVar33._14_2_ + auVar53._14_2_;
          auVar53 = vpshufb_avx(auVar30,_UNK_005b0b10);
          auVar30 = vpunpckhwd_avx(auVar30,auVar29);
          auVar33 = vpshufb_avx(auVar30,_UNK_005b1f30);
          auVar54._16_16_ = ZEXT116(1) * auVar34;
          auVar54._0_16_ = ZEXT116(0) * auVar34 | ZEXT116(1) * auVar61;
          auVar30 = vpshufd_avx(auVar29,0xa5);
          auVar30 = vpblendw_avx(auVar53,auVar30,0x41);
          auVar56 = vpermq_avx2(auVar54,0xdd);
          auVar56 = vpshufb_avx2(auVar56,_UNK_005e10c0);
          auVar35 = vpermq_avx2(auVar54,0x88);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e37a0);
          auVar54 = vpermq_avx2(auVar54,0xd8);
          auVar54 = vpshufb_avx2(auVar54,_UNK_005e2940);
          auVar51._16_16_ = ZEXT116(1) * auVar33;
          auVar51._0_16_ = ZEXT116(0) * auVar33 | ZEXT116(1) * auVar30;
          auVar30 = vpshufb_avx(auVar60,_UNK_005b0b10);
          auVar51 = vpblendd_avx2(auVar51,auVar56,0x92);
          auVar34 = vpshufd_avx(auVar28,0xa5);
          auVar30 = vpblendw_avx(auVar30,auVar34,0x41);
          auVar34 = vpunpcklwd_avx(auVar60,auVar28);
          auVar34 = vpshufb_avx(auVar34,_UNK_005b0ca0);
          auVar59._16_16_ = ZEXT116(1) * auVar30;
          auVar59._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar34;
          auVar56 = vpshufb_avx2(auVar57,_UNK_005e34a0);
          auVar59 = vpblendd_avx2(auVar59,auVar35,0x24);
          auVar35 = vpshufd_avx2(auVar32,0xf0);
          auVar35 = vpblendvb_avx2(auVar35,auVar56,_UNK_005e0e20);
          auVar56 = *(undefined1 (*) [32])(*param_1 + lVar39 + 2);
          auVar30 = *(undefined1 (*) [16])(*param_1 + lVar39 + 0x12);
          param_3[2] = auVar51;
          auVar52._16_16_ = ZEXT116(1) * auVar61;
          auVar52._0_16_ = ZEXT116(0) * auVar61 | ZEXT116(1) * auVar55;
          *param_3 = auVar59;
          auVar38 = _UNK_005e3880;
          auVar59 = _UNK_005e30e0;
          param_1 = param_1 + 1;
          auVar35 = vpblendd_avx2(auVar35,auVar54,0x49);
          param_3[1] = auVar35;
          auVar54 = vpblendd_avx2(auVar52,auVar57,0x18);
          auVar35 = vpshufb_avx2(auVar54,_UNK_005e15c0);
          auVar54 = vpermq_avx2(auVar54,0x4e);
          auVar54 = vpshufb_avx2(auVar54,_UNK_005e0b00);
          auVar51 = vpermq_avx2(auVar56,0xa5);
          auVar56 = vpor_avx2(auVar35,auVar54);
          auVar32 = vpshufb_avx2(auVar32,_UNK_005e3660);
          auVar32 = vpblendvb_avx2(auVar51,auVar32,auVar59);
          auVar34 = vpunpcklwd_avx(auVar28,auVar31);
          auVar34 = vpshufb_avx(auVar34,_UNK_005b01b0);
          auVar32 = vpblendvb_avx2(auVar56,auVar32,_UNK_005e3480);
          auVar56 = vpermq_avx2(auVar52,0x88);
          auVar56 = vpshufb_avx2(auVar56,_UNK_005e1760);
          auVar60 = vpshufd_avx(auVar60,0xa1);
          auVar35 = vpermq_avx2(auVar52,0xdd);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e3f60);
          auVar54 = vpermq_avx2(ZEXT1632(auVar60),0x44);
          *(undefined1 (*) [32])(param_3[1] + lVar40 * 2) = auVar32;
          auVar32 = vpblendd_avx2(auVar56,auVar54,0x92);
          auVar28 = vpshufb_avx(auVar28,auVar37);
          auVar28 = vpblendw_avx(auVar28,auVar31,4);
          auVar56._16_16_ = ZEXT116(1) * auVar28;
          auVar56._0_16_ = ZEXT116(0) * auVar28 | ZEXT116(1) * auVar34;
          auVar32 = vpblendvb_avx2(auVar56,auVar32,_UNK_005e1980);
          auVar28 = vpunpckhwd_avx(auVar29,auVar30);
          auVar31 = vpshufb_avx(auVar28,_UNK_005b19a0);
          auVar57 = vpshufd_avx2(auVar57,0xf9);
          auVar57 = vpermq_avx2(auVar57,0xea);
          *(undefined1 (*) [32])(*param_3 + lVar40 * 2) = auVar32;
          auVar32 = vpblendd_avx2(auVar57,auVar35,0x24);
          auVar28 = vpshufb_avx(auVar29,auVar37);
          auVar28 = vpblendw_avx(auVar28,auVar30,4);
          auVar57._16_16_ = ZEXT116(1) * auVar31;
          auVar57._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar28;
          auVar32 = vpblendvb_avx2(auVar32,auVar57,auVar38);
          *(undefined1 (*) [32])(param_3[2] + lVar40 * 2) = auVar32;
          param_3 = param_3 + 3;
          lVar50 = lVar50 + -8;
        } while (lVar50 != 0);
      }
    }
    puVar42 = (undefined2 *)(*pauVar41 + 10);
    do {
      uVar48 = *(undefined2 *)(*pauVar46 + lVar39);
      iVar43 = iVar43 + 2;
      puVar42[lVar40 + -3] = uVar48;
      puVar42[lVar40] = uVar48;
      *puVar42 = uVar48;
      puVar42[-3] = uVar48;
      puVar42[-4] = *(undefined2 *)*pauVar46;
      puVar42[lVar40 + -1] = *(undefined2 *)(*pauVar46 + lVar39 + 2);
      uVar48 = (undefined2)
               ((uint)*(ushort *)(*pauVar46 + lVar39 + 2) + (uint)*(ushort *)*pauVar46 >> 1);
      puVar42[lVar40 + -4] = uVar48;
      puVar42[-1] = uVar48;
      uVar48 = *(undefined2 *)(*pauVar46 + 2);
      pauVar46 = (undefined1 (*) [32])(*pauVar46 + 4);
      puVar42[lVar40 + -5] = uVar48;
      puVar42[-2] = uVar48;
      *(undefined2 *)*(undefined1 (*) [32])(puVar42 + -5) = uVar48;
      puVar42[lVar40 + -2] = uVar48;
      puVar42 = puVar42 + 6;
    } while (iVar43 < (int)param_5);
  }
  return;
}


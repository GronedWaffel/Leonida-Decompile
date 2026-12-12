/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_rggb16le_to_rgb48_copy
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
  undefined1 (*pauVar28) [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  ushort uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  long lVar40;
  long lVar41;
  undefined1 (*pauVar42) [32];
  undefined2 *puVar43;
  int iVar44;
  uint uVar46;
  undefined1 (*pauVar47) [32];
  ushort *puVar48;
  ulong uVar49;
  undefined2 uVar50;
  long lVar51;
  uint uVar52;
  long lVar53;
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int iVar45;
  
  if (0 < (int)param_5) {
    lVar53 = (long)param_2;
    iVar44 = 0;
    iVar45 = 0;
    lVar41 = (long)(param_4 / 2);
    pauVar42 = param_3;
    pauVar47 = param_1;
    if (0x1c0 < param_5) {
      uVar52 = param_5 - 1 >> 1;
      uVar49 = (ulong)uVar52;
      lVar51 = uVar49 * 0xc;
      lVar40 = lVar51 + lVar41 * 2;
      pauVar8 = (undefined1 (*) [32])(*param_3 + lVar51 + 10);
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar51 + 0xc);
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar51 + 6);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar41 * 2 + lVar51 + 10);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar40 + 6);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar40 + 0xc);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar41 * 2 + lVar51 + 8);
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar51 + 4);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar40 + 4);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar40 + 2);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar51 + 8);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar51 + 2);
      pauVar20 = (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 4);
      pauVar21 = (undefined1 (*) [32])(*param_1 + lVar53 + 4 + uVar49 * 4);
      pauVar22 = (undefined1 (*) [32])(*param_1 + lVar53 + 2 + uVar49 * 4);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 10);
      pauVar24 = (undefined1 (*) [32])(*param_1 + uVar49 * 4 + 4);
      pauVar25 = (undefined1 (*) [32])(*param_1 + uVar49 * 4 + 2);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar26 = (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 8);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 2);
      pauVar6 = (undefined1 (*) [32])(*param_3 + lVar41 * 2);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6);
      pauVar7 = (undefined1 (*) [32])(*param_1 + lVar53);
      if ((((((((((pauVar13 <= pauVar20 || pauVar12 <= pauVar23) &&
                 (pauVar9 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                (iVar44 = iVar45,
                pauVar10 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               (((pauVar8 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 8) &&
                 (pauVar11 <= pauVar20 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 8))) &&
                ((pauVar15 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 ((pauVar16 <= pauVar20 ||
                   pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 2) &&
                  (pauVar17 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2))
                  ))))))) &&
              (pauVar18 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 6))) &&
             (((((pauVar19 <= pauVar20 || pauVar12 <= param_3 &&
                 (pauVar14 <= pauVar20 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6))) &&
                (pauVar21 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2)))
               && ((pauVar24 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 2) &&
                   (pauVar22 <= pauVar20 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar53)))))
              && (pauVar25 <= pauVar20 || pauVar12 <= param_1)))) &&
            (((pauVar9 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 10) &&
              (pauVar10 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar8 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 8) &&
              (((pauVar11 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 8) &&
                (pauVar15 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
               (pauVar16 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 2)
               )))))))) &&
           (((((((pauVar17 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2)
                 && (pauVar18 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                (pauVar19 <= pauVar23 || pauVar13 <= param_3)) &&
               ((pauVar14 <= pauVar23 ||
                 pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6) &&
                (pauVar21 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2))))
               ) && (((pauVar24 <= pauVar23 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 2) &&
                      (((pauVar22 <= pauVar23 ||
                         pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar53) &&
                        (pauVar25 <= pauVar23 || pauVar13 <= param_1)) &&
                       (pauVar10 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4))))) &&
                     ((pauVar8 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 8) &&
                      (pauVar11 <= pauVar1 ||
                       pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 8))))))) &&
             ((pauVar15 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (((pauVar16 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 2)
                && (pauVar17 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2)))
               && ((pauVar18 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 6) &&
                   ((((pauVar19 <= pauVar1 || pauVar9 <= param_3 &&
                      (pauVar14 <= pauVar1 ||
                       pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6))) &&
                     (pauVar21 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2)
                     )) && ((pauVar24 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 2)
                            && (pauVar22 <= pauVar1 ||
                                pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar53))))))))))))) &&
            ((pauVar25 <= pauVar1 || pauVar9 <= param_1 &&
             ((pauVar8 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 8) &&
              (pauVar11 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 8)))
             )))))) &&
          ((((pauVar15 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2) &&
             (((pauVar16 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 2)
               && (pauVar17 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2)))
              && (pauVar18 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar19 <= pauVar2 || pauVar10 <= param_3 &&
              (pauVar14 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6)))
             && (pauVar21 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2)))))
           && (((((pauVar24 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
                  (pauVar22 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar53))) &&
                 ((pauVar25 <= pauVar2 || pauVar10 <= param_1 &&
                  (((pauVar11 <= pauVar3 ||
                     pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 8) &&
                    (pauVar15 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                   (pauVar16 <= pauVar3 ||
                    pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 2))))))) &&
                ((pauVar17 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2) &&
                 (pauVar18 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
               (((pauVar19 <= pauVar3 || pauVar8 <= param_3 &&
                 ((((pauVar14 <= pauVar3 ||
                     pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6) &&
                    (pauVar21 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2))
                    ) && ((pauVar24 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + 2) &&
                          ((((pauVar22 <= pauVar3 ||
                              pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar53) &&
                             (pauVar25 <= pauVar3 || pauVar8 <= param_1)) &&
                            (pauVar15 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 2)
                            )) && ((pauVar16 <= pauVar26 ||
                                    pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 2) &&
                                   (pauVar17 <= pauVar26 ||
                                    pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2)))))))))
                  && (pauVar18 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
                (((pauVar19 <= pauVar26 || pauVar11 <= param_3 &&
                  (pauVar14 <= pauVar26 ||
                   pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6))) &&
                 ((((pauVar21 <= pauVar26 ||
                     pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2) &&
                    (((pauVar24 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 2) &&
                      (pauVar22 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar53))
                      ) && (pauVar25 <= pauVar26 || pauVar11 <= param_1)))) &&
                   (((pauVar16 <= pauVar4 || pauVar15 <= pauVar27 &&
                     (pauVar17 <= pauVar4 ||
                      pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2))) &&
                    (pauVar18 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
                  ((pauVar19 <= pauVar4 || pauVar15 <= param_3 &&
                   (pauVar14 <= pauVar4 ||
                    pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6))))))))))))))) &&
         (((((pauVar21 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2) &&
             (((pauVar24 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (pauVar22 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar53))) &&
              (pauVar25 <= pauVar4 || pauVar15 <= param_1)))) &&
            ((pauVar17 <= pauVar27 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2) &&
             (pauVar18 <= pauVar27 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
           ((pauVar19 <= pauVar27 || pauVar16 <= param_3 &&
            (((pauVar14 <= pauVar27 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6)
              && (pauVar21 <= pauVar27 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2)))
             && ((pauVar24 <= pauVar27 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (((((pauVar22 <= pauVar27 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar53)
                     && (pauVar25 <= pauVar27 || pauVar16 <= param_1)) &&
                    (pauVar18 <= pauVar6 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                   ((pauVar19 <= pauVar6 || pauVar17 <= param_3 &&
                    (pauVar14 <= pauVar6 ||
                     pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6))))) &&
                  (pauVar21 <= pauVar6 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2)))
                 )))))))) &&
          (((((pauVar24 <= pauVar6 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 2) &&
              (pauVar22 <= pauVar6 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar53))) &&
             ((pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2) || pauVar17 <= param_1 &&
              (((pauVar19 <= pauVar5 || pauVar18 <= param_3 &&
                (pauVar14 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar41 * 2 + 6)
                )) && (pauVar21 <= pauVar5 ||
                       pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2))))))) &&
            (((((pauVar24 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 2) &&
                (pauVar22 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar53))) &&
               ((pauVar25 <= pauVar5 || pauVar18 <= param_1 &&
                ((pauVar14 <= param_3 || pauVar19 <= pauVar28 &&
                 (pauVar21 <= param_3 || pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2))))
                ))) && (pauVar24 <= param_3 || pauVar19 <= (undefined1 (*) [32])(*param_1 + 2))) &&
             ((((pauVar22 <= param_3 || pauVar19 <= pauVar7 &&
                (pauVar25 <= param_3 || pauVar19 <= param_1)) &&
               (pauVar21 <= pauVar28 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar53 + 2)))
              && ((pauVar24 <= pauVar28 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 2) &&
                  (pauVar22 <= pauVar28 || pauVar14 <= pauVar7)))))))) &&
           (pauVar25 <= pauVar28 || pauVar14 <= param_1)))))) {
        uVar52 = uVar52 + 1;
        uVar46 = uVar52 & 7;
        uVar49 = 8;
        if (uVar46 != 0) {
          uVar49 = (ulong)uVar46;
        }
        lVar51 = 0;
        lVar40 = uVar52 - uVar49;
        iVar44 = (int)lVar40 * 2;
        pauVar47 = (undefined1 (*) [32])((long)param_1 + lVar40 * 4);
        pauVar42 = (undefined1 (*) [32])((long)param_3 + lVar40 * 0xc);
        do {
          auVar39 = _UNK_005b01c0;
          auVar29 = *(undefined1 (*) [16])(*pauVar7 + lVar51 * 4);
          auVar30 = *(undefined1 (*) [16])(*pauVar7 + lVar51 * 4 + 0x10);
          auVar31 = *(undefined1 (*) [16])(*param_1 + lVar51 * 4);
          auVar60 = *(undefined1 (*) [32])(*pauVar7 + lVar51 * 4);
          auVar32 = *(undefined1 (*) [16])(*param_1 + lVar51 * 4 + 0x12);
          auVar33 = *(undefined1 (*) [16])(*param_1 + lVar51 * 4 + 2);
          auVar61 = vpblendw_avx(auVar30,(undefined1  [16])0x0,0xaa);
          auVar36 = vpblendw_avx(auVar29,(undefined1  [16])0x0,0xaa);
          auVar62 = vpsrld_avx(auVar29,0x10);
          auVar37 = vpblendw_avx(auVar31,(undefined1  [16])0x0,0xaa);
          auVar57 = vpsrld_avx(auVar31,0x10);
          auVar36 = vpackusdw_avx(auVar36,auVar61);
          auVar61 = vpsrld_avx(auVar30,0x10);
          auVar62 = vpackusdw_avx(auVar62,auVar61);
          auVar61 = *(undefined1 (*) [16])(*param_1 + lVar51 * 4 + 0x10);
          auVar34 = *(undefined1 (*) [32])(*param_1 + lVar51 * 4);
          auVar63 = vpblendw_avx(auVar61,(undefined1  [16])0x0,0xaa);
          auVar37 = vpackusdw_avx(auVar37,auVar63);
          auVar63 = vpsrld_avx(auVar61,0x10);
          auVar63 = vpackusdw_avx(auVar57,auVar63);
          auVar57 = vpand_avx(auVar36,auVar63);
          auVar63 = vpsrlw_avx(auVar36 ^ auVar63,1);
          auVar36._0_2_ = auVar57._0_2_ + auVar63._0_2_;
          auVar36._2_2_ = auVar57._2_2_ + auVar63._2_2_;
          auVar36._4_2_ = auVar57._4_2_ + auVar63._4_2_;
          auVar36._6_2_ = auVar57._6_2_ + auVar63._6_2_;
          auVar36._8_2_ = auVar57._8_2_ + auVar63._8_2_;
          auVar36._10_2_ = auVar57._10_2_ + auVar63._10_2_;
          auVar36._12_2_ = auVar57._12_2_ + auVar63._12_2_;
          auVar36._14_2_ = auVar57._14_2_ + auVar63._14_2_;
          auVar58._16_16_ = ZEXT116(1) * auVar36;
          auVar58._0_16_ = ZEXT116(0) * auVar36 | ZEXT116(1) * auVar37;
          auVar54._16_16_ = ZEXT116(1) * auVar62;
          auVar54._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar36;
          auVar55 = vpblendd_avx2(auVar58,auVar34,0x18);
          auVar38 = vpshufb_avx2(auVar55,_UNK_005e32c0);
          auVar55 = vpermq_avx2(auVar55,0x4e);
          auVar55 = vpshufb_avx2(auVar55,_UNK_005e0b00);
          auVar55 = vpor_avx2(auVar38,auVar55);
          auVar38 = vpblendw_avx2(auVar60,*(undefined1 (*) [32])(*param_1 + lVar51 * 4 + 2),0x5d);
          lVar51 = lVar51 + 8;
          auVar38 = vpshufb_avx2(auVar38,_UNK_005e0fe0);
          auVar38 = vpblendvb_avx2(auVar55,auVar38,_UNK_005e3480);
          auVar55 = vpermq_avx2(auVar58,0xdd);
          auVar55 = vpshufb_avx2(auVar55,_UNK_005e3f60);
          auVar59 = vpsrldq_avx2(auVar34,2);
          auVar56 = vpermq_avx2(auVar58,0x88);
          auVar56 = vpshufb_avx2(auVar56,_UNK_005e1760);
          auVar58 = vpermq_avx2(auVar59,0xea);
          param_3[1] = auVar38;
          auVar38 = vpblendd_avx2(auVar58,auVar55,0x24);
          auVar37 = vpshuflw_avx(auVar30,0xff);
          auVar36 = vpshufhw_avx(auVar37,0x55);
          auVar36 = vpblendw_avx(auVar36,auVar32,4);
          auVar32 = vpunpckhwd_avx(auVar30,auVar32);
          auVar32 = vpshufb_avx(auVar32,_UNK_005b0490);
          auVar30 = vpunpckhwd_avx(auVar30,auVar61);
          auVar62 = vpshufb_avx(auVar30,_UNK_005b0cb0);
          auVar55._16_16_ = ZEXT116(1) * auVar32;
          auVar55._0_16_ = ZEXT116(0) * auVar32 | ZEXT116(1) * auVar36;
          auVar38 = vpblendvb_avx2(auVar38,auVar55,_UNK_005e3880);
          auVar30 = vpshufb_avx(auVar31,_UNK_005b2380);
          param_3[2] = auVar38;
          auVar32 = vpshufb_avx(auVar31,auVar39);
          auVar38 = vpermq_avx2(ZEXT1632(auVar30),0x44);
          auVar38 = vpblendd_avx2(auVar56,auVar38,0x92);
          auVar36 = vpshuflw_avx(auVar29,0xff);
          auVar30 = vpshufhw_avx(auVar36,0x55);
          auVar30 = vpblendw_avx(auVar30,auVar33,4);
          auVar33 = vpunpcklwd_avx(auVar29,auVar33);
          auVar33 = vpshufb_avx(auVar33,_UNK_005b1120);
          auVar59._16_16_ = ZEXT116(1) * auVar30;
          auVar59._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar33;
          auVar38 = vpblendvb_avx2(auVar59,auVar38,_UNK_005e1980);
          *param_3 = auVar38;
          auVar30 = vpshufhw_avx(auVar36,0xd0);
          auVar34 = vpshufb_avx2(auVar34,_UNK_005e2260);
          auVar30 = vpblendw_avx(auVar30,auVar32,0x92);
          auVar29 = vpunpcklwd_avx(auVar31,auVar29);
          auVar29 = vpshufb_avx(auVar29,_UNK_005b13b0);
          auVar56._16_16_ = ZEXT116(1) * auVar30;
          auVar56._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar29;
          auVar38 = vpermq_avx2(auVar54,0x88);
          auVar38 = vpshufb_avx2(auVar38,_UNK_005e37a0);
          auVar38 = vpblendd_avx2(auVar56,auVar38,0x24);
          auVar60 = vpshufb_avx2(auVar60,_UNK_005e2240);
          auVar30 = vpshufhw_avx(auVar37,0xd0);
          *(undefined1 (*) [32])(*param_3 + lVar41 * 2) = auVar38;
          auVar60 = vpor_avx2(auVar34,auVar60);
          auVar34 = vpermq_avx2(auVar54,0xd8);
          auVar34 = vpshufb_avx2(auVar34,_UNK_005e2940);
          auVar38 = vpermq_avx2(auVar54,0xdd);
          auVar38 = vpshufb_avx2(auVar38,_UNK_005e10c0);
          auVar60 = vpblendd_avx2(auVar60,auVar34,0x49);
          auVar29 = vpshufb_avx(auVar61,auVar39);
          auVar29 = vpblendw_avx(auVar30,auVar29,0x92);
          *(undefined1 (*) [32])(param_3[1] + lVar41 * 2) = auVar60;
          auVar60._16_16_ = ZEXT116(1) * auVar62;
          auVar60._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar29;
          auVar60 = vpblendd_avx2(auVar60,auVar38,0x92);
          *(undefined1 (*) [32])(param_3[2] + lVar41 * 2) = auVar60;
          param_3 = param_3 + 3;
        } while (lVar40 != lVar51);
      }
    }
    puVar43 = (undefined2 *)(*pauVar42 + 10);
    puVar48 = (ushort *)(*pauVar47 + 2);
    do {
      uVar50 = *(undefined2 *)((long)puVar48 + lVar53);
      iVar44 = iVar44 + 2;
      puVar43[lVar41 + -3] = uVar50;
      puVar43[lVar41] = uVar50;
      *puVar43 = uVar50;
      puVar43[-3] = uVar50;
      puVar43[-1] = *puVar48;
      uVar50 = (undefined2)((uint)*(ushort *)((long)puVar48 + lVar53 + -2) + (uint)*puVar48 >> 1);
      puVar43[lVar41 + -1] = uVar50;
      puVar43[-4] = uVar50;
      puVar43[lVar41 + -4] = *(undefined2 *)((long)puVar48 + lVar53 + -2);
      uVar35 = puVar48[-1];
      puVar48 = puVar48 + 2;
      puVar43[lVar41 + -5] = uVar35;
      puVar43[-2] = uVar35;
      puVar43[-5] = uVar35;
      puVar43[lVar41 + -2] = uVar35;
      puVar43 = puVar43 + 6;
    } while (iVar44 < (int)param_5);
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_rggb16be_to_rgb24_copy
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
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  uint uVar46;
  ulong uVar47;
  ulong uVar48;
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined8 uVar54;
  long lVar55;
  long lVar56;
  undefined1 (*pauVar57) [16];
  undefined1 *puVar58;
  undefined1 (*pauVar59) [32];
  ulong uVar60;
  int iVar61;
  int iVar62;
  ulong uVar63;
  undefined1 (*pauVar64) [16];
  undefined2 *puVar65;
  ushort uVar66;
  long lVar67;
  undefined1 uVar68;
  ushort uVar69;
  uint uVar70;
  long lVar72;
  long lVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  ulong uVar71;
  
  uVar54 = _UNK_005e4128;
  auVar52 = _UNK_005e39e0;
  if ((int)param_5 < 1) {
    return;
  }
  lVar55 = (long)param_2;
  lVar56 = (long)param_4;
  iVar61 = 0;
  iVar62 = 0;
  if (8 < param_5) {
    lVar72 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar70 = param_5 - 1 >> 1;
    uVar71 = (ulong)uVar70;
    lVar67 = lVar72 + lVar56;
    pauVar7 = (undefined1 (*) [32])(*param_3 + lVar72 + 5);
    pauVar8 = (undefined1 (*) [32])(*param_3 + lVar72 + 6);
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar72 + 3);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar56 + 5 + lVar72);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar67 + 3);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar67 + 6);
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar72 + 2);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar67 + 2);
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar67 + 1);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar72 + 4);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar72 + 1);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar56 + 5);
    pauVar19 = (undefined1 (*) [32])(*param_3 + lVar56 + 4 + lVar72);
    pauVar20 = (undefined1 (*) [32])(*param_1 + lVar55 + 4 + uVar71 * 4);
    pauVar21 = (undefined1 (*) [32])(*param_1 + lVar55 + 2 + uVar71 * 4);
    pauVar22 = (undefined1 (*) [32])(*param_3 + lVar56 + 2);
    pauVar23 = (undefined1 (*) [32])(*param_1 + uVar71 * 4 + 4);
    pauVar24 = (undefined1 (*) [32])(*param_1 + uVar71 * 4 + 2);
    pauVar59 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar6 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar56 + 4);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar56 + 1);
    pauVar4 = (undefined1 (*) [32])(*param_3 + lVar56);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar56 + 3);
    pauVar5 = (undefined1 (*) [32])(*param_1 + lVar55);
    iVar62 = iVar61;
    if ((((((((((pauVar12 <= pauVar22 || pauVar11 <= pauVar18) &&
               (pauVar8 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 5))) &&
              (pauVar9 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             (((pauVar7 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 4) &&
               (pauVar10 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar56 + 4)))
              && ((pauVar13 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 1) &&
                  ((pauVar14 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1)
                   && (pauVar15 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar56))
                   ))))))) &&
            (pauVar16 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 3))) &&
           (((((pauVar17 <= pauVar22 || pauVar11 <= param_3 &&
               (pauVar19 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3)))
              && (pauVar20 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2)))
             && ((pauVar23 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (pauVar21 <= pauVar22 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar55)))))
            && (pauVar24 <= pauVar22 || pauVar11 <= param_1)))) &&
          (((pauVar8 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 5) &&
            (pauVar9 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2))) &&
           ((pauVar7 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4) &&
            (((pauVar10 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar56 + 4) &&
              (pauVar13 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 1))) &&
             (pauVar14 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1)))))))
          )) && (((((((pauVar15 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar56)
                      && (pauVar16 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 3)))
                     && (pauVar17 <= pauVar18 || pauVar12 <= param_3)) &&
                    ((pauVar19 <= pauVar18 ||
                      pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3) &&
                     (pauVar20 <= pauVar18 ||
                      pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2))))) &&
                   (((pauVar23 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 2) &&
                     (((pauVar21 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar55)
                       && (pauVar24 <= pauVar18 || pauVar12 <= param_1)) &&
                      (pauVar9 <= pauVar59 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 2))))) &&
                    ((pauVar7 <= pauVar59 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 4) &&
                     (pauVar10 <= pauVar59 ||
                      pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar56 + 4))))))) &&
                  ((pauVar13 <= pauVar59 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 1) &&
                   (((pauVar14 <= pauVar59 ||
                      pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1) &&
                     (pauVar15 <= pauVar59 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar56)))
                    && ((pauVar16 <= pauVar59 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 3) &&
                        ((((pauVar17 <= pauVar59 || pauVar8 <= param_3 &&
                           (pauVar19 <= pauVar59 ||
                            pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3))) &&
                          (pauVar20 <= pauVar59 ||
                           pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2))) &&
                         ((pauVar23 <= pauVar59 || pauVar8 <= (undefined1 (*) [32])(*param_1 + 2) &&
                          (pauVar21 <= pauVar59 ||
                           pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar55))))))))))))) &&
                 ((pauVar24 <= pauVar59 || pauVar8 <= param_1 &&
                  ((pauVar7 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4) &&
                   (pauVar10 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar56 + 4)))
                  )))))) &&
        ((((pauVar13 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 1) &&
           (((pauVar14 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1) &&
             (pauVar15 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar56))) &&
            (pauVar16 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
          (((pauVar17 <= pauVar6 || pauVar9 <= param_3 &&
            (pauVar19 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3))) &&
           (pauVar20 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2))))) &&
         (((((pauVar23 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 2) &&
             (pauVar21 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar55))) &&
            ((pauVar24 <= pauVar6 || pauVar9 <= param_1 &&
             (((pauVar10 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + lVar56 + 4) &&
               (pauVar13 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + 1))) &&
              (pauVar14 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1)))))))
           && ((pauVar15 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + lVar56) &&
               (pauVar16 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
          (((pauVar17 <= pauVar1 || pauVar7 <= param_3 &&
            ((((pauVar19 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3) &&
               (pauVar20 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2))) &&
              ((pauVar23 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_1 + 2) &&
               ((((pauVar21 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_1 + lVar55) &&
                  (pauVar24 <= pauVar1 || pauVar7 <= param_1)) &&
                 (pauVar13 <= pauVar25 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 1))) &&
                ((pauVar14 <= pauVar25 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1)
                 && (pauVar15 <= pauVar25 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar56))))
                ))))) && (pauVar16 <= pauVar25 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 3))))
            ) && (((pauVar17 <= pauVar25 || pauVar10 <= param_3 &&
                   (pauVar19 <= pauVar25 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3)
                   )) && ((((pauVar20 <= pauVar25 ||
                             pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2) &&
                            (((pauVar23 <= pauVar25 ||
                               pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
                              (pauVar21 <= pauVar25 ||
                               pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar55))) &&
                             (pauVar24 <= pauVar25 || pauVar10 <= param_1)))) &&
                           (((pauVar14 <= pauVar2 ||
                              pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1) &&
                             (pauVar15 <= pauVar2 ||
                              pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar56))) &&
                            (pauVar16 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 3))
                            ))) && ((pauVar17 <= pauVar2 || pauVar13 <= param_3 &&
                                    (pauVar19 <= pauVar2 ||
                                     pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3))))))))
           ))))))) &&
       (((((pauVar20 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2) &&
           (((pauVar23 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 2) &&
             (pauVar21 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar55))) &&
            (pauVar24 <= pauVar2 || pauVar13 <= param_1)))) &&
          ((pauVar15 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar56) &&
           (pauVar16 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
         ((pauVar17 <= pauVar26 || pauVar14 <= param_3 &&
          (((pauVar19 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3) &&
            (pauVar20 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2))) &&
           ((pauVar23 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 2) &&
            (((((pauVar21 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar55) &&
                (pauVar24 <= pauVar26 || pauVar14 <= param_1)) &&
               (pauVar16 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              ((pauVar17 <= pauVar4 || pauVar15 <= param_3 &&
               (pauVar19 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3)))))
             && (pauVar20 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2)))))
           )))))) &&
        (((((pauVar23 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2) &&
            (pauVar21 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar55))) &&
           ((pauVar24 <= pauVar4 || pauVar15 <= param_1 &&
            (((pauVar17 <= pauVar3 || pauVar16 <= param_3 &&
              (pauVar19 <= pauVar3 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3))) &&
             (pauVar20 <= pauVar3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2)))))))
          && (((((pauVar23 <= pauVar3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (pauVar21 <= pauVar3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar55))) &&
                ((pauVar24 <= pauVar3 || pauVar16 <= param_1 &&
                 ((pauVar19 <= param_3 || pauVar17 <= pauVar27 &&
                  (pauVar20 <= param_3 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2)))
                 )))) && (pauVar23 <= param_3 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 2)))
              && ((((pauVar21 <= param_3 || pauVar17 <= pauVar5 &&
                    (pauVar24 <= param_3 || pauVar17 <= param_1)) &&
                   (pauVar20 <= pauVar27 || pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar55 + 2)
                   )) && ((pauVar23 <= pauVar27 || pauVar19 <= (undefined1 (*) [32])(*param_1 + 2)
                          && (pauVar21 <= pauVar27 || pauVar19 <= pauVar5)))))))) &&
         (pauVar24 <= pauVar27 || pauVar19 <= param_1)))))) {
      uVar70 = uVar70 + 1;
      if (param_5 < 0x21) {
        lVar67 = 0;
      }
      else {
        uVar63 = 0x10;
        if ((uVar70 & 0xf) != 0) {
          uVar63 = (ulong)(uVar70 & 0xf);
        }
        lVar72 = 0;
        lVar67 = uVar70 - uVar63;
        pauVar59 = param_3;
        do {
          auVar53 = _UNK_005e3a00;
          auVar51 = _UNK_005e2dc0;
          auVar50 = _UNK_005e1920;
          auVar49 = _UNK_005e1860;
          auVar30 = *(undefined1 (*) [32])(*pauVar5 + lVar72 * 4);
          auVar31 = *(undefined1 (*) [32])(pauVar5[1] + lVar72 * 4);
          auVar45._8_8_ = uVar54;
          auVar45._0_8_ = uVar54;
          auVar45._16_8_ = uVar54;
          auVar45._24_8_ = uVar54;
          auVar32 = *(undefined1 (*) [32])(param_1[1] + lVar72 * 4);
          auVar77 = vpshufb_avx2(auVar30,_UNK_005e1280);
          auVar76 = vpshufb_avx2(auVar31,_UNK_005e1280);
          auVar81 = vpshufb_avx2(auVar32,_UNK_005e3640);
          auVar76 = vpermd_avx2(auVar45,auVar76);
          auVar36 = vpunpckldq_avx(auVar77._0_16_,auVar77._16_16_);
          auVar44 = vpermd_avx2(auVar45,auVar77);
          auVar42 = vpblendd_avx2(auVar36,auVar76._0_16_,0xc);
          auVar77 = *(undefined1 (*) [32])(*param_1 + lVar72 * 4);
          auVar43 = vpblendd_avx2(auVar44,auVar76,0xc0);
          auVar44 = vpshufb_avx2(auVar77,_UNK_005e3640);
          auVar40 = vpshufb_avx2(auVar31,_UNK_005e2fa0);
          auVar76._0_4_ = auVar40._0_4_ + auVar81._0_4_;
          auVar76._4_4_ = auVar40._4_4_ + auVar81._4_4_;
          auVar76._8_4_ = auVar40._8_4_ + auVar81._8_4_;
          auVar76._12_4_ = auVar40._12_4_ + auVar81._12_4_;
          auVar76._16_4_ = auVar40._16_4_ + auVar81._16_4_;
          auVar76._20_4_ = auVar40._20_4_ + auVar81._20_4_;
          auVar76._24_4_ = auVar40._24_4_ + auVar81._24_4_;
          auVar76._28_4_ = auVar40._28_4_ + auVar81._28_4_;
          auVar40 = vpshufb_avx2(auVar30,_UNK_005e2fa0);
          auVar41 = vpshufb_avx2(auVar32,_UNK_005e1520);
          auVar81._0_4_ = auVar40._0_4_ + auVar44._0_4_;
          auVar81._4_4_ = auVar40._4_4_ + auVar44._4_4_;
          auVar81._8_4_ = auVar40._8_4_ + auVar44._8_4_;
          auVar81._12_4_ = auVar40._12_4_ + auVar44._12_4_;
          auVar81._16_4_ = auVar40._16_4_ + auVar44._16_4_;
          auVar81._20_4_ = auVar40._20_4_ + auVar44._20_4_;
          auVar81._24_4_ = auVar40._24_4_ + auVar44._24_4_;
          auVar81._28_4_ = auVar40._28_4_ + auVar44._28_4_;
          auVar76 = vpsrld_avx2(auVar76,9);
          auVar44 = vpermd_avx2(auVar45,auVar41);
          auVar81 = vpsrld_avx2(auVar81,9);
          auVar76 = vpackusdw_avx2(auVar81,auVar76);
          auVar36 = vpackuswb_avx(auVar76._0_16_,auVar76._16_16_);
          auVar76 = vpshufb_avx2(auVar77,_UNK_005e1520);
          auVar36 = vpshufd_avx(auVar36,0xd8);
          auVar37 = vpunpckldq_avx(auVar76._0_16_,auVar76._16_16_);
          auVar76 = vpermd_avx2(auVar45,auVar76);
          auVar37 = vpblendd_avx2(auVar37,auVar44._0_16_,0xc);
          auVar76 = vpblendd_avx2(auVar76,auVar44,0xc0);
          auVar82._16_16_ = ZEXT116(1) * auVar36;
          auVar82._0_16_ = ZEXT116(0) * auVar36 | ZEXT116(1) * auVar37;
          auVar44 = vpblendd_avx2(ZEXT1632(auVar42),auVar76,0xf0);
          auVar75._16_16_ = ZEXT116(1) * auVar42;
          auVar75._0_16_ = ZEXT116(0) * auVar42 | ZEXT116(1) * auVar36;
          auVar76 = vpermq_avx2(auVar82,0xdd);
          auVar81 = vpermq_avx2(auVar44,0xdd);
          auVar76 = vpshufb_avx2(auVar76,_UNK_005e2c00);
          auVar81 = vpshufb_avx2(auVar81,_UNK_005e3120);
          auVar76 = vpor_avx2(auVar81,auVar76);
          auVar81 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar72 * 4 + 2),_UNK_005e1520);
          auVar36 = vpunpckldq_avx(auVar81._0_16_,auVar81._16_16_);
          auVar81 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar72 * 4 + 2),_UNK_005e1520);
          auVar81 = vpermd_avx2(auVar45,auVar81);
          auVar36 = vpblendd_avx2(auVar36,auVar81._0_16_,0xc);
          auVar81 = vpermq_avx2(auVar44,0x88);
          auVar81 = vpshufb_avx2(auVar81,_UNK_005e1940);
          auVar44 = vpermq_avx2(auVar44,0xd8);
          auVar44 = vpshufb_avx2(auVar44,_UNK_005e2440);
          auVar41 = vpblendd_avx2(ZEXT1632(auVar36),auVar43,0xf0);
          auVar40 = vpermq_avx2(auVar41,0xdd);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e1d00);
          auVar76 = vpblendvb_avx2(auVar40,auVar76,auVar52);
          auVar40 = vpermq_avx2(auVar82,0x88);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e3840);
          auVar81 = vpor_avx2(auVar40,auVar81);
          auVar40 = vpermq_avx2(auVar41,0x88);
          auVar41 = vpermq_avx2(auVar41,0xd8);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e1920);
          auVar81 = vpblendvb_avx2(auVar40,auVar81,_UNK_005e1860);
          auVar40 = vpermq_avx2(auVar82,0xd8);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e1720);
          auVar44 = vpor_avx2(auVar44,auVar40);
          auVar40 = vpshufb_avx2(auVar41,_UNK_005e3a00);
          auVar44 = vpblendvb_avx2(auVar40,auVar44,_UNK_005e2dc0);
          auVar36 = *(undefined1 (*) [16])(param_1[1] + lVar72 * 4);
          auVar37 = vpshufb_avx(*(undefined1 (*) [16])(pauVar5[1] + lVar72 * 4),_UNK_005b1230);
          *pauVar59 = auVar81;
          auVar43 = _UNK_005e3440;
          pauVar59[2] = auVar76;
          lVar72 = lVar72 + 0x10;
          auVar36 = vpshufb_avx(auVar36,_UNK_005b13a0);
          pauVar59[1] = auVar44;
          auVar41 = _UNK_005e2100;
          auVar40 = _UNK_005e0de0;
          auVar76 = vpshufb_avx2(auVar30,auVar43);
          auVar36 = vpor_avx(auVar36,auVar37);
          auVar81 = vpshufb_avx2(auVar77,_UNK_005e0de0);
          auVar44 = vpermq_avx2(auVar76,0x80);
          auVar76 = vpshufb_avx2(auVar77,_UNK_005e2c40);
          auVar77 = vpermq_avx2(auVar81,0x80);
          auVar77 = vpblendvb_avx2(auVar44,auVar77,_UNK_005e2980);
          auVar81 = vpermq_avx2(auVar75,0x88);
          auVar81 = vpshufb_avx2(auVar81,auVar50);
          auVar77 = vpblendvb_avx2(auVar81,auVar77,auVar49);
          auVar30 = vpshufb_avx2(auVar30,_UNK_005e0c80);
          *(undefined1 (*) [32])(*pauVar59 + lVar56) = auVar77;
          auVar30 = vpor_avx2(auVar30,auVar76);
          auVar77._16_16_ = ZEXT116(0) * auVar30._16_16_ | ZEXT116(1) * auVar36;
          auVar77._0_16_ = ZEXT116(0) * auVar36 | ZEXT116(1) * auVar30._0_16_;
          auVar76 = vperm2i128_avx2(auVar30,auVar77,0x31);
          auVar30 = vpermq_avx2(auVar75,0xd8);
          auVar77 = vpermq_avx2(auVar75,0xdd);
          auVar77 = vpshufb_avx2(auVar77,_UNK_005e1d00);
          auVar30 = vpshufb_avx2(auVar30,auVar53);
          auVar30 = vpblendvb_avx2(auVar30,auVar76,auVar51);
          auVar32 = vpshufb_avx2(auVar32,auVar40);
          auVar31 = vpshufb_avx2(auVar31,auVar43);
          auVar32 = vpermq_avx2(auVar32,0xa8);
          auVar31 = vpermq_avx2(auVar31,0xa8);
          *(undefined1 (*) [32])(pauVar59[1] + lVar56) = auVar30;
          auVar30 = vpblendvb_avx2(auVar31,auVar32,auVar41);
          auVar30 = vpblendvb_avx2(auVar77,auVar30,auVar52);
          *(undefined1 (*) [32])(pauVar59[2] + lVar56) = auVar30;
          pauVar59 = pauVar59 + 3;
        } while (lVar67 != lVar72);
        if ((uint)uVar63 < 5) {
          param_3 = (undefined1 (*) [32])((long)param_3 + lVar67 * 6);
          param_1 = (undefined1 (*) [32])((long)param_1 + lVar67 * 4);
          iVar62 = (int)lVar67 * 2;
          goto code_r0x00424a02;
        }
      }
      auVar42 = _UNK_005b1e00;
      uVar48 = _UNK_005b1df0;
      uVar47 = _UNK_005b17c0;
      uVar46 = _UNK_005b0f60;
      uVar63 = _UNK_005b06b0;
      auVar37 = _UNK_005b0460;
      auVar36 = _UNK_005b01a0;
      uVar60 = 4;
      if ((uVar70 & 3) != 0) {
        uVar60 = (ulong)(uVar70 & 3);
      }
      lVar73 = uVar70 - uVar60;
      lVar72 = ~uVar71 + lVar67 + uVar60;
      pauVar59 = (undefined1 (*) [32])((long)param_1 + lVar73 * 4);
      pauVar64 = (undefined1 (*) [16])(*param_1 + lVar67 * 4);
      pauVar6 = (undefined1 (*) [32])((long)param_3 + lVar73 * 6);
      pauVar57 = (undefined1 (*) [16])(*param_3 + lVar67 * 6);
      do {
        auVar28 = *pauVar64;
        auVar29 = *(undefined1 (*) [16])(*pauVar64 + lVar55);
        puVar58 = *pauVar64;
        pauVar64 = pauVar64 + 1;
        auVar80 = vpshufb_avx(auVar28,_UNK_005b1660);
        auVar33 = vpshufb_avx(auVar29,_UNK_005b0db0);
        auVar34 = vpshufb_avx(auVar28,_UNK_005b05a0);
        auVar35 = vpshufb_avx(*(undefined1 (*) [16])(puVar58 + 2),ZEXT416(uVar46));
        auVar74._0_4_ = auVar33._0_4_ + auVar80._0_4_;
        auVar74._4_4_ = auVar33._4_4_ + auVar80._4_4_;
        auVar74._8_4_ = auVar33._8_4_ + auVar80._8_4_;
        auVar74._12_4_ = auVar33._12_4_ + auVar80._12_4_;
        auVar74 = vpsrld_avx(auVar74,9);
        auVar80 = vpshufb_avx(auVar74,ZEXT416(uVar46));
        auVar74 = vpshufb_avx(auVar80,_UNK_005b0590);
        auVar74 = vpor_avx(auVar34,auVar74);
        auVar33 = vpshufb_avx(auVar29,_UNK_005b0f00);
        auVar74 = vpblendd_avx2(auVar74,auVar33,4);
        auVar34 = vpshufb_avx(auVar29,_UNK_005b0b60);
        auVar33 = vpshufb_avx(auVar74,auVar36);
        auVar79._8_8_ = 0;
        auVar79._0_8_ = uVar63;
        auVar74 = vpshufb_avx(auVar74,auVar79);
        auVar38 = vpunpckldq_avx(auVar35,auVar34);
        auVar39 = vpunpckldq_avx(auVar80,auVar34);
        auVar35 = vpshufb_avx(auVar38,auVar37);
        auVar78._8_8_ = 0;
        auVar78._0_8_ = uVar48;
        auVar80 = vpshufb_avx(auVar38,auVar78);
        auVar80 = vpor_avx(auVar74,auVar80);
        auVar74 = vpblendw_avx(auVar28,(undefined1  [16])0x0,0xaa);
        auVar33 = vpor_avx(auVar33,auVar35);
        *(long *)pauVar57[1] = auVar80._0_8_;
        auVar29 = vpblendw_avx(auVar29,(undefined1  [16])0x0,0xaa);
        *pauVar57 = auVar33;
        auVar29 = vpackusdw_avx(auVar74,auVar29);
        auVar28 = vpshufb_avx(auVar28,auVar42);
        auVar80._8_8_ = 0;
        auVar80._0_8_ = uVar47;
        auVar29 = vpshufb_avx(auVar29,auVar80);
        auVar29 = vpunpcklqdq_avx(auVar29,auVar34);
        auVar80 = vpblendd_avx2(auVar29,auVar28,8);
        auVar28 = vpshufb_avx(auVar39,auVar37);
        auVar29 = vpshufb_avx(auVar39,auVar78);
        auVar74 = vpshufb_avx(auVar80,auVar36);
        auVar80 = vpshufb_avx(auVar80,auVar79);
        auVar28 = vpor_avx(auVar74,auVar28);
        auVar29 = vpor_avx(auVar80,auVar29);
        *(long *)(pauVar57[1] + lVar56) = auVar29._0_8_;
        *(undefined1 (*) [16])(*pauVar57 + lVar56) = auVar28;
        pauVar57 = (undefined1 (*) [16])(pauVar57[1] + 8);
        lVar72 = lVar72 + 4;
        param_3 = pauVar6;
        param_1 = pauVar59;
        iVar62 = (int)lVar73 * 2;
      } while (lVar72 != 0);
    }
  }
code_r0x00424a02:
  puVar65 = (undefined2 *)(*param_1 + 2);
  puVar58 = *param_3 + 5;
  do {
    uVar68 = *(undefined1 *)((long)puVar65 + lVar55);
    iVar62 = iVar62 + 2;
    puVar58[lVar56 + -3] = uVar68;
    puVar58[lVar56] = uVar68;
    *puVar58 = uVar68;
    puVar58[-3] = uVar68;
    puVar58[-1] = *(undefined1 *)puVar65;
    uVar66 = swap_bytes(*puVar65);
    uVar69 = swap_bytes(*(undefined2 *)((long)puVar65 + lVar55 + -2));
    uVar68 = (undefined1)((uint)uVar69 + (uint)uVar66 >> 9);
    puVar58[lVar56 + -1] = uVar68;
    puVar58[-4] = uVar68;
    puVar58[lVar56 + -4] = *(undefined1 *)((long)puVar65 + lVar55 + -2);
    uVar68 = *(undefined1 *)(puVar65 + -1);
    puVar65 = puVar65 + 2;
    puVar58[lVar56 + -5] = uVar68;
    puVar58[-2] = uVar68;
    puVar58[-5] = uVar68;
    puVar58[lVar56 + -2] = uVar68;
    puVar58 = puVar58 + 6;
  } while (iVar62 < (int)param_5);
  return;
}


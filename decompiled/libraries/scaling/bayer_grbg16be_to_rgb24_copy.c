/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg16be_to_rgb24_copy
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
  undefined1 (*pauVar29) [32];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [16];
  undefined1 auVar47 [32];
  uint uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  long lVar56;
  long lVar57;
  undefined1 (*pauVar58) [16];
  undefined1 (*pauVar59) [32];
  undefined1 *puVar60;
  ulong uVar61;
  ulong uVar62;
  int iVar63;
  int iVar64;
  ulong uVar65;
  undefined1 (*pauVar66) [16];
  undefined1 (*pauVar67) [32];
  ushort uVar68;
  long lVar69;
  undefined1 uVar70;
  ushort uVar71;
  ulong uVar72;
  long lVar73;
  uint uVar74;
  long lVar76;
  undefined1 auVar77 [32];
  undefined1 auVar78 [16];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [32];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [32];
  undefined1 auVar85 [16];
  ulong uVar75;
  
  if ((int)param_5 < 1) {
    return;
  }
  lVar56 = (long)param_2;
  lVar57 = (long)param_4;
  iVar63 = 0;
  pauVar59 = param_3;
  pauVar67 = param_1;
  iVar64 = 0;
  if (8 < param_5) {
    lVar73 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar74 = param_5 - 1 >> 1;
    uVar75 = (ulong)uVar74;
    lVar69 = lVar73 + lVar57;
    pauVar8 = (undefined1 (*) [32])(*param_3 + lVar73 + 2);
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar73 + 6);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar73 + 3);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar69 + 5);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar69 + 3);
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar69 + 6);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar69 + 2);
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar73 + 5);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar57 + 1 + lVar73);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar73 + 4);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar73 + 1);
    pauVar19 = (undefined1 (*) [32])(*param_3 + lVar57 + 4 + lVar73);
    pauVar20 = (undefined1 (*) [32])(*param_3 + lVar57 + 5);
    pauVar21 = (undefined1 (*) [32])(*param_1 + lVar56 + 2 + uVar75 * 4);
    pauVar22 = (undefined1 (*) [32])(*param_1 + lVar56 + 4 + uVar75 * 4);
    pauVar23 = (undefined1 (*) [32])(*param_3 + lVar57 + 2);
    pauVar24 = (undefined1 (*) [32])(*param_1 + uVar75 * 4 + 2);
    pauVar25 = (undefined1 (*) [32])(*param_1 + uVar75 * 4 + 4);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar57 + 4);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar57 + 1);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar7 = (undefined1 (*) [32])(*param_3 + lVar57);
    pauVar28 = (undefined1 (*) [32])(*param_1 + lVar56 + 2);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar6 = (undefined1 (*) [32])(*param_1 + 2);
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar57 + 3);
    iVar64 = iVar63;
    if ((((((((((pauVar13 <= pauVar23 || pauVar12 <= pauVar20) &&
               (pauVar9 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 5))) &&
              (pauVar10 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             (((pauVar8 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 1) &&
               (pauVar11 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar57 + 4)))
              && ((pauVar14 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1)
                  && ((pauVar15 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4) &&
                      (pauVar16 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar57))
                      ))))))) &&
            (pauVar17 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 3))) &&
           (((((pauVar18 <= pauVar23 || pauVar12 <= param_3 &&
               (pauVar19 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3)))
              && (pauVar21 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar56))) &&
             ((pauVar24 <= pauVar23 || pauVar12 <= param_1 &&
              (pauVar22 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2)))))
            && (pauVar25 <= pauVar23 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
          (((pauVar9 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 5) &&
            (pauVar10 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
           ((pauVar8 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 1) &&
            (((pauVar11 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar57 + 4) &&
              (pauVar14 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1))) &&
             (pauVar15 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))))))))) &&
         (((((((pauVar16 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar57) &&
               (pauVar17 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              (pauVar18 <= pauVar20 || pauVar13 <= param_3)) &&
             ((pauVar19 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3) &&
              (pauVar21 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar56))))) &&
            (((pauVar24 <= pauVar20 || pauVar13 <= param_1 &&
              (((pauVar22 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
                (pauVar25 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 2))) &&
               (pauVar10 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2))))) &&
             ((pauVar8 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 1) &&
              (pauVar11 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar57 + 4)))))))
           && ((pauVar14 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1) &&
               (((pauVar15 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar16 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar57))) &&
                ((pauVar17 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 3) &&
                 ((((pauVar18 <= pauVar1 || pauVar9 <= param_3 &&
                    (pauVar19 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3))
                    ) && (pauVar21 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar56)
                         )) &&
                  ((pauVar24 <= pauVar1 || pauVar9 <= param_1 &&
                   (pauVar22 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2)))
                  )))))))))) &&
          ((pauVar25 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 2) &&
           ((pauVar8 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 1) &&
            (pauVar11 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar57 + 4)))))))))
        && ((((pauVar14 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1) &&
              (((pauVar15 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 4) &&
                (pauVar16 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar57))) &&
               (pauVar17 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
             (((pauVar18 <= pauVar2 || pauVar10 <= param_3 &&
               (pauVar19 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3))) &&
              (pauVar21 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar56))))) &&
            (((((pauVar24 <= pauVar2 || pauVar10 <= param_1 &&
                (pauVar22 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2)))
               && ((pauVar25 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
                   (((pauVar11 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar57 + 4)
                     && (pauVar14 <= pauVar3 ||
                         pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1))) &&
                    (pauVar15 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 4))))))) &&
              ((pauVar16 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar57) &&
               (pauVar17 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
             (((pauVar18 <= pauVar3 || pauVar8 <= param_3 &&
               ((((pauVar19 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3) &&
                  (pauVar21 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar56))) &&
                 ((pauVar24 <= pauVar3 || pauVar8 <= param_1 &&
                  ((((pauVar22 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2)
                     && (pauVar25 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                    (pauVar14 <= pauVar26 ||
                     pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1))) &&
                   ((pauVar15 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 4) &&
                    (pauVar16 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar57))))
                   ))))) &&
                (pauVar17 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
              (((pauVar18 <= pauVar26 || pauVar11 <= param_3 &&
                (pauVar19 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3)))
               && ((((pauVar21 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar56)
                     && (((pauVar24 <= pauVar26 || pauVar11 <= param_1 &&
                          (pauVar22 <= pauVar26 ||
                           pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2))) &&
                         (pauVar25 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 2))))
                     ) && (((pauVar15 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 4)
                            && (pauVar16 <= pauVar27 ||
                                pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar57))) &&
                           (pauVar17 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 3))
                           ))) &&
                   ((pauVar18 <= pauVar27 || pauVar14 <= param_3 &&
                    (pauVar19 <= pauVar27 ||
                     pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3))))))))))))))) &&
       (((((pauVar21 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar56) &&
           (((pauVar24 <= pauVar27 || pauVar14 <= param_1 &&
             (pauVar22 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2))) &&
            (pauVar25 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
          ((pauVar16 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar57) &&
           (pauVar17 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
         ((pauVar18 <= pauVar4 || pauVar15 <= param_3 &&
          (((pauVar19 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3) &&
            (pauVar21 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar56))) &&
           ((pauVar24 <= pauVar4 || pauVar15 <= param_1 &&
            (((((pauVar22 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
                (pauVar25 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))) &&
               (pauVar17 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              ((pauVar18 <= pauVar7 || pauVar16 <= param_3 &&
               (pauVar19 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3)))))
             && (pauVar21 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar56)))))))))
         )) && (((((pauVar24 <= pauVar7 || pauVar16 <= param_1 &&
                   (pauVar22 <= pauVar7 || pauVar16 <= pauVar28)) &&
                  ((pauVar25 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2) &&
                   (((pauVar18 <= pauVar5 || pauVar17 <= param_3 &&
                     (pauVar19 <= pauVar5 ||
                      pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar57 + 3))) &&
                    (pauVar21 <= pauVar5 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar56)))))
                  )) && (((((pauVar24 <= pauVar5 || pauVar17 <= param_1 &&
                            (pauVar22 <= pauVar5 || pauVar17 <= pauVar28)) &&
                           ((pauVar25 <= pauVar5 || pauVar17 <= pauVar6 &&
                            ((pauVar19 <= param_3 || pauVar18 <= pauVar29 &&
                             (pauVar21 <= param_3 ||
                              pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar56))))))) &&
                          (pauVar24 <= param_3 || pauVar18 <= param_1)) &&
                         ((((pauVar22 <= param_3 || pauVar18 <= pauVar28 &&
                            (pauVar25 <= param_3 || pauVar18 <= pauVar6)) &&
                           (pauVar21 <= pauVar29 ||
                            pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar56))) &&
                          ((iVar64 = 0, pauVar24 <= pauVar29 || pauVar19 <= param_1 &&
                           (iVar64 = iVar63, pauVar22 <= pauVar29 || pauVar19 <= pauVar28)))))))) &&
                (pauVar25 <= pauVar29 || pauVar19 <= pauVar6)))))) {
      uVar74 = uVar74 + 1;
      uVar72 = (ulong)uVar74;
      if (param_5 < 0x21) {
        lVar69 = 0;
      }
      else {
        auVar77._8_8_ = _UNK_005e4128;
        auVar77._0_8_ = _UNK_005e4128;
        auVar77._16_8_ = _UNK_005e4128;
        auVar77._24_8_ = _UNK_005e4128;
        uVar65 = 0x10;
        if ((uVar74 & 0xf) != 0) {
          uVar65 = (ulong)(uVar74 & 0xf);
        }
        lVar69 = uVar72 - uVar65;
        uVar61 = uVar72;
        pauVar67 = param_3;
        pauVar59 = param_1;
        do {
          auVar55 = _UNK_005e3a00;
          auVar54 = _UNK_005e39e0;
          auVar53 = _UNK_005e2dc0;
          auVar52 = _UNK_005e1920;
          auVar51 = _UNK_005e1860;
          auVar84 = *(undefined1 (*) [32])(*pauVar59 + lVar56);
          auVar32 = *(undefined1 (*) [32])(pauVar59[1] + lVar56);
          auVar33 = pauVar59[1];
          uVar61 = uVar61 - 0x10;
          auVar41 = vpshufb_avx2(auVar84,_UNK_005e1520);
          auVar42 = vpshufb_avx2(auVar32,_UNK_005e1520);
          auVar43 = vpshufb_avx2(auVar32,_UNK_005e3640);
          auVar47 = vpermd_avx2(auVar77,auVar42);
          auVar42 = *pauVar59;
          auVar39 = vpunpckldq_avx(auVar41._0_16_,auVar41._16_16_);
          auVar46 = vpblendd_avx2(auVar39,auVar47._0_16_,0xc);
          auVar44 = vpshufb_avx2(auVar33,_UNK_005e2fa0);
          auVar45._0_4_ = auVar43._0_4_ + auVar44._0_4_;
          auVar45._4_4_ = auVar43._4_4_ + auVar44._4_4_;
          auVar45._8_4_ = auVar43._8_4_ + auVar44._8_4_;
          auVar45._12_4_ = auVar43._12_4_ + auVar44._12_4_;
          auVar45._16_4_ = auVar43._16_4_ + auVar44._16_4_;
          auVar45._20_4_ = auVar43._20_4_ + auVar44._20_4_;
          auVar45._24_4_ = auVar43._24_4_ + auVar44._24_4_;
          auVar45._28_4_ = auVar43._28_4_ + auVar44._28_4_;
          auVar44 = vpshufb_avx2(auVar84,_UNK_005e3640);
          auVar79 = vpsrld_avx2(auVar45,9);
          auVar45 = vpshufb_avx2(auVar42,_UNK_005e2fa0);
          auVar43._0_4_ = auVar44._0_4_ + auVar45._0_4_;
          auVar43._4_4_ = auVar44._4_4_ + auVar45._4_4_;
          auVar43._8_4_ = auVar44._8_4_ + auVar45._8_4_;
          auVar43._12_4_ = auVar44._12_4_ + auVar45._12_4_;
          auVar43._16_4_ = auVar44._16_4_ + auVar45._16_4_;
          auVar43._20_4_ = auVar44._20_4_ + auVar45._20_4_;
          auVar43._24_4_ = auVar44._24_4_ + auVar45._24_4_;
          auVar43._28_4_ = auVar44._28_4_ + auVar45._28_4_;
          auVar81 = vpsrld_avx2(auVar43,9);
          auVar45 = vpshufb_avx2(auVar42,_UNK_005e1280);
          auVar43 = vpshufb_avx2(auVar33,_UNK_005e1280);
          auVar44 = vpshufb_avx2(auVar33,_UNK_005e1960);
          auVar33 = vpackusdw_avx2(auVar81,auVar79);
          auVar43 = vpermd_avx2(auVar77,auVar43);
          auVar39 = vpackuswb_avx(auVar33._0_16_,auVar33._16_16_);
          auVar40 = vpunpckldq_avx(auVar45._0_16_,auVar45._16_16_);
          auVar33 = vpermd_avx2(auVar77,auVar45);
          auVar39 = vpshufd_avx(auVar39,0xd8);
          auVar40 = vpblendd_avx2(auVar40,auVar43._0_16_,0xc);
          auVar33 = vpblendd_avx2(auVar33,auVar43,0xc0);
          auVar79 = vpblendd_avx2(ZEXT1632(auVar46),auVar33,0xf0);
          auVar81._16_16_ = ZEXT116(1) * auVar46;
          auVar81._0_16_ = ZEXT116(0) * auVar46 | ZEXT116(1) * auVar39;
          auVar80._16_16_ = ZEXT116(1) * auVar39;
          auVar80._0_16_ = ZEXT116(0) * auVar39 | ZEXT116(1) * auVar40;
          auVar33 = vpermq_avx2(auVar79,0x88);
          auVar43 = vpshufb_avx2(auVar33,_UNK_005e1940);
          auVar45 = vpermd_avx2(_UNK_005e0fa0,auVar44);
          auVar33 = vpermq_avx2(auVar81,0xdd);
          auVar33 = vpshufb_avx2(auVar33,_UNK_005e1d00);
          auVar32 = vpshufb_avx2(auVar32,_UNK_005e2740);
          auVar32 = vpermq_avx2(auVar32,0xa8);
          auVar32 = vpblendvb_avx2(auVar32,auVar45,_UNK_005e3160);
          auVar45 = vpshufb_avx2(auVar42,_UNK_005e1120);
          auVar42 = vpshufb_avx2(auVar42,_UNK_005e3140);
          auVar33 = vpblendvb_avx2(auVar33,auVar32,_UNK_005e39e0);
          auVar44 = vpermd_avx2(_UNK_005e0ac0,auVar45);
          auVar32 = vpshufb_avx2(auVar84,_UNK_005e2740);
          auVar45 = vpshufb_avx2(auVar84,_UNK_005e1d20);
          auVar84 = vpermq_avx2(auVar32,0x80);
          auVar84 = vpblendvb_avx2(auVar84,auVar44,_UNK_005e3820);
          auVar44 = vpermq_avx2(auVar81,0x88);
          auVar32 = vpor_avx2(auVar45,auVar42);
          auVar81 = vpermq_avx2(auVar81,0xd8);
          auVar39 = vpshufb_avx(*(undefined1 (*) [16])(pauVar59[1] + lVar56),_UNK_005b2230);
          auVar42 = vpshufb_avx2(auVar44,_UNK_005e1920);
          auVar42 = vpblendvb_avx2(auVar42,auVar84,_UNK_005e1860);
          auVar40 = vpshufb_avx(*(undefined1 (*) [16])pauVar59[1],_UNK_005b1770);
          auVar39 = vpor_avx(auVar40,auVar39);
          auVar84._16_16_ = ZEXT116(0) * UNK_005e1520._16_16_ | ZEXT116(1) * auVar39;
          auVar84._0_16_ = ZEXT116(0) * auVar39 | ZEXT116(1) * UNK_005e1520._0_16_;
          auVar45 = vperm2i128_avx2(auVar32,auVar84,0x31);
          auVar84 = *(undefined1 (*) [32])(*pauVar59 + lVar56 + 2);
          auVar32 = vpshufb_avx2(auVar81,_UNK_005e3a00);
          auVar45 = vpblendvb_avx2(auVar32,auVar45,_UNK_005e2dc0);
          auVar32 = *(undefined1 (*) [32])(pauVar59[1] + lVar56 + 2);
          pauVar67[2] = auVar33;
          *pauVar67 = auVar42;
          pauVar59 = pauVar59 + 2;
          pauVar67[1] = auVar45;
          auVar33 = vpermq_avx2(auVar80,0x88);
          auVar33 = vpshufb_avx2(auVar33,_UNK_005e3840);
          auVar33 = vpor_avx2(auVar33,auVar43);
          auVar42 = vpermd_avx2(auVar77,auVar41);
          auVar45 = vpblendd_avx2(auVar42,auVar47,0xc0);
          auVar84 = vpshufb_avx2(auVar84,_UNK_005e1520);
          auVar32 = vpshufb_avx2(auVar32,_UNK_005e1520);
          auVar32 = vpermd_avx2(auVar77,auVar32);
          auVar39 = vpunpckldq_avx(auVar84._0_16_,auVar84._16_16_);
          auVar39 = vpblendd_avx2(auVar39,auVar32._0_16_,0xc);
          auVar84 = vpermq_avx2(auVar79,0xd8);
          auVar32 = vpshufb_avx2(auVar84,_UNK_005e2440);
          auVar84 = vpermq_avx2(auVar79,0xdd);
          auVar42 = vpshufb_avx2(auVar84,_UNK_005e3120);
          auVar43 = vpblendd_avx2(ZEXT1632(auVar39),auVar45,0xf0);
          auVar84 = vpermq_avx2(auVar43,0x88);
          auVar84 = vpshufb_avx2(auVar84,auVar52);
          auVar84 = vpblendvb_avx2(auVar84,auVar33,auVar51);
          auVar33 = vpermq_avx2(auVar80,0xd8);
          auVar33 = vpshufb_avx2(auVar33,_UNK_005e1720);
          auVar45 = vpermq_avx2(auVar80,0xdd);
          auVar45 = vpshufb_avx2(auVar45,_UNK_005e2c00);
          *(undefined1 (*) [32])(*pauVar67 + lVar57) = auVar84;
          auVar84 = vpor_avx2(auVar32,auVar33);
          auVar41 = vpermq_avx2(auVar43,0xd8);
          auVar32 = vpermq_avx2(auVar43,0xdd);
          auVar33 = vpshufb_avx2(auVar32,_UNK_005e1d00);
          auVar32 = vpor_avx2(auVar45,auVar42);
          auVar42 = vpshufb_avx2(auVar41,auVar55);
          auVar84 = vpblendvb_avx2(auVar42,auVar84,auVar53);
          *(undefined1 (*) [32])(pauVar67[1] + lVar57) = auVar84;
          auVar84 = vpblendvb_avx2(auVar33,auVar32,auVar54);
          *(undefined1 (*) [32])(pauVar67[2] + lVar57) = auVar84;
          pauVar67 = pauVar67 + 3;
        } while (uVar65 != uVar61);
        if ((uint)uVar65 < 5) {
          pauVar59 = (undefined1 (*) [32])((long)param_3 + lVar69 * 6);
          pauVar67 = (undefined1 (*) [32])((long)param_1 + lVar69 * 4);
          iVar64 = (int)lVar69 * 2;
          goto code_r0x0042e5ec;
        }
      }
      auVar50 = _UNK_005b2120;
      uVar61 = _UNK_005b1df0;
      auVar49 = _UNK_005b1100;
      uVar48 = _UNK_005b0f60;
      uVar65 = _UNK_005b06b0;
      auVar46 = _UNK_005b0590;
      auVar40 = _UNK_005b0460;
      auVar39 = _UNK_005b01a0;
      uVar62 = 4;
      if ((uVar74 & 3) != 0) {
        uVar62 = (ulong)(uVar74 & 3);
      }
      lVar73 = uVar72 - uVar62;
      lVar76 = ~uVar75 + lVar69 + uVar62;
      pauVar67 = (undefined1 (*) [32])((long)param_1 + lVar73 * 4);
      iVar64 = (int)lVar73 * 2;
      pauVar66 = (undefined1 (*) [16])(*param_1 + lVar69 * 4);
      pauVar59 = (undefined1 (*) [32])((long)param_3 + lVar73 * 6);
      pauVar58 = (undefined1 (*) [16])(*param_3 + lVar69 * 6);
      do {
        auVar30 = *pauVar66;
        auVar31 = *(undefined1 (*) [16])(*pauVar66 + lVar56);
        auVar34 = vpshufb_avx(auVar30,_UNK_005b0db0);
        auVar35 = vpshufb_avx(auVar31,_UNK_005b1660);
        auVar36 = vpshufb_avx(auVar30,_UNK_005b2130);
        auVar78 = ZEXT416(uVar48);
        auVar37 = vpshufb_avx(auVar31,auVar78);
        auVar85._0_4_ = auVar35._0_4_ + auVar34._0_4_;
        auVar85._4_4_ = auVar35._4_4_ + auVar34._4_4_;
        auVar85._8_4_ = auVar35._8_4_ + auVar34._8_4_;
        auVar85._12_4_ = auVar35._12_4_ + auVar34._12_4_;
        auVar34 = vpshufb_avx(auVar30,_UNK_005b1390);
        auVar85 = vpsrld_avx(auVar85,9);
        auVar38 = vpshufb_avx(auVar85,auVar78);
        auVar85 = vpunpcklqdq_avx(auVar34,auVar37);
        auVar35 = vpblendd_avx2(auVar85,auVar36,8);
        auVar36 = vpunpckldq_avx(auVar38,auVar37);
        auVar85 = vpshufb_avx(auVar35,auVar39);
        auVar34 = vpshufb_avx(auVar36,auVar40);
        auVar83._8_8_ = 0;
        auVar83._0_8_ = uVar65;
        auVar35 = vpshufb_avx(auVar35,auVar83);
        auVar34 = vpor_avx(auVar85,auVar34);
        auVar82._8_8_ = 0;
        auVar82._0_8_ = uVar61;
        auVar85 = vpshufb_avx(auVar36,auVar82);
        auVar35 = vpor_avx(auVar35,auVar85);
        auVar85 = *(undefined1 (*) [16])(*pauVar66 + lVar56 + 2);
        *pauVar58 = auVar34;
        auVar30 = vpshufb_avx(auVar30,auVar50);
        pauVar66 = pauVar66 + 1;
        *(long *)pauVar58[1] = auVar35._0_8_;
        auVar34 = vpshufb_avx(auVar38,auVar46);
        auVar30 = vpor_avx(auVar30,auVar34);
        auVar31 = vpshufb_avx(auVar31,auVar49);
        auVar34 = vpblendd_avx2(auVar30,auVar31,4);
        auVar30 = vpshufb_avx(auVar85,auVar78);
        auVar31 = vpshufb_avx(auVar34,auVar39);
        auVar85 = vpshufb_avx(auVar34,auVar83);
        auVar34 = vpunpckldq_avx(auVar30,auVar37);
        auVar30 = vpshufb_avx(auVar34,auVar40);
        auVar34 = vpshufb_avx(auVar34,auVar82);
        auVar30 = vpor_avx(auVar31,auVar30);
        auVar31 = vpor_avx(auVar85,auVar34);
        *(long *)(pauVar58[1] + lVar57) = auVar31._0_8_;
        *(undefined1 (*) [16])(*pauVar58 + lVar57) = auVar30;
        pauVar58 = (undefined1 (*) [16])(pauVar58[1] + 8);
        lVar76 = lVar76 + 4;
      } while (lVar76 != 0);
    }
  }
code_r0x0042e5ec:
  puVar60 = *pauVar59 + 5;
  do {
    uVar70 = (*pauVar67)[lVar56];
    iVar64 = iVar64 + 2;
    puVar60[lVar57 + -3] = uVar70;
    puVar60[lVar57] = uVar70;
    *puVar60 = uVar70;
    puVar60[-3] = uVar70;
    puVar60[-4] = (*pauVar67)[0];
    puVar60[lVar57 + -1] = (*pauVar67)[lVar56 + 2];
    uVar68 = swap_bytes(*(undefined2 *)*pauVar67);
    uVar71 = swap_bytes(*(undefined2 *)(*pauVar67 + lVar56 + 2));
    uVar70 = (undefined1)((uint)uVar71 + (uint)uVar68 >> 9);
    puVar60[lVar57 + -4] = uVar70;
    puVar60[-1] = uVar70;
    uVar70 = (*pauVar67)[2];
    pauVar67 = (undefined1 (*) [32])(*pauVar67 + 4);
    puVar60[lVar57 + -5] = uVar70;
    puVar60[-2] = uVar70;
    (*(undefined1 (*) [32])(puVar60 + -5))[0] = uVar70;
    puVar60[lVar57 + -2] = uVar70;
    puVar60 = puVar60 + 6;
  } while (iVar64 < (int)param_5);
  return;
}


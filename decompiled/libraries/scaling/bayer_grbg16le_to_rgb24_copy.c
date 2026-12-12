/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg16le_to_rgb24_copy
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
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  uint uVar41;
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  long lVar47;
  long lVar48;
  undefined1 (*pauVar49) [16];
  undefined1 (*pauVar50) [32];
  undefined1 *puVar51;
  ulong uVar52;
  ulong uVar53;
  int iVar54;
  int iVar55;
  ulong uVar56;
  undefined1 (*pauVar57) [16];
  undefined1 (*pauVar58) [32];
  undefined1 uVar59;
  ulong uVar60;
  long lVar61;
  long lVar62;
  uint uVar63;
  long lVar65;
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [16];
  undefined1 auVar74 [32];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  ulong uVar64;
  
  auVar43 = _UNK_005e2f00;
  auVar42 = _UNK_005e2dc0;
  if ((int)param_5 < 1) {
    return;
  }
  lVar47 = (long)param_2;
  lVar48 = (long)param_4;
  iVar54 = 0;
  pauVar50 = param_3;
  pauVar58 = param_1;
  iVar55 = 0;
  if (8 < param_5) {
    lVar61 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar63 = param_5 - 1 >> 1;
    uVar64 = (ulong)uVar63;
    lVar62 = lVar61 + lVar48;
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar61 + 2);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar61 + 6);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar61 + 3);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar62 + 5);
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar62 + 6);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar62 + 3);
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar62 + 2);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar61 + 5);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar48 + 1 + lVar61);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar61 + 4);
    pauVar19 = (undefined1 (*) [32])(*param_3 + lVar61 + 1);
    pauVar20 = (undefined1 (*) [32])(*param_3 + lVar48 + 4 + lVar61);
    pauVar21 = (undefined1 (*) [32])(*param_3 + lVar48 + 5);
    pauVar22 = (undefined1 (*) [32])(*param_1 + lVar47 + 2 + uVar64 * 4);
    pauVar23 = (undefined1 (*) [32])(*param_1 + lVar47 + 4 + uVar64 * 4);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar48 + 2);
    pauVar25 = (undefined1 (*) [32])(*param_1 + uVar64 * 4 + 2);
    pauVar26 = (undefined1 (*) [32])(*param_1 + uVar64 * 4 + 4);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar48 + 4);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar48 + 1);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar7 = (undefined1 (*) [32])(*param_3 + lVar48);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar8 = (undefined1 (*) [32])(*param_1 + lVar47);
    pauVar6 = (undefined1 (*) [32])(*param_1 + 2);
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar48 + 3);
    iVar55 = iVar54;
    if ((((((((((pauVar13 <= pauVar24 || pauVar14 <= pauVar21) &&
               (pauVar10 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 5))) &&
              (pauVar11 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             (((pauVar9 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 1) &&
               (pauVar12 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4)))
              && ((pauVar15 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1)
                  && ((pauVar16 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 4) &&
                      (pauVar17 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar48))
                      ))))))) &&
            (pauVar18 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 3))) &&
           (((((pauVar19 <= pauVar24 || pauVar14 <= param_3 &&
               (pauVar20 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))
              && (pauVar22 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
             ((pauVar25 <= pauVar24 || pauVar14 <= param_1 &&
              (pauVar23 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))))
            && (pauVar26 <= pauVar24 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
          (((pauVar10 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 5) &&
            (pauVar11 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
           ((pauVar9 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 1) &&
            (((pauVar12 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4) &&
              (pauVar15 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))) &&
             (pauVar16 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))))))))) &&
         (((((((pauVar17 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48) &&
               (pauVar18 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              (pauVar19 <= pauVar21 || pauVar13 <= param_3)) &&
             ((pauVar20 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3) &&
              (pauVar22 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar47))))) &&
            (((pauVar25 <= pauVar21 || pauVar13 <= param_1 &&
              (((pauVar23 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2) &&
                (pauVar26 <= pauVar21 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 2))) &&
               (pauVar11 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2))))) &&
             ((pauVar9 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 1) &&
              (pauVar12 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4)))))))
           && ((pauVar15 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1) &&
               (((pauVar16 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar17 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar48))) &&
                ((pauVar18 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 3) &&
                 ((((pauVar19 <= pauVar1 || pauVar10 <= param_3 &&
                    (pauVar20 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)
                    )) && (pauVar22 <= pauVar1 ||
                           pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
                  ((pauVar25 <= pauVar1 || pauVar10 <= param_1 &&
                   (pauVar23 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))
                   ))))))))))) &&
          ((pauVar26 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
           ((pauVar9 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 1) &&
            (pauVar12 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4)))))))))
        && ((((pauVar15 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1) &&
              (((pauVar16 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 4) &&
                (pauVar17 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar48))) &&
               (pauVar18 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
             (((pauVar19 <= pauVar2 || pauVar11 <= param_3 &&
               (pauVar20 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3))) &&
              (pauVar22 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar47))))) &&
            (((((pauVar25 <= pauVar2 || pauVar11 <= param_1 &&
                (pauVar23 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))
               && ((pauVar26 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 2) &&
                   (((pauVar12 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4)
                     && (pauVar15 <= pauVar3 ||
                         pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))) &&
                    (pauVar16 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4))))))) &&
              ((pauVar17 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48) &&
               (pauVar18 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
             (((pauVar19 <= pauVar3 || pauVar9 <= param_3 &&
               ((((pauVar20 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3) &&
                  (pauVar22 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
                 ((pauVar25 <= pauVar3 || pauVar9 <= param_1 &&
                  ((((pauVar23 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)
                     && (pauVar26 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                    (pauVar15 <= pauVar27 ||
                     pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))) &&
                   ((pauVar16 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4) &&
                    (pauVar17 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48))))
                   ))))) &&
                (pauVar18 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
              (((pauVar19 <= pauVar27 || pauVar12 <= param_3 &&
                (pauVar20 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))
               && ((((pauVar22 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar47)
                     && (((pauVar25 <= pauVar27 || pauVar12 <= param_1 &&
                          (pauVar23 <= pauVar27 ||
                           pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))) &&
                         (pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4) ||
                          pauVar12 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
                    (((pauVar16 <= pauVar28 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 4) &&
                      (pauVar17 <= pauVar28 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar48))
                      ) && (pauVar18 <= pauVar28 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 3))
                     ))) && ((pauVar19 <= pauVar28 || pauVar15 <= param_3 &&
                             (pauVar20 <= pauVar28 ||
                              pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))))))))))))))
       && (((((pauVar22 <= pauVar28 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
              (((pauVar25 <= pauVar28 || pauVar15 <= param_1 &&
                (pauVar23 <= pauVar28 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))
               && (pauVar26 <= pauVar28 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
             ((pauVar17 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar48) &&
              (pauVar18 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
            ((pauVar19 <= pauVar4 || pauVar16 <= param_3 &&
             (((pauVar20 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3) &&
               (pauVar22 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
              ((pauVar25 <= pauVar4 || pauVar16 <= param_1 &&
               (((((pauVar23 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)
                   && (pauVar26 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                  (pauVar18 <= pauVar7 || pauVar17 <= pauVar5)) &&
                 ((pauVar19 <= pauVar7 || pauVar17 <= param_3 &&
                  (pauVar20 <= pauVar7 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))
                 )) && (pauVar22 <= pauVar7 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar47))
                ))))))))) &&
           (((((pauVar25 <= pauVar7 || pauVar17 <= param_1 &&
               (pauVar23 <= pauVar7 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))) &&
              ((pauVar26 <= pauVar7 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (((pauVar19 <= pauVar5 || pauVar18 <= param_3 &&
                 (pauVar20 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))
                && (pauVar22 <= pauVar5 || pauVar18 <= pauVar8)))))) &&
             (((((pauVar25 <= pauVar5 || pauVar18 <= param_1 &&
                 (pauVar23 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))
                && ((pauVar26 <= pauVar5 || pauVar18 <= pauVar6 &&
                    ((pauVar20 <= param_3 || pauVar19 <= pauVar29 &&
                     (pauVar22 <= param_3 || pauVar19 <= pauVar8)))))) &&
               (pauVar25 <= param_3 || pauVar19 <= param_1)) &&
              ((((pauVar23 <= param_3 || pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2) &&
                 (pauVar26 <= param_3 || pauVar19 <= pauVar6)) &&
                (pauVar22 <= pauVar29 || pauVar20 <= pauVar8)) &&
               ((iVar55 = 0, pauVar25 <= pauVar29 || pauVar20 <= param_1 &&
                (iVar55 = iVar54,
                pauVar23 <= pauVar29 || pauVar20 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))))
              )))) && (pauVar26 <= pauVar29 || pauVar20 <= pauVar6)))))) {
      uVar63 = uVar63 + 1;
      uVar60 = (ulong)uVar63;
      if (param_5 < 0x21) {
        lVar62 = 0;
      }
      else {
        uVar56 = 0x10;
        if ((uVar63 & 0xf) != 0) {
          uVar56 = (ulong)(uVar63 & 0xf);
        }
        lVar62 = uVar60 - uVar56;
        uVar52 = uVar60;
        pauVar58 = param_3;
        pauVar50 = param_1;
        do {
          auVar69 = _UNK_005e3c40;
          auVar45 = _UNK_005e30e0;
          auVar44 = _UNK_005e2f00;
          auVar67 = _UNK_005e1d00;
          uVar52 = uVar52 - 0x10;
          auVar66 = vpshufb_avx2(*(undefined1 (*) [32])(pauVar50[1] + lVar47),_UNK_005e3ea0);
          auVar72 = vpshufb_avx2(*(undefined1 (*) [32])(*pauVar50 + lVar47),_UNK_005e3ea0);
          auVar70 = vpshufb_avx2(*(undefined1 (*) [32])(*pauVar50 + lVar47 + 2),_UNK_005e3ea0);
          auVar78 = vpsrld_avx2(*(undefined1 (*) [32])(pauVar50[1] + lVar47),0x10);
          auVar71 = vpsrld_avx2(*(undefined1 (*) [32])(*pauVar50 + lVar47),0x10);
          auVar66 = vshufps_avx(auVar72,auVar66,0x88);
          auVar66 = vpermpd_avx2(auVar66,0xd8);
          auVar66 = vpsrlw_avx2(auVar66,8);
          auVar31 = vpackuswb_avx(auVar66._0_16_,auVar66._16_16_);
          auVar66 = vpshufb_avx2(pauVar50[1],_UNK_005e3ea0);
          auVar72 = vpshufb_avx2(*pauVar50,_UNK_005e3ea0);
          auVar66 = vshufps_avx(auVar72,auVar66,0x88);
          auVar66 = vpermpd_avx2(auVar66,0xd8);
          auVar68 = vpsrlw_avx2(auVar66,8);
          auVar32 = vpackuswb_avx(auVar68._0_16_,auVar68._16_16_);
          auVar66 = vpshufb_avx2(*(undefined1 (*) [32])(pauVar50[1] + lVar47 + 2),_UNK_005e3ea0);
          auVar66 = vshufps_avx(auVar70,auVar66,0x88);
          auVar66 = vpermpd_avx2(auVar66,0xd8);
          auVar66 = vpsrlw_avx2(auVar66,8);
          auVar33 = vpackuswb_avx(auVar66._0_16_,auVar66._16_16_);
          auVar66 = vpshufb_avx2(pauVar50[1],_UNK_005e09e0);
          auVar72 = vpshufb_avx2(*pauVar50,_UNK_005e09e0);
          auVar66 = vpblendd_avx2(auVar72,auVar66,0xcc);
          auVar40 = vpermq_avx2(auVar66,0xd8);
          auVar72 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),pauVar50[1],0x55);
          auVar70 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar50,0x55);
          pauVar50 = pauVar50 + 2;
          auVar66._0_4_ = auVar78._0_4_ + auVar72._0_4_;
          auVar66._4_4_ = auVar78._4_4_ + auVar72._4_4_;
          auVar66._8_4_ = auVar78._8_4_ + auVar72._8_4_;
          auVar66._12_4_ = auVar78._12_4_ + auVar72._12_4_;
          auVar66._16_4_ = auVar78._16_4_ + auVar72._16_4_;
          auVar66._20_4_ = auVar78._20_4_ + auVar72._20_4_;
          auVar66._24_4_ = auVar78._24_4_ + auVar72._24_4_;
          auVar66._28_4_ = auVar78._28_4_ + auVar72._28_4_;
          auVar72._0_4_ = auVar70._0_4_ + auVar71._0_4_;
          auVar72._4_4_ = auVar70._4_4_ + auVar71._4_4_;
          auVar72._8_4_ = auVar70._8_4_ + auVar71._8_4_;
          auVar72._12_4_ = auVar70._12_4_ + auVar71._12_4_;
          auVar72._16_4_ = auVar70._16_4_ + auVar71._16_4_;
          auVar72._20_4_ = auVar70._20_4_ + auVar71._20_4_;
          auVar72._24_4_ = auVar70._24_4_ + auVar71._24_4_;
          auVar72._28_4_ = auVar70._28_4_ + auVar71._28_4_;
          auVar66 = vpsrld_avx2(auVar66,9);
          auVar72 = vpsrld_avx2(auVar72,9);
          auVar66 = vpackusdw_avx2(auVar72,auVar66);
          auVar34 = vpackuswb_avx(auVar66._0_16_,auVar66._16_16_);
          auVar72 = vpsrlw_avx2(auVar40,8);
          auVar30 = vpshufd_avx(auVar34,0xd8);
          auVar66 = vpackuswb_avx2(auVar72,auVar68);
          auVar34 = vpackuswb_avx(auVar72._0_16_,auVar72._16_16_);
          auVar79._16_16_ = ZEXT116(1) * auVar31;
          auVar79._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar30;
          auVar70._16_16_ = ZEXT116(1) * auVar32;
          auVar70._0_16_ = ZEXT116(0) * auVar32 | ZEXT116(1) * auVar34;
          auVar74._16_16_ = ZEXT116(1) * auVar34;
          auVar74._0_16_ = ZEXT116(0) * auVar34 | ZEXT116(1) * auVar31;
          auVar72 = vpermq_avx2(auVar79,0x88);
          auVar68 = vpermq_avx2(auVar70,0x88);
          auVar71 = vpermq_avx2(auVar70,0xdd);
          auVar70 = vpermq_avx2(auVar74,0xd8);
          auVar70 = vpshufb_avx2(auVar70,_UNK_005e15a0);
          auVar40 = vpshufb_avx2(auVar72,_UNK_005e1920);
          auVar72 = vpshufb_avx2(auVar68,_UNK_005e3420);
          auVar68 = vpermq_avx2(auVar74,0x88);
          auVar68 = vpshufb_avx2(auVar68,_UNK_005e0f80);
          auVar72 = vpblendvb_avx2(auVar68,auVar72,auVar43);
          auVar72 = vpblendvb_avx2(auVar40,auVar72,_UNK_005e1860);
          *pauVar58 = auVar72;
          auVar46 = _UNK_005e3a00;
          auVar78 = _UNK_005e0c60;
          auVar72 = vpshufb_avx2(auVar71,auVar69);
          auVar40 = vpermq_avx2(auVar74,0xdd);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e0c40);
          auVar69 = vpermq_avx2(auVar79,0xd8);
          auVar72 = vpblendvb_avx2(auVar40,auVar72,auVar45);
          auVar71 = vpermq_avx2(auVar79,0xdd);
          auVar71 = vpshufb_avx2(auVar71,auVar67);
          auVar69 = vpshufb_avx2(auVar69,_UNK_005e3a00);
          auVar72 = vpblendvb_avx2(auVar71,auVar72,_UNK_005e39e0);
          pauVar58[2] = auVar72;
          auVar71 = _UNK_005e1860;
          auVar66 = vpshufb_avx2(auVar66,auVar78);
          auVar67._16_16_ = ZEXT116(1) * auVar31;
          auVar67._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar33;
          auVar66 = vpblendvb_avx2(auVar66,auVar70,auVar44);
          auVar66 = vpblendvb_avx2(auVar69,auVar66,auVar42);
          pauVar58[1] = auVar66;
          auVar69._16_16_ = ZEXT116(1) * auVar30;
          auVar69._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar34;
          auVar66 = vpermq_avx2(auVar67,0x88);
          auVar72 = vpshufb_avx2(auVar66,_UNK_005e1920);
          auVar66 = vpermq_avx2(auVar69,0x88);
          auVar66 = vpshufb_avx2(auVar66,_UNK_005e3420);
          auVar66 = vpblendvb_avx2(auVar68,auVar66,auVar43);
          auVar66 = vpblendvb_avx2(auVar72,auVar66,auVar71);
          auVar68 = vpermq_avx2(auVar69,0xd8);
          auVar72 = vpermq_avx2(auVar69,0xdd);
          auVar72 = vpshufb_avx2(auVar72,_UNK_005e3c40);
          *(undefined1 (*) [32])(*pauVar58 + lVar48) = auVar66;
          auVar71 = _UNK_005e30e0;
          auVar66 = vpshufb_avx2(auVar68,auVar78);
          auVar66 = vpblendvb_avx2(auVar66,auVar70,auVar44);
          auVar68 = vpermq_avx2(auVar67,0xd8);
          auVar70 = vpermq_avx2(auVar67,0xdd);
          auVar70 = vpshufb_avx2(auVar70,_UNK_005e1d00);
          auVar68 = vpshufb_avx2(auVar68,auVar46);
          auVar66 = vpblendvb_avx2(auVar68,auVar66,auVar42);
          *(undefined1 (*) [32])(pauVar58[1] + lVar48) = auVar66;
          auVar66 = vpblendvb_avx2(auVar40,auVar72,auVar71);
          auVar66 = vpblendvb_avx2(auVar70,auVar66,_UNK_005e39e0);
          *(undefined1 (*) [32])(pauVar58[2] + lVar48) = auVar66;
          pauVar58 = pauVar58 + 3;
        } while (uVar56 != uVar52);
        if ((uint)uVar56 < 5) {
          pauVar50 = (undefined1 (*) [32])((long)param_3 + lVar62 * 6);
          pauVar58 = (undefined1 (*) [32])((long)param_1 + lVar62 * 4);
          iVar55 = (int)lVar62 * 2;
          goto code_r0x0042cbc9;
        }
      }
      uVar52 = _UNK_005b1df0;
      uVar41 = _UNK_005b1a20;
      auVar34 = _UNK_005b14f0;
      auVar33 = _UNK_005b0a30;
      uVar56 = _UNK_005b06b0;
      auVar32 = _UNK_005b0460;
      auVar31 = _UNK_005b01a0;
      uVar53 = 4;
      if ((uVar63 & 3) != 0) {
        uVar53 = (ulong)(uVar63 & 3);
      }
      lVar61 = uVar60 - uVar53;
      lVar65 = ~uVar64 + lVar62 + uVar53;
      pauVar58 = (undefined1 (*) [32])((long)param_1 + lVar61 * 4);
      iVar55 = (int)lVar61 * 2;
      pauVar57 = (undefined1 (*) [16])(*param_1 + lVar62 * 4);
      pauVar50 = (undefined1 (*) [32])((long)param_3 + lVar61 * 6);
      pauVar49 = (undefined1 (*) [16])(*param_3 + lVar62 * 6);
      do {
        auVar30 = *pauVar57;
        auVar36 = vpshufb_avx(auVar30,_UNK_005b2370);
        auVar37 = vpshufb_avx(*(undefined1 (*) [16])(*pauVar57 + lVar47),_UNK_005b1510);
        auVar35 = vpblendw_avx(auVar30,(undefined1  [16])0x0,0xaa);
        auVar76 = vpsrld_avx(*(undefined1 (*) [16])(*pauVar57 + lVar47),0x10);
        auVar77 = vpshufb_avx(auVar30,auVar34);
        auVar30._0_4_ = auVar76._0_4_ + auVar35._0_4_;
        auVar30._4_4_ = auVar76._4_4_ + auVar35._4_4_;
        auVar30._8_4_ = auVar76._8_4_ + auVar35._8_4_;
        auVar30._12_4_ = auVar76._12_4_ + auVar35._12_4_;
        auVar35 = vpackuswb_avx(auVar77,auVar77);
        auVar36 = vpunpcklqdq_avx(auVar77,auVar36);
        auVar77 = vpsrld_avx(auVar30,9);
        auVar30 = vpackuswb_avx(auVar36,auVar36);
        auVar38 = vpunpckldq_avx(auVar37,auVar35);
        auVar76 = vpshufb_avx(auVar77,auVar33);
        auVar77 = vpunpcklqdq_avx(auVar30,auVar38);
        auVar39 = vpunpckldq_avx(auVar76,auVar37);
        auVar30 = vpshufb_avx(auVar77,auVar31);
        auVar36 = vpshufb_avx(auVar39,auVar32);
        auVar36 = vpor_avx(auVar30,auVar36);
        auVar73._8_8_ = 0;
        auVar73._0_8_ = uVar56;
        auVar77 = vpshufb_avx(auVar77,auVar73);
        auVar75._8_8_ = 0;
        auVar75._0_8_ = uVar52;
        auVar39 = vpshufb_avx(auVar39,auVar75);
        auVar30 = *(undefined1 (*) [16])(*pauVar57 + lVar47 + 2);
        pauVar57 = pauVar57 + 1;
        auVar77 = vpor_avx(auVar39,auVar77);
        *pauVar49 = auVar36;
        auVar35 = vpunpckldq_avx(auVar35,auVar76);
        *(long *)pauVar49[1] = auVar77._0_8_;
        auVar35 = vpunpcklqdq_avx(auVar35,auVar38);
        auVar30 = vpshufb_avx(auVar30,ZEXT416(uVar41));
        auVar77 = vpunpckldq_avx(auVar30,auVar37);
        auVar30 = vpshufb_avx(auVar35,auVar31);
        auVar35 = vpshufb_avx(auVar35,auVar73);
        auVar36 = vpshufb_avx(auVar77,auVar32);
        auVar77 = vpshufb_avx(auVar77,auVar75);
        auVar30 = vpor_avx(auVar30,auVar36);
        auVar35 = vpor_avx(auVar35,auVar77);
        *(long *)(pauVar49[1] + lVar48) = auVar35._0_8_;
        *(undefined1 (*) [16])(*pauVar49 + lVar48) = auVar30;
        pauVar49 = (undefined1 (*) [16])(pauVar49[1] + 8);
        lVar65 = lVar65 + 4;
      } while (lVar65 != 0);
    }
  }
code_r0x0042cbc9:
  puVar51 = *pauVar50 + 5;
  do {
    uVar59 = (*pauVar58)[lVar47 + 1];
    iVar55 = iVar55 + 2;
    puVar51[lVar48 + -3] = uVar59;
    puVar51[lVar48] = uVar59;
    *puVar51 = uVar59;
    puVar51[-3] = uVar59;
    puVar51[-4] = (*pauVar58)[1];
    puVar51[lVar48 + -1] = (*pauVar58)[lVar47 + 3];
    uVar59 = (undefined1)
             ((uint)*(ushort *)(*pauVar58 + lVar47 + 2) + (uint)*(ushort *)*pauVar58 >> 9);
    puVar51[lVar48 + -4] = uVar59;
    puVar51[-1] = uVar59;
    uVar59 = (*pauVar58)[3];
    pauVar58 = (undefined1 (*) [32])(*pauVar58 + 4);
    puVar51[lVar48 + -5] = uVar59;
    puVar51[-2] = uVar59;
    (*(undefined1 (*) [32])(puVar51 + -5))[0] = uVar59;
    puVar51[lVar48 + -2] = uVar59;
    puVar51 = puVar51 + 6;
  } while (iVar55 < (int)param_5);
  return;
}


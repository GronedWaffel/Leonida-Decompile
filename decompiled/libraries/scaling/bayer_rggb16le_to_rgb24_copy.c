/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_rggb16le_to_rgb24_copy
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
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  ulong uVar40;
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  long lVar47;
  long lVar48;
  undefined1 (*pauVar49) [16];
  undefined1 *puVar50;
  undefined1 (*pauVar51) [32];
  ulong uVar52;
  int iVar53;
  int iVar54;
  ulong uVar55;
  undefined1 (*pauVar56) [16];
  ushort *puVar57;
  undefined1 uVar58;
  uint uVar59;
  long lVar61;
  long lVar62;
  long lVar63;
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  ulong uVar60;
  
  auVar43 = _UNK_005e2dc0;
  if ((int)param_5 < 1) {
    return;
  }
  lVar47 = (long)param_2;
  lVar48 = (long)param_4;
  iVar53 = 0;
  iVar54 = 0;
  if (8 < param_5) {
    lVar63 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar59 = param_5 - 1 >> 1;
    uVar60 = (ulong)uVar59;
    lVar61 = lVar63 + lVar48;
    pauVar7 = (undefined1 (*) [32])(*param_3 + lVar63 + 5);
    pauVar8 = (undefined1 (*) [32])(*param_3 + lVar63 + 6);
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar63 + 3);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar48 + 5 + lVar63);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar48 + 4 + lVar63);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar61 + 3);
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar61 + 6);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar63 + 2);
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar61 + 2);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar61 + 1);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar63 + 4);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar48 + 5);
    pauVar19 = (undefined1 (*) [32])(*param_3 + lVar63 + 1);
    pauVar20 = (undefined1 (*) [32])(*param_1 + lVar47 + 4 + uVar60 * 4);
    pauVar21 = (undefined1 (*) [32])(*param_1 + lVar47 + 2 + uVar60 * 4);
    pauVar22 = (undefined1 (*) [32])(*param_3 + lVar48 + 2);
    pauVar51 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar6 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar23 = (undefined1 (*) [32])(*param_3 + lVar48 + 4);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar48 + 1);
    pauVar4 = (undefined1 (*) [32])(*param_3 + lVar48);
    pauVar5 = (undefined1 (*) [32])(*param_1 + lVar47);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar48 + 3);
    iVar54 = iVar53;
    if ((((((((((pauVar13 <= pauVar22 || pauVar12 <= pauVar18) &&
               (pauVar8 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 5))) &&
              (pauVar9 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             (((pauVar7 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4) &&
               (pauVar10 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4)))
              && ((pauVar14 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 1) &&
                  ((pauVar15 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1)
                   && (pauVar16 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48))
                   ))))))) &&
            (pauVar17 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 3))) &&
           (((((pauVar19 <= pauVar22 || pauVar12 <= param_3 &&
               (pauVar11 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))
              && (pauVar20 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))
             && (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar22 ||
                  pauVar12 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (pauVar21 <= pauVar22 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar47)))))
            && ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar22 || pauVar12 <= param_1)
            ))) && (((pauVar8 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 5) &&
                     (pauVar9 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                    ((pauVar7 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4) &&
                     (((pauVar10 <= pauVar18 ||
                        pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4) &&
                       (pauVar14 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 1))) &&
                      (pauVar15 <= pauVar18 ||
                       pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))))))))) &&
         (((((((pauVar16 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48) &&
               (pauVar17 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              (pauVar19 <= pauVar18 || pauVar13 <= param_3)) &&
             ((pauVar11 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3) &&
              (pauVar20 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))))
            && ((((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar18 ||
                  pauVar13 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (((pauVar21 <= pauVar18 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                   ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar18 ||
                    pauVar13 <= param_1)) &&
                  (pauVar9 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 2))))) &&
                ((pauVar7 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar10 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4))))
                ))) &&
           ((pauVar14 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 1) &&
            (((pauVar15 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1) &&
              (pauVar16 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar48))) &&
             ((pauVar17 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 3) &&
              ((((pauVar19 <= pauVar51 || pauVar8 <= param_3 &&
                 (pauVar11 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))
                && (pauVar20 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))
                ) && (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar51 ||
                       pauVar8 <= (undefined1 (*) [32])(*param_1 + 2) &&
                      (pauVar21 <= pauVar51 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar47)))
                     )))))))))) &&
          (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar51 || pauVar8 <= param_1 &&
           ((pauVar7 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4) &&
            (pauVar10 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4)))))))))
        && ((((pauVar14 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 1) &&
              (((pauVar15 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1) &&
                (pauVar16 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48))) &&
               (pauVar17 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
             (((pauVar19 <= pauVar6 || pauVar9 <= param_3 &&
               (pauVar11 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3))) &&
              (pauVar20 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))))) &&
            ((((((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar6 ||
                 pauVar9 <= (undefined1 (*) [32])(*param_1 + 2) &&
                (pauVar21 <= pauVar6 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
               (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar6 || pauVar9 <= param_1
                && (((pauVar10 <= pauVar1 || pauVar7 <= pauVar23 &&
                     (pauVar14 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + 1))) &&
                    (pauVar15 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))
                    ))))) &&
              ((pauVar16 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + lVar48) &&
               (pauVar17 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
             (((pauVar19 <= pauVar1 || pauVar7 <= param_3 &&
               ((((pauVar11 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3) &&
                  (pauVar20 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))
                 && (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar1 ||
                      pauVar7 <= (undefined1 (*) [32])(*param_1 + 2) &&
                     ((((pauVar21 <= pauVar1 || pauVar7 <= (undefined1 (*) [32])(*param_1 + lVar47)
                        && ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar1 ||
                            pauVar7 <= param_1)) &&
                       (pauVar14 <= pauVar23 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 1))) &&
                      ((pauVar15 <= pauVar23 ||
                        pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1) &&
                       (pauVar16 <= pauVar23 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar48)
                       )))))))) &&
                (pauVar17 <= pauVar23 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
              (((pauVar19 <= pauVar23 || pauVar10 <= param_3 &&
                (pauVar11 <= pauVar23 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))
               && ((((pauVar20 <= pauVar23 ||
                      pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2) &&
                     ((((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar23 ||
                        pauVar10 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar21 <= pauVar23 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar47)
                       )) && ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar23 ||
                              pauVar10 <= param_1)))) &&
                    (((pauVar15 <= pauVar2 ||
                       pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1) &&
                      (pauVar16 <= pauVar2 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar48)))
                     && (pauVar17 <= pauVar2 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 3)))))
                   && ((pauVar19 <= pauVar2 || pauVar14 <= param_3 &&
                       (pauVar11 <= pauVar2 ||
                        pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3))))))))))))))) &&
       (((((pauVar20 <= pauVar2 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2) &&
           ((((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar2 ||
              pauVar14 <= (undefined1 (*) [32])(*param_1 + 2) &&
             (pauVar21 <= pauVar2 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
            ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar2 || pauVar14 <= param_1))))
          && ((pauVar16 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar48) &&
              (pauVar17 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
         ((pauVar19 <= pauVar24 || pauVar15 <= param_3 &&
          (((pauVar11 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3) &&
            (pauVar20 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))) &&
           (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar24 ||
             pauVar15 <= (undefined1 (*) [32])(*param_1 + 2) &&
            (((((pauVar21 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar24 || pauVar15 <= param_1
                )) && (pauVar17 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              ((pauVar19 <= pauVar4 || pauVar16 <= param_3 &&
               (pauVar11 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3)))))
             && (pauVar20 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))))
           )))))) &&
        ((((((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar4 ||
             pauVar16 <= (undefined1 (*) [32])(*param_1 + 2) &&
            (pauVar21 <= pauVar4 || pauVar16 <= pauVar5)) &&
           (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar4 || pauVar16 <= param_1 &&
            (((pauVar19 <= pauVar3 || pauVar17 <= param_3 &&
              (pauVar11 <= pauVar3 || pauVar17 <= pauVar25)) &&
             (pauVar20 <= pauVar3 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)))))))
          && ((((((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar3 ||
                  pauVar17 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (pauVar21 <= pauVar3 || pauVar17 <= pauVar5)) &&
                (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar3 || pauVar17 <= param_1
                 && ((pauVar11 <= param_3 || pauVar19 <= pauVar25 &&
                     (pauVar20 <= param_3 ||
                      pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))))))) &&
               ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= param_3 ||
                pauVar19 <= (undefined1 (*) [32])(*param_1 + 2))) &&
              ((((pauVar21 <= param_3 || pauVar19 <= pauVar5 &&
                 ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= param_3 || pauVar19 <= param_1
                 )) && (pauVar20 <= pauVar25 ||
                        pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))) &&
               (((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 4) <= pauVar25 ||
                 pauVar11 <= (undefined1 (*) [32])(*param_1 + 2) &&
                (pauVar21 <= pauVar25 || pauVar11 <= pauVar5)))))))) &&
         ((undefined1 (*) [32])(*param_1 + uVar60 * 4 + 2) <= pauVar25 || pauVar11 <= param_1))))))
    {
      uVar59 = uVar59 + 1;
      if (param_5 < 0x21) {
        lVar63 = 0;
      }
      else {
        uVar55 = 0x10;
        if ((uVar59 & 0xf) != 0) {
          uVar55 = (ulong)(uVar59 & 0xf);
        }
        lVar61 = 0;
        lVar63 = uVar59 - uVar55;
        pauVar51 = param_3;
        do {
          auVar39 = _UNK_005e3c40;
          auVar46 = _UNK_005e3a00;
          auVar38 = _UNK_005e30e0;
          auVar44 = _UNK_005e2f00;
          auVar42 = _UNK_005e1d00;
          auVar37 = vpshufb_avx2(*(undefined1 (*) [32])(pauVar5[1] + lVar61 * 4),_UNK_005e3ea0);
          auVar64 = vpshufb_avx2(*(undefined1 (*) [32])(*pauVar5 + lVar61 * 4),_UNK_005e3ea0);
          auVar37 = vshufps_avx(auVar64,auVar37,0x88);
          auVar64 = vpshufb_avx2(*(undefined1 (*) [32])(pauVar5[1] + lVar61 * 4),_UNK_005e09e0);
          auVar68 = vpshufb_avx2(*(undefined1 (*) [32])(*pauVar5 + lVar61 * 4),_UNK_005e09e0);
          auVar64 = vpblendd_avx2(auVar68,auVar64,0xcc);
          auVar64 = vpermq_avx2(auVar64,0xd8);
          auVar64 = vpsrlw_avx2(auVar64,8);
          auVar28 = vpackuswb_avx(auVar64._0_16_,auVar64._16_16_);
          auVar64 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar61 * 4 + 2),_UNK_005e3ea0);
          auVar68 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar61 * 4 + 2),_UNK_005e3ea0);
          auVar67 = vpsrld_avx2(*(undefined1 (*) [32])(*param_1 + lVar61 * 4),0x10);
          auVar64 = vshufps_avx(auVar64,auVar68,0x88);
          auVar64 = vpermpd_avx2(auVar64,0xd8);
          auVar64 = vpsrlw_avx2(auVar64,8);
          auVar29 = vpackuswb_avx(auVar64._0_16_,auVar64._16_16_);
          auVar64 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar61 * 4),_UNK_005e3ea0);
          auVar68 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar61 * 4),_UNK_005e3ea0);
          auVar64 = vshufps_avx(auVar68,auVar64,0x88);
          auVar72 = vpermpd_avx2(auVar64,0xd8);
          auVar65 = vpsrld_avx2(*(undefined1 (*) [32])(param_1[1] + lVar61 * 4),0x10);
          auVar68 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                  *(undefined1 (*) [32])(pauVar5[1] + lVar61 * 4),0x55);
          auVar64._0_4_ = auVar68._0_4_ + auVar65._0_4_;
          auVar64._4_4_ = auVar68._4_4_ + auVar65._4_4_;
          auVar64._8_4_ = auVar68._8_4_ + auVar65._8_4_;
          auVar64._12_4_ = auVar68._12_4_ + auVar65._12_4_;
          auVar64._16_4_ = auVar68._16_4_ + auVar65._16_4_;
          auVar64._20_4_ = auVar68._20_4_ + auVar65._20_4_;
          auVar64._24_4_ = auVar68._24_4_ + auVar65._24_4_;
          auVar64._28_4_ = auVar68._28_4_ + auVar65._28_4_;
          auVar65 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                  *(undefined1 (*) [32])(*pauVar5 + lVar61 * 4),0x55);
          lVar61 = lVar61 + 0x10;
          auVar64 = vpsrld_avx2(auVar64,9);
          auVar68._0_4_ = auVar65._0_4_ + auVar67._0_4_;
          auVar68._4_4_ = auVar65._4_4_ + auVar67._4_4_;
          auVar68._8_4_ = auVar65._8_4_ + auVar67._8_4_;
          auVar68._12_4_ = auVar65._12_4_ + auVar67._12_4_;
          auVar68._16_4_ = auVar65._16_4_ + auVar67._16_4_;
          auVar68._20_4_ = auVar65._20_4_ + auVar67._20_4_;
          auVar68._24_4_ = auVar65._24_4_ + auVar67._24_4_;
          auVar68._28_4_ = auVar65._28_4_ + auVar67._28_4_;
          auVar68 = vpsrld_avx2(auVar68,9);
          auVar64 = vpackusdw_avx2(auVar68,auVar64);
          auVar30 = vpackuswb_avx(auVar64._0_16_,auVar64._16_16_);
          auVar69 = vpsrlw_avx2(auVar72,8);
          auVar35 = vpshufd_avx(auVar30,0xd8);
          auVar30 = vpackuswb_avx(auVar69._0_16_,auVar69._16_16_);
          auVar72._16_16_ = ZEXT116(1) * auVar35;
          auVar72._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar30;
          auVar73._16_16_ = ZEXT116(1) * auVar30;
          auVar73._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar28;
          auVar66._16_16_ = ZEXT116(1) * auVar28;
          auVar66._0_16_ = ZEXT116(0) * auVar28 | ZEXT116(1) * auVar35;
          auVar64 = vpermq_avx2(auVar72,0x88);
          auVar64 = vpshufb_avx2(auVar64,_UNK_005e3420);
          auVar68 = vpermq_avx2(auVar73,0x88);
          auVar68 = vpshufb_avx2(auVar68,_UNK_005e0f80);
          auVar64 = vpblendvb_avx2(auVar68,auVar64,_UNK_005e2f00);
          auVar74._16_16_ = ZEXT116(1) * auVar28;
          auVar74._0_16_ = ZEXT116(0) * auVar28 | ZEXT116(1) * auVar29;
          auVar65 = vpermq_avx2(auVar74,0x88);
          auVar65 = vpshufb_avx2(auVar65,_UNK_005e1920);
          auVar64 = vpblendvb_avx2(auVar65,auVar64,_UNK_005e1860);
          auVar65 = vpermq_avx2(auVar72,0xdd);
          auVar67 = vpermq_avx2(auVar72,0xd8);
          *pauVar51 = auVar64;
          auVar45 = _UNK_005e2f00;
          auVar41 = _UNK_005e0c60;
          auVar64 = vpshufb_avx2(auVar65,auVar39);
          auVar65 = vpermq_avx2(auVar73,0xdd);
          auVar65 = vpshufb_avx2(auVar65,_UNK_005e0c40);
          auVar72 = vpermq_avx2(auVar73,0xd8);
          auVar72 = vpshufb_avx2(auVar72,_UNK_005e15a0);
          auVar64 = vpblendvb_avx2(auVar65,auVar64,auVar38);
          auVar38 = vpermq_avx2(auVar74,0xdd);
          auVar39 = vpermq_avx2(auVar74,0xd8);
          auVar38 = vpshufb_avx2(auVar38,auVar42);
          auVar39 = vpshufb_avx2(auVar39,auVar46);
          auVar64 = vpblendvb_avx2(auVar38,auVar64,_UNK_005e39e0);
          auVar38 = vpermq_avx2(auVar37,0xd8);
          pauVar51[2] = auVar64;
          auVar37 = vpshufb_avx2(auVar67,auVar41);
          auVar37 = vpblendvb_avx2(auVar37,auVar72,auVar44);
          auVar64 = vpsrlw_avx2(auVar38,8);
          auVar37 = vpblendvb_avx2(auVar39,auVar37,auVar43);
          pauVar51[1] = auVar37;
          auVar39 = _UNK_005e39e0;
          auVar38 = _UNK_005e30e0;
          auVar28 = vpackuswb_avx(auVar64._0_16_,auVar64._16_16_);
          auVar37 = vpackuswb_avx2(auVar69,auVar64);
          auVar64 = vpermq_avx2(auVar66,0xd8);
          auVar67._16_16_ = ZEXT116(1) * auVar28;
          auVar67._0_16_ = ZEXT116(0) * auVar28 | ZEXT116(1) * auVar30;
          auVar37 = vpshufb_avx2(auVar37,auVar41);
          auVar37 = vpblendvb_avx2(auVar37,auVar72,auVar44);
          auVar64 = vpshufb_avx2(auVar64,auVar46);
          auVar72 = vpermq_avx2(auVar67,0x88);
          auVar72 = vpshufb_avx2(auVar72,_UNK_005e3420);
          auVar37 = vpblendvb_avx2(auVar64,auVar37,auVar43);
          auVar64 = vpermq_avx2(auVar67,0xdd);
          auVar64 = vpshufb_avx2(auVar64,_UNK_005e3c40);
          *(undefined1 (*) [32])(pauVar51[1] + lVar48) = auVar37;
          auVar37 = vpblendvb_avx2(auVar68,auVar72,auVar45);
          auVar68 = vpermq_avx2(auVar66,0x88);
          auVar72 = vpermq_avx2(auVar66,0xdd);
          auVar68 = vpshufb_avx2(auVar68,_UNK_005e1920);
          auVar72 = vpshufb_avx2(auVar72,_UNK_005e1d00);
          auVar64 = vpblendvb_avx2(auVar65,auVar64,auVar38);
          auVar37 = vpblendvb_avx2(auVar68,auVar37,_UNK_005e1860);
          auVar64 = vpblendvb_avx2(auVar72,auVar64,auVar39);
          *(undefined1 (*) [32])(pauVar51[2] + lVar48) = auVar64;
          *(undefined1 (*) [32])(*pauVar51 + lVar48) = auVar37;
          pauVar51 = pauVar51 + 3;
        } while (lVar63 != lVar61);
        if ((uint)uVar55 < 5) {
          param_3 = (undefined1 (*) [32])((long)param_3 + lVar63 * 6);
          param_1 = (undefined1 (*) [32])((long)param_1 + lVar63 * 4);
          iVar54 = (int)lVar63 * 2;
          goto code_r0x00423056;
        }
      }
      auVar35 = _UNK_005b2040;
      uVar40 = _UNK_005b1df0;
      auVar30 = _UNK_005b0a30;
      uVar55 = _UNK_005b06b0;
      auVar29 = _UNK_005b0460;
      auVar28 = _UNK_005b01a0;
      uVar52 = 4;
      if ((uVar59 & 3) != 0) {
        uVar52 = (ulong)(uVar59 & 3);
      }
      lVar62 = uVar59 - uVar52;
      lVar61 = ~uVar60 + lVar63 + uVar52;
      pauVar51 = (undefined1 (*) [32])((long)param_1 + lVar62 * 4);
      pauVar56 = (undefined1 (*) [16])(*param_1 + lVar63 * 4);
      pauVar6 = (undefined1 (*) [32])((long)param_3 + lVar62 * 6);
      pauVar49 = (undefined1 (*) [16])(*param_3 + lVar63 * 6);
      do {
        auVar26 = *(undefined1 (*) [16])(*pauVar56 + lVar47);
        auVar27 = *pauVar56;
        puVar50 = *pauVar56;
        pauVar56 = pauVar56 + 1;
        auVar32 = vpshufb_avx(auVar26,_UNK_005b07d0);
        auVar76 = vpshufb_avx(*(undefined1 (*) [16])(puVar50 + 2),_UNK_005b1a20);
        auVar75 = vpsrld_avx(auVar27,0x10);
        auVar31 = vpblendw_avx(auVar26,(undefined1  [16])0x0,0xaa);
        auVar33 = vpshufb_avx(auVar27,auVar35);
        auVar34._0_4_ = auVar31._0_4_ + auVar75._0_4_;
        auVar34._4_4_ = auVar31._4_4_ + auVar75._4_4_;
        auVar34._8_4_ = auVar31._8_4_ + auVar75._8_4_;
        auVar34._12_4_ = auVar31._12_4_ + auVar75._12_4_;
        auVar27 = vpackuswb_avx(auVar33,auVar33);
        auVar31 = vpunpckldq_avx(auVar76,auVar32);
        auVar76 = vpsrld_avx(auVar34,9);
        auVar34 = vpshufb_avx(auVar31,auVar29);
        auVar71._8_8_ = 0;
        auVar71._0_8_ = uVar40;
        auVar31 = vpshufb_avx(auVar31,auVar71);
        auVar76 = vpshufb_avx(auVar76,auVar30);
        auVar75 = vpunpckldq_avx(auVar27,auVar76);
        auVar36 = vpunpckldq_avx(auVar32,auVar27);
        auVar75 = vpunpcklqdq_avx(auVar75,auVar36);
        auVar27 = vpshufb_avx(auVar75,auVar28);
        auVar27 = vpor_avx(auVar27,auVar34);
        auVar70._8_8_ = 0;
        auVar70._0_8_ = uVar55;
        auVar34 = vpshufb_avx(auVar75,auVar70);
        *pauVar49 = auVar27;
        auVar27 = vpshufb_avx(auVar26,auVar35);
        auVar26 = vpor_avx(auVar31,auVar34);
        auVar27 = vpunpcklqdq_avx(auVar33,auVar27);
        *(long *)pauVar49[1] = auVar26._0_8_;
        auVar34 = vpunpckldq_avx(auVar76,auVar32);
        auVar26 = vpackuswb_avx(auVar27,auVar27);
        auVar27 = vpshufb_avx(auVar34,auVar29);
        auVar34 = vpshufb_avx(auVar34,auVar71);
        auVar31 = vpunpcklqdq_avx(auVar26,auVar36);
        auVar26 = vpshufb_avx(auVar31,auVar28);
        auVar31 = vpshufb_avx(auVar31,auVar70);
        auVar26 = vpor_avx(auVar26,auVar27);
        auVar27 = vpor_avx(auVar31,auVar34);
        *(long *)(pauVar49[1] + lVar48) = auVar27._0_8_;
        *(undefined1 (*) [16])(*pauVar49 + lVar48) = auVar26;
        pauVar49 = (undefined1 (*) [16])(pauVar49[1] + 8);
        lVar61 = lVar61 + 4;
        param_3 = pauVar6;
        param_1 = pauVar51;
        iVar54 = (int)lVar62 * 2;
      } while (lVar61 != 0);
    }
  }
code_r0x00423056:
  puVar57 = (ushort *)(*param_1 + 2);
  puVar50 = *param_3 + 5;
  do {
    uVar58 = *(undefined1 *)((long)puVar57 + lVar47 + 1);
    iVar54 = iVar54 + 2;
    puVar50[lVar48 + -3] = uVar58;
    puVar50[lVar48] = uVar58;
    *puVar50 = uVar58;
    puVar50[-3] = uVar58;
    puVar50[-1] = *(undefined1 *)((long)puVar57 + 1);
    uVar58 = (undefined1)((uint)*(ushort *)((long)puVar57 + lVar47 + -2) + (uint)*puVar57 >> 9);
    puVar50[lVar48 + -1] = uVar58;
    puVar50[-4] = uVar58;
    puVar50[lVar48 + -4] = *(undefined1 *)((long)puVar57 + lVar47 + -1);
    uVar58 = *(undefined1 *)((long)puVar57 + -1);
    puVar57 = puVar57 + 2;
    puVar50[lVar48 + -5] = uVar58;
    puVar50[-2] = uVar58;
    puVar50[-5] = uVar58;
    puVar50[lVar48 + -2] = uVar58;
    puVar50 = puVar50 + 6;
  } while (iVar54 < (int)param_5);
  return;
}


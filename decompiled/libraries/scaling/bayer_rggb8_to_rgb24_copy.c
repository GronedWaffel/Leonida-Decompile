/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_rggb8_to_rgb24_copy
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
  ulong *puVar8;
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
  undefined1 (*pauVar30) [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  long lVar45;
  long lVar46;
  undefined1 (*pauVar47) [16];
  undefined1 (*pauVar48) [32];
  byte *pbVar49;
  undefined1 (*pauVar50) [32];
  ulong uVar51;
  int iVar52;
  int iVar53;
  ulong uVar54;
  ulong *puVar55;
  byte *pbVar56;
  ulong uVar57;
  byte bVar58;
  long lVar59;
  uint uVar60;
  long lVar61;
  long lVar62;
  ulong uVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [32];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [32];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [32];
  
  auVar44 = _UNK_005e39e0;
  auVar43 = _UNK_005e2dc0;
  uVar39 = _UNK_005b2400;
  if ((int)param_5 < 1) {
    return;
  }
  lVar45 = (long)param_2;
  lVar46 = (long)param_4;
  iVar52 = 0;
  pauVar48 = param_3;
  pauVar50 = param_1;
  iVar53 = 0;
  if (8 < param_5) {
    uVar57 = (ulong)(param_5 - 1 & 0xfffffffe);
    lVar59 = uVar57 * 3;
    lVar62 = lVar59 + lVar46;
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar59 + 5);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar59 + 6);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar59 + 3);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar46 + 5 + lVar59);
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar46 + 4 + lVar59);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar62 + 6);
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar62 + 3);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar59 + 2);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar62 + 2);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar62 + 1);
    pauVar19 = (undefined1 (*) [32])(*param_3 + lVar59 + 4);
    pauVar20 = (undefined1 (*) [32])(*param_3 + lVar59 + 1);
    pauVar21 = (undefined1 (*) [32])(*param_1 + uVar57 + 2);
    pauVar22 = (undefined1 (*) [32])(*param_1 + uVar57 + 1);
    pauVar23 = (undefined1 (*) [32])(*param_1 + lVar45 + 2 + uVar57);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar46 + 2);
    pauVar25 = (undefined1 (*) [32])(*param_1 + lVar45 + 1 + uVar57);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar46 + 5);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar46 + 4);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar46 + 1);
    pauVar6 = (undefined1 (*) [32])(*param_3 + lVar46);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar29 = (undefined1 (*) [32])(*param_1 + lVar45 + 1);
    pauVar7 = (undefined1 (*) [32])(*param_1 + lVar45);
    pauVar30 = (undefined1 (*) [32])(*param_3 + lVar46 + 3);
    iVar53 = iVar52;
    if ((((((((((pauVar14 <= pauVar24 || pauVar15 <= pauVar26) &&
               (pauVar10 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 5))) &&
              (pauVar11 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             (((pauVar9 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 4) &&
               (pauVar12 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46 + 4)))
              && ((pauVar16 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 1) &&
                  ((pauVar17 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46 + 1)
                   && (pauVar18 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46))
                   ))))))) &&
            (pauVar19 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 3))) &&
           (((((pauVar20 <= pauVar24 || pauVar15 <= param_3 &&
               (pauVar13 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3)))
              && (pauVar23 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1)))
             && ((pauVar21 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 1) &&
                 (pauVar25 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar45)))))
            && (pauVar22 <= pauVar24 || pauVar15 <= param_1)))) &&
          (((pauVar10 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 5) &&
            (pauVar11 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 2))) &&
           ((pauVar9 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 4) &&
            (((pauVar12 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46 + 4) &&
              (pauVar16 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 1))) &&
             (pauVar17 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46 + 1)))))))
          )) && (((((((pauVar18 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46)
                      && (pauVar19 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 3)))
                     && (pauVar20 <= pauVar26 || pauVar14 <= param_3)) &&
                    ((pauVar13 <= pauVar26 ||
                      pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3) &&
                     (pauVar23 <= pauVar26 ||
                      pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))))) &&
                   (((pauVar21 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 1) &&
                     (((pauVar25 <= pauVar26 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar45)
                       && (pauVar22 <= pauVar26 || pauVar14 <= param_1)) &&
                      (pauVar11 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2))))) &&
                    ((pauVar9 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 4) &&
                     (pauVar12 <= pauVar1 ||
                      pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46 + 4))))))) &&
                  ((pauVar16 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 1) &&
                   (((pauVar17 <= pauVar1 ||
                      pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46 + 1) &&
                     (pauVar18 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46)))
                    && ((pauVar19 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 3) &&
                        ((((pauVar20 <= pauVar1 || pauVar10 <= param_3 &&
                           (pauVar13 <= pauVar1 ||
                            pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3))) &&
                          (pauVar23 <= pauVar1 ||
                           pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))) &&
                         ((pauVar21 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 1) &&
                          (pauVar25 <= pauVar1 ||
                           pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar45))))))))))))) &&
                 ((pauVar22 <= pauVar1 || pauVar10 <= param_1 &&
                  ((pauVar9 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 4) &&
                   (pauVar12 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46 + 4))
                   ))))))) &&
        ((((pauVar16 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 1) &&
           (((pauVar17 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46 + 1) &&
             (pauVar18 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46))) &&
            (pauVar19 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
          (((pauVar20 <= pauVar2 || pauVar11 <= param_3 &&
            (pauVar13 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3))) &&
           (pauVar23 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))))) &&
         (((((pauVar21 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 1) &&
             (pauVar25 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar45))) &&
            ((pauVar22 <= pauVar2 || pauVar11 <= param_1 &&
             (((pauVar12 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46 + 4) &&
               (pauVar16 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 1))) &&
              (pauVar17 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46 + 1)))))))
           && ((pauVar18 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46) &&
               (pauVar19 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
          (((pauVar20 <= pauVar3 || pauVar9 <= param_3 &&
            ((((pauVar13 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3) &&
               (pauVar23 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))) &&
              ((pauVar21 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 1) &&
               ((((pauVar25 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar45) &&
                  (pauVar22 <= pauVar3 || pauVar9 <= param_1)) &&
                 (pauVar16 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 1))) &&
                ((pauVar17 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar46 + 1)
                 && (pauVar18 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar46))))
                ))))) && (pauVar19 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 3))))
            ) && (((pauVar20 <= pauVar27 || pauVar12 <= param_3 &&
                   (pauVar13 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3)
                   )) && ((((pauVar23 <= pauVar27 ||
                             pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1) &&
                            (((pauVar21 <= pauVar27 ||
                               pauVar12 <= (undefined1 (*) [32])(*param_1 + 1) &&
                              (pauVar25 <= pauVar27 ||
                               pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar45))) &&
                             (pauVar22 <= pauVar27 || pauVar12 <= param_1)))) &&
                           (((pauVar17 <= pauVar4 ||
                              pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar46 + 1) &&
                             (pauVar18 <= pauVar4 ||
                              pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar46))) &&
                            (pauVar19 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 3))
                            ))) && ((pauVar20 <= pauVar4 || pauVar16 <= param_3 &&
                                    (pauVar13 <= pauVar4 ||
                                     pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3))))))))
           ))))))) &&
       (((((pauVar23 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1) &&
           (((pauVar21 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 1) &&
             (pauVar25 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar45))) &&
            (pauVar22 <= pauVar4 || pauVar16 <= param_1)))) &&
          ((pauVar18 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar46) &&
           (pauVar19 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
         ((pauVar20 <= pauVar28 || pauVar17 <= param_3 &&
          (((pauVar13 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3) &&
            (pauVar23 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))) &&
           ((pauVar21 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 1) &&
            (((((pauVar25 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar45) &&
                (pauVar22 <= pauVar28 || pauVar17 <= param_1)) &&
               (pauVar19 <= pauVar6 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              ((pauVar20 <= pauVar6 || pauVar18 <= param_3 &&
               (pauVar13 <= pauVar6 || pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3)))))
             && (pauVar23 <= pauVar6 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1)))))
           )))))) &&
        (((((pauVar21 <= pauVar6 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 1) &&
            (pauVar25 <= pauVar6 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar45))) &&
           ((pauVar22 <= pauVar6 || pauVar18 <= param_1 &&
            (((pauVar20 <= pauVar5 || pauVar19 <= param_3 &&
              (pauVar13 <= pauVar5 || pauVar19 <= (undefined1 (*) [32])(*param_3 + lVar46 + 3))) &&
             (pauVar23 <= pauVar5 || pauVar19 <= pauVar29)))))) &&
          (((((pauVar21 <= pauVar5 || pauVar19 <= (undefined1 (*) [32])(*param_1 + 1) &&
              (pauVar25 <= pauVar5 || pauVar19 <= pauVar7)) &&
             ((pauVar22 <= pauVar5 || pauVar19 <= param_1 &&
              ((pauVar13 <= param_3 || pauVar20 <= pauVar30 &&
               (pauVar23 <= param_3 || pauVar20 <= pauVar29)))))) &&
            (pauVar21 <= param_3 || pauVar20 <= (undefined1 (*) [32])(*param_1 + 1))) &&
           ((((pauVar25 <= param_3 || pauVar20 <= pauVar7 &&
              (pauVar22 <= param_3 || pauVar20 <= param_1)) &&
             (pauVar23 <= pauVar30 || pauVar13 <= pauVar29)) &&
            ((pauVar21 <= pauVar30 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 1) &&
             (iVar53 = 0, pauVar25 <= pauVar30 || pauVar13 <= pauVar7)))))))) &&
         (iVar53 = iVar52, pauVar22 <= pauVar30 || pauVar13 <= param_1)))))) {
      uVar38 = param_5 - 1 >> 1;
      uVar60 = uVar38 + 1;
      uVar57 = (ulong)uVar60;
      if (param_5 < 0x21) {
        lVar62 = 0;
      }
      else {
        uVar54 = 0x10;
        if ((uVar60 & 0xf) != 0) {
          uVar54 = (ulong)(uVar60 & 0xf);
        }
        lVar62 = uVar57 - uVar54;
        pauVar50 = param_3;
        uVar63 = uVar57;
        pauVar48 = param_1;
        do {
          auVar36 = _UNK_005e0dc0;
          auVar31 = *(undefined1 (*) [16])(*pauVar48 + lVar45);
          auVar32 = *(undefined1 (*) [16])(*pauVar48 + lVar45 + 0x10);
          auVar33 = *(undefined1 (*) [16])*pauVar48;
          auVar34 = *(undefined1 (*) [32])(*pauVar48 + lVar45);
          uVar63 = uVar63 - 0x10;
          auVar78 = vpand_avx(auVar32,_UNK_005b0d20);
          auVar69 = vpand_avx(auVar31,_UNK_005b0d20);
          auVar68 = vpand_avx(auVar33,_UNK_005b0d20);
          auVar64._8_8_ = 0;
          auVar64._0_8_ = uVar39;
          auVar66 = vpshufb_avx(auVar33,auVar64);
          auVar69 = vpackuswb_avx(auVar69,auVar78);
          auVar78 = vpshufb_avx(auVar32,auVar64);
          auVar65._8_8_ = 0;
          auVar65._0_8_ = uVar39;
          auVar64 = vpshufb_avx(auVar31,auVar65);
          auVar74 = vpunpcklqdq_avx(auVar64,auVar78);
          auVar78 = *(undefined1 (*) [16])(*pauVar48 + 0x10);
          auVar35 = *pauVar48;
          pauVar48 = pauVar48 + 1;
          auVar64 = vpand_avx(auVar78,_UNK_005b0d20);
          auVar68 = vpackuswb_avx(auVar68,auVar64);
          auVar64 = vpshufb_avx(auVar78,auVar65);
          auVar66 = vpunpcklqdq_avx(auVar66,auVar64);
          auVar64 = vpand_avx(auVar69,auVar66);
          auVar69 = vpsrlw_avx(auVar69 ^ auVar66,1);
          auVar66 = vpand_avx(auVar69,_UNK_005b00f0);
          auVar69[0] = auVar64[0] + auVar66[0];
          auVar69[1] = auVar64[1] + auVar66[1];
          auVar69[2] = auVar64[2] + auVar66[2];
          auVar69[3] = auVar64[3] + auVar66[3];
          auVar69[4] = auVar64[4] + auVar66[4];
          auVar69[5] = auVar64[5] + auVar66[5];
          auVar69[6] = auVar64[6] + auVar66[6];
          auVar69[7] = auVar64[7] + auVar66[7];
          auVar69[8] = auVar64[8] + auVar66[8];
          auVar69[9] = auVar64[9] + auVar66[9];
          auVar69[10] = auVar64[10] + auVar66[10];
          auVar69[0xb] = auVar64[0xb] + auVar66[0xb];
          auVar69[0xc] = auVar64[0xc] + auVar66[0xc];
          auVar69[0xd] = auVar64[0xd] + auVar66[0xd];
          auVar69[0xe] = auVar64[0xe] + auVar66[0xe];
          auVar69[0xf] = auVar64[0xf] + auVar66[0xf];
          auVar73 = vpshufb_avx2(auVar35,_UNK_005e2c20);
          auVar79._16_16_ = ZEXT116(1) * auVar69;
          auVar79._0_16_ = ZEXT116(0) * auVar69 | ZEXT116(1) * auVar68;
          auVar70._16_16_ = ZEXT116(1) * auVar74;
          auVar70._0_16_ = ZEXT116(0) * auVar74 | ZEXT116(1) * auVar69;
          auVar37 = vpermq_avx2(auVar79,0xdd);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e3c40);
          auVar73 = vpermq_avx2(auVar73,0xea);
          auVar73 = vpblendvb_avx2(auVar37,auVar73,auVar43);
          auVar37 = vpshufb_avx2(auVar34,_UNK_005e3de0);
          auVar37 = vpermq_avx2(auVar37,0xea);
          auVar73 = vpblendvb_avx2(auVar37,auVar73,_UNK_005e3860);
          auVar69 = vpshufb_avx(auVar33,_UNK_005b24b0);
          auVar37 = vpermq_avx2(auVar79,0x88);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e3420);
          auVar67 = vpermq_avx2(auVar79,0xd8);
          auVar67 = vpshufb_avx2(auVar67,_UNK_005e1720);
          pauVar50[2] = auVar73;
          auVar79 = _UNK_005e2fc0;
          auVar73 = vpermq_avx2(ZEXT1632(auVar69),0x40);
          auVar73 = vpblendvb_avx2(auVar37,auVar73,auVar44);
          auVar69 = vpshufb_avx(auVar31,_UNK_005b0980);
          auVar37 = vpermq_avx2(ZEXT1632(auVar69),0x40);
          auVar73 = vpblendvb_avx2(auVar37,auVar73,auVar36);
          auVar37 = vpshufb_avx2(auVar35,_UNK_005e2760);
          auVar36 = vpshufb_avx2(auVar35,_UNK_005e3180);
          *pauVar50 = auVar73;
          auVar64 = _UNK_005b1110;
          auVar35 = vpor_avx2(auVar37,auVar67);
          auVar73 = vpshufb_avx2(auVar34,_UNK_005e0fc0);
          auVar37 = vpshufb_avx2(auVar34,_UNK_005e3e00);
          auVar34 = vpblendvb_avx2(auVar73,auVar35,auVar79);
          auVar35 = vpor_avx2(auVar37,auVar36);
          pauVar50[1] = auVar34;
          auVar69 = vpshufb_avx(auVar31,auVar64);
          auVar31 = vpunpcklbw_avx(auVar33,auVar31);
          auVar68 = vpshufb_avx(auVar31,_UNK_005b08a0);
          auVar64 = vpshufb_avx(auVar32,auVar64);
          auVar31 = vpshufb_avx(auVar33,_UNK_005b1520);
          auVar34 = vpermq_avx2(auVar70,0x88);
          auVar34 = vpshufb_avx2(auVar34,_UNK_005e1920);
          auVar33 = vpshufb_avx(auVar78,_UNK_005b1520);
          auVar32 = vpunpckhbw_avx(auVar32,auVar78);
          auVar78 = vpshufb_avx(auVar32,_UNK_005b2140);
          auVar31 = vpor_avx(auVar31,auVar69);
          auVar32 = vpor_avx(auVar33,auVar64);
          auVar73._16_16_ = ZEXT116(1) * auVar31;
          auVar73._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar68;
          auVar67._16_16_ = ZEXT116(1) * auVar78;
          auVar67._0_16_ = ZEXT116(0) * auVar78 | ZEXT116(1) * auVar32;
          auVar34 = vpblendvb_avx2(auVar34,auVar73,_UNK_005e1860);
          auVar73 = vpermq_avx2(auVar70,0xd8);
          auVar37 = vpermq_avx2(auVar70,0xdd);
          auVar73 = vpshufb_avx2(auVar73,_UNK_005e3a00);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e1d00);
          *(undefined1 (*) [32])(*pauVar50 + lVar46) = auVar34;
          auVar34 = vpblendvb_avx2(auVar73,auVar35,auVar43);
          auVar35 = vpblendvb_avx2(auVar37,auVar67,auVar44);
          *(undefined1 (*) [32])(pauVar50[2] + lVar46) = auVar35;
          *(undefined1 (*) [32])(pauVar50[1] + lVar46) = auVar34;
          pauVar50 = pauVar50 + 3;
        } while (uVar54 != uVar63);
        if ((uint)uVar54 < 5) {
          pauVar48 = (undefined1 (*) [32])((long)param_3 + lVar62 * 6);
          pauVar50 = (undefined1 (*) [32])((long)param_1 + lVar62 * 2);
          iVar53 = (int)lVar62 * 2;
          goto code_r0x00421721;
        }
      }
      auVar33 = _UNK_005b24c0;
      uVar42 = _UNK_005b1df0;
      uVar63 = _UNK_005b1670;
      uVar41 = _UNK_005b0d50;
      uVar40 = _UNK_005b0c90;
      uVar54 = _UNK_005b06b0;
      uVar39 = _UNK_005b0480;
      auVar32 = _UNK_005b0460;
      auVar31 = _UNK_005b01a0;
      uVar51 = 4;
      if ((uVar60 & 3) != 0) {
        uVar51 = (ulong)(uVar60 & 3);
      }
      lVar61 = uVar57 - uVar51;
      lVar59 = ~(ulong)uVar38 + lVar62 + uVar51;
      pauVar50 = (undefined1 (*) [32])((long)param_1 + lVar61 * 2);
      iVar53 = (int)lVar61 * 2;
      puVar55 = (ulong *)(*param_1 + lVar62 * 2);
      pauVar48 = (undefined1 (*) [32])((long)param_3 + lVar61 * 6);
      pauVar47 = (undefined1 (*) [16])(*param_3 + lVar62 * 6);
      do {
        puVar8 = (ulong *)((long)puVar55 + lVar45);
        uVar57 = *puVar55;
        puVar55 = puVar55 + 1;
        auVar76._8_8_ = 0;
        auVar76._0_8_ = uVar57;
        auVar78 = vpshufb_avx(auVar76,ZEXT416(uVar40));
        auVar74._8_8_ = 0;
        auVar74._0_8_ = *puVar8;
        auVar68 = vpshufb_avx(auVar74,ZEXT416(uVar41));
        auVar69 = vpand_avx(auVar68,auVar78);
        auVar64 = vpshufb_avx(auVar76,ZEXT416(uVar41));
        auVar78 = vpsrlw_avx(auVar68 ^ auVar78,1);
        auVar68 = vpand_avx(auVar78,_UNK_005b00f0);
        auVar78[0] = auVar69[0] + auVar68[0];
        auVar78[1] = auVar69[1] + auVar68[1];
        auVar78[2] = auVar69[2] + auVar68[2];
        auVar78[3] = auVar69[3] + auVar68[3];
        auVar78[4] = auVar69[4] + auVar68[4];
        auVar78[5] = auVar69[5] + auVar68[5];
        auVar78[6] = auVar69[6] + auVar68[6];
        auVar78[7] = auVar69[7] + auVar68[7];
        auVar78[8] = auVar69[8] + auVar68[8];
        auVar78[9] = auVar69[9] + auVar68[9];
        auVar78[10] = auVar69[10] + auVar68[10];
        auVar78[0xb] = auVar69[0xb] + auVar68[0xb];
        auVar78[0xc] = auVar69[0xc] + auVar68[0xc];
        auVar78[0xd] = auVar69[0xd] + auVar68[0xd];
        auVar78[0xe] = auVar69[0xe] + auVar68[0xe];
        auVar78[0xf] = auVar69[0xf] + auVar68[0xf];
        auVar77._8_8_ = 0;
        auVar77._0_8_ = uVar57;
        auVar68 = vpunpcklbw_avx(auVar74,auVar77);
        auVar75._8_8_ = 0;
        auVar75._0_8_ = *puVar8;
        auVar74 = vpunpcklbw_avx(auVar77,auVar75);
        auVar69 = vpshufb_avx(auVar75,ZEXT416(uVar40));
        auVar64 = vpunpckldq_avx(auVar64,auVar78);
        auVar66._8_8_ = 0;
        auVar66._0_8_ = uVar39;
        auVar68 = vpshufb_avx(auVar68,auVar66);
        auVar65 = vpunpckldq_avx(auVar78,auVar69);
        auVar64 = vpunpcklqdq_avx(auVar64,auVar68);
        auVar68._8_8_ = 0;
        auVar68._0_8_ = uVar63;
        auVar78 = vpshufb_avx(auVar74,auVar68);
        auVar69 = vpshufb_avx(auVar64,auVar31);
        auVar68 = vpshufb_avx(auVar78,auVar32);
        auVar71._8_8_ = 0;
        auVar71._0_8_ = uVar54;
        auVar64 = vpshufb_avx(auVar64,auVar71);
        auVar72._8_8_ = 0;
        auVar72._0_8_ = uVar42;
        auVar66 = vpshufb_avx(auVar78,auVar72);
        auVar78 = vpor_avx(auVar69,auVar68);
        auVar69 = vpor_avx(auVar64,auVar66);
        *pauVar47 = auVar78;
        auVar78 = vpshufb_avx(auVar74,auVar33);
        auVar68 = vpshufb_avx(auVar65,auVar32);
        auVar64 = vpshufb_avx(auVar65,auVar72);
        *(long *)pauVar47[1] = auVar69._0_8_;
        auVar69 = vpshufb_avx(auVar78,auVar31);
        auVar66 = vpshufb_avx(auVar78,auVar71);
        auVar78 = vpor_avx(auVar69,auVar68);
        auVar69 = vpor_avx(auVar64,auVar66);
        *(long *)(pauVar47[1] + lVar46) = auVar69._0_8_;
        *(undefined1 (*) [16])(*pauVar47 + lVar46) = auVar78;
        pauVar47 = (undefined1 (*) [16])(pauVar47[1] + 8);
        lVar59 = lVar59 + 4;
      } while (lVar59 != 0);
    }
  }
code_r0x00421721:
  pbVar56 = *pauVar50 + 1;
  pbVar49 = *pauVar48 + 5;
  do {
    bVar58 = pbVar56[lVar45];
    iVar53 = iVar53 + 2;
    pbVar49[lVar46 + -3] = bVar58;
    pbVar49[lVar46] = bVar58;
    *pbVar49 = bVar58;
    pbVar49[-3] = bVar58;
    bVar58 = *pbVar56;
    pbVar49[-1] = bVar58;
    bVar58 = (byte)((uint)pbVar56[lVar45 + -1] + (uint)bVar58 >> 1);
    pbVar49[lVar46 + -1] = bVar58;
    pbVar49[-4] = bVar58;
    pbVar49[lVar46 + -4] = pbVar56[lVar45 + -1];
    bVar58 = (*(undefined1 (*) [32])(pbVar56 + -1))[0];
    pbVar56 = pbVar56 + 2;
    pbVar49[lVar46 + -5] = bVar58;
    pbVar49[-2] = bVar58;
    (*(undefined1 (*) [32])(pbVar49 + -5))[0] = bVar58;
    pbVar49[lVar46 + -2] = bVar58;
    pbVar49 = pbVar49 + 6;
  } while (iVar53 < (int)param_5);
  return;
}


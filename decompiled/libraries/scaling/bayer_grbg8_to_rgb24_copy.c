/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg8_to_rgb24_copy
               (undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
               uint param_5)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  undefined1 (*pauVar6) [32];
  ulong *puVar7;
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
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  byte bVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  uint uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  ulong uVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  long lVar48;
  long lVar49;
  undefined1 (*pauVar50) [16];
  undefined1 *puVar51;
  uint uVar52;
  long lVar54;
  int iVar55;
  int iVar56;
  ulong uVar57;
  ulong *puVar58;
  undefined1 uVar59;
  long lVar60;
  undefined1 (*pauVar61) [32];
  long lVar62;
  ulong uVar63;
  ulong uVar64;
  undefined1 (*pauVar65) [32];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [32];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [32];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [32];
  undefined1 auVar81 [32];
  ulong uVar53;
  
  auVar47 = _UNK_005e3c60;
  auVar46 = _UNK_005e3620;
  uVar41 = _UNK_005b2400;
  auVar40 = _UNK_005b1dd0;
  auVar39 = _UNK_005b1750;
  auVar38 = _UNK_005b0d20;
  if ((int)param_5 < 1) {
    return;
  }
  lVar48 = (long)param_2;
  lVar49 = (long)param_4;
  iVar55 = 0;
  iVar56 = 0;
  if (8 < param_5) {
    uVar53 = (ulong)(param_5 - 1 & 0xfffffffe);
    lVar54 = uVar53 * 3;
    lVar62 = lVar54 + lVar49;
    pauVar8 = (undefined1 (*) [32])(*param_3 + lVar54 + 2);
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar54 + 6);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar54 + 3);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar62 + 5);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar62 + 3);
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar62 + 6);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar62 + 2);
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar54 + 5);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar49 + 1 + lVar54);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar54 + 4);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar54 + 1);
    pauVar19 = (undefined1 (*) [32])(*param_3 + lVar49 + 4 + lVar54);
    pauVar20 = (undefined1 (*) [32])(*param_1 + lVar48 + 1 + uVar53);
    pauVar21 = (undefined1 (*) [32])(*param_1 + lVar48 + 2 + uVar53);
    pauVar22 = (undefined1 (*) [32])(*param_1 + uVar53 + 1);
    pauVar23 = (undefined1 (*) [32])(*param_1 + uVar53 + 2);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar49 + 2);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar49 + 5);
    pauVar5 = (undefined1 (*) [32])(*param_1 + lVar48);
    pauVar26 = (undefined1 (*) [32])(*param_1 + lVar48 + 1);
    pauVar61 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar65 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar49 + 4);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar49 + 1);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar6 = (undefined1 (*) [32])(*param_3 + lVar49);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar4 = (undefined1 (*) [32])(*param_1 + 1);
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar49 + 3);
    iVar56 = iVar55;
    if ((((((((((pauVar13 <= pauVar24 || pauVar12 <= pauVar25) &&
               (pauVar9 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 5))) &&
              (pauVar10 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             (((pauVar8 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 1) &&
               (pauVar11 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar49 + 4)))
              && ((pauVar14 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar49 + 1)
                  && ((pauVar15 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4) &&
                      (pauVar16 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar49))
                      ))))))) &&
            (pauVar17 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 3))) &&
           (((((pauVar18 <= pauVar24 || pauVar12 <= param_3 &&
               (pauVar19 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3)))
              && (pauVar20 <= pauVar24 || pauVar12 <= pauVar5)) &&
             ((pauVar22 <= pauVar24 || pauVar12 <= param_1 &&
              (pauVar21 <= pauVar24 || pauVar12 <= pauVar26)))) &&
            (pauVar23 <= pauVar24 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 1))))) &&
          (((pauVar9 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 5) &&
            (pauVar10 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
           ((pauVar8 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 1) &&
            (((pauVar11 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49 + 4) &&
              (pauVar14 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49 + 1))) &&
             (pauVar15 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))))))))) &&
         (((((((pauVar16 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49) &&
               (pauVar17 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              (pauVar18 <= pauVar25 || pauVar13 <= param_3)) &&
             ((pauVar19 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3) &&
              (pauVar20 <= pauVar25 || pauVar13 <= pauVar5)))) &&
            (((pauVar22 <= pauVar25 || pauVar13 <= param_1 &&
              (((pauVar21 <= pauVar25 || pauVar13 <= pauVar26 &&
                (pauVar23 <= pauVar25 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 1))) &&
               (pauVar10 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2))))) &&
             ((pauVar8 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 1) &&
              (pauVar11 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar49 + 4)))))))
           && ((pauVar14 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar49 + 1) &&
               (((pauVar15 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar16 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar49))) &&
                ((pauVar17 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 3) &&
                 ((((pauVar18 <= pauVar61 || pauVar9 <= param_3 &&
                    (pauVar19 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3)
                    )) && (pauVar20 <= pauVar61 || pauVar9 <= pauVar5)) &&
                  ((pauVar22 <= pauVar61 || pauVar9 <= param_1 &&
                   (pauVar21 <= pauVar61 || pauVar9 <= pauVar26)))))))))))) &&
          ((pauVar23 <= pauVar61 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 1) &&
           ((pauVar8 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 1) &&
            (pauVar11 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar49 + 4))))))))
         ) && ((((pauVar14 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar49 + 1)
                 && (((pauVar15 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 4) &&
                      (pauVar16 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar49))
                      ) && (pauVar17 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 3))
                     ))) &&
                (((pauVar18 <= pauVar65 || pauVar10 <= param_3 &&
                  (pauVar19 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3))
                  ) && (pauVar20 <= pauVar65 || pauVar10 <= pauVar5)))) &&
               (((((pauVar22 <= pauVar65 || pauVar10 <= param_1 &&
                   (pauVar21 <= pauVar65 || pauVar10 <= pauVar26)) &&
                  ((pauVar23 <= pauVar65 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 1) &&
                   (((pauVar11 <= pauVar1 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar49 + 4)
                     && (pauVar14 <= pauVar1 ||
                         pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar49 + 1))) &&
                    (pauVar15 <= pauVar1 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 4))))))) &&
                 ((pauVar16 <= pauVar1 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar49) &&
                  (pauVar17 <= pauVar1 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
                (((pauVar18 <= pauVar1 || pauVar8 <= param_3 &&
                  ((((pauVar19 <= pauVar1 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3)
                     && (pauVar20 <= pauVar1 || pauVar8 <= pauVar5)) &&
                    ((pauVar22 <= pauVar1 || pauVar8 <= param_1 &&
                     ((((pauVar21 <= pauVar1 || pauVar8 <= pauVar26 &&
                        (pauVar23 <= pauVar1 || pauVar8 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                       (pauVar14 <= pauVar27 ||
                        pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar49 + 1))) &&
                      ((pauVar15 <= pauVar27 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 4) &&
                       (pauVar16 <= pauVar27 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar49)
                       )))))))) &&
                   (pauVar17 <= pauVar27 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
                 (((pauVar18 <= pauVar27 || pauVar11 <= param_3 &&
                   (pauVar19 <= pauVar27 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3)
                   )) && ((((pauVar20 <= pauVar27 || pauVar11 <= pauVar5 &&
                            (((pauVar22 <= pauVar27 || pauVar11 <= param_1 &&
                              (pauVar21 <= pauVar27 || pauVar11 <= pauVar26)) &&
                             (pauVar23 <= pauVar27 ||
                              pauVar11 <= (undefined1 (*) [32])(*param_1 + 1))))) &&
                           (((pauVar15 <= pauVar28 ||
                              pauVar14 <= (undefined1 (*) [32])(*param_3 + 4) &&
                             (pauVar16 <= pauVar28 ||
                              pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar49))) &&
                            (pauVar17 <= pauVar28 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 3)
                            )))) && ((pauVar18 <= pauVar28 || pauVar14 <= param_3 &&
                                     (pauVar19 <= pauVar28 ||
                                      pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3)))))))
                 )))))))) &&
       (((((pauVar20 <= pauVar28 || pauVar14 <= pauVar5 &&
           (((pauVar22 <= pauVar28 || pauVar14 <= param_1 &&
             (pauVar21 <= pauVar28 || pauVar14 <= pauVar26)) &&
            (pauVar23 <= pauVar28 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 1))))) &&
          ((pauVar16 <= pauVar2 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar49) &&
           (pauVar17 <= pauVar2 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 3))))) &&
         ((pauVar18 <= pauVar2 || pauVar15 <= param_3 &&
          (((pauVar19 <= pauVar2 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3) &&
            (pauVar20 <= pauVar2 || pauVar15 <= pauVar5)) &&
           ((pauVar22 <= pauVar2 || pauVar15 <= param_1 &&
            (((((pauVar21 <= pauVar2 || pauVar15 <= pauVar26 &&
                (pauVar23 <= pauVar2 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 1))) &&
               (pauVar17 <= pauVar6 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 3))) &&
              ((pauVar18 <= pauVar6 || pauVar16 <= param_3 &&
               (pauVar19 <= pauVar6 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3)))))
             && (pauVar20 <= pauVar6 || pauVar16 <= pauVar5)))))))))) &&
        (((((pauVar22 <= pauVar6 || pauVar16 <= param_1 &&
            (pauVar21 <= pauVar6 || pauVar16 <= pauVar26)) &&
           ((pauVar23 <= pauVar6 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 1) &&
            (((pauVar18 <= pauVar3 || pauVar17 <= param_3 &&
              (pauVar19 <= pauVar3 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar49 + 3))) &&
             (pauVar20 <= pauVar3 || pauVar17 <= pauVar5)))))) &&
          (((((pauVar22 <= pauVar3 || pauVar17 <= param_1 &&
              (pauVar21 <= pauVar3 || pauVar17 <= pauVar26)) &&
             ((pauVar23 <= pauVar3 || pauVar17 <= pauVar4 &&
              ((pauVar19 <= param_3 || pauVar18 <= pauVar29 &&
               (pauVar20 <= param_3 || pauVar18 <= pauVar5)))))) &&
            (pauVar22 <= param_3 || pauVar18 <= param_1)) &&
           ((((pauVar21 <= param_3 || pauVar18 <= pauVar26 &&
              (pauVar23 <= param_3 || pauVar18 <= pauVar4)) &&
             (pauVar20 <= pauVar29 || pauVar19 <= pauVar5)) &&
            ((pauVar22 <= pauVar29 || pauVar19 <= param_1 &&
             (pauVar21 <= pauVar29 || pauVar19 <= pauVar26)))))))) &&
         (pauVar23 <= pauVar29 || pauVar19 <= pauVar4)))))) {
      uVar37 = param_5 - 1 >> 1;
      uVar52 = uVar37 + 1;
      uVar53 = (ulong)uVar52;
      if (param_5 < 0x21) {
        lVar62 = 0;
      }
      else {
        uVar57 = 0x10;
        if ((uVar52 & 0xf) != 0) {
          uVar57 = (ulong)(uVar52 & 0xf);
        }
        lVar62 = uVar53 - uVar57;
        pauVar61 = param_3;
        uVar63 = uVar53;
        pauVar65 = param_1;
        do {
          auVar77 = *(undefined1 (*) [16])(*pauVar65 + lVar48);
          auVar68 = *(undefined1 (*) [16])(*pauVar65 + lVar48 + 0x10);
          auVar33 = *(undefined1 (*) [16])(*pauVar65 + 0x10);
          auVar30 = *(undefined1 (*) [32])(*pauVar65 + lVar48);
          uVar63 = uVar63 - 0x10;
          auVar72 = vpand_avx(auVar68,auVar38);
          auVar74 = vpand_avx(auVar77,auVar38);
          auVar70 = vpand_avx(auVar33,auVar38);
          auVar74 = vpackuswb_avx(auVar74,auVar72);
          auVar66._8_8_ = 0;
          auVar66._0_8_ = uVar41;
          auVar72 = vpshufb_avx(auVar68,auVar66);
          auVar66 = vpshufb_avx(auVar77,auVar66);
          auVar71 = vpunpcklqdq_avx(auVar66,auVar72);
          auVar72 = *(undefined1 (*) [16])*pauVar65;
          auVar66 = vpand_avx(auVar72,auVar38);
          auVar67._8_8_ = 0;
          auVar67._0_8_ = uVar41;
          auVar69 = vpshufb_avx(auVar72,auVar67);
          auVar70 = vpackuswb_avx(auVar66,auVar70);
          auVar66 = vpshufb_avx(auVar33,auVar67);
          auVar67 = vpunpcklqdq_avx(auVar69,auVar66);
          auVar66 = vpand_avx(auVar71,auVar70);
          auVar70 = vpsrlw_avx(auVar71 ^ auVar70,1);
          auVar69 = vpand_avx(auVar70,_UNK_005b00f0);
          auVar70[0] = auVar66[0] + auVar69[0];
          auVar70[1] = auVar66[1] + auVar69[1];
          auVar70[2] = auVar66[2] + auVar69[2];
          auVar70[3] = auVar66[3] + auVar69[3];
          auVar70[4] = auVar66[4] + auVar69[4];
          auVar70[5] = auVar66[5] + auVar69[5];
          auVar70[6] = auVar66[6] + auVar69[6];
          auVar70[7] = auVar66[7] + auVar69[7];
          auVar70[8] = auVar66[8] + auVar69[8];
          auVar70[9] = auVar66[9] + auVar69[9];
          auVar70[10] = auVar66[10] + auVar69[10];
          auVar70[0xb] = auVar66[0xb] + auVar69[0xb];
          auVar70[0xc] = auVar66[0xc] + auVar69[0xc];
          auVar70[0xd] = auVar66[0xd] + auVar69[0xd];
          auVar70[0xe] = auVar66[0xe] + auVar69[0xe];
          auVar70[0xf] = auVar66[0xf] + auVar69[0xf];
          auVar66 = vpshufb_avx(auVar68,auVar39);
          auVar68 = vpunpckhbw_avx(auVar33,auVar68);
          auVar69 = vpshufb_avx(auVar68,_UNK_005b1760);
          auVar68 = vpshufb_avx(auVar33,auVar40);
          auVar81._16_16_ = ZEXT116(1) * auVar74;
          auVar81._0_16_ = ZEXT116(0) * auVar74 | ZEXT116(1) * auVar70;
          auVar68 = vpor_avx(auVar68,auVar66);
          auVar31 = *pauVar65;
          auVar73._16_16_ = ZEXT116(1) * auVar70;
          auVar73._0_16_ = ZEXT116(0) * auVar70 | ZEXT116(1) * auVar67;
          pauVar65 = pauVar65 + 1;
          auVar76 = vpermq_avx2(auVar81,0xdd);
          auVar76 = vpshufb_avx2(auVar76,_UNK_005e1d00);
          auVar80._16_16_ = ZEXT116(1) * auVar69;
          auVar80._0_16_ = ZEXT116(0) * auVar69 | ZEXT116(1) * auVar68;
          auVar76 = vpblendvb_avx2(auVar76,auVar80,_UNK_005e39e0);
          auVar68 = vpshufb_avx(auVar77,auVar39);
          auVar77 = vpunpcklbw_avx(auVar72,auVar77);
          auVar33 = vpshufb_avx(auVar77,_UNK_005b1cf0);
          auVar77 = vpshufb_avx(auVar72,auVar40);
          auVar72 = vpshufb_avx(auVar72,_UNK_005b1a60);
          auVar77 = vpor_avx(auVar77,auVar68);
          auVar80 = vpermq_avx2(auVar81,0x88);
          auVar80 = vpshufb_avx2(auVar80,_UNK_005e1920);
          pauVar61[2] = auVar76;
          auVar45 = _UNK_005e1900;
          auVar76 = vpermq_avx2(auVar81,0xd8);
          auVar81 = vpshufb_avx2(auVar76,_UNK_005e3a00);
          auVar76._16_16_ = ZEXT116(1) * auVar77;
          auVar76._0_16_ = ZEXT116(0) * auVar77 | ZEXT116(1) * auVar33;
          auVar36 = vpermq_avx2(ZEXT1632(auVar72),0x40);
          auVar76 = vpblendvb_avx2(auVar80,auVar76,_UNK_005e1860);
          auVar80 = vpshufb_avx2(auVar30,_UNK_005e3a20);
          auVar34 = vpshufb_avx2(auVar31,_UNK_005e1580);
          *pauVar61 = auVar76;
          auVar80 = vpor_avx2(auVar34,auVar80);
          auVar76 = vpblendvb_avx2(auVar73,auVar31,_UNK_005e0da0);
          auVar34 = vpshufb_avx2(auVar76,_UNK_005e3c20);
          auVar35 = vpshufb_avx2(auVar31,_UNK_005e32a0);
          auVar31 = vpermq_avx2(auVar76,0x4e);
          auVar76 = vpshufb_avx2(auVar31,_UNK_005e2960);
          auVar31 = vpblendvb_avx2(auVar81,auVar80,_UNK_005e2dc0);
          auVar35 = vpermq_avx2(auVar35,0xea);
          pauVar61[1] = auVar31;
          auVar81 = _UNK_005e2f00;
          auVar31 = vpor_avx2(auVar34,auVar76);
          auVar76 = vpshufb_avx2(auVar30,_UNK_005e1560);
          auVar31 = vpblendvb_avx2(auVar31,auVar76,auVar45);
          auVar76 = vpermq_avx2(auVar73,0x88);
          auVar76 = vpshufb_avx2(auVar76,_UNK_005e3420);
          auVar80 = vpermq_avx2(auVar73,0xdd);
          auVar80 = vpshufb_avx2(auVar80,_UNK_005e3c40);
          *(undefined1 (*) [32])(pauVar61[1] + lVar49) = auVar31;
          auVar34 = _UNK_005e30e0;
          auVar31 = vpblendvb_avx2(auVar36,auVar76,auVar81);
          auVar76 = vpermq_avx2(auVar30,0x44);
          auVar76 = vpshufb_avx2(auVar76,_UNK_005e0aa0);
          auVar30 = vpermq_avx2(auVar30,0xee);
          auVar81 = vpshufb_avx2(auVar30,auVar47);
          auVar30 = vpblendvb_avx2(auVar76,auVar31,_UNK_005e3820);
          *(undefined1 (*) [32])(*pauVar61 + lVar49) = auVar30;
          auVar30 = vpblendvb_avx2(auVar35,auVar80,auVar34);
          auVar30 = vpblendvb_avx2(auVar30,auVar81,auVar46);
          *(undefined1 (*) [32])(pauVar61[2] + lVar49) = auVar30;
          pauVar61 = pauVar61 + 3;
        } while (uVar57 != uVar63);
        if ((uint)uVar57 < 5) {
          param_3 = (undefined1 (*) [32])((long)param_3 + lVar62 * 6);
          param_1 = (undefined1 (*) [32])((long)param_1 + lVar62 * 2);
          iVar56 = (int)lVar62 * 2;
          goto code_r0x0042b177;
        }
      }
      uVar44 = _UNK_005b1f20;
      uVar63 = _UNK_005b1df0;
      uVar57 = _UNK_005b1de0;
      uVar43 = _UNK_005b0d50;
      uVar42 = _UNK_005b0c90;
      uVar41 = _UNK_005b06b0;
      auVar40 = _UNK_005b0470;
      auVar39 = _UNK_005b0460;
      auVar38 = _UNK_005b01a0;
      uVar64 = 4;
      if ((uVar52 & 3) != 0) {
        uVar64 = (ulong)(uVar52 & 3);
      }
      lVar54 = uVar53 - uVar64;
      lVar60 = ~(ulong)uVar37 + lVar62 + uVar64;
      pauVar61 = (undefined1 (*) [32])((long)param_1 + lVar54 * 2);
      puVar58 = (ulong *)(*param_1 + lVar62 * 2);
      pauVar65 = (undefined1 (*) [32])((long)param_3 + lVar54 * 6);
      pauVar50 = (undefined1 (*) [16])(*param_3 + lVar62 * 6);
      do {
        puVar7 = (ulong *)((long)puVar58 + lVar48);
        uVar53 = *puVar58;
        puVar58 = puVar58 + 1;
        auVar74._8_8_ = 0;
        auVar74._0_8_ = *puVar7;
        auVar77 = vpshufb_avx(auVar74,ZEXT416(uVar42));
        auVar78._8_8_ = 0;
        auVar78._0_8_ = uVar53;
        auVar33 = vpshufb_avx(auVar78,ZEXT416(uVar43));
        auVar68 = vpand_avx(auVar77,auVar33);
        auVar72 = vpunpcklbw_avx(auVar78,auVar74);
        auVar77 = vpsrlw_avx(auVar77 ^ auVar33,1);
        auVar33 = vpand_avx(auVar77,_UNK_005b00f0);
        auVar77 = vpshufb_avx(auVar72,auVar40);
        auVar72 = vpshufb_avx(auVar77,auVar38);
        auVar71._8_8_ = 0;
        auVar71._0_8_ = uVar41;
        auVar74 = vpshufb_avx(auVar77,auVar71);
        auVar77[0] = auVar68[0] + auVar33[0];
        auVar77[1] = auVar68[1] + auVar33[1];
        auVar77[2] = auVar68[2] + auVar33[2];
        auVar77[3] = auVar68[3] + auVar33[3];
        auVar77[4] = auVar68[4] + auVar33[4];
        auVar77[5] = auVar68[5] + auVar33[5];
        auVar77[6] = auVar68[6] + auVar33[6];
        auVar77[7] = auVar68[7] + auVar33[7];
        auVar77[8] = auVar68[8] + auVar33[8];
        auVar77[9] = auVar68[9] + auVar33[9];
        auVar77[10] = auVar68[10] + auVar33[10];
        auVar77[0xb] = auVar68[0xb] + auVar33[0xb];
        auVar77[0xc] = auVar68[0xc] + auVar33[0xc];
        auVar77[0xd] = auVar68[0xd] + auVar33[0xd];
        auVar77[0xe] = auVar68[0xe] + auVar33[0xe];
        auVar77[0xf] = auVar68[0xf] + auVar33[0xf];
        auVar75._8_8_ = 0;
        auVar75._0_8_ = *puVar7;
        auVar68 = vpshufb_avx(auVar75,ZEXT416(uVar43));
        auVar33 = vpunpckldq_avx(auVar77,auVar68);
        auVar68 = vpshufb_avx(auVar33,auVar39);
        auVar69._8_8_ = 0;
        auVar69._0_8_ = uVar63;
        auVar33 = vpshufb_avx(auVar33,auVar69);
        auVar68 = vpor_avx(auVar68,auVar72);
        auVar33 = vpor_avx(auVar74,auVar33);
        *pauVar50 = auVar68;
        auVar79._8_8_ = 0;
        auVar79._0_8_ = uVar53;
        auVar74 = vpunpcklbw_avx(auVar75,auVar79);
        auVar68 = vpshufb_avx(auVar79,ZEXT416(uVar42));
        auVar72._8_8_ = 0;
        auVar72._0_8_ = uVar44;
        auVar72 = vpshufb_avx(auVar75,auVar72);
        *(long *)pauVar50[1] = auVar33._0_8_;
        auVar70 = vpunpckldq_avx(auVar68,auVar77);
        auVar68._8_8_ = 0;
        auVar68._0_8_ = uVar57;
        auVar77 = vpshufb_avx(auVar74,auVar68);
        auVar68 = vpshufb_avx(auVar72,auVar39);
        auVar33 = vpshufb_avx(auVar72,auVar69);
        auVar72 = vpunpcklqdq_avx(auVar70,auVar77);
        auVar77 = vpshufb_avx(auVar72,auVar38);
        auVar72 = vpshufb_avx(auVar72,auVar71);
        auVar77 = vpor_avx(auVar77,auVar68);
        auVar68 = vpor_avx(auVar33,auVar72);
        *(long *)(pauVar50[1] + lVar49) = auVar68._0_8_;
        *(undefined1 (*) [16])(*pauVar50 + lVar49) = auVar77;
        pauVar50 = (undefined1 (*) [16])(pauVar50[1] + 8);
        lVar60 = lVar60 + 4;
        param_3 = pauVar65;
        param_1 = pauVar61;
        iVar56 = (int)lVar54 * 2;
      } while (lVar60 != 0);
    }
  }
code_r0x0042b177:
  puVar51 = *param_3 + 5;
  do {
    uVar59 = (*param_1)[lVar48];
    iVar56 = iVar56 + 2;
    puVar51[lVar49 + -3] = uVar59;
    puVar51[lVar49] = uVar59;
    *puVar51 = uVar59;
    puVar51[-3] = uVar59;
    puVar51[-4] = (*param_1)[0];
    bVar32 = (*param_1)[lVar48 + 1];
    puVar51[lVar49 + -1] = bVar32;
    uVar59 = (undefined1)((uint)(byte)(*param_1)[0] + (uint)bVar32 >> 1);
    puVar51[lVar49 + -4] = uVar59;
    puVar51[-1] = uVar59;
    uVar59 = (*param_1)[1];
    param_1 = (undefined1 (*) [32])(*param_1 + 2);
    puVar51[lVar49 + -5] = uVar59;
    puVar51[-2] = uVar59;
    (*(undefined1 (*) [32])(puVar51 + -5))[0] = uVar59;
    puVar51[lVar49 + -2] = uVar59;
    puVar51 = puVar51 + 6;
  } while (iVar56 < (int)param_5);
  return;
}


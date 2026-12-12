/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg8_to_rgb48_copy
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
  byte bVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  long lVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  long lVar44;
  long lVar45;
  undefined1 (*pauVar46) [32];
  ushort *puVar47;
  int iVar48;
  uint uVar50;
  undefined1 (*pauVar51) [32];
  ulong uVar52;
  ushort uVar53;
  uint uVar54;
  long lVar55;
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  int iVar49;
  
  auVar41 = _UNK_005e29a0;
  auVar40 = _UNK_005e2940;
  auVar39 = _UNK_005e10c0;
  if (0 < (int)param_5) {
    lVar44 = (long)param_2;
    iVar48 = 0;
    iVar49 = 0;
    lVar45 = (long)(param_4 / 2);
    pauVar46 = param_3;
    pauVar51 = param_1;
    if (0x1c0 < param_5) {
      uVar52 = (ulong)(param_5 - 1 & 0xfffffffe);
      uVar54 = param_5 - 1 >> 1;
      lVar37 = (ulong)uVar54 * 0xc;
      lVar55 = lVar37 + lVar45 * 2;
      pauVar8 = (undefined1 (*) [32])(*param_3 + lVar37 + 4);
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar37 + 0xc);
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar37 + 6);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar55 + 10);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar55 + 0xc);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar55 + 6);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar55 + 4);
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar37 + 10);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + lVar37 + 2);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + lVar37 + 8);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar37 + 8);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar37 + 2);
      pauVar20 = (undefined1 (*) [32])(*param_1 + lVar44 + 1 + uVar52);
      pauVar21 = (undefined1 (*) [32])(*param_1 + uVar52 + 2);
      pauVar22 = (undefined1 (*) [32])(*param_1 + lVar44 + 2 + uVar52);
      pauVar23 = (undefined1 (*) [32])(*param_1 + uVar52 + 1);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 4);
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 10);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar26 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar7 = (undefined1 (*) [32])(*param_3 + lVar45 * 2);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar6 = (undefined1 (*) [32])(*param_1 + 1);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6);
      if ((((((((((pauVar12 <= pauVar24 || pauVar13 <= pauVar25) &&
                 (pauVar9 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                (iVar48 = iVar49,
                pauVar10 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               (((pauVar8 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 (pauVar11 <= pauVar24 ||
                  pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8))) &&
                ((pauVar14 <= pauVar24 ||
                  pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2) &&
                 ((pauVar15 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 8) &&
                  (pauVar16 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))
                  ))))))) &&
              (pauVar18 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 6))) &&
             (((((pauVar19 <= pauVar24 || pauVar13 <= param_3 &&
                 (pauVar17 <= pauVar24 ||
                  pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))) &&
                (pauVar20 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar44))) &&
               ((pauVar23 <= pauVar24 || pauVar13 <= param_1 &&
                (pauVar22 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))))
               ) && (pauVar21 <= pauVar24 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 1))))) &&
            (((pauVar9 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 10) &&
              (pauVar10 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar8 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (((pauVar11 <= pauVar25 ||
                 pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8) &&
                (pauVar14 <= pauVar25 ||
                 pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2))) &&
               (pauVar15 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 8))))))))) &&
           (((((((pauVar16 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2)
                 && (pauVar18 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                (pauVar19 <= pauVar25 || pauVar12 <= param_3)) &&
               ((pauVar17 <= pauVar25 ||
                 pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6) &&
                (pauVar20 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar44))))) &&
              (((pauVar23 <= pauVar25 || pauVar12 <= param_1 &&
                (((pauVar22 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1)
                  && (pauVar21 <= pauVar25 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                 (pauVar10 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 4))))) &&
               ((pauVar8 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar11 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8))
                ))))) &&
             ((pauVar14 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2) &&
              (((pauVar15 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 8) &&
                (pauVar16 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))) &&
               ((pauVar18 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 6) &&
                ((((pauVar19 <= pauVar1 || pauVar9 <= param_3 &&
                   (pauVar17 <= pauVar1 ||
                    pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))) &&
                  (pauVar20 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar44))) &&
                 ((pauVar23 <= pauVar1 || pauVar9 <= param_1 &&
                  (pauVar22 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))))
                 ))))))))) &&
            ((pauVar21 <= pauVar1 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 1) &&
             ((pauVar8 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (pauVar11 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8)))
             )))))) &&
          ((((pauVar14 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2) &&
             (((pauVar15 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 8) &&
               (pauVar16 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))) &&
              (pauVar18 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar19 <= pauVar2 || pauVar10 <= param_3 &&
              (pauVar17 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6)))
             && (pauVar20 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar44))))) &&
           (((((pauVar23 <= pauVar2 || pauVar10 <= param_1 &&
               (pauVar22 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))) &&
              ((pauVar21 <= pauVar2 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 1) &&
               (((pauVar11 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 8)
                 && (pauVar14 <= pauVar3 ||
                     pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2))) &&
                (pauVar15 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
             ((pauVar16 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2) &&
              (pauVar18 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar19 <= pauVar3 || pauVar8 <= param_3 &&
              ((((pauVar17 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6)
                 && (pauVar20 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar44))) &&
                ((pauVar23 <= pauVar3 || pauVar8 <= param_1 &&
                 ((((pauVar22 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1)
                    && (pauVar21 <= pauVar3 || pauVar8 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                   (pauVar14 <= pauVar26 ||
                    pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 2))) &&
                  ((pauVar15 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 8) &&
                   (pauVar16 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2)
                   )))))))) &&
               (pauVar18 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
             (((pauVar19 <= pauVar26 || pauVar11 <= param_3 &&
               (pauVar17 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6)
               )) && ((((pauVar20 <= pauVar26 ||
                         pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar44) &&
                        (((pauVar23 <= pauVar26 || pauVar11 <= param_1 &&
                          (pauVar22 <= pauVar26 ||
                           pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))) &&
                         (pauVar21 <= pauVar26 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 1))))
                        ) && (((pauVar15 <= pauVar27 ||
                                pauVar14 <= (undefined1 (*) [32])(*param_3 + 8) &&
                               (pauVar16 <= pauVar27 ||
                                pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2))) &&
                              (pauVar18 <= pauVar27 ||
                               pauVar14 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
                      ((pauVar19 <= pauVar27 || pauVar14 <= param_3 &&
                       (pauVar17 <= pauVar27 ||
                        pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6)))))))))))))))
         && (((((pauVar20 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar44) &&
                (((pauVar23 <= pauVar27 || pauVar14 <= param_1 &&
                  (pauVar22 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))
                  ) && (pauVar21 <= pauVar27 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 1)))))
               && ((pauVar16 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2)
                   && (pauVar18 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
              ((pauVar19 <= pauVar4 || pauVar15 <= param_3 &&
               (((pauVar17 <= pauVar4 ||
                  pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6) &&
                 (pauVar20 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar44))) &&
                ((pauVar23 <= pauVar4 || pauVar15 <= param_1 &&
                 (((((pauVar22 <= pauVar4 ||
                      pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1) &&
                     (pauVar21 <= pauVar4 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                    (pauVar18 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                   ((pauVar19 <= pauVar7 || pauVar16 <= param_3 &&
                    (pauVar17 <= pauVar7 ||
                     pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))))) &&
                  (pauVar20 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar44)))))))
               )))) && (((((pauVar23 <= pauVar7 || pauVar16 <= param_1 &&
                           (pauVar22 <= pauVar7 ||
                            pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))) &&
                          ((pauVar21 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 1)
                           && (((pauVar19 <= pauVar5 || pauVar18 <= param_3 &&
                                (pauVar17 <= pauVar5 ||
                                 pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar45 * 2 + 6))) &&
                               (pauVar20 <= pauVar5 ||
                                pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar44))))))) &&
                         (((((pauVar23 <= pauVar5 || pauVar18 <= param_1 &&
                             (pauVar22 <= pauVar5 ||
                              pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))) &&
                            ((pauVar21 <= pauVar5 || pauVar18 <= pauVar6 &&
                             ((pauVar17 <= param_3 || pauVar19 <= pauVar28 &&
                              (pauVar20 <= param_3 ||
                               pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar44))))))) &&
                           (pauVar23 <= param_3 || pauVar19 <= param_1)) &&
                          ((((pauVar22 <= param_3 ||
                              pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1) &&
                             (pauVar21 <= param_3 || pauVar19 <= pauVar6)) &&
                            (pauVar20 <= pauVar28 ||
                             pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar44))) &&
                           ((pauVar23 <= pauVar28 || pauVar17 <= param_1 &&
                            (pauVar22 <= pauVar28 ||
                             pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar44 + 1))))))))) &&
                        (pauVar21 <= pauVar28 || pauVar17 <= pauVar6)))))) {
        uVar54 = uVar54 + 1;
        uVar50 = uVar54 & 7;
        uVar52 = 8;
        if (uVar50 != 0) {
          uVar52 = (ulong)uVar50;
        }
        lVar55 = uVar54 - uVar52;
        iVar48 = (int)lVar55 * 2;
        pauVar51 = (undefined1 (*) [32])((long)param_1 + lVar55 * 2);
        pauVar46 = (undefined1 (*) [32])((long)param_3 + lVar55 * 0xc);
        auVar38._2_2_ = _UNK_00f1c2ea;
        auVar38._0_2_ = _UNK_00f1c2ea;
        auVar38._4_2_ = _UNK_00f1c2ea;
        auVar38._6_2_ = _UNK_00f1c2ea;
        auVar38._8_2_ = _UNK_00f1c2ea;
        auVar38._10_2_ = _UNK_00f1c2ea;
        auVar38._12_2_ = _UNK_00f1c2ea;
        auVar38._14_2_ = _UNK_00f1c2ea;
        do {
          auVar43 = _UNK_005e3f60;
          auVar42 = _UNK_005e37a0;
          auVar61 = vpshufb_avx(*(undefined1 (*) [16])(*param_1 + lVar44),_UNK_005b2400);
          auVar30 = vpand_avx(auVar38,*(undefined1 (*) [16])(*param_1 + lVar44));
          auVar33 = vpshufb_avx(*(undefined1 (*) [16])*param_1,_UNK_005b17c0);
          auVar31 = vpand_avx(auVar61,auVar33);
          auVar32 = vpmovzxbw_avx(auVar33);
          auVar62 = vpsrlw_avx(*(undefined1 (*) [16])*param_1,8);
          auVar61 = vpsrlw_avx(auVar61 ^ auVar33,1);
          auVar61 = vpand_avx(auVar61,_UNK_005b00f0);
          auVar56._16_16_ = ZEXT116(1) * auVar32;
          auVar56._0_16_ = ZEXT116(0) * auVar32 | ZEXT116(1) * auVar62;
          auVar34 = vpermq_avx2(auVar56,0x88);
          auVar34 = vpshufb_avx2(auVar34,_UNK_005e1740);
          auVar32[0] = auVar61[0] + auVar31[0];
          auVar32[1] = auVar61[1] + auVar31[1];
          auVar32[2] = auVar61[2] + auVar31[2];
          auVar32[3] = auVar61[3] + auVar31[3];
          auVar32[4] = auVar61[4] + auVar31[4];
          auVar32[5] = auVar61[5] + auVar31[5];
          auVar32[6] = auVar61[6] + auVar31[6];
          auVar32[7] = auVar61[7] + auVar31[7];
          auVar32[8] = auVar61[8] + auVar31[8];
          auVar32[9] = auVar61[9] + auVar31[9];
          auVar32[10] = auVar61[10] + auVar31[10];
          auVar32[0xb] = auVar61[0xb] + auVar31[0xb];
          auVar32[0xc] = auVar61[0xc] + auVar31[0xc];
          auVar32[0xd] = auVar61[0xd] + auVar31[0xd];
          auVar32[0xe] = auVar61[0xe] + auVar31[0xe];
          auVar32[0xf] = auVar61[0xf] + auVar31[0xf];
          auVar31 = vpmovzxbw_avx(auVar32);
          auVar58._16_16_ = ZEXT116(1) * auVar62;
          auVar58._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar30;
          auVar60._16_16_ = ZEXT116(1) * auVar30;
          auVar60._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar31;
          auVar35 = vpermq_avx2(auVar58,0x88);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e2c80);
          auVar36 = vpermq_avx2(auVar58,0xd8);
          auVar36 = vpshufb_avx2(auVar36,_UNK_005e3a40);
          auVar58 = vpermq_avx2(auVar58,0xdd);
          auVar58 = vpshufb_avx2(auVar58,_UNK_005e3000);
          auVar57 = vpermq_avx2(auVar60,0x88);
          auVar59 = vpermq_avx2(auVar60,0xd8);
          auVar60 = vpermq_avx2(auVar60,0xdd);
          auVar57 = vpshufb_avx2(auVar57,_UNK_005e37a0);
          auVar59 = vpshufb_avx2(auVar59,auVar40);
          auVar60 = vpshufb_avx2(auVar60,auVar39);
          auVar34 = vpblendd_avx2(auVar34,auVar35,0x92);
          auVar57 = vpblendd_avx2(auVar34,auVar57,0x24);
          auVar34 = vpermq_avx2(auVar56,0xd8);
          auVar56 = vpermq_avx2(auVar56,0xdd);
          auVar34 = vpshufb_avx2(auVar34,auVar41);
          auVar34 = vpblendd_avx2(auVar34,auVar36,0x24);
          auVar59 = vpblendd_avx2(auVar34,auVar59,0x49);
          auVar34 = vpshufb_avx2(auVar56,_UNK_005e3f60);
          auVar34 = vpblendd_avx2(auVar58,auVar34,0x24);
          auVar34 = vpblendd_avx2(auVar34,auVar60,0x92);
          auVar32 = vpand_avx(auVar38,*(undefined1 (*) [16])(*param_1 + lVar44 + 1));
          param_3[1] = auVar59;
          *param_3 = auVar57;
          param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
          param_3[2] = auVar34;
          auVar57._16_16_ = ZEXT116(1) * auVar31;
          auVar57._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar62;
          auVar34 = vpermq_avx2(auVar57,0x88);
          auVar34 = vpshufb_avx2(auVar34,_UNK_005e1740);
          auVar59._16_16_ = ZEXT116(1) * auVar30;
          auVar59._0_16_ = ZEXT116(0) * auVar30 | ZEXT116(1) * auVar32;
          auVar35 = vpblendd_avx2(auVar34,auVar35,0x92);
          auVar34 = vpermq_avx2(auVar59,0x88);
          auVar34 = vpshufb_avx2(auVar34,auVar42);
          auVar34 = vpblendd_avx2(auVar35,auVar34,0x24);
          auVar35 = vpermq_avx2(auVar57,0xd8);
          auVar57 = vpermq_avx2(auVar57,0xdd);
          *(undefined1 (*) [32])(*param_3 + lVar45 * 2) = auVar34;
          auVar34 = vpshufb_avx2(auVar57,auVar43);
          auVar35 = vpshufb_avx2(auVar35,auVar41);
          auVar36 = vpblendd_avx2(auVar35,auVar36,0x24);
          auVar35 = vpermq_avx2(auVar59,0xd8);
          auVar58 = vpblendd_avx2(auVar58,auVar34,0x24);
          auVar57 = vpermq_avx2(auVar59,0xdd);
          auVar34 = vpshufb_avx2(auVar35,auVar40);
          auVar35 = vpshufb_avx2(auVar57,auVar39);
          auVar34 = vpblendd_avx2(auVar36,auVar34,0x49);
          auVar35 = vpblendd_avx2(auVar58,auVar35,0x92);
          *(undefined1 (*) [32])(param_3[2] + lVar45 * 2) = auVar35;
          *(undefined1 (*) [32])(param_3[1] + lVar45 * 2) = auVar34;
          param_3 = param_3 + 3;
          lVar55 = lVar55 + -8;
        } while (lVar55 != 0);
      }
    }
    puVar47 = (ushort *)(*pauVar46 + 10);
    do {
      bVar29 = (*pauVar51)[lVar44];
      iVar48 = iVar48 + 2;
      puVar47[lVar45 + -3] = (ushort)bVar29;
      puVar47[lVar45] = (ushort)bVar29;
      *puVar47 = (ushort)bVar29;
      puVar47[-3] = (ushort)bVar29;
      puVar47[-4] = (ushort)(byte)(*pauVar51)[0];
      puVar47[lVar45 + -1] = (ushort)(byte)(*pauVar51)[lVar44 + 1];
      uVar53 = (ushort)((uint)(byte)(*pauVar51)[lVar44 + 1] + (uint)(byte)(*pauVar51)[0] >> 1);
      puVar47[lVar45 + -4] = uVar53;
      puVar47[-1] = uVar53;
      bVar29 = (*pauVar51)[1];
      pauVar51 = (undefined1 (*) [32])(*pauVar51 + 2);
      puVar47[lVar45 + -5] = (ushort)bVar29;
      puVar47[-2] = (ushort)bVar29;
      *(ushort *)*(undefined1 (*) [32])(puVar47 + -5) = (ushort)bVar29;
      puVar47[lVar45 + -2] = (ushort)bVar29;
      puVar47 = puVar47 + 6;
    } while (iVar48 < (int)param_5);
  }
  return;
}


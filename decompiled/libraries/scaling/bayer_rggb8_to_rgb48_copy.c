/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_rggb8_to_rgb48_copy
               (undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
               uint param_5)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  long lVar6;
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
  byte bVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined2 uVar44;
  long lVar45;
  long lVar46;
  undefined1 (*pauVar47) [32];
  ushort *puVar48;
  int iVar49;
  uint uVar51;
  undefined1 (*pauVar52) [32];
  byte *pbVar53;
  uint uVar54;
  ulong uVar55;
  ushort uVar56;
  long lVar57;
  long lVar58;
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [16];
  undefined8 in_YMM13_H;
  undefined8 in_register_00001558;
  undefined1 auVar65 [16];
  int iVar50;
  
  uVar44 = _UNK_00f1c2e6;
  auVar43 = _UNK_005e37a0;
  auVar42 = _UNK_005e29a0;
  auVar40 = _UNK_005e10c0;
  if (0 < (int)param_5) {
    lVar45 = (long)param_2;
    iVar49 = 0;
    iVar50 = 0;
    lVar46 = (long)(param_4 / 2);
    pauVar47 = param_3;
    pauVar52 = param_1;
    if (0x1c0 < param_5) {
      uVar55 = (ulong)(param_5 - 1 & 0xfffffffe);
      uVar54 = param_5 - 1 >> 1;
      lVar58 = (ulong)uVar54 * 0xc;
      lVar57 = lVar58 + lVar46 * 2;
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar58 + 10);
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar58 + 0xc);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar58 + 6);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar46 * 2 + lVar58 + 10);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar46 * 2 + lVar58 + 8);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar57 + 6);
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar57 + 0xc);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar58 + 4);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar57 + 4);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar57 + 2);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar58 + 8);
      pauVar20 = (undefined1 (*) [32])(*param_3 + lVar58 + 2);
      pauVar21 = (undefined1 (*) [32])(*param_1 + uVar55 + 1);
      pauVar22 = (undefined1 (*) [32])(*param_1 + lVar45 + 2 + uVar55);
      pauVar23 = (undefined1 (*) [32])(*param_1 + lVar45 + 1 + uVar55);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 10);
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 4);
      pauVar26 = (undefined1 (*) [32])(*param_1 + uVar55 + 2);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 8);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2);
      pauVar7 = (undefined1 (*) [32])(*param_3 + lVar46 * 2);
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar8 = (undefined1 (*) [32])(*param_1 + lVar45);
      if ((((((((((pauVar15 <= pauVar25 || pauVar14 <= pauVar24) &&
                 (pauVar10 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                (iVar49 = iVar50,
                pauVar11 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               (((pauVar9 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 8) &&
                 (pauVar12 <= pauVar25 ||
                  pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 8))) &&
                ((pauVar16 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 ((pauVar17 <= pauVar25 ||
                   pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2) &&
                  (pauVar18 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2))
                  ))))))) &&
              (pauVar19 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 6))) &&
             (((((pauVar20 <= pauVar25 || pauVar14 <= param_3 &&
                 (pauVar13 <= pauVar25 ||
                  pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6))) &&
                (pauVar22 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1)))
               && ((pauVar26 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 1) &&
                   (pauVar23 <= pauVar25 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar45)))))
              && (pauVar21 <= pauVar25 || pauVar14 <= param_1)))) &&
            (((pauVar10 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 10) &&
              (pauVar11 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar9 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 8) &&
              (((pauVar12 <= pauVar24 ||
                 pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 8) &&
                (pauVar16 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 2))) &&
               (pauVar17 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2)
               )))))))) &&
           (((((((pauVar18 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2)
                 && (pauVar19 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                (pauVar20 <= pauVar24 || pauVar15 <= param_3)) &&
               ((pauVar13 <= pauVar24 ||
                 pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6) &&
                (pauVar22 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))))
               ) && (((pauVar26 <= pauVar24 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 1) &&
                      (((pauVar23 <= pauVar24 ||
                         pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar45) &&
                        (pauVar21 <= pauVar24 || pauVar15 <= param_1)) &&
                       (pauVar11 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 4)))))
                     && ((pauVar9 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 8) &&
                         (pauVar12 <= pauVar1 ||
                          pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 8))))))) &&
             ((pauVar16 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 2) &&
              (((pauVar17 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2)
                && (pauVar18 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2))
                ) && ((pauVar19 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_3 + 6) &&
                      ((((pauVar20 <= pauVar1 || pauVar10 <= param_3 &&
                         (pauVar13 <= pauVar1 ||
                          pauVar10 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6))) &&
                        (pauVar22 <= pauVar1 ||
                         pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))) &&
                       ((pauVar26 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_1 + 1) &&
                        (pauVar23 <= pauVar1 || pauVar10 <= (undefined1 (*) [32])(*param_1 + lVar45)
                        )))))))))))) &&
            ((pauVar21 <= pauVar1 || pauVar10 <= param_1 &&
             ((pauVar9 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 8) &&
              (pauVar12 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 8)))
             )))))) &&
          ((((pauVar16 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 2) &&
             (((pauVar17 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2)
               && (pauVar18 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2)))
              && (pauVar19 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
            (((pauVar20 <= pauVar2 || pauVar11 <= param_3 &&
              (pauVar13 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6)))
             && (pauVar22 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1)))))
           && (((((pauVar26 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 1) &&
                  (pauVar23 <= pauVar2 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar45))) &&
                 ((pauVar21 <= pauVar2 || pauVar11 <= param_1 &&
                  (((pauVar12 <= pauVar3 ||
                     pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 8) &&
                    (pauVar16 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                   (pauVar17 <= pauVar3 ||
                    pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2))))))) &&
                ((pauVar18 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2) &&
                 (pauVar19 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
               (((pauVar20 <= pauVar3 || pauVar9 <= param_3 &&
                 ((((pauVar13 <= pauVar3 ||
                     pauVar9 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6) &&
                    (pauVar22 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))
                    ) && ((pauVar26 <= pauVar3 || pauVar9 <= (undefined1 (*) [32])(*param_1 + 1) &&
                          ((((pauVar23 <= pauVar3 ||
                              pauVar9 <= (undefined1 (*) [32])(*param_1 + lVar45) &&
                             (pauVar21 <= pauVar3 || pauVar9 <= param_1)) &&
                            (pauVar16 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2)
                            )) && ((pauVar17 <= pauVar27 ||
                                    pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2) &&
                                   (pauVar18 <= pauVar27 ||
                                    pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2)))))))))
                  && (pauVar19 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
                (((pauVar20 <= pauVar27 || pauVar12 <= param_3 &&
                  (pauVar13 <= pauVar27 ||
                   pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6))) &&
                 ((((pauVar22 <= pauVar27 ||
                     pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1) &&
                    (((pauVar26 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 1) &&
                      (pauVar23 <= pauVar27 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar45))
                      ) && (pauVar21 <= pauVar27 || pauVar12 <= param_1)))) &&
                   (((pauVar17 <= pauVar4 ||
                      pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 2) &&
                     (pauVar18 <= pauVar4 ||
                      pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2))) &&
                    (pauVar19 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
                  ((pauVar20 <= pauVar4 || pauVar16 <= param_3 &&
                   (pauVar13 <= pauVar4 ||
                    pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6))))))))))))))) &&
         (((((pauVar22 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1) &&
             (((pauVar26 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 1) &&
               (pauVar23 <= pauVar4 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar45))) &&
              (pauVar21 <= pauVar4 || pauVar16 <= param_1)))) &&
            ((pauVar18 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2) &&
             (pauVar19 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 6))))) &&
           ((pauVar20 <= pauVar28 || pauVar17 <= param_3 &&
            (((pauVar13 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6)
              && (pauVar22 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1)))
             && ((pauVar26 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 1) &&
                 (((((pauVar23 <= pauVar28 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar45)
                     && (pauVar21 <= pauVar28 || pauVar17 <= param_1)) &&
                    (pauVar19 <= pauVar7 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 6))) &&
                   ((pauVar20 <= pauVar7 || pauVar18 <= param_3 &&
                    (pauVar13 <= pauVar7 ||
                     pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar46 * 2 + 6))))) &&
                  (pauVar22 <= pauVar7 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1)))
                 )))))))) &&
          (((((pauVar26 <= pauVar7 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 1) &&
              (pauVar23 <= pauVar7 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar45))) &&
             ((pauVar21 <= pauVar7 || pauVar18 <= param_1 &&
              (((pauVar20 <= pauVar5 || pauVar19 <= param_3 &&
                (pauVar13 <= pauVar5 || pauVar19 <= pauVar29)) &&
               (pauVar22 <= pauVar5 || pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))))))
             ) && (((((pauVar26 <= pauVar5 || pauVar19 <= (undefined1 (*) [32])(*param_1 + 1) &&
                      (pauVar23 <= pauVar5 || pauVar19 <= pauVar8)) &&
                     ((pauVar21 <= pauVar5 || pauVar19 <= param_1 &&
                      ((pauVar13 <= param_3 || pauVar20 <= pauVar29 &&
                       (pauVar22 <= param_3 ||
                        pauVar20 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))))))) &&
                    (pauVar26 <= param_3 || pauVar20 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                   ((((pauVar23 <= param_3 || pauVar20 <= pauVar8 &&
                      (pauVar21 <= param_3 || pauVar20 <= param_1)) &&
                     (pauVar22 <= pauVar29 ||
                      pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar45 + 1))) &&
                    ((pauVar26 <= pauVar29 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 1) &&
                     (pauVar23 <= pauVar29 || pauVar13 <= pauVar8)))))))) &&
           (pauVar21 <= pauVar29 || pauVar13 <= param_1)))))) {
        uVar54 = uVar54 + 1;
        uVar51 = uVar54 & 7;
        uVar55 = 8;
        if (uVar51 != 0) {
          uVar55 = (ulong)uVar51;
        }
        lVar58 = 0;
        lVar57 = uVar54 - uVar55;
        iVar49 = (int)lVar57 * 2;
        pauVar52 = (undefined1 (*) [32])((long)param_1 + lVar57 * 2);
        pauVar47 = (undefined1 (*) [32])((long)param_3 + lVar57 * 0xc);
        do {
          auVar41 = _UNK_005e2940;
          auVar31._2_2_ = uVar44;
          auVar31._0_2_ = uVar44;
          auVar31._4_2_ = uVar44;
          auVar31._6_2_ = uVar44;
          auVar31._8_2_ = uVar44;
          auVar31._10_2_ = uVar44;
          auVar31._12_2_ = uVar44;
          auVar31._14_2_ = uVar44;
          auVar33 = vpshufb_avx(*(undefined1 (*) [16])(*pauVar8 + lVar58 * 2),_UNK_005b17c0);
          auVar65 = vpand_avx(auVar31,*(undefined1 (*) [16])(*param_1 + lVar58 * 2 + 1));
          auVar64 = vpsrlw_avx(*(undefined1 (*) [16])(*pauVar8 + lVar58 * 2),8);
          lVar6 = lVar58 * 2;
          lVar58 = lVar58 + 8;
          auVar34 = vpshufb_avx(*(undefined1 (*) [16])(*param_1 + lVar6),_UNK_005b2400);
          auVar60._16_16_ = ZEXT116(1) * auVar64;
          auVar60._0_16_ = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar65;
          auVar35 = vpermq_avx2(auVar60,0xd8);
          auVar31 = vpand_avx(*(undefined1 (*) [16])(*param_1 + lVar6),auVar31);
          auVar32 = vpand_avx(auVar33,auVar34);
          auVar39._8_8_ = in_register_00001558;
          auVar39._0_8_ = in_YMM13_H;
          auVar63._16_16_ = ZEXT116(0) * auVar39 | ZEXT116(1) * auVar31;
          auVar63._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar64;
          auVar65 = vpsrlw_avx(auVar33 ^ auVar34,1);
          auVar34 = vpand_avx(auVar65,_UNK_005b00f0);
          auVar36 = vpermq_avx2(auVar63,0x88);
          auVar36 = vpshufb_avx2(auVar36,_UNK_005e2c80);
          auVar37 = vpermq_avx2(auVar63,0xd8);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e3a40);
          auVar63 = vpermq_avx2(auVar63,0xdd);
          auVar63 = vpshufb_avx2(auVar63,_UNK_005e3000);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e2940);
          auVar65[0] = auVar34[0] + auVar32[0];
          auVar65[1] = auVar34[1] + auVar32[1];
          auVar65[2] = auVar34[2] + auVar32[2];
          auVar65[3] = auVar34[3] + auVar32[3];
          auVar65[4] = auVar34[4] + auVar32[4];
          auVar65[5] = auVar34[5] + auVar32[5];
          auVar65[6] = auVar34[6] + auVar32[6];
          auVar65[7] = auVar34[7] + auVar32[7];
          auVar65[8] = auVar34[8] + auVar32[8];
          auVar65[9] = auVar34[9] + auVar32[9];
          auVar65[10] = auVar34[10] + auVar32[10];
          auVar65[0xb] = auVar34[0xb] + auVar32[0xb];
          auVar65[0xc] = auVar34[0xc] + auVar32[0xc];
          auVar65[0xd] = auVar34[0xd] + auVar32[0xd];
          auVar65[0xe] = auVar34[0xe] + auVar32[0xe];
          auVar65[0xf] = auVar34[0xf] + auVar32[0xf];
          auVar65 = vpmovzxbw_avx(auVar65);
          auVar61._16_16_ = ZEXT116(1) * auVar65;
          auVar61._0_16_ = ZEXT116(0) * auVar65 | ZEXT116(1) * auVar31;
          auVar38 = vpermq_avx2(auVar61,0x88);
          auVar38 = vpshufb_avx2(auVar38,_UNK_005e1740);
          auVar59 = vpermq_avx2(auVar60,0x88);
          auVar62 = vpermq_avx2(auVar60,0xdd);
          auVar60 = vpblendd_avx2(auVar38,auVar36,0x92);
          auVar38 = vpshufb_avx2(auVar59,auVar43);
          auVar59 = vpshufb_avx2(auVar62,auVar40);
          auVar38 = vpblendd_avx2(auVar60,auVar38,0x24);
          auVar60 = vpermq_avx2(auVar61,0xd8);
          auVar62 = vpermq_avx2(auVar61,0xdd);
          *param_3 = auVar38;
          auVar61 = _UNK_005e3f60;
          auVar38 = vpshufb_avx2(auVar60,auVar42);
          auVar38 = vpblendd_avx2(auVar38,auVar37,0x24);
          auVar35 = vpblendd_avx2(auVar38,auVar35,0x49);
          param_3[1] = auVar35;
          auVar35 = vpshufb_avx2(auVar62,auVar61);
          auVar35 = vpblendd_avx2(auVar63,auVar35,0x24);
          auVar35 = vpblendd_avx2(auVar35,auVar59,0x92);
          auVar62._16_16_ = ZEXT116(1) * auVar64;
          auVar62._0_16_ = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar65;
          param_3[2] = auVar35;
          auVar65 = vpmovzxbw_avx(auVar33);
          auVar59._16_16_ = ZEXT116(1) * auVar65;
          auVar59._0_16_ = ZEXT116(0) * auVar65 | ZEXT116(1) * auVar31;
          auVar38 = vpermq_avx2(auVar62,0x88);
          auVar35 = vpermq_avx2(auVar59,0x88);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e1740);
          auVar38 = vpshufb_avx2(auVar38,auVar43);
          auVar36 = vpblendd_avx2(auVar35,auVar36,0x92);
          auVar36 = vpblendd_avx2(auVar36,auVar38,0x24);
          auVar35 = vpermq_avx2(auVar59,0xd8);
          auVar38 = vpermq_avx2(auVar59,0xdd);
          *(undefined1 (*) [32])(*param_3 + lVar46 * 2) = auVar36;
          auVar36 = vpshufb_avx2(auVar35,auVar42);
          auVar35 = vpshufb_avx2(auVar38,auVar61);
          auVar38 = vpblendd_avx2(auVar36,auVar37,0x24);
          auVar36 = vpermq_avx2(auVar62,0xd8);
          auVar37 = vpermq_avx2(auVar62,0xdd);
          auVar63 = vpblendd_avx2(auVar63,auVar35,0x24);
          auVar36 = vpshufb_avx2(auVar36,auVar41);
          auVar37 = vpshufb_avx2(auVar37,auVar40);
          auVar36 = vpblendd_avx2(auVar38,auVar36,0x49);
          auVar37 = vpblendd_avx2(auVar63,auVar37,0x92);
          *(undefined1 (*) [32])(param_3[2] + lVar46 * 2) = auVar37;
          *(undefined1 (*) [32])(param_3[1] + lVar46 * 2) = auVar36;
          param_3 = param_3 + 3;
        } while (lVar57 != lVar58);
      }
    }
    puVar48 = (ushort *)(*pauVar47 + 10);
    pbVar53 = *pauVar52 + 1;
    do {
      bVar30 = pbVar53[lVar45];
      iVar49 = iVar49 + 2;
      puVar48[lVar46 + -3] = (ushort)bVar30;
      puVar48[lVar46] = (ushort)bVar30;
      *puVar48 = (ushort)bVar30;
      puVar48[-3] = (ushort)bVar30;
      puVar48[-1] = (ushort)*pbVar53;
      uVar56 = (ushort)((uint)pbVar53[lVar45 + -1] + (uint)*pbVar53 >> 1);
      puVar48[lVar46 + -1] = uVar56;
      puVar48[-4] = uVar56;
      puVar48[lVar46 + -4] = (ushort)pbVar53[lVar45 + -1];
      bVar30 = pbVar53[-1];
      pbVar53 = pbVar53 + 2;
      puVar48[lVar46 + -5] = (ushort)bVar30;
      puVar48[-2] = (ushort)bVar30;
      *(ushort *)*(undefined1 (*) [32])(puVar48 + -5) = (ushort)bVar30;
      puVar48[lVar46 + -2] = (ushort)bVar30;
      puVar48 = puVar48 + 6;
    } while (iVar49 < (int)param_5);
  }
  return;
}


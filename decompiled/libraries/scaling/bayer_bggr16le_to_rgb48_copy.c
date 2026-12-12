/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr16le_to_rgb48_copy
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
  undefined1 *puVar11;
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
  undefined1 (*pauVar31) [32];
  undefined1 (*pauVar32) [32];
  undefined1 (*pauVar33) [32];
  undefined1 (*pauVar34) [32];
  undefined1 (*pauVar35) [32];
  undefined1 (*pauVar36) [32];
  undefined1 (*pauVar37) [32];
  undefined1 (*pauVar38) [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  long lVar47;
  undefined1 (*pauVar48) [32];
  ushort *puVar49;
  long lVar50;
  long lVar51;
  int iVar52;
  uint uVar54;
  undefined1 (*pauVar55) [32];
  ushort *puVar56;
  ulong uVar57;
  uint uVar58;
  ushort uVar59;
  long lVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [16];
  undefined1 auVar79 [32];
  undefined1 auVar80 [16];
  int iVar53;
  
  auVar46 = _UNK_005b1e10;
  if (0 < (int)param_5) {
    lVar51 = (long)param_2;
    iVar52 = 0;
    iVar53 = 0;
    lVar47 = (long)(param_4 / 2);
    pauVar48 = param_3;
    pauVar55 = param_1;
    if (0x1c0 < param_5) {
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar47 * 2);
      uVar58 = param_5 - 1 >> 1;
      uVar57 = (ulong)uVar58;
      lVar60 = uVar57 * 0xc;
      auVar68._8_8_ = param_3;
      auVar68._0_8_ = param_3;
      auVar76._16_8_ = param_3;
      auVar76._0_16_ = auVar68;
      auVar76._24_8_ = param_3;
      lVar50 = lVar60 + lVar47 * 2;
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar60 + 8);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar50 + 8);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar50 + 2);
      puVar11 = *param_3 + lVar60;
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar60 + 2);
      pauVar19 = (undefined1 (*) [32])(*param_1 + lVar51 + 4 + uVar57 * 4);
      pauVar20 = (undefined1 (*) [32])(*param_1 + lVar51 + 2 + uVar57 * 4);
      pauVar1 = (undefined1 (*) [32])(*param_1 + 2);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar21 = (undefined1 (*) [32])(*param_1 + uVar57 * 4 + 4);
      pauVar22 = (undefined1 (*) [32])(*param_1 + uVar57 * 4 + 2);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 6);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar47 * 2);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 6);
      pauVar25 = (undefined1 (*) [32])(puVar11 + lVar47 * 2 + 10);
      pauVar26 = (undefined1 (*) [32])(puVar11 + lVar47 * 2 + 0xc);
      auVar63._8_8_ = 0;
      auVar63._0_8_ = *param_3 + lVar50;
      auVar64._8_8_ = 0;
      auVar64._0_8_ = puVar11;
      auVar62 = vpunpcklqdq_avx(auVar63,auVar64);
      auVar61._8_8_ = 0;
      auVar61._0_8_ = puVar11 + lVar47 * 2;
      auVar61 = vpunpcklqdq_avx(auVar64,auVar61);
      auVar78._8_8_ = 0;
      auVar78._0_8_ = puVar11;
      auVar63 = vpunpcklqdq_avx(auVar78,auVar63);
      auVar62 = ZEXT116(0) * auVar61 | ZEXT116(1) * auVar62;
      auVar64 = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar61;
      auVar42._0_8_ = auVar62._0_8_ + _UNK_005e0e00;
      auVar42._8_8_ = auVar62._8_8_ + _UNK_005e0e08;
      auVar42._16_8_ = SUB168(ZEXT116(1) * auVar61,0) + _UNK_005e0e10;
      auVar42._24_8_ = SUB168(ZEXT116(1) * auVar61,8) + _UNK_005e0e18;
      auVar79._8_8_ = _UNK_005e43e0;
      auVar79._0_8_ = _UNK_005e43e0;
      auVar79._16_8_ = _UNK_005e43e0;
      auVar79._24_8_ = _UNK_005e43e0;
      auVar43._0_8_ = auVar64._0_8_ + _UNK_005e2fe0;
      auVar43._8_8_ = auVar64._8_8_ + _UNK_005e2fe8;
      auVar43._16_8_ = SUB168(ZEXT116(1) * auVar63,0) + _UNK_005e2ff0;
      auVar43._24_8_ = SUB168(ZEXT116(1) * auVar63,8) + _UNK_005e2ff8;
      auVar63 = vpaddq_avx(auVar63,_UNK_005b1240);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar60 + 6);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 10);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar47 * 2);
      auVar62._8_8_ = 0;
      auVar62._0_8_ = pauVar13;
      auVar62 = vpunpcklqdq_avx(auVar68,auVar62);
      auVar66 = vpermq_avx2(ZEXT1632(auVar62),0x10);
      auVar44._0_8_ = auVar66._0_8_ + _UNK_005e1d40;
      auVar44._8_8_ = auVar66._8_8_ + _UNK_005e1d48;
      auVar44._16_8_ = auVar66._16_8_ + _UNK_005e1d50;
      auVar44._24_8_ = auVar66._24_8_ + _UNK_005e1d58;
      auVar42 = vpcmpgtq_avx2(auVar79 ^ auVar42,auVar79 ^ auVar76);
      auVar43 = vpcmpgtq_avx2(auVar79 ^ auVar43,auVar79 ^ auVar76);
      auVar42 = vpackssdw_avx2(auVar43,auVar42);
      auVar69._8_8_ = pauVar18;
      auVar69._0_8_ = pauVar18;
      auVar69._16_8_ = pauVar18;
      auVar69._24_8_ = pauVar18;
      auVar43 = vpermq_avx2(auVar44,0xc5);
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar50 + 6);
      pauVar30 = (undefined1 (*) [32])(*param_3 + lVar50 + 4);
      pauVar31 = (undefined1 (*) [32])(*param_3 + lVar60 + 10);
      pauVar32 = (undefined1 (*) [32])(*param_3 + lVar60 + 4);
      pauVar33 = (undefined1 (*) [32])(*param_3 + lVar60 + 0xc);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar34 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 6);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar6 = (undefined1 (*) [32])(*param_3 + 8);
      auVar62 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar47 * 2 + 8) >> 8),
                                                   pauVar6 < pauVar32)),
                            (uint)((undefined1 (*) [32])(*param_3 + lVar47 * 2 + 2) < pauVar31),4);
      auVar62 = vpinsrb_avx(auVar62,(uint)(pauVar6 < pauVar29),8);
      pauVar35 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 8);
      auVar43 = vpblendd_avx2(auVar43,ZEXT1632(CONCAT88(pauVar35,auVar43._0_8_)),0xf);
      auVar64 = vpinsrb_avx(auVar62,(uint)(pauVar4 < pauVar31),0xc);
      pauVar7 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar36 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 2);
      auVar74._8_8_ = pauVar36;
      auVar74._0_8_ = pauVar36;
      auVar74._16_8_ = pauVar36;
      auVar74._24_8_ = pauVar36;
      auVar43 = vpblendd_avx2(auVar43,auVar74,0xc0);
      auVar62 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar42 = vpcmpgtq_avx2(auVar79 ^ auVar69,auVar79 ^ auVar43);
      pauVar37 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 4);
      pauVar8 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar38 = (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 10);
      auVar77._8_8_ = pauVar38;
      auVar77._0_8_ = pauVar38;
      auVar77._16_8_ = pauVar38;
      auVar77._24_8_ = pauVar38;
      pauVar9 = (undefined1 (*) [32])(*param_3 + 10);
      auVar75._8_8_ = pauVar8;
      auVar75._0_8_ = pauVar8;
      auVar75._16_8_ = pauVar8;
      auVar75._24_8_ = pauVar8;
      auVar43 = vpblendd_avx2(ZEXT1632(CONCAT88(pauVar9,auVar44._16_8_)),auVar75,0x30);
      auVar43 = vpblendd_avx2(auVar43,auVar77,0xc0);
      auVar43 = vpcmpgtq_avx2(auVar79 ^ auVar69,auVar79 ^ auVar43);
      auVar42 = vpackssdw_avx2(auVar42,auVar43);
      auVar61 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar62 = vpand_avx(auVar62,auVar61);
      auVar66._8_8_ = pauVar33;
      auVar66._0_8_ = pauVar33;
      auVar66._16_8_ = pauVar33;
      auVar66._24_8_ = pauVar33;
      auVar61 = vpshufd_avx(auVar62,0xd8);
      auVar42 = vpblendd_avx2(ZEXT1632(auVar63),auVar66,0xc0);
      auVar42 = vpermq_avx2(auVar42,0xc4);
      auVar42 = vpcmpgtq_avx2(auVar79 ^ auVar42,auVar79 ^ auVar44);
      auVar62 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar62 = vpand_avx(auVar64,auVar62);
      auVar62 = vpshufb_avx(auVar62,_UNK_005b1c50);
      pauVar14 = (undefined1 (*) [32])(*param_1 + lVar51);
      auVar62 = vpor_avx(auVar61,auVar62);
      auVar62 = vpblendd_avx2(auVar62,auVar61,0xc);
      auVar62 = vpsllw_avx(auVar62,0xf);
      if (((((((((((((SUB161(auVar62 >> 0xf,0) & 1) == 0 && (SUB161(auVar62 >> 0x1f,0) & 1) == 0) &&
                   (SUB161(auVar62 >> 0x2f,0) & 1) == 0) && (SUB161(auVar62 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar62 >> 0x4f,0) & 1) == 0) && (SUB161(auVar62 >> 0x5f,0) & 1) == 0) &&
               (SUB161(auVar62 >> 0x6f,0) & 1) == 0) && -1 < auVar62[0xf]) &&
             (pauVar16 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 6)))
            && (iVar52 = iVar53, pauVar15 <= pauVar10 || pauVar17 <= pauVar2)) &&
           ((((((((pauVar18 <= pauVar10 || pauVar17 <= param_3 &&
                  (pauVar31 <= pauVar13 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 8))) &&
                 ((pauVar25 <= pauVar12 ||
                   pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 8) &&
                  ((pauVar32 <= pauVar13 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 2) &&
                   (pauVar30 <= pauVar13 ||
                    pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 2))))))) &&
                (pauVar29 <= pauVar13 ||
                 pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 4))) &&
               ((((((pauVar33 <= pauVar13 || pauVar17 <= pauVar4 &&
                    (pauVar27 <= pauVar12 || pauVar17 <= pauVar3)) &&
                   (pauVar26 <= pauVar12 || pauVar17 <= pauVar28)) &&
                  ((pauVar19 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2)
                   && (pauVar21 <= pauVar10 || pauVar17 <= pauVar1)))) &&
                 ((pauVar20 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
                  ((pauVar22 <= pauVar10 || pauVar17 <= param_1 &&
                   (pauVar15 <= pauVar23 || pauVar16 <= pauVar2)))))) &&
                (pauVar18 <= pauVar23 || pauVar16 <= param_3)))) &&
              (((((pauVar31 <= pauVar34 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 8) &&
                  (pauVar25 <= pauVar24 ||
                   pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 8))) &&
                 (pauVar32 <= pauVar34 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                ((pauVar30 <= pauVar34 ||
                  pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 2) &&
                 (pauVar29 <= pauVar34 ||
                  pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 4))))) &&
               ((pauVar33 <= pauVar34 || pauVar16 <= pauVar4 &&
                ((pauVar27 <= pauVar24 || pauVar16 <= pauVar3 &&
                 (pauVar26 <= pauVar24 || pauVar16 <= pauVar28)))))))) &&
             ((pauVar19 <= pauVar23 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
              (((pauVar21 <= pauVar23 || pauVar16 <= pauVar1 &&
                (pauVar20 <= pauVar23 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar51))) &&
               (pauVar22 <= pauVar23 || pauVar16 <= param_1)))))) &&
            (((((pauVar18 <= pauVar2 || pauVar15 <= param_3 &&
                (pauVar31 <= pauVar5 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 8))) &&
               ((pauVar25 <= pauVar2 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 8)
                && ((pauVar32 <= pauVar5 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 2) &&
                    (pauVar30 <= pauVar5 ||
                     pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 2))))))) &&
              (pauVar29 <= pauVar5 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 4)))
             && (((((pauVar33 <= pauVar5 || pauVar15 <= pauVar4 &&
                    (pauVar27 <= pauVar2 || pauVar15 <= pauVar3)) &&
                   (pauVar26 <= pauVar2 || pauVar15 <= pauVar28)) &&
                  (((pauVar19 <= pauVar2 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2)
                    && (pauVar21 <= pauVar2 || pauVar15 <= pauVar1)) &&
                   (((pauVar20 <= pauVar2 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
                     ((pauVar22 <= pauVar2 || pauVar15 <= param_1 &&
                      (pauVar19 <= param_3 ||
                       pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2))))) &&
                    (pauVar21 <= param_3 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 2))))))) &&
                 (((((pauVar20 <= param_3 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
                     (pauVar22 <= param_3 || pauVar18 <= param_1)) &&
                    (pauVar25 <= pauVar6 ||
                     pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 8))) &&
                   ((pauVar27 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 4) &&
                    (pauVar26 <= pauVar6 ||
                     pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 10))))) &&
                  ((pauVar19 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2)
                   && ((pauVar21 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar20 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar51))
                       ))))))))))))) &&
          ((((pauVar22 <= pauVar6 || pauVar31 <= param_1 &&
             ((((pauVar32 <= pauVar35 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar30 <= pauVar35 ||
                 pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 2))) &&
               (pauVar29 <= pauVar35 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 4)
               )) && (((pauVar33 <= pauVar35 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 10) &&
                       (pauVar27 <= pauVar35 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                      ((pauVar26 <= pauVar35 ||
                        pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 10) &&
                       ((pauVar19 <= pauVar35 ||
                         pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
                        (pauVar21 <= pauVar35 || pauVar25 <= (undefined1 (*) [32])(*param_1 + 2)))))
                      )))))) &&
            (pauVar20 <= pauVar35 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar51))) &&
           (((((pauVar22 <= pauVar35 || pauVar25 <= param_1 &&
               (pauVar30 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 2))
               ) && (pauVar29 <= pauVar7 ||
                     pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 4))) &&
             (((pauVar33 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 10) &&
               (pauVar27 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 4))) &&
              ((pauVar26 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 10)
               && ((pauVar19 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2)
                   && (pauVar21 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_1 + 2))))))))
             ) && ((pauVar20 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
                   (((((((pauVar22 <= pauVar7 || pauVar32 <= param_1 &&
                         (pauVar29 <= pauVar36 ||
                          pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 4))) &&
                        (pauVar33 <= pauVar36 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 10)))
                       && ((pauVar27 <= pauVar36 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 4)
                           && (pauVar26 <= pauVar36 ||
                               pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 10))))) &&
                      (pauVar19 <= pauVar36 ||
                       pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2))) &&
                     (((pauVar21 <= pauVar36 || pauVar30 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar20 <= pauVar36 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar51)
                       )) && ((pauVar22 <= pauVar36 || pauVar30 <= param_1 &&
                              (((pauVar33 <= pauVar37 ||
                                 pauVar29 <= (undefined1 (*) [32])(*param_3 + 10) &&
                                (pauVar27 <= pauVar37 || pauVar29 <= pauVar8)) &&
                               (pauVar26 <= pauVar37 ||
                                pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar47 * 2 + 10))))))))
                     ) && ((pauVar19 <= pauVar37 ||
                            pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
                           (pauVar21 <= pauVar37 || pauVar29 <= (undefined1 (*) [32])(*param_1 + 2))
                           ))))))))))) &&
         (((pauVar20 <= pauVar37 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
           (((pauVar22 <= pauVar37 || pauVar29 <= param_1 &&
             (pauVar27 <= pauVar9 || pauVar33 <= pauVar8)) &&
            ((pauVar26 <= pauVar9 || pauVar33 <= pauVar38 &&
             (((pauVar19 <= pauVar9 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
               (pauVar21 <= pauVar9 || pauVar33 <= (undefined1 (*) [32])(*param_1 + 2))) &&
              (pauVar20 <= pauVar9 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar51)))))))))
          && (((pauVar22 <= pauVar9 || pauVar33 <= param_1 &&
               (pauVar26 <= pauVar8 || pauVar27 <= pauVar38)) &&
              ((pauVar19 <= pauVar8 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
               (((pauVar21 <= pauVar8 || pauVar27 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (pauVar20 <= pauVar8 || pauVar27 <= pauVar14)) &&
                ((pauVar22 <= pauVar8 || pauVar27 <= param_1 &&
                 ((((pauVar19 <= pauVar38 ||
                     pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
                    (pauVar21 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                   (pauVar20 <= pauVar38 || pauVar26 <= pauVar14)) &&
                  (pauVar22 <= pauVar38 || pauVar26 <= param_1)))))))))))))) {
        uVar58 = uVar58 + 1;
        uVar54 = uVar58 & 7;
        uVar57 = 8;
        if (uVar54 != 0) {
          uVar57 = (ulong)uVar54;
        }
        lVar60 = 0;
        lVar50 = uVar58 - uVar57;
        iVar52 = (int)lVar50 * 2;
        pauVar55 = (undefined1 (*) [32])((long)param_1 + lVar50 * 4);
        pauVar48 = (undefined1 (*) [32])((long)param_3 + lVar50 * 0xc);
        do {
          auVar45 = _UNK_005b0b10;
          auVar62 = *(undefined1 (*) [16])(*pauVar14 + lVar60 * 4);
          auVar61 = *(undefined1 (*) [16])(*pauVar14 + lVar60 * 4 + 0x10);
          auVar63 = *(undefined1 (*) [16])(*param_1 + lVar60 * 4);
          auVar42 = *(undefined1 (*) [32])(*pauVar14 + lVar60 * 4);
          auVar43 = *(undefined1 (*) [32])(*param_1 + lVar60 * 4);
          auVar64 = vpsrld_avx(auVar61,0x10);
          auVar78 = vpsrld_avx(auVar62,0x10);
          auVar68 = vpsrld_avx(auVar63,0x10);
          auVar39 = vpblendw_avx(auVar62,(undefined1  [16])0x0,0xaa);
          auVar40 = vpblendw_avx(auVar63,(undefined1  [16])0x0,0xaa);
          auVar78 = vpackusdw_avx(auVar78,auVar64);
          auVar64 = *(undefined1 (*) [16])(*param_1 + lVar60 * 4 + 0x10);
          auVar80 = vpsrld_avx(auVar64,0x10);
          auVar41 = vpblendw_avx(auVar64,(undefined1  [16])0x0,0xaa);
          auVar68 = vpackusdw_avx(auVar68,auVar80);
          auVar80 = vpblendw_avx(auVar61,(undefined1  [16])0x0,0xaa);
          auVar39 = vpackusdw_avx(auVar39,auVar80);
          auVar80 = vpand_avx(auVar39,auVar68);
          auVar68 = vpsrlw_avx(auVar39 ^ auVar68,1);
          auVar39._0_2_ = auVar80._0_2_ + auVar68._0_2_;
          auVar39._2_2_ = auVar80._2_2_ + auVar68._2_2_;
          auVar39._4_2_ = auVar80._4_2_ + auVar68._4_2_;
          auVar39._6_2_ = auVar80._6_2_ + auVar68._6_2_;
          auVar39._8_2_ = auVar80._8_2_ + auVar68._8_2_;
          auVar39._10_2_ = auVar80._10_2_ + auVar68._10_2_;
          auVar39._12_2_ = auVar80._12_2_ + auVar68._12_2_;
          auVar39._14_2_ = auVar80._14_2_ + auVar68._14_2_;
          auVar70._16_16_ = ZEXT116(1) * auVar39;
          auVar70._0_16_ = ZEXT116(0) * auVar39 | ZEXT116(1) * auVar78;
          auVar78 = vpackusdw_avx(auVar40,auVar41);
          auVar69 = vpermq_avx2(*(undefined1 (*) [32])(*param_1 + lVar60 * 4 + 2),0xa5);
          auVar65._16_16_ = ZEXT116(1) * auVar78;
          auVar65._0_16_ = ZEXT116(0) * auVar78 | ZEXT116(1) * auVar39;
          auVar66 = vpblendd_avx2(auVar70,auVar42,0x18);
          auVar44 = vpshufb_avx2(auVar66,_UNK_005e15c0);
          auVar66 = vpermq_avx2(auVar66,0x4e);
          auVar66 = vpshufb_avx2(auVar66,_UNK_005e0b00);
          auVar66 = vpor_avx2(auVar44,auVar66);
          auVar44 = vpshufb_avx2(auVar43,_UNK_005e3660);
          auVar44 = vpblendvb_avx2(auVar69,auVar44,_UNK_005e30e0);
          auVar44 = vpblendvb_avx2(auVar66,auVar44,_UNK_005e3480);
          auVar66 = vpermq_avx2(auVar70,0xdd);
          auVar66 = vpshufb_avx2(auVar66,_UNK_005e3f60);
          auVar74 = vpshufd_avx2(auVar42,0xf9);
          auVar78 = vpshufb_avx(auVar64,auVar46);
          auVar69 = vpermq_avx2(auVar70,0x88);
          auVar69 = vpshufb_avx2(auVar69,_UNK_005e1760);
          auVar74 = vpermq_avx2(auVar74,0xea);
          auVar66 = vpblendd_avx2(auVar74,auVar66,0x24);
          auVar78 = vpblendw_avx(auVar78,*(undefined1 (*) [16])(*param_1 + lVar60 * 4 + 0x12),4);
          auVar68 = vpunpckhwd_avx(auVar64,*(undefined1 (*) [16])(*param_1 + lVar60 * 4 + 0x12));
          auVar68 = vpshufb_avx(auVar68,_UNK_005b19a0);
          auVar71._16_16_ = ZEXT116(1) * auVar68;
          auVar71._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar78;
          auVar78 = vpshufd_avx(auVar62,0xa1);
          auVar74 = vpermq_avx2(ZEXT1632(auVar78),0x44);
          auVar66 = vpblendvb_avx2(auVar66,auVar71,_UNK_005e3880);
          auVar68 = vpshufb_avx(auVar63,auVar46);
          auVar69 = vpblendd_avx2(auVar69,auVar74,0x92);
          auVar78 = *(undefined1 (*) [16])(*param_1 + lVar60 * 4 + 2);
          param_3[2] = auVar66;
          param_3[1] = auVar44;
          auVar66 = _UNK_005e0e20;
          lVar60 = lVar60 + 8;
          auVar39 = vpshufb_avx(auVar62,auVar45);
          auVar68 = vpblendw_avx(auVar68,auVar78,4);
          auVar78 = vpunpcklwd_avx(auVar63,auVar78);
          auVar78 = vpshufb_avx(auVar78,_UNK_005b01b0);
          auVar72._16_16_ = ZEXT116(1) * auVar68;
          auVar72._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar78;
          auVar44 = vpblendvb_avx2(auVar72,auVar69,_UNK_005e1980);
          auVar42 = vpshufb_avx2(auVar42,_UNK_005e34a0);
          auVar43 = vpshufd_avx2(auVar43,0xf0);
          *param_3 = auVar44;
          auVar78 = vpshufd_avx(auVar63,0xa5);
          auVar78 = vpblendw_avx(auVar39,auVar78,0x41);
          auVar62 = vpunpcklwd_avx(auVar62,auVar63);
          auVar62 = vpshufb_avx(auVar62,_UNK_005b0ca0);
          auVar42 = vpblendvb_avx2(auVar43,auVar42,auVar66);
          auVar63 = vpshufd_avx(auVar64,0xa5);
          auVar67._16_16_ = ZEXT116(1) * auVar78;
          auVar67._0_16_ = ZEXT116(0) * auVar78 | ZEXT116(1) * auVar62;
          auVar43 = vpermq_avx2(auVar65,0x88);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e37a0);
          auVar66 = vpblendd_avx2(auVar67,auVar43,0x24);
          auVar43 = vpermq_avx2(auVar65,0xd8);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e2940);
          auVar44 = vpermq_avx2(auVar65,0xdd);
          auVar44 = vpshufb_avx2(auVar44,_UNK_005e10c0);
          *(undefined1 (*) [32])(*param_3 + lVar47 * 2) = auVar66;
          auVar42 = vpblendd_avx2(auVar42,auVar43,0x49);
          auVar62 = vpshufb_avx(auVar61,auVar45);
          auVar62 = vpblendw_avx(auVar62,auVar63,0x41);
          auVar61 = vpunpckhwd_avx(auVar61,auVar64);
          auVar61 = vpshufb_avx(auVar61,_UNK_005b1f30);
          *(undefined1 (*) [32])(param_3[1] + lVar47 * 2) = auVar42;
          auVar73._16_16_ = ZEXT116(1) * auVar61;
          auVar73._0_16_ = ZEXT116(0) * auVar61 | ZEXT116(1) * auVar62;
          auVar42 = vpblendd_avx2(auVar73,auVar44,0x92);
          *(undefined1 (*) [32])(param_3[2] + lVar47 * 2) = auVar42;
          param_3 = param_3 + 3;
        } while (lVar50 != lVar60);
      }
    }
    puVar49 = (ushort *)(*pauVar48 + 10);
    puVar56 = (ushort *)(*pauVar55 + 2);
    do {
      uVar59 = *(ushort *)((long)puVar56 + lVar51);
      iVar52 = iVar52 + 2;
      puVar49[lVar47 + -5] = uVar59;
      puVar49[lVar47 + -2] = uVar59;
      puVar49[-2] = uVar59;
      puVar49[-5] = uVar59;
      puVar49[-1] = *puVar56;
      uVar59 = (ushort)((uint)*(ushort *)((long)puVar56 + lVar51 + -2) + (uint)*puVar56 >> 1);
      puVar49[lVar47 + -1] = uVar59;
      puVar49[-4] = uVar59;
      puVar49[lVar47 + -4] = *(ushort *)((long)puVar56 + lVar51 + -2);
      uVar59 = puVar56[-1];
      puVar56 = puVar56 + 2;
      puVar49[lVar47 + -3] = uVar59;
      *puVar49 = uVar59;
      puVar49[-3] = uVar59;
      puVar49[lVar47] = uVar59;
      puVar49 = puVar49 + 6;
    } while (iVar52 < (int)param_5);
  }
  return;
}


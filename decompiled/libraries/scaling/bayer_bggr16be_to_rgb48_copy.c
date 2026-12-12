/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr16be_to_rgb48_copy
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
  long lVar10;
  undefined1 (*pauVar11) [32];
  undefined1 *puVar12;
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
  undefined1 (*pauVar39) [32];
  undefined2 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [32];
  long lVar48;
  long lVar49;
  undefined1 (*pauVar50) [32];
  undefined2 *puVar51;
  uint uVar52;
  int iVar54;
  uint uVar56;
  undefined1 (*pauVar57) [32];
  undefined2 *puVar58;
  ushort uVar59;
  ushort uVar60;
  undefined2 uVar61;
  long lVar62;
  long lVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [32];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [16];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [32];
  ulong uVar53;
  int iVar55;
  undefined1 auVar77 [32];
  
  auVar47 = _UNK_005e2040;
  auVar46 = _UNK_005b1e10;
  auVar45 = _UNK_005b0b10;
  if (0 < (int)param_5) {
    lVar48 = (long)param_2;
    iVar54 = 0;
    iVar55 = 0;
    lVar49 = (long)(param_4 / 2);
    pauVar50 = param_3;
    pauVar57 = param_1;
    if (0x1a0 < param_5) {
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar49 * 2);
      uVar52 = param_5 - 1 >> 1;
      uVar53 = (ulong)uVar52;
      lVar63 = uVar53 * 0xc;
      auVar76._8_8_ = param_3;
      auVar76._0_8_ = param_3;
      auVar77._16_8_ = param_3;
      auVar77._0_16_ = auVar76;
      auVar77._24_8_ = param_3;
      lVar62 = lVar63 + lVar49 * 2;
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar63 + 8);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar63 + 2);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar62 + 2);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar62 + 8);
      puVar12 = *param_3 + lVar63;
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 6);
      pauVar20 = (undefined1 (*) [32])(*param_1 + lVar48 + 4 + uVar53 * 4);
      pauVar21 = (undefined1 (*) [32])(*param_1 + lVar48 + 2 + uVar53 * 4);
      pauVar22 = (undefined1 (*) [32])(*param_1 + lVar48 + 2);
      pauVar23 = (undefined1 (*) [32])(*param_1 + uVar53 * 4 + 4);
      pauVar24 = (undefined1 (*) [32])(*param_1 + uVar53 * 4 + 2);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10);
      auVar65._8_8_ = 0;
      auVar65._0_8_ = *param_3 + lVar62;
      auVar84._8_8_ = 0;
      auVar84._0_8_ = puVar12;
      auVar64 = vpunpcklqdq_avx(auVar65,auVar84);
      auVar68._8_8_ = 0;
      auVar68._0_8_ = puVar12 + lVar49 * 2;
      auVar68 = vpunpcklqdq_avx(auVar84,auVar68);
      auVar66._8_8_ = 0;
      auVar66._0_8_ = puVar12;
      auVar65 = vpunpcklqdq_avx(auVar66,auVar65);
      pauVar26 = (undefined1 (*) [32])(puVar12 + lVar49 * 2 + 0xc);
      auVar64 = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar64;
      auVar84 = ZEXT116(0) * auVar65 | ZEXT116(1) * auVar68;
      auVar42._0_8_ = auVar64._0_8_ + _UNK_005e0e00;
      auVar42._8_8_ = auVar64._8_8_ + _UNK_005e0e08;
      auVar42._16_8_ = SUB168(ZEXT116(1) * auVar68,0) + _UNK_005e0e10;
      auVar42._24_8_ = SUB168(ZEXT116(1) * auVar68,8) + _UNK_005e0e18;
      auVar85._8_8_ = _UNK_005e43e0;
      auVar85._0_8_ = _UNK_005e43e0;
      auVar85._16_8_ = _UNK_005e43e0;
      auVar85._24_8_ = _UNK_005e43e0;
      auVar43._0_8_ = auVar84._0_8_ + _UNK_005e2fe0;
      auVar43._8_8_ = auVar84._8_8_ + _UNK_005e2fe8;
      auVar43._16_8_ = SUB168(ZEXT116(1) * auVar65,0) + _UNK_005e2ff0;
      auVar43._24_8_ = SUB168(ZEXT116(1) * auVar65,8) + _UNK_005e2ff8;
      auVar65 = vpaddq_avx(auVar65,_UNK_005b1240);
      pauVar27 = (undefined1 (*) [32])(puVar12 + lVar49 * 2 + 10);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar49 * 2);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8);
      auVar64._8_8_ = 0;
      auVar64._0_8_ = pauVar13;
      auVar64 = vpunpcklqdq_avx(auVar76,auVar64);
      auVar67 = vpermq_avx2(ZEXT1632(auVar64),0x10);
      auVar44._0_8_ = auVar67._0_8_ + _UNK_005e1d40;
      auVar44._8_8_ = auVar67._8_8_ + _UNK_005e1d48;
      auVar44._16_8_ = auVar67._16_8_ + _UNK_005e1d50;
      auVar44._24_8_ = auVar67._24_8_ + _UNK_005e1d58;
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar63 + 6);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
      auVar42 = vpcmpgtq_avx2(auVar85 ^ auVar42,auVar85 ^ auVar77);
      auVar43 = vpcmpgtq_avx2(auVar85 ^ auVar43,auVar85 ^ auVar77);
      auVar42 = vpackssdw_avx2(auVar43,auVar42);
      auVar43 = vpermq_avx2(auVar44,0xc5);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar30 = (undefined1 (*) [32])(*param_3 + lVar63 + 10);
      pauVar31 = (undefined1 (*) [32])(*param_3 + lVar63 + 4);
      auVar69._8_8_ = pauVar16;
      auVar69._0_8_ = pauVar16;
      auVar69._16_8_ = pauVar16;
      auVar69._24_8_ = pauVar16;
      pauVar32 = (undefined1 (*) [32])(*param_3 + lVar63 + 0xc);
      pauVar33 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4);
      pauVar34 = (undefined1 (*) [32])(*param_3 + lVar62 + 6);
      pauVar35 = (undefined1 (*) [32])(*param_3 + lVar62 + 4);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar6 = (undefined1 (*) [32])(*param_3 + 8);
      auVar64 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar49 * 2 + 2) >> 8),
                                                   pauVar6 < pauVar31)),
                            (uint)((undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2) < pauVar30),4);
      auVar64 = vpinsrb_avx(auVar64,(uint)(pauVar6 < pauVar34),8);
      auVar84 = vpinsrb_avx(auVar64,(uint)(pauVar4 < pauVar30),0xc);
      pauVar36 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8);
      auVar43 = vpblendd_avx2(auVar43,ZEXT1632(CONCAT88(pauVar36,auVar43._0_8_)),0xf);
      pauVar37 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2);
      pauVar7 = (undefined1 (*) [32])(*param_3 + 2);
      auVar73._8_8_ = pauVar37;
      auVar73._0_8_ = pauVar37;
      auVar73._16_8_ = pauVar37;
      auVar73._24_8_ = pauVar37;
      auVar43 = vpblendd_avx2(auVar43,auVar73,0xc0);
      auVar64 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar42 = vpcmpgtq_avx2(auVar85 ^ auVar69,auVar85 ^ auVar43);
      pauVar38 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4);
      pauVar8 = (undefined1 (*) [32])(*param_3 + 4);
      auVar74._8_8_ = pauVar8;
      auVar74._0_8_ = pauVar8;
      auVar74._16_8_ = pauVar8;
      auVar74._24_8_ = pauVar8;
      pauVar9 = (undefined1 (*) [32])(*param_3 + 10);
      auVar43 = vpblendd_avx2(ZEXT1632(CONCAT88(pauVar9,auVar44._16_8_)),auVar74,0x30);
      pauVar39 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10);
      auVar78._8_8_ = pauVar39;
      auVar78._0_8_ = pauVar39;
      auVar78._16_8_ = pauVar39;
      auVar78._24_8_ = pauVar39;
      auVar43 = vpblendd_avx2(auVar43,auVar78,0xc0);
      auVar43 = vpcmpgtq_avx2(auVar85 ^ auVar69,auVar85 ^ auVar43);
      pauVar14 = (undefined1 (*) [32])(*param_1 + lVar48);
      auVar42 = vpackssdw_avx2(auVar42,auVar43);
      auVar68 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar64 = vpand_avx(auVar64,auVar68);
      auVar67._8_8_ = pauVar32;
      auVar67._0_8_ = pauVar32;
      auVar67._16_8_ = pauVar32;
      auVar67._24_8_ = pauVar32;
      auVar68 = vpshufd_avx(auVar64,0xd8);
      auVar42 = vpblendd_avx2(ZEXT1632(auVar65),auVar67,0xc0);
      auVar42 = vpermq_avx2(auVar42,0xc4);
      auVar42 = vpcmpgtq_avx2(auVar85 ^ auVar42,auVar85 ^ auVar44);
      auVar64 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar64 = vpand_avx(auVar84,auVar64);
      auVar64 = vpshufb_avx(auVar64,_UNK_005b1c50);
      auVar64 = vpor_avx(auVar68,auVar64);
      auVar64 = vpblendd_avx2(auVar64,auVar68,0xc);
      auVar64 = vpsllw_avx(auVar64,0xf);
      if (((((((((((((SUB161(auVar64 >> 0xf,0) & 1) == 0 && (SUB161(auVar64 >> 0x1f,0) & 1) == 0) &&
                   (SUB161(auVar64 >> 0x2f,0) & 1) == 0) && (SUB161(auVar64 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar64 >> 0x4f,0) & 1) == 0) && (SUB161(auVar64 >> 0x5f,0) & 1) == 0) &&
               (SUB161(auVar64 >> 0x6f,0) & 1) == 0) && -1 < auVar64[0xf]) &&
             (pauVar18 <= pauVar11 || pauVar17 <= pauVar19)) &&
            (iVar54 = iVar55,
            pauVar15 <= pauVar11 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 6))) &&
           ((((((((pauVar16 <= pauVar11 || pauVar17 <= param_3 &&
                  (pauVar30 <= pauVar13 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 8))) &&
                 ((pauVar27 <= pauVar13 || pauVar17 <= pauVar28 &&
                  ((pauVar31 <= pauVar13 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 2) &&
                   (pauVar35 <= pauVar13 ||
                    pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2))))))) &&
                (pauVar34 <= pauVar13 || pauVar17 <= pauVar33)) &&
               ((((((pauVar32 <= pauVar13 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 10) &&
                    (pauVar29 <= pauVar13 || pauVar17 <= pauVar2)) &&
                   (pauVar26 <= pauVar13 || pauVar17 <= pauVar25)) &&
                  ((pauVar20 <= pauVar11 || pauVar17 <= pauVar22 &&
                   (pauVar23 <= pauVar11 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
                 ((pauVar21 <= pauVar11 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                  ((pauVar24 <= pauVar11 || pauVar17 <= param_1 &&
                   (pauVar15 <= pauVar19 || pauVar18 <= pauVar1)))))) &&
                (pauVar16 <= pauVar19 || pauVar18 <= param_3)))) &&
              (((((pauVar30 <= pauVar19 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 8) &&
                  (pauVar27 <= pauVar19 || pauVar18 <= pauVar28)) &&
                 (pauVar31 <= pauVar19 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                ((pauVar35 <= pauVar19 ||
                  pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2) &&
                 (pauVar34 <= pauVar19 || pauVar18 <= pauVar33)))) &&
               ((pauVar32 <= pauVar19 || pauVar18 <= pauVar4 &&
                ((pauVar29 <= pauVar19 || pauVar18 <= pauVar2 &&
                 (pauVar26 <= pauVar19 || pauVar18 <= pauVar25)))))))) &&
             ((pauVar20 <= pauVar19 || pauVar18 <= pauVar22 &&
              (((pauVar23 <= pauVar19 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 2) &&
                (pauVar21 <= pauVar19 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar48))) &&
               (pauVar24 <= pauVar19 || pauVar18 <= param_1)))))) &&
            (((((pauVar16 <= pauVar1 || pauVar15 <= param_3 &&
                (pauVar30 <= pauVar5 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 8))) &&
               ((pauVar27 <= pauVar3 || pauVar15 <= pauVar28 &&
                ((pauVar31 <= pauVar5 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 (pauVar35 <= pauVar5 ||
                  pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2))))))) &&
              (pauVar34 <= pauVar5 || pauVar15 <= pauVar33)) &&
             (((((pauVar32 <= pauVar5 || pauVar15 <= pauVar4 &&
                 (pauVar29 <= pauVar3 || pauVar15 <= pauVar2)) &&
                (pauVar26 <= pauVar3 || pauVar15 <= pauVar25)) &&
               (((pauVar20 <= pauVar1 || pauVar15 <= pauVar22 &&
                 (pauVar23 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                (((pauVar21 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                  ((pauVar24 <= pauVar1 || pauVar15 <= param_1 &&
                   (pauVar20 <= param_3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2))
                   ))) && (pauVar23 <= param_3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2))))
                ))) && (((((pauVar21 <= param_3 ||
                            pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                           (pauVar24 <= param_3 || pauVar16 <= param_1)) &&
                          (pauVar27 <= pauVar6 ||
                           pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8))) &&
                         ((pauVar29 <= pauVar6 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 4) &&
                          (pauVar26 <= pauVar6 ||
                           pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10))))) &&
                        ((pauVar20 <= pauVar6 ||
                          pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2) &&
                         ((pauVar23 <= pauVar6 || pauVar30 <= (undefined1 (*) [32])(*param_1 + 2) &&
                          (pauVar21 <= pauVar6 ||
                           pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar48))))))))))))))) &&
          ((((pauVar24 <= pauVar6 || pauVar30 <= param_1 &&
             ((((pauVar31 <= pauVar36 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar35 <= pauVar36 ||
                 pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2))) &&
               (pauVar34 <= pauVar36 || pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4)
               )) && (((pauVar32 <= pauVar36 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 10) &&
                       (pauVar29 <= pauVar36 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                      ((pauVar26 <= pauVar36 ||
                        pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10) &&
                       ((pauVar20 <= pauVar36 ||
                         pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2) &&
                        (pauVar23 <= pauVar36 || pauVar27 <= (undefined1 (*) [32])(*param_1 + 2)))))
                      )))))) &&
            (pauVar21 <= pauVar36 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar48))) &&
           (((((pauVar24 <= pauVar36 || pauVar27 <= param_1 &&
               (pauVar35 <= pauVar7 || pauVar31 <= pauVar37)) &&
              (pauVar34 <= pauVar7 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4)))
             && (((pauVar32 <= pauVar7 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 10) &&
                  (pauVar29 <= pauVar7 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                 ((pauVar26 <= pauVar7 ||
                   pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10) &&
                  ((pauVar20 <= pauVar7 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2)
                   && (pauVar23 <= pauVar7 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 2))))))))
             ) && ((pauVar21 <= pauVar7 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                   (((((((pauVar24 <= pauVar7 || pauVar31 <= param_1 &&
                         (pauVar34 <= pauVar37 ||
                          pauVar35 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4))) &&
                        (pauVar32 <= pauVar37 || pauVar35 <= (undefined1 (*) [32])(*param_3 + 10)))
                       && ((pauVar29 <= pauVar37 || pauVar35 <= (undefined1 (*) [32])(*param_3 + 4)
                           && (pauVar26 <= pauVar37 ||
                               pauVar35 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10))))) &&
                      (pauVar20 <= pauVar37 ||
                       pauVar35 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2))) &&
                     (((pauVar23 <= pauVar37 || pauVar35 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar21 <= pauVar37 || pauVar35 <= (undefined1 (*) [32])(*param_1 + lVar48)
                       )) && ((pauVar24 <= pauVar37 || pauVar35 <= param_1 &&
                              (((pauVar32 <= pauVar38 ||
                                 pauVar34 <= (undefined1 (*) [32])(*param_3 + 10) &&
                                (pauVar29 <= pauVar38 ||
                                 pauVar34 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                               (pauVar26 <= pauVar38 ||
                                pauVar34 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10))))))))
                     ) && ((pauVar20 <= pauVar38 ||
                            pauVar34 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2) &&
                           (pauVar23 <= pauVar38 || pauVar34 <= (undefined1 (*) [32])(*param_1 + 2))
                           ))))))))))) &&
         (((pauVar21 <= pauVar38 || pauVar34 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
           (((pauVar24 <= pauVar38 || pauVar34 <= param_1 &&
             (pauVar29 <= pauVar9 || pauVar32 <= pauVar8)) &&
            ((pauVar26 <= pauVar9 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10)
             && (((pauVar20 <= pauVar9 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2)
                  && (pauVar23 <= pauVar9 || pauVar32 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                 (pauVar21 <= pauVar9 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar48))))))))
           ) && (((pauVar24 <= (undefined1 (*) [32])(*param_3 + 10) || pauVar32 <= param_1 &&
                  (pauVar26 <= pauVar8 || pauVar29 <= pauVar39)) &&
                 ((pauVar20 <= pauVar8 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2)
                  && (((pauVar23 <= pauVar8 || pauVar29 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar21 <= pauVar8 || pauVar29 <= pauVar14)) &&
                      ((pauVar24 <= pauVar8 || pauVar29 <= param_1 &&
                       ((((pauVar20 <= pauVar39 ||
                           pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar48 + 2) &&
                          (pauVar23 <= pauVar39 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 2)))
                         && (pauVar21 <= pauVar39 || pauVar26 <= pauVar14)) &&
                        (pauVar24 <= pauVar39 || pauVar26 <= param_1)))))))))))))) {
        uVar52 = uVar52 + 1;
        uVar56 = uVar52 & 7;
        uVar53 = 8;
        if (uVar56 != 0) {
          uVar53 = (ulong)uVar56;
        }
        lVar62 = 0;
        lVar63 = uVar52 - uVar53;
        iVar54 = (int)lVar63 * 2;
        pauVar57 = (undefined1 (*) [32])((long)param_1 + lVar63 * 4);
        pauVar50 = (undefined1 (*) [32])((long)param_3 + lVar63 * 0xc);
        do {
          auVar44 = vpshufb_avx2(*(undefined1 (*) [32])(*pauVar14 + lVar62 * 4),auVar47);
          auVar67 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar62 * 4 + 2),auVar47);
          auVar76 = auVar44._0_16_;
          auVar81 = auVar44._16_16_;
          auVar68 = vpsrld_avx(auVar76,0x10);
          auVar65 = vpblendw_avx(auVar76,(undefined1  [16])0x0,0xaa);
          auVar64 = vpsrld_avx(auVar81,0x10);
          auVar64 = vpackusdw_avx(auVar68,auVar64);
          lVar10 = lVar62 * 4;
          lVar62 = lVar62 + 8;
          auVar69 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar10),auVar47);
          auVar42 = vpshufb_avx2(auVar69,_UNK_005e3660);
          auVar82 = auVar69._0_16_;
          auVar83 = auVar69._16_16_;
          auVar84 = vpsrld_avx(auVar82,0x10);
          auVar68 = vpsrld_avx(auVar83,0x10);
          auVar68 = vpackusdw_avx(auVar84,auVar68);
          auVar84 = vpblendw_avx(auVar81,(undefined1  [16])0x0,0xaa);
          auVar65 = vpackusdw_avx(auVar65,auVar84);
          auVar84 = vpand_avx(auVar65,auVar68);
          auVar66 = vpblendw_avx(auVar82,(undefined1  [16])0x0,0xaa);
          auVar68 = vpsrlw_avx(auVar65 ^ auVar68,1);
          auVar41._0_2_ = auVar84._0_2_ + auVar68._0_2_;
          auVar41._2_2_ = auVar84._2_2_ + auVar68._2_2_;
          auVar41._4_2_ = auVar84._4_2_ + auVar68._4_2_;
          auVar41._6_2_ = auVar84._6_2_ + auVar68._6_2_;
          auVar41._8_2_ = auVar84._8_2_ + auVar68._8_2_;
          auVar41._10_2_ = auVar84._10_2_ + auVar68._10_2_;
          auVar41._12_2_ = auVar84._12_2_ + auVar68._12_2_;
          auVar41._14_2_ = auVar84._14_2_ + auVar68._14_2_;
          auVar68 = vpblendw_avx(auVar83,(undefined1  [16])0x0,0xaa);
          auVar68 = vpackusdw_avx(auVar66,auVar68);
          auVar71._16_16_ = ZEXT116(1) * auVar41;
          auVar71._0_16_ = ZEXT116(0) * auVar41 | ZEXT116(1) * auVar64;
          auVar70._16_16_ = ZEXT116(1) * auVar68;
          auVar70._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar41;
          auVar73 = vpblendd_avx2(auVar71,auVar44,0x18);
          auVar43 = vpshufb_avx2(auVar73,_UNK_005e15c0);
          auVar73 = vpermq_avx2(auVar73,0x4e);
          auVar73 = vpshufb_avx2(auVar73,_UNK_005e0b00);
          auVar43 = vpor_avx2(auVar43,auVar73);
          auVar73 = vpermq_avx2(auVar67,0xa5);
          auVar42 = vpblendvb_avx2(auVar73,auVar42,_UNK_005e30e0);
          auVar64 = vpunpcklwd_avx(auVar82,auVar67._0_16_);
          auVar68 = vpshufb_avx(auVar64,_UNK_005b01b0);
          auVar42 = vpblendvb_avx2(auVar43,auVar42,_UNK_005e3480);
          auVar43 = vpermq_avx2(auVar71,0x88);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e1760);
          auVar64 = vpshufd_avx(auVar76,0xa1);
          auVar73 = vpermq_avx2(auVar71,0xdd);
          auVar73 = vpshufb_avx2(auVar73,_UNK_005e3f60);
          auVar77 = vpermq_avx2(ZEXT1632(auVar64),0x44);
          param_3[1] = auVar42;
          auVar42 = vpermq_avx2(auVar70,0xd8);
          auVar74 = vpshufb_avx2(auVar42,_UNK_005e2940);
          auVar42 = vpblendd_avx2(auVar43,auVar77,0x92);
          auVar64 = vpshufb_avx(auVar82,auVar46);
          auVar64 = vpblendw_avx(auVar64,auVar67._0_16_,4);
          auVar79._16_16_ = ZEXT116(1) * auVar64;
          auVar79._0_16_ = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar68;
          auVar42 = vpblendvb_avx2(auVar79,auVar42,_UNK_005e1980);
          auVar43 = vpshufd_avx2(auVar44,0xf9);
          auVar43 = vpermq_avx2(auVar43,0xea);
          *param_3 = auVar42;
          auVar77 = _UNK_005e0e20;
          auVar65 = vpshufd_avx(auVar82,0xa5);
          auVar42 = vpblendd_avx2(auVar43,auVar73,0x24);
          auVar64 = vpshufb_avx(auVar83,auVar46);
          auVar64 = vpblendw_avx(auVar64,auVar67._16_16_,4);
          auVar68 = vpunpckhwd_avx(auVar83,auVar67._16_16_);
          auVar68 = vpshufb_avx(auVar68,_UNK_005b19a0);
          auVar80._16_16_ = ZEXT116(1) * auVar68;
          auVar80._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar64;
          auVar42 = vpblendvb_avx2(auVar42,auVar80,_UNK_005e3880);
          auVar67 = vpshufd_avx2(auVar69,0xf0);
          param_3[2] = auVar42;
          auVar64 = vpshufb_avx(auVar76,auVar45);
          auVar64 = vpblendw_avx(auVar64,auVar65,0x41);
          auVar68 = vpunpcklwd_avx(auVar76,auVar82);
          auVar68 = vpshufb_avx(auVar68,_UNK_005b0ca0);
          auVar72._16_16_ = ZEXT116(1) * auVar64;
          auVar72._0_16_ = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar68;
          auVar42 = vpermq_avx2(auVar70,0x88);
          auVar42 = vpshufb_avx2(auVar42,_UNK_005e37a0);
          auVar43 = vpermq_avx2(auVar70,0xdd);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e10c0);
          auVar69 = vpblendd_avx2(auVar72,auVar42,0x24);
          auVar42 = vpshufb_avx2(auVar44,_UNK_005e34a0);
          *(undefined1 (*) [32])(*param_3 + lVar49 * 2) = auVar69;
          auVar42 = vpblendvb_avx2(auVar67,auVar42,auVar77);
          auVar68 = vpshufd_avx(auVar83,0xa5);
          auVar42 = vpblendd_avx2(auVar42,auVar74,0x49);
          auVar64 = vpshufb_avx(auVar81,auVar45);
          auVar64 = vpblendw_avx(auVar64,auVar68,0x41);
          auVar68 = vpunpckhwd_avx(auVar81,auVar83);
          auVar68 = vpshufb_avx(auVar68,_UNK_005b1f30);
          *(undefined1 (*) [32])(param_3[1] + lVar49 * 2) = auVar42;
          auVar75._16_16_ = ZEXT116(1) * auVar68;
          auVar75._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar64;
          auVar42 = vpblendd_avx2(auVar75,auVar43,0x92);
          *(undefined1 (*) [32])(param_3[2] + lVar49 * 2) = auVar42;
          param_3 = param_3 + 3;
        } while (lVar63 != lVar62);
      }
    }
    puVar51 = (undefined2 *)(*pauVar50 + 10);
    puVar58 = (undefined2 *)(*pauVar57 + 2);
    do {
      uVar40 = *(undefined2 *)((long)puVar58 + lVar48);
      iVar54 = iVar54 + 2;
      uVar61 = swap_bytes(uVar40);
      puVar51[lVar49 + -5] = uVar61;
      uVar61 = swap_bytes(uVar40);
      puVar51[lVar49 + -2] = uVar61;
      uVar61 = swap_bytes(uVar40);
      puVar51[-2] = uVar61;
      uVar61 = swap_bytes(uVar40);
      puVar51[-5] = uVar61;
      uVar61 = swap_bytes(*puVar58);
      puVar51[-1] = uVar61;
      uVar60 = swap_bytes(*puVar58);
      uVar59 = swap_bytes(*(undefined2 *)((long)puVar58 + lVar48 + -2));
      uVar61 = (undefined2)((uint)uVar60 + (uint)uVar59 >> 1);
      puVar51[lVar49 + -1] = uVar61;
      puVar51[-4] = uVar61;
      uVar61 = swap_bytes(*(undefined2 *)((long)puVar58 + lVar48 + -2));
      puVar51[lVar49 + -4] = uVar61;
      uVar40 = puVar58[-1];
      puVar58 = puVar58 + 2;
      uVar61 = swap_bytes(uVar40);
      puVar51[lVar49 + -3] = uVar61;
      uVar61 = swap_bytes(uVar40);
      *puVar51 = uVar61;
      uVar61 = swap_bytes(uVar40);
      puVar51[-3] = uVar61;
      uVar61 = swap_bytes(uVar40);
      puVar51[lVar49] = uVar61;
      puVar51 = puVar51 + 6;
    } while (iVar54 < (int)param_5);
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg16be_to_rgb48_copy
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
  undefined1 *puVar10;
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
  undefined1 (*pauVar31) [32];
  undefined1 (*pauVar32) [32];
  undefined1 (*pauVar33) [32];
  undefined1 (*pauVar34) [32];
  undefined1 (*pauVar35) [32];
  undefined1 (*pauVar36) [32];
  undefined1 (*pauVar37) [32];
  undefined1 (*pauVar38) [32];
  undefined2 uVar39;
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  long lVar45;
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  long lVar50;
  long lVar51;
  undefined1 (*pauVar52) [32];
  undefined2 *puVar53;
  int iVar54;
  uint uVar56;
  undefined1 (*pauVar57) [32];
  ulong uVar58;
  ushort uVar59;
  uint uVar60;
  ushort uVar61;
  undefined2 uVar62;
  long lVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [16];
  undefined1 auVar67 [32];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [16];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [16];
  int iVar55;
  
  auVar49 = _UNK_005e3f60;
  auVar48 = _UNK_005e2040;
  auVar47 = _UNK_005e1be0;
  auVar46 = _UNK_005e1760;
  if (0 < (int)param_5) {
    lVar50 = (long)param_2;
    iVar54 = 0;
    iVar55 = 0;
    lVar51 = (long)(param_4 / 2);
    pauVar52 = param_3;
    pauVar57 = param_1;
    if (0x1a0 < param_5) {
      pauVar8 = (undefined1 (*) [32])(*param_3 + lVar51 * 2);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 6);
      uVar60 = param_5 - 1 >> 1;
      uVar58 = (ulong)uVar60;
      lVar45 = uVar58 * 0xc;
      auVar74._8_8_ = param_3;
      auVar74._0_8_ = param_3;
      auVar74._16_8_ = param_3;
      auVar74._24_8_ = param_3;
      auVar42._0_8_ = *param_3 + _UNK_005e15e0;
      auVar42._8_8_ = *param_3 + _UNK_005e15e8;
      auVar42._16_8_ = *param_3 + _UNK_005e15f0;
      auVar42._24_8_ = *param_3 + _UNK_005e15f8;
      lVar63 = lVar45 + lVar51 * 2;
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar45 + 8);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar45 + 2);
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar63 + 2);
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar63 + 8);
      pauVar17 = (undefined1 (*) [32])(*param_1 + lVar50 + 2 + uVar58 * 4);
      pauVar18 = (undefined1 (*) [32])(*param_1 + lVar50 + 4 + uVar58 * 4);
      pauVar19 = (undefined1 (*) [32])(*param_1 + uVar58 * 4 + 2);
      auVar65._8_8_ = pauVar14;
      auVar65._0_8_ = pauVar14;
      auVar65._16_8_ = pauVar14;
      auVar65._24_8_ = pauVar14;
      pauVar20 = (undefined1 (*) [32])(*param_1 + uVar58 * 4 + 4);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar21 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 8);
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar51 * 2);
      pauVar22 = (undefined1 (*) [32])(*param_3 + lVar45 + 6);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar63 + 10);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + lVar45 + 0xc);
      puVar10 = *param_3 + lVar45;
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10);
      pauVar26 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 6);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar51 * 2);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar45 + 4);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar45 + 10);
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar45 + lVar51 * 2 + 4);
      pauVar30 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + lVar45 + 6);
      pauVar31 = (undefined1 (*) [32])(*param_3 + lVar45 + 0xc);
      pauVar32 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 6);
      pauVar33 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 4);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar34 = (undefined1 (*) [32])(*param_1 + uVar58 * 4 + 2);
      auVar64 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar51 * 2 + 8) >> 8),
                                                   (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 2)
                                                   < pauVar27)),(uint)(pauVar4 < pauVar28),4);
      auVar64 = vpinsrb_avx(auVar64,(uint)(pauVar33 < pauVar27),8);
      auVar81 = vpinsrb_avx(auVar64,(uint)(pauVar4 < pauVar31),0xc);
      pauVar35 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 8);
      pauVar36 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 2);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar37 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 4);
      pauVar6 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar7 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar38 = (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10);
      auVar77._8_8_ = 0;
      auVar77._0_8_ = puVar10;
      auVar68._8_8_ = 0;
      auVar68._0_8_ = puVar10 + lVar51 * 2;
      auVar64 = vpunpcklqdq_avx(auVar77,auVar68);
      auVar77 = vpunpcklqdq_avx(auVar68,auVar77);
      auVar77 = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar77;
      auVar40._0_8_ = auVar77._0_8_ + _UNK_005e0e00;
      auVar40._8_8_ = auVar77._8_8_ + _UNK_005e0e08;
      auVar40._16_8_ = SUB168(ZEXT116(1) * auVar64,0) + _UNK_005e0e10;
      auVar40._24_8_ = SUB168(ZEXT116(1) * auVar64,8) + _UNK_005e0e18;
      auVar66._8_8_ = 0;
      auVar66._0_8_ = puVar10;
      auVar70._8_8_ = 0;
      auVar70._0_8_ = *param_3 + lVar63;
      auVar64 = vpunpcklqdq_avx(auVar66,auVar70);
      auVar77 = vpunpcklqdq_avx(auVar70,auVar66);
      auVar71._8_8_ = 0;
      auVar71._0_8_ = puVar10 + lVar51 * 2;
      auVar69._16_16_ = ZEXT116(1) * auVar71;
      auVar69._0_16_ = ZEXT116(0) * auVar71 | ZEXT116(1) * auVar77;
      auVar64 = ZEXT116(0) * auVar77 | ZEXT116(1) * auVar64;
      auVar41._0_8_ = auVar64._0_8_ + _UNK_005e3e20;
      auVar41._8_8_ = auVar64._8_8_ + _UNK_005e3e28;
      auVar41._16_8_ = SUB168(ZEXT116(1) * auVar77,0) + _UNK_005e3e30;
      auVar41._24_8_ = SUB168(ZEXT116(1) * auVar77,8) + _UNK_005e3e38;
      auVar67._8_8_ = _UNK_005e43e0;
      auVar67._0_8_ = _UNK_005e43e0;
      auVar67._16_8_ = _UNK_005e43e0;
      auVar67._24_8_ = _UNK_005e43e0;
      auVar43 = vpermq_avx2(auVar42,100);
      auVar69 = vpermq_avx2(auVar69,100);
      auVar44._0_8_ = auVar69._0_8_ + _UNK_005e1140;
      auVar44._8_8_ = auVar69._8_8_ + _UNK_005e1148;
      auVar44._16_8_ = auVar69._16_8_ + _UNK_005e1150;
      auVar44._24_8_ = auVar69._24_8_ + _UNK_005e1158;
      puVar10 = *param_3 + lVar51 * 2 + 2;
      auVar43 = vpblendd_avx2(auVar43,ZEXT1632(CONCAT88(*param_3 + lVar51 * 2 + 8,auVar42._0_8_)),
                              0xf);
      auVar76._8_8_ = puVar10;
      auVar76._0_8_ = puVar10;
      auVar76._16_8_ = puVar10;
      auVar76._24_8_ = puVar10;
      auVar78._8_8_ = pauVar7;
      auVar78._0_8_ = pauVar7;
      auVar78._16_8_ = pauVar7;
      auVar78._24_8_ = pauVar7;
      auVar43 = vpblendd_avx2(auVar43,auVar76,0x30);
      auVar64._8_8_ = 0;
      auVar64._0_8_ = *param_3 + lVar51 * 2 + 4;
      auVar64 = vpblendd_avx2(auVar42._16_16_,auVar64,3);
      auVar79._8_8_ = pauVar38;
      auVar79._0_8_ = pauVar38;
      auVar79._16_8_ = pauVar38;
      auVar79._24_8_ = pauVar38;
      auVar40 = vpcmpgtq_avx2(auVar40 ^ auVar67,auVar74 ^ auVar67);
      auVar41 = vpcmpgtq_avx2(auVar41 ^ auVar67,auVar74 ^ auVar67);
      auVar69 = vpblendd_avx2(ZEXT1632(auVar64),auVar78,0x30);
      auVar40 = vpackssdw_avx2(auVar41,auVar40);
      auVar42 = vpcmpgtq_avx2(auVar44 ^ auVar67,auVar42 ^ auVar67);
      auVar41 = vpblendd_avx2(auVar69,auVar79,0xc0);
      auVar64 = vpackssdw_avx(auVar40._0_16_,auVar40._16_16_);
      auVar77 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar40 = vpcmpgtq_avx2(auVar65 ^ auVar67,auVar41 ^ auVar67);
      auVar42 = vpcmpgtq_avx2(auVar65 ^ auVar67,auVar43 ^ auVar67);
      auVar77 = vpand_avx(auVar81,auVar77);
      auVar81 = vpshufb_avx(auVar77,_UNK_005b1c50);
      auVar40 = vpackssdw_avx2(auVar42,auVar40);
      auVar77 = vpackssdw_avx(auVar40._0_16_,auVar40._16_16_);
      auVar64 = vpand_avx(auVar64,auVar77);
      auVar77 = vpshufd_avx(auVar64,0xd8);
      auVar64 = vpor_avx(auVar77,auVar81);
      auVar64 = vpblendd_avx2(auVar64,auVar77,0xc);
      auVar64 = vpsllw_avx(auVar64,0xf);
      if (((((((((((((SUB161(auVar64 >> 0xf,0) & 1) == 0 && (SUB161(auVar64 >> 0x1f,0) & 1) == 0) &&
                   (SUB161(auVar64 >> 0x2f,0) & 1) == 0) && (SUB161(auVar64 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar64 >> 0x4f,0) & 1) == 0) && (SUB161(auVar64 >> 0x5f,0) & 1) == 0) &&
               (SUB161(auVar64 >> 0x6f,0) & 1) == 0) && -1 < auVar64[0xf]) &&
             (pauVar16 <= pauVar8 || pauVar15 <= pauVar12)) &&
            (iVar54 = iVar55, pauVar13 <= pauVar8 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 6)
            )) && ((((((((pauVar14 <= pauVar8 || pauVar15 <= param_3 &&
                         (pauVar27 <= pauVar11 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 2)))
                        && ((pauVar23 <= pauVar9 || pauVar15 <= pauVar21 &&
                            ((pauVar29 <= pauVar11 ||
                              pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 2) &&
                             (pauVar28 <= pauVar11 ||
                              pauVar15 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
                       (pauVar30 <= pauVar11 ||
                        pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 4))) &&
                      ((((((pauVar31 <= pauVar11 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 10)
                           && (pauVar22 <= pauVar9 ||
                               pauVar15 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                          (pauVar24 <= pauVar9 || pauVar15 <= pauVar25)) &&
                         ((pauVar17 <= pauVar8 ||
                           pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
                          (pauVar19 <= pauVar8 || pauVar15 <= param_1)))) &&
                        ((pauVar18 <= pauVar8 ||
                          pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2) &&
                         (((undefined1 (*) [32])(*param_1 + uVar58 * 4 + 4) <= pauVar8 ||
                           pauVar15 <= (undefined1 (*) [32])(*param_1 + 2) &&
                          (pauVar13 <= pauVar12 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 6)))
                         )))) && (pauVar14 <= pauVar12 || pauVar16 <= param_3)))) &&
                     (((((pauVar27 <= pauVar32 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 2) &&
                         (pauVar23 <= pauVar26 || pauVar16 <= pauVar21)) &&
                        (pauVar29 <= pauVar32 ||
                         pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 2))) &&
                       ((pauVar28 <= pauVar32 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 8) &&
                        (pauVar30 <= pauVar32 || pauVar16 <= pauVar33)))) &&
                      ((pauVar31 <= pauVar32 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 10) &&
                       ((pauVar22 <= pauVar26 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 4) &&
                        (pauVar24 <= pauVar26 || pauVar16 <= pauVar25)))))))) &&
                    ((pauVar17 <= pauVar12 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar50)
                     && (((pauVar19 <= pauVar12 || pauVar16 <= param_1 &&
                          (pauVar18 <= pauVar12 ||
                           pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2))) &&
                         (pauVar20 <= pauVar12 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2))))
                     ))) && (((((pauVar14 <= pauVar1 || pauVar13 <= param_3 &&
                                (pauVar27 <= pauVar3 ||
                                 pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                               ((pauVar23 <= pauVar2 || pauVar13 <= pauVar21 &&
                                ((pauVar29 <= pauVar3 ||
                                  pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 2) &&
                                 (pauVar28 <= pauVar3 ||
                                  pauVar13 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
                              (pauVar30 <= pauVar3 || pauVar13 <= pauVar33)) &&
                             (((((pauVar31 <= pauVar3 ||
                                  pauVar13 <= (undefined1 (*) [32])(*param_3 + 10) &&
                                 (pauVar22 <= pauVar2 ||
                                  pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                                (pauVar24 <= pauVar2 || pauVar13 <= pauVar25)) &&
                               (((pauVar17 <= pauVar1 ||
                                  pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
                                 (pauVar19 <= pauVar1 || pauVar13 <= param_1)) &&
                                (((pauVar18 <= pauVar1 ||
                                   pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2) &&
                                  ((pauVar20 <= pauVar1 ||
                                    pauVar13 <= (undefined1 (*) [32])(*param_1 + 2) &&
                                   (pauVar17 <= param_3 ||
                                    pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar50))))) &&
                                 ((undefined1 (*) [32])(*param_1 + uVar58 * 4 + 2) <= param_3 ||
                                  pauVar14 <= param_1)))))) &&
                              (((((pauVar18 <= param_3 ||
                                   pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2) &&
                                  (pauVar20 <= param_3 ||
                                   pauVar14 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                                 (pauVar23 <= pauVar4 ||
                                  pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 8))) &&
                                ((pauVar22 <= pauVar4 ||
                                  pauVar27 <= (undefined1 (*) [32])(*param_3 + 4) &&
                                 (pauVar24 <= pauVar4 ||
                                  pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10)))))
                               && ((pauVar17 <= pauVar4 ||
                                    pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
                                   ((pauVar34 <= pauVar4 || pauVar27 <= param_1 &&
                                    (pauVar18 <= pauVar4 ||
                                     pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2))))))))
                              ))))))) &&
          (((((undefined1 (*) [32])(*param_1 + uVar58 * 4 + 4) <= pauVar4 ||
              pauVar27 <= (undefined1 (*) [32])(*param_1 + 2) &&
             ((((pauVar29 <= pauVar35 ||
                 pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 2) &&
                (pauVar28 <= pauVar35 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 8))) &&
               (pauVar30 <= pauVar35 || pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 4)
               )) && (((pauVar31 <= pauVar35 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 10) &&
                       (pauVar22 <= pauVar35 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                      ((pauVar24 <= pauVar35 ||
                        pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10) &&
                       ((pauVar17 <= pauVar35 ||
                         pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
                        (pauVar34 <= pauVar35 || pauVar23 <= param_1)))))))))) &&
            (pauVar18 <= pauVar35 || pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2))) &&
           (((((pauVar20 <= pauVar35 || pauVar23 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (pauVar28 <= pauVar36 || pauVar29 <= (undefined1 (*) [32])(*param_3 + 8))) &&
              (pauVar30 <= pauVar36 || pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 4))
              ) && (((pauVar31 <= pauVar36 || pauVar29 <= (undefined1 (*) [32])(*param_3 + 10) &&
                     (pauVar22 <= pauVar36 || pauVar29 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                    ((pauVar24 <= pauVar36 ||
                      pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10) &&
                     ((pauVar17 <= pauVar36 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar50)
                      && (pauVar34 <= pauVar36 || pauVar29 <= param_1)))))))) &&
            ((pauVar18 <= pauVar36 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2) &&
             (((((((pauVar20 <= pauVar36 || pauVar29 <= (undefined1 (*) [32])(*param_1 + 2) &&
                   (pauVar30 <= pauVar5 ||
                    pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 4))) &&
                  (pauVar31 <= pauVar5 || pauVar28 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                 ((pauVar22 <= pauVar5 || pauVar28 <= (undefined1 (*) [32])(*param_3 + 4) &&
                  (pauVar24 <= pauVar5 ||
                   pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10))))) &&
                (pauVar17 <= pauVar5 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar50))) &&
               (((pauVar34 <= pauVar5 || pauVar28 <= param_1 &&
                 (pauVar18 <= pauVar5 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2)))
                && ((pauVar20 <= pauVar5 || pauVar28 <= (undefined1 (*) [32])(*param_1 + 2) &&
                    (((pauVar31 <= pauVar37 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 10) &&
                      (pauVar22 <= pauVar37 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                     (pauVar24 <= pauVar37 ||
                      pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10))))))))) &&
              ((pauVar17 <= pauVar37 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
               (pauVar34 <= pauVar37 || pauVar30 <= param_1)))))))))))) &&
         (((pauVar18 <= pauVar37 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2) &&
           (((pauVar20 <= pauVar37 || pauVar30 <= (undefined1 (*) [32])(*param_1 + 2) &&
             (pauVar22 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 4))) &&
            ((pauVar24 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar51 * 2 + 10)
             && (((pauVar17 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
                  (pauVar34 <= pauVar6 || pauVar31 <= param_1)) &&
                 (pauVar18 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2))))
             ))))) &&
          (((pauVar20 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 2) &&
            (pauVar24 <= pauVar7 || pauVar22 <= pauVar38)) &&
           ((pauVar17 <= pauVar7 || pauVar22 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
            (((pauVar34 <= pauVar7 || pauVar22 <= param_1 &&
              (pauVar18 <= pauVar7 || pauVar22 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2))) &&
             ((pauVar20 <= pauVar7 || pauVar22 <= (undefined1 (*) [32])(*param_1 + 2) &&
              ((((pauVar17 <= pauVar38 || pauVar24 <= (undefined1 (*) [32])(*param_1 + lVar50) &&
                 (pauVar34 <= pauVar38 || pauVar24 <= param_1)) &&
                (pauVar18 <= pauVar38 || pauVar24 <= (undefined1 (*) [32])(*param_1 + lVar50 + 2)))
               && (pauVar20 <= pauVar38 || pauVar24 <= (undefined1 (*) [32])(*param_1 + 2)))))))))))
          )))) {
        uVar60 = uVar60 + 1;
        uVar56 = uVar60 & 7;
        uVar58 = 8;
        if (uVar56 != 0) {
          uVar58 = (ulong)uVar56;
        }
        lVar63 = uVar60 - uVar58;
        iVar54 = (int)lVar63 * 2;
        pauVar57 = (undefined1 (*) [32])((long)param_1 + lVar63 * 4);
        pauVar52 = (undefined1 (*) [32])((long)param_3 + lVar63 * 0xc);
        do {
          auVar64 = vpblendw_avx((undefined1  [16])0x0,
                                 *(undefined1 (*) [16])(*param_1 + lVar50 + 0x10),0x55);
          auVar77 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(*param_1 + lVar50),
                                 0x55);
          auVar64 = vpackusdw_avx(auVar77,auVar64);
          auVar68 = vpshufb_avx(auVar64,auVar48._0_16_);
          auVar42 = vpshufb_avx2(*param_1,auVar48);
          auVar40 = vpshufb_avx2(*param_1,_UNK_005e3ea0);
          auVar70 = auVar42._0_16_;
          auVar64 = vpblendw_avx(auVar70,(undefined1  [16])0x0,0xaa);
          auVar77 = vpblendw_avx(auVar42._16_16_,(undefined1  [16])0x0,0xaa);
          auVar71 = vpsrld_avx(auVar42._16_16_,0x10);
          auVar64 = vpackusdw_avx(auVar64,auVar77);
          auVar41 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar50),auVar48);
          auVar81 = vpsrld_avx(auVar41._0_16_,0x10);
          auVar77 = vpsrld_avx(auVar41._16_16_,0x10);
          auVar77 = vpackusdw_avx(auVar81,auVar77);
          auVar66 = vpand_avx(auVar77,auVar64);
          auVar64 = vpsrlw_avx(auVar77 ^ auVar64,1);
          auVar81._0_2_ = auVar66._0_2_ + auVar64._0_2_;
          auVar81._2_2_ = auVar66._2_2_ + auVar64._2_2_;
          auVar81._4_2_ = auVar66._4_2_ + auVar64._4_2_;
          auVar81._6_2_ = auVar66._6_2_ + auVar64._6_2_;
          auVar81._8_2_ = auVar66._8_2_ + auVar64._8_2_;
          auVar81._10_2_ = auVar66._10_2_ + auVar64._10_2_;
          auVar81._12_2_ = auVar66._12_2_ + auVar64._12_2_;
          auVar81._14_2_ = auVar66._14_2_ + auVar64._14_2_;
          auVar64 = vpsrld_avx(auVar70,0x10);
          auVar64 = vpackusdw_avx(auVar64,auVar71);
          auVar41 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar50),_UNK_005e3ea0);
          auVar40 = vshufps_avx(auVar41,auVar40,0x88);
          auVar75._16_16_ = ZEXT116(1) * auVar68;
          auVar75._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar64;
          auVar72._16_16_ = ZEXT116(1) * auVar64;
          auVar72._0_16_ = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar81;
          auVar69 = vpermpd_avx2(auVar40,0xd8);
          auVar40 = vpermq_avx2(auVar75,0x88);
          auVar41 = vpshufb_avx2(auVar40,_UNK_005e2c80);
          auVar40 = vpermq_avx2(auVar72,0x88);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e37a0);
          auVar43 = vpermq_avx2(auVar75,0xd8);
          auVar44 = vpermq_avx2(auVar75,0xdd);
          auVar44 = vpshufb_avx2(auVar44,_UNK_005e3000);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e3a40);
          auVar69 = vpshufb_avx2(auVar69,auVar48);
          auVar65 = vpermq_avx2(auVar69,0x88);
          auVar67 = vpermq_avx2(auVar69,0xd8);
          auVar74 = vpermq_avx2(auVar69,0xdd);
          auVar69 = vpshufb_avx2(auVar65,auVar46);
          auVar65 = vpshufb_avx2(auVar74,auVar49);
          auVar67 = vpshufb_avx2(auVar67,auVar47);
          auVar69 = vpblendd_avx2(auVar69,auVar41,0x92);
          auVar65 = vpblendd_avx2(auVar44,auVar65,0x24);
          auVar67 = vpblendd_avx2(auVar67,auVar43,0x24);
          auVar74 = vpblendd_avx2(auVar69,auVar40,0x24);
          auVar69 = vpermq_avx2(auVar72,0xd8);
          auVar40 = vpermq_avx2(auVar72,0xdd);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e10c0);
          auVar69 = vpshufb_avx2(auVar69,_UNK_005e2940);
          auVar65 = vpblendd_avx2(auVar65,auVar40,0x92);
          auVar40 = *(undefined1 (*) [32])(*param_1 + lVar50 + 2);
          auVar69 = vpblendd_avx2(auVar67,auVar69,0x49);
          *param_3 = auVar74;
          param_1 = param_1 + 1;
          param_3[2] = auVar65;
          param_3[1] = auVar69;
          auVar69 = vpshufb_avx2(auVar40,auVar48);
          auVar73._16_16_ = ZEXT116(1) * auVar81;
          auVar73._0_16_ = ZEXT116(0) * auVar81 | ZEXT116(1) * auVar68;
          auVar40 = vpermq_avx2(auVar73,0x88);
          auVar40 = vpshufb_avx2(auVar40,auVar46);
          auVar40 = vpblendd_avx2(auVar40,auVar41,0x92);
          auVar64 = vpblendw_avx(auVar69._0_16_,auVar70,10);
          auVar80._0_8_ = auVar64._0_8_;
          auVar80._8_8_ = auVar80._0_8_;
          auVar80._16_8_ = auVar80._0_8_;
          auVar80._24_8_ = auVar80._0_8_;
          auVar40 = vpblendd_avx2(auVar40,auVar80,0x24);
          auVar41 = vpermq_avx2(auVar73,0xd8);
          auVar65 = vpermq_avx2(auVar73,0xdd);
          *(undefined1 (*) [32])(*param_3 + lVar51 * 2) = auVar40;
          auVar40 = vpshufb_avx2(auVar41,auVar47);
          auVar41 = vpshufb_avx2(auVar65,auVar49);
          auVar43 = vpblendd_avx2(auVar40,auVar43,0x24);
          auVar40 = vpblendw_avx2(auVar69,auVar42,0xa2);
          auVar42 = vpblendw_avx2(auVar69,auVar42,0xa8);
          auVar41 = vpblendd_avx2(auVar44,auVar41,0x24);
          auVar42 = vpshufd_avx2(auVar42,0xe6);
          auVar40 = vpermq_avx2(auVar40,0xa5);
          auVar42 = vpermq_avx2(auVar42,0xe6);
          auVar40 = vpblendd_avx2(auVar43,auVar40,0x49);
          auVar42 = vpblendd_avx2(auVar41,auVar42,0x92);
          *(undefined1 (*) [32])(param_3[1] + lVar51 * 2) = auVar40;
          *(undefined1 (*) [32])(param_3[2] + lVar51 * 2) = auVar42;
          param_3 = param_3 + 3;
          lVar63 = lVar63 + -8;
        } while (lVar63 != 0);
      }
    }
    puVar53 = (undefined2 *)(*pauVar52 + 10);
    do {
      uVar39 = *(undefined2 *)(*pauVar57 + lVar50);
      iVar54 = iVar54 + 2;
      uVar62 = swap_bytes(uVar39);
      puVar53[lVar51 + -5] = uVar62;
      uVar62 = swap_bytes(uVar39);
      puVar53[lVar51 + -2] = uVar62;
      uVar62 = swap_bytes(uVar39);
      puVar53[-2] = uVar62;
      uVar62 = swap_bytes(uVar39);
      puVar53[-5] = uVar62;
      uVar62 = swap_bytes(*(undefined2 *)*pauVar57);
      puVar53[-4] = uVar62;
      uVar62 = swap_bytes(*(undefined2 *)(*pauVar57 + lVar50 + 2));
      puVar53[lVar51 + -1] = uVar62;
      uVar61 = swap_bytes(*(undefined2 *)*pauVar57);
      uVar59 = swap_bytes(*(undefined2 *)(*pauVar57 + lVar50 + 2));
      uVar62 = (undefined2)((uint)uVar61 + (uint)uVar59 >> 1);
      puVar53[lVar51 + -4] = uVar62;
      puVar53[-1] = uVar62;
      uVar39 = *(undefined2 *)(*pauVar57 + 2);
      pauVar57 = (undefined1 (*) [32])(*pauVar57 + 4);
      uVar62 = swap_bytes(uVar39);
      puVar53[lVar51 + -3] = uVar62;
      uVar62 = swap_bytes(uVar39);
      *puVar53 = uVar62;
      uVar62 = swap_bytes(uVar39);
      puVar53[-3] = uVar62;
      uVar62 = swap_bytes(uVar39);
      puVar53[lVar51] = uVar62;
      puVar53 = puVar53 + 6;
    } while (iVar54 < (int)param_5);
  }
  return;
}


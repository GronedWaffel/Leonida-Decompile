/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg16le_to_rgb48_copy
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
  undefined1 *puVar8;
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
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
  undefined1 *puVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  long lVar45;
  undefined1 auVar46 [16];
  long lVar47;
  long lVar48;
  undefined1 (*pauVar49) [32];
  undefined2 *puVar50;
  int iVar51;
  uint uVar53;
  undefined1 (*pauVar54) [32];
  ulong uVar55;
  undefined2 uVar56;
  uint uVar57;
  long lVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  undefined1 auVar65 [16];
  undefined1 auVar67 [32];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [16];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [32];
  undefined1 auVar81 [16];
  int iVar52;
  undefined1 auVar66 [32];
  
  auVar46 = _UNK_005b01c0;
  if (0 < (int)param_5) {
    lVar47 = (long)param_2;
    iVar51 = 0;
    iVar52 = 0;
    lVar48 = (long)(param_4 / 2);
    pauVar49 = param_3;
    pauVar54 = param_1;
    if (0x1c0 < param_5) {
      pauVar9 = (undefined1 (*) [32])(*param_3 + lVar48 * 2);
      uVar57 = param_5 - 1 >> 1;
      uVar55 = (ulong)uVar57;
      lVar45 = uVar55 * 0xc;
      pauVar14 = (undefined1 (*) [32])(*param_1 + lVar47 + 2 + uVar55 * 4);
      pauVar15 = (undefined1 (*) [32])(*param_1 + lVar47 + 4 + uVar55 * 4);
      pauVar10 = (undefined1 (*) [32])(*param_1 + lVar47);
      auVar72._8_8_ = param_3;
      auVar72._0_8_ = param_3;
      auVar72._16_8_ = param_3;
      auVar72._24_8_ = param_3;
      auVar42._0_8_ = *param_3 + _UNK_005e15e0;
      auVar42._8_8_ = *param_3 + _UNK_005e15e8;
      auVar42._16_8_ = *param_3 + _UNK_005e15f0;
      auVar42._24_8_ = *param_3 + _UNK_005e15f8;
      lVar58 = lVar45 + lVar48 * 2;
      pauVar16 = (undefined1 (*) [32])(*param_3 + lVar45 + 2);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar58 + 8);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar58 + 2);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar45 + 8);
      auVar62._8_8_ = pauVar16;
      auVar62._0_8_ = pauVar16;
      auVar62._16_8_ = pauVar16;
      auVar62._24_8_ = pauVar16;
      pauVar20 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 6);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar48 * 2);
      pauVar21 = (undefined1 (*) [32])(*param_3 + lVar45 + 6);
      pauVar22 = (undefined1 (*) [32])(*param_3 + lVar58 + 10);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + lVar45 + 0xc);
      puVar12 = *param_3 + lVar45;
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 6);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar48 * 2);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar45 + 4);
      pauVar26 = (undefined1 (*) [32])(*param_3 + lVar45 + 10);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar45 + lVar48 * 2 + 4);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + lVar45 + 6);
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar45 + 0xc);
      pauVar30 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 6);
      pauVar31 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 6);
      auVar59 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)pauVar4 >> 8),
                                                   (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2)
                                                   < pauVar25)),(uint)(pauVar3 < pauVar26),4);
      auVar59 = vpinsrb_avx(auVar59,(uint)(pauVar31 < pauVar25),8);
      auVar77 = vpinsrb_avx(auVar59,(uint)(pauVar3 < pauVar29),0xc);
      pauVar32 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8);
      pauVar33 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar34 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4);
      pauVar6 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar7 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar35 = (undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4);
      pauVar36 = (undefined1 (*) [32])(*param_1 + lVar47 + 2);
      pauVar37 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10);
      puVar38 = *param_3 + lVar48 * 2 + 2;
      puVar8 = *param_3 + 4;
      auVar63._8_8_ = 0;
      auVar63._0_8_ = puVar12;
      auVar78._8_8_ = 0;
      auVar78._0_8_ = puVar12 + lVar48 * 2;
      auVar59 = vpunpcklqdq_avx(auVar63,auVar78);
      auVar63 = vpunpcklqdq_avx(auVar78,auVar63);
      auVar63 = ZEXT116(0) * auVar59 | ZEXT116(1) * auVar63;
      auVar70._0_8_ = auVar63._0_8_ + _UNK_005e0e00;
      auVar70._8_8_ = auVar63._8_8_ + _UNK_005e0e08;
      auVar70._16_8_ = SUB168(ZEXT116(1) * auVar59,0) + _UNK_005e0e10;
      auVar70._24_8_ = SUB168(ZEXT116(1) * auVar59,8) + _UNK_005e0e18;
      auVar73._8_8_ = 0;
      auVar73._0_8_ = puVar12;
      auVar68._8_8_ = 0;
      auVar68._0_8_ = *param_3 + lVar58;
      auVar59 = vpunpcklqdq_avx(auVar73,auVar68);
      auVar63 = vpunpcklqdq_avx(auVar68,auVar73);
      auVar65._8_8_ = 0;
      auVar65._0_8_ = puVar12 + lVar48 * 2;
      auVar66._16_16_ = ZEXT116(1) * auVar65;
      auVar66._0_16_ = ZEXT116(0) * auVar65 | ZEXT116(1) * auVar63;
      auVar59 = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar59;
      auVar43._0_8_ = auVar59._0_8_ + _UNK_005e3e20;
      auVar43._8_8_ = auVar59._8_8_ + _UNK_005e3e28;
      auVar43._16_8_ = SUB168(ZEXT116(1) * auVar63,0) + _UNK_005e3e30;
      auVar43._24_8_ = SUB168(ZEXT116(1) * auVar63,8) + _UNK_005e3e38;
      auVar64._8_8_ = _UNK_005e43e0;
      auVar64._0_8_ = _UNK_005e43e0;
      auVar64._16_8_ = _UNK_005e43e0;
      auVar64._24_8_ = _UNK_005e43e0;
      auVar60 = vpermq_avx2(auVar42,100);
      auVar66 = vpermq_avx2(auVar66,100);
      auVar44._0_8_ = auVar66._0_8_ + _UNK_005e1140;
      auVar44._8_8_ = auVar66._8_8_ + _UNK_005e1148;
      auVar44._16_8_ = auVar66._16_8_ + _UNK_005e1150;
      auVar44._24_8_ = auVar66._24_8_ + _UNK_005e1158;
      auVar60 = vpblendd_avx2(auVar60,ZEXT1632(CONCAT88(*param_3 + lVar48 * 2 + 8,auVar42._0_8_)),
                              0xf);
      auVar74._8_8_ = puVar38;
      auVar74._0_8_ = puVar38;
      auVar74._16_8_ = puVar38;
      auVar74._24_8_ = puVar38;
      auVar75._8_8_ = puVar8;
      auVar75._0_8_ = puVar8;
      auVar75._16_8_ = puVar8;
      auVar75._24_8_ = puVar8;
      auVar66 = vpblendd_avx2(auVar60,auVar74,0x30);
      auVar59._8_8_ = 0;
      auVar59._0_8_ = *param_3 + lVar48 * 2 + 4;
      auVar59 = vpblendd_avx2(auVar42._16_16_,auVar59,3);
      auVar60 = vpblendd_avx2(ZEXT1632(auVar59),auVar75,0x30);
      auVar76._8_8_ = pauVar37;
      auVar76._0_8_ = pauVar37;
      auVar76._16_8_ = pauVar37;
      auVar76._24_8_ = pauVar37;
      auVar60 = vpblendd_avx2(auVar60,auVar76,0xc0);
      auVar70 = vpcmpgtq_avx2(auVar70 ^ auVar64,auVar72 ^ auVar64);
      auVar43 = vpcmpgtq_avx2(auVar43 ^ auVar64,auVar72 ^ auVar64);
      auVar60 = vpcmpgtq_avx2(auVar62 ^ auVar64,auVar60 ^ auVar64);
      auVar66 = vpcmpgtq_avx2(auVar62 ^ auVar64,auVar66 ^ auVar64);
      auVar70 = vpackssdw_avx2(auVar43,auVar70);
      auVar43 = vpcmpgtq_avx2(auVar44 ^ auVar64,auVar42 ^ auVar64);
      auVar42 = vpackssdw_avx2(auVar66,auVar60);
      auVar59 = vpackssdw_avx(auVar70._0_16_,auVar70._16_16_);
      auVar63 = vpackssdw_avx(auVar43._0_16_,auVar43._16_16_);
      auVar73 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
      auVar63 = vpand_avx(auVar77,auVar63);
      auVar63 = vpshufb_avx(auVar63,_UNK_005b1c50);
      auVar59 = vpand_avx(auVar59,auVar73);
      auVar73 = vpshufd_avx(auVar59,0xd8);
      auVar59 = vpor_avx(auVar73,auVar63);
      auVar59 = vpblendd_avx2(auVar59,auVar73,0xc);
      auVar59 = vpsllw_avx(auVar59,0xf);
      if (((((((((((((SUB161(auVar59 >> 0xf,0) & 1) == 0 && (SUB161(auVar59 >> 0x1f,0) & 1) == 0) &&
                   (SUB161(auVar59 >> 0x2f,0) & 1) == 0) && (SUB161(auVar59 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar59 >> 0x4f,0) & 1) == 0) && (SUB161(auVar59 >> 0x5f,0) & 1) == 0) &&
               (SUB161(auVar59 >> 0x6f,0) & 1) == 0) && -1 < auVar59[0xf]) &&
             (pauVar17 <= pauVar9 || pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 6)))
            && (iVar51 = iVar52,
               pauVar19 <= pauVar9 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 6))) &&
           ((((((((pauVar16 <= pauVar9 || pauVar18 <= param_3 &&
                  (pauVar25 <= pauVar13 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                 ((pauVar22 <= pauVar11 ||
                   pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8) &&
                  ((pauVar27 <= pauVar13 ||
                    pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2) &&
                   (pauVar26 <= pauVar13 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
                (pauVar28 <= pauVar13 ||
                 pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4))) &&
               ((((((pauVar29 <= pauVar13 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 10) &&
                    (pauVar21 <= pauVar11 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                   (pauVar23 <= pauVar11 ||
                    pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))) &&
                  ((pauVar14 <= pauVar9 || pauVar18 <= pauVar10 &&
                   ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar9 ||
                    pauVar18 <= param_1)))) &&
                 ((pauVar15 <= pauVar9 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)
                  && (((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar9 ||
                       pauVar18 <= (undefined1 (*) [32])(*param_1 + 2) &&
                      (pauVar19 <= pauVar20 || pauVar17 <= pauVar1)))))) &&
                (pauVar16 <= pauVar20 || pauVar17 <= param_3)))) &&
              (((((pauVar25 <= pauVar30 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 2) &&
                  (pauVar22 <= pauVar24 ||
                   pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8))) &&
                 (pauVar27 <= pauVar30 ||
                  pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2))) &&
                ((pauVar26 <= pauVar30 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 8) &&
                 (pauVar28 <= pauVar30 || pauVar17 <= pauVar31)))) &&
               ((pauVar29 <= pauVar30 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 10) &&
                ((pauVar21 <= pauVar24 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar23 <= pauVar24 ||
                  pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))))))))) &&
             ((pauVar14 <= pauVar20 || pauVar17 <= pauVar10 &&
              ((((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar20 || pauVar17 <= param_1
                && (pauVar15 <= pauVar20 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)
                   )) && ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar20 ||
                          pauVar17 <= (undefined1 (*) [32])(*param_1 + 2))))))) &&
            (((((pauVar16 <= pauVar1 || pauVar19 <= param_3 &&
                (pauVar25 <= pauVar4 || pauVar19 <= pauVar3)) &&
               ((pauVar22 <= pauVar2 || pauVar19 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8)
                && ((pauVar27 <= pauVar4 ||
                     pauVar19 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2) &&
                    (pauVar26 <= pauVar4 || pauVar19 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
              (pauVar28 <= pauVar4 || pauVar19 <= pauVar31)) &&
             (((((pauVar29 <= pauVar4 || pauVar19 <= (undefined1 (*) [32])(*param_3 + 10) &&
                 (pauVar21 <= pauVar2 || pauVar19 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                (pauVar23 <= pauVar2 ||
                 pauVar19 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))) &&
               (((pauVar14 <= pauVar1 || pauVar19 <= pauVar10 &&
                 ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar1 || pauVar19 <= param_1
                 )) && (((pauVar15 <= pauVar1 ||
                          pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2) &&
                         (((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar1 ||
                           pauVar19 <= (undefined1 (*) [32])(*param_1 + 2) &&
                          (pauVar14 <= param_3 ||
                           pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar47))))) &&
                        ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= param_3 ||
                         pauVar16 <= param_1)))))) &&
              (((((pauVar15 <= param_3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)
                  && ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= param_3 ||
                      pauVar16 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                 (pauVar22 <= pauVar3 ||
                  pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8))) &&
                ((pauVar21 <= pauVar3 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar23 <= pauVar3 ||
                  pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))))) &&
               ((pauVar14 <= pauVar3 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                (((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar3 || pauVar25 <= param_1
                 && (pauVar15 <= pauVar3 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)
                    )))))))))))))) &&
          (((((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar3 ||
              pauVar25 <= (undefined1 (*) [32])(*param_1 + 2) &&
             ((((pauVar27 <= pauVar32 ||
                 pauVar22 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2) &&
                (pauVar26 <= pauVar32 || pauVar22 <= (undefined1 (*) [32])(*param_3 + 8))) &&
               (pauVar28 <= pauVar32 || pauVar22 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4)
               )) && (((pauVar29 <= pauVar32 || pauVar22 <= (undefined1 (*) [32])(*param_3 + 10) &&
                       (pauVar21 <= pauVar32 || pauVar22 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                      ((pauVar23 <= pauVar32 ||
                        pauVar22 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10) &&
                       ((pauVar14 <= pauVar32 ||
                         pauVar22 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                        ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar32 ||
                         pauVar22 <= param_1)))))))))) &&
            (pauVar15 <= pauVar32 || pauVar22 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2))) &&
           ((((((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar32 ||
                pauVar22 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (pauVar26 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 8))) &&
              (pauVar28 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4))
              ) && (((pauVar29 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 10) &&
                     (pauVar21 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                    ((pauVar23 <= pauVar33 ||
                      pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10) &&
                     ((pauVar14 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar47)
                      && ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar33 ||
                          pauVar27 <= param_1)))))))) &&
            ((pauVar15 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2) &&
             ((((((((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar33 ||
                    pauVar27 <= (undefined1 (*) [32])(*param_1 + 2) &&
                   (pauVar28 <= pauVar5 ||
                    pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4))) &&
                  (pauVar29 <= pauVar5 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                 ((pauVar21 <= pauVar5 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 4) &&
                  (pauVar23 <= pauVar5 ||
                   pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))))) &&
                (pauVar14 <= pauVar5 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
               ((((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar5 || pauVar26 <= param_1
                 && (pauVar15 <= pauVar5 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2)
                    )) && (((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar5 ||
                            pauVar26 <= (undefined1 (*) [32])(*param_1 + 2) &&
                           (((pauVar29 <= pauVar34 ||
                              pauVar28 <= (undefined1 (*) [32])(*param_3 + 10) &&
                             (pauVar21 <= pauVar34 ||
                              pauVar28 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                            (pauVar23 <= pauVar34 ||
                             pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10)))))))))
              && ((pauVar14 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                  ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar34 ||
                   pauVar28 <= param_1)))))))))))) &&
         (((pauVar15 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar47 + 2) &&
           ((((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 4) <= pauVar34 ||
              pauVar28 <= (undefined1 (*) [32])(*param_1 + 2) &&
             (pauVar21 <= pauVar6 || pauVar29 <= pauVar7)) &&
            ((pauVar23 <= pauVar6 || pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10)
             && (((pauVar14 <= pauVar6 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                  ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar6 ||
                   pauVar29 <= param_1)) && (pauVar15 <= pauVar6 || pauVar29 <= pauVar36)))))))) &&
          (((pauVar35 <= pauVar6 || pauVar29 <= (undefined1 (*) [32])(*param_1 + 2) &&
            (pauVar23 <= pauVar7 || pauVar21 <= pauVar37)) &&
           ((pauVar14 <= pauVar7 || pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
            ((((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar7 || pauVar21 <= param_1 &&
              (pauVar15 <= pauVar7 || pauVar21 <= pauVar36)) &&
             ((pauVar35 <= pauVar7 || pauVar21 <= (undefined1 (*) [32])(*param_1 + 2) &&
              ((((pauVar14 <= pauVar37 || pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                 ((undefined1 (*) [32])(*param_1 + uVar55 * 4 + 2) <= pauVar37 ||
                  pauVar23 <= param_1)) && (pauVar15 <= pauVar37 || pauVar23 <= pauVar36)) &&
               (pauVar35 <= pauVar37 || pauVar23 <= (undefined1 (*) [32])(*param_1 + 2))))))))))))))
         ) {
        uVar57 = uVar57 + 1;
        uVar53 = uVar57 & 7;
        uVar55 = 8;
        if (uVar53 != 0) {
          uVar55 = (ulong)uVar53;
        }
        lVar58 = uVar57 - uVar55;
        iVar51 = (int)lVar58 * 2;
        pauVar54 = (undefined1 (*) [32])((long)param_1 + lVar58 * 4);
        pauVar49 = (undefined1 (*) [32])((long)param_3 + lVar58 * 0xc);
        do {
          auVar59 = *(undefined1 (*) [16])(*param_1 + lVar47);
          auVar63 = *(undefined1 (*) [16])(*param_1 + lVar47 + 0x10);
          auVar70 = *(undefined1 (*) [32])(*param_1 + lVar47);
          auVar73 = vpblendw_avx(auVar63,(undefined1  [16])0x0,0xaa);
          auVar77 = vpblendw_avx(auVar59,(undefined1  [16])0x0,0xaa);
          auVar40 = vpshufb_avx(auVar63,auVar46);
          auVar41 = vpshufb_avx(auVar59,auVar46);
          auVar65 = vpackusdw_avx(auVar77,auVar73);
          auVar73 = vpsrld_avx(auVar63,0x10);
          auVar77 = vpsrld_avx(auVar59,0x10);
          auVar78 = vpackusdw_avx(auVar77,auVar73);
          auVar73 = *(undefined1 (*) [16])*param_1;
          auVar77 = *(undefined1 (*) [16])(*param_1 + 0x10);
          auVar68 = vpblendw_avx(auVar77,(undefined1  [16])0x0,0xaa);
          auVar79 = vpblendw_avx(auVar73,(undefined1  [16])0x0,0xaa);
          auVar81 = vpsrld_avx(auVar73,0x10);
          auVar68 = vpackusdw_avx(auVar79,auVar68);
          auVar79 = vpsrld_avx(auVar77,0x10);
          auVar79 = vpackusdw_avx(auVar81,auVar79);
          auVar39 = vpand_avx(auVar78,auVar68);
          auVar78 = vpsrlw_avx(auVar78 ^ auVar68,1);
          auVar81._0_2_ = auVar39._0_2_ + auVar78._0_2_;
          auVar81._2_2_ = auVar39._2_2_ + auVar78._2_2_;
          auVar81._4_2_ = auVar39._4_2_ + auVar78._4_2_;
          auVar81._6_2_ = auVar39._6_2_ + auVar78._6_2_;
          auVar81._8_2_ = auVar39._8_2_ + auVar78._8_2_;
          auVar81._10_2_ = auVar39._10_2_ + auVar78._10_2_;
          auVar81._12_2_ = auVar39._12_2_ + auVar78._12_2_;
          auVar81._14_2_ = auVar39._14_2_ + auVar78._14_2_;
          auVar80._16_16_ = ZEXT116(1) * auVar79;
          auVar80._0_16_ = ZEXT116(0) * auVar79 | ZEXT116(1) * auVar81;
          auVar42 = vpermq_avx2(auVar80,0xdd);
          auVar42 = vpshufb_avx2(auVar42,_UNK_005e10c0);
          auVar68 = vpshuflw_avx(auVar77,0xff);
          auVar78 = vpshufhw_avx(auVar68,0xd0);
          auVar78 = vpblendw_avx(auVar78,auVar40,0x92);
          auVar63 = vpunpckhwd_avx(auVar77,auVar63);
          auVar63 = vpshufb_avx(auVar63,_UNK_005b0cb0);
          auVar44 = vpermq_avx2(auVar80,0x88);
          auVar43 = vpermq_avx2(auVar80,0xd8);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e2940);
          auVar60._16_16_ = ZEXT116(1) * auVar63;
          auVar60._0_16_ = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar78;
          auVar62 = vpblendd_avx2(auVar60,auVar42,0x92);
          auVar42 = vpshufb_avx2(auVar44,_UNK_005e37a0);
          auVar79 = vpshuflw_avx(auVar73,0xff);
          auVar63 = vpshufhw_avx(auVar79,0xd0);
          auVar63 = vpblendw_avx(auVar63,auVar41,0x92);
          auVar78 = vpunpcklwd_avx(auVar59,auVar73);
          auVar78 = vpshufb_avx(auVar78,_UNK_005b13b0);
          auVar67._16_16_ = ZEXT116(1) * auVar63;
          auVar67._0_16_ = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar78;
          auVar44 = vpshufb_avx2(auVar70,_UNK_005e2260);
          auVar64 = vpblendd_avx2(auVar67,auVar42,0x24);
          auVar60 = vpshufb_avx2(*param_1,_UNK_005e2240);
          auVar42 = vpblendw_avx2(*param_1,*(undefined1 (*) [32])(*param_1 + lVar47 + 2),0x5d);
          auVar66 = vpshufb_avx2(auVar42,_UNK_005e0fe0);
          auVar42 = vpor_avx2(auVar60,auVar44);
          auVar63 = *(undefined1 (*) [16])(*param_1 + lVar47 + 2);
          auVar42 = vpblendd_avx2(auVar42,auVar43,0x49);
          auVar78 = *(undefined1 (*) [16])(*param_1 + lVar47 + 0x12);
          param_3[2] = auVar62;
          auVar61._16_16_ = ZEXT116(1) * auVar81;
          auVar61._0_16_ = ZEXT116(0) * auVar81 | ZEXT116(1) * auVar65;
          *param_3 = auVar64;
          param_1 = param_1 + 1;
          param_3[1] = auVar42;
          auVar60 = _UNK_005e1980;
          auVar43 = vpblendd_avx2(auVar61,auVar70,0x18);
          auVar42 = vpshufb_avx2(auVar43,_UNK_005e32c0);
          auVar43 = vpermq_avx2(auVar43,0x4e);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e0b00);
          auVar42 = vpor_avx2(auVar42,auVar43);
          auVar42 = vpblendvb_avx2(auVar42,auVar66,_UNK_005e3480);
          auVar59 = vpshufb_avx(auVar59,_UNK_005b2380);
          auVar43 = vpermq_avx2(auVar61,0x88);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e1760);
          auVar73 = vpunpcklwd_avx(auVar73,auVar63);
          auVar73 = vpshufb_avx(auVar73,_UNK_005b1120);
          auVar44 = vpermq_avx2(auVar61,0xdd);
          auVar44 = vpshufb_avx2(auVar44,_UNK_005e3f60);
          *(undefined1 (*) [32])(param_3[1] + lVar48 * 2) = auVar42;
          auVar66 = _UNK_005e3880;
          auVar42 = vpermq_avx2(ZEXT1632(auVar59),0x44);
          auVar42 = vpblendd_avx2(auVar43,auVar42,0x92);
          auVar59 = vpshufhw_avx(auVar79,0x55);
          auVar59 = vpblendw_avx(auVar59,auVar63,4);
          auVar69._16_16_ = ZEXT116(1) * auVar59;
          auVar69._0_16_ = ZEXT116(0) * auVar59 | ZEXT116(1) * auVar73;
          auVar42 = vpblendvb_avx2(auVar69,auVar42,auVar60);
          auVar70 = vpsrldq_avx2(auVar70,2);
          auVar59 = vpunpckhwd_avx(auVar77,auVar78);
          auVar63 = vpshufb_avx(auVar59,_UNK_005b0490);
          auVar70 = vpermq_avx2(auVar70,0xea);
          *(undefined1 (*) [32])(*param_3 + lVar48 * 2) = auVar42;
          auVar70 = vpblendd_avx2(auVar70,auVar44,0x24);
          auVar59 = vpshufhw_avx(auVar68,0x55);
          auVar59 = vpblendw_avx(auVar59,auVar78,4);
          auVar71._16_16_ = ZEXT116(1) * auVar63;
          auVar71._0_16_ = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar59;
          auVar70 = vpblendvb_avx2(auVar70,auVar71,auVar66);
          *(undefined1 (*) [32])(param_3[2] + lVar48 * 2) = auVar70;
          param_3 = param_3 + 3;
          lVar58 = lVar58 + -8;
        } while (lVar58 != 0);
      }
    }
    puVar50 = (undefined2 *)(*pauVar49 + 10);
    do {
      uVar56 = *(undefined2 *)(*pauVar54 + lVar47);
      iVar51 = iVar51 + 2;
      puVar50[lVar48 + -5] = uVar56;
      puVar50[lVar48 + -2] = uVar56;
      puVar50[-2] = uVar56;
      *(undefined2 *)*(undefined1 (*) [32])(puVar50 + -5) = uVar56;
      puVar50[-4] = *(undefined2 *)*pauVar54;
      puVar50[lVar48 + -1] = *(undefined2 *)(*pauVar54 + lVar47 + 2);
      uVar56 = (undefined2)
               ((uint)*(ushort *)(*pauVar54 + lVar47 + 2) + (uint)*(ushort *)*pauVar54 >> 1);
      puVar50[lVar48 + -4] = uVar56;
      puVar50[-1] = uVar56;
      uVar56 = *(undefined2 *)(*pauVar54 + 2);
      pauVar54 = (undefined1 (*) [32])(*pauVar54 + 4);
      puVar50[lVar48 + -3] = uVar56;
      *puVar50 = uVar56;
      puVar50[-3] = uVar56;
      puVar50[lVar48] = uVar56;
      puVar50 = puVar50 + 6;
    } while (iVar51 < (int)param_5);
  }
  return;
}


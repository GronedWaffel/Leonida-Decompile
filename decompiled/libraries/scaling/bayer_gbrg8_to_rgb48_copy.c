/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg8_to_rgb48_copy
               (undefined1 (*param_1) [32],int param_2,undefined1 (*param_3) [32],int param_4,
               uint param_5)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  undefined1 *puVar6;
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
  undefined1 (*pauVar30) [32];
  undefined1 (*pauVar31) [32];
  undefined1 (*pauVar32) [32];
  undefined1 (*pauVar33) [32];
  undefined1 (*pauVar34) [32];
  undefined1 *puVar35;
  byte bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  long lVar43;
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  long lVar48;
  long lVar49;
  undefined1 (*pauVar50) [32];
  ushort *puVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  undefined1 (*pauVar55) [32];
  ulong uVar56;
  ushort uVar57;
  uint uVar58;
  long lVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [16];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [16];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  
  auVar47 = _UNK_005e37a0;
  auVar46 = _UNK_005e29a0;
  auVar45 = _UNK_005e2940;
  auVar44 = _UNK_005e10c0;
  if (0 < (int)param_5) {
    lVar48 = (long)param_2;
    iVar52 = 0;
    lVar49 = (long)(param_4 / 2);
    iVar54 = 0;
    if (0x1c0 < param_5) {
      uVar56 = (ulong)(param_5 - 1 & 0xfffffffe);
      uVar58 = param_5 - 1 >> 1;
      pauVar10 = (undefined1 (*) [32])(*param_1 + uVar56 + 2);
      pauVar11 = (undefined1 (*) [32])(*param_1 + uVar56 + 1);
      auVar71._8_8_ = param_3;
      auVar71._0_8_ = param_3;
      auVar71._16_8_ = param_3;
      auVar71._24_8_ = param_3;
      auVar39._0_8_ = *param_3 + _UNK_005e15e0;
      auVar39._8_8_ = *param_3 + _UNK_005e15e8;
      auVar39._16_8_ = *param_3 + _UNK_005e15f0;
      auVar39._24_8_ = *param_3 + _UNK_005e15f8;
      lVar43 = (ulong)uVar58 * 0xc;
      lVar59 = lVar43 + lVar49 * 2;
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar43 + 8);
      pauVar13 = (undefined1 (*) [32])(*param_3 + lVar59 + 2);
      pauVar14 = (undefined1 (*) [32])(*param_3 + lVar59 + 8);
      pauVar15 = (undefined1 (*) [32])(*param_1 + lVar48 + 1 + uVar56);
      pauVar16 = (undefined1 (*) [32])(*param_1 + lVar48 + 2 + uVar56);
      pauVar4 = (undefined1 (*) [32])(*param_3 + lVar49 * 2);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar43 + 2);
      pauVar8 = (undefined1 (*) [32])(*param_3 + 6);
      auVar63._8_8_ = pauVar17;
      auVar63._0_8_ = pauVar17;
      auVar63._16_8_ = pauVar17;
      auVar63._24_8_ = pauVar17;
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 6);
      pauVar5 = (undefined1 (*) [32])(*param_3 + lVar49 * 2);
      pauVar19 = (undefined1 (*) [32])(*param_3 + lVar59 + 10);
      pauVar20 = (undefined1 (*) [32])(*param_3 + lVar43 + 6);
      puVar6 = *param_3 + lVar43;
      pauVar21 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + lVar43 + 0xc);
      pauVar22 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 6);
      pauVar9 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar43 + 10);
      pauVar25 = (undefined1 (*) [32])(*param_3 + lVar43 + 4);
      pauVar7 = (undefined1 (*) [32])(*param_3 + lVar49 * 2);
      pauVar26 = (undefined1 (*) [32])(*param_3 + lVar43 + lVar49 * 2 + 4);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + lVar43 + 6);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar43 + 0xc);
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 6);
      pauVar30 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4);
      pauVar50 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar55 = (undefined1 (*) [32])(*param_3 + 2);
      auVar60 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)pauVar50 >> 8),
                                                   (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2)
                                                   < pauVar25)),(uint)(pauVar55 < pauVar24),4);
      auVar60 = vpinsrb_avx(auVar60,(uint)(pauVar30 < pauVar25),8);
      auVar38 = vpinsrb_avx(auVar60,(uint)(pauVar55 < pauVar28),0xc);
      pauVar31 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8);
      pauVar32 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 8);
      pauVar33 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar34 = (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10);
      auVar65._8_8_ = 0;
      auVar65._0_8_ = puVar6;
      auVar68._8_8_ = 0;
      auVar68._0_8_ = puVar6 + lVar49 * 2;
      auVar60 = vpunpcklqdq_avx(auVar65,auVar68);
      auVar65 = vpunpcklqdq_avx(auVar68,auVar65);
      auVar65 = ZEXT116(0) * auVar60 | ZEXT116(1) * auVar65;
      auVar40._0_8_ = auVar65._0_8_ + _UNK_005e0e00;
      auVar40._8_8_ = auVar65._8_8_ + _UNK_005e0e08;
      auVar40._16_8_ = SUB168(ZEXT116(1) * auVar60,0) + _UNK_005e0e10;
      auVar40._24_8_ = SUB168(ZEXT116(1) * auVar60,8) + _UNK_005e0e18;
      puVar35 = *param_3 + lVar49 * 2 + 2;
      auVar76._8_8_ = 0;
      auVar76._0_8_ = puVar6;
      auVar70._8_8_ = 0;
      auVar70._0_8_ = *param_3 + lVar59;
      auVar60 = vpunpcklqdq_avx(auVar76,auVar70);
      auVar65 = vpunpcklqdq_avx(auVar70,auVar76);
      auVar77._8_8_ = 0;
      auVar77._0_8_ = puVar6 + lVar49 * 2;
      auVar69._16_16_ = ZEXT116(1) * auVar77;
      auVar69._0_16_ = ZEXT116(0) * auVar77 | ZEXT116(1) * auVar65;
      auVar60 = ZEXT116(0) * auVar65 | ZEXT116(1) * auVar60;
      auVar41._0_8_ = auVar60._0_8_ + _UNK_005e3e20;
      auVar41._8_8_ = auVar60._8_8_ + _UNK_005e3e28;
      auVar41._16_8_ = SUB168(ZEXT116(1) * auVar65,0) + _UNK_005e3e30;
      auVar41._24_8_ = SUB168(ZEXT116(1) * auVar65,8) + _UNK_005e3e38;
      auVar66._8_8_ = _UNK_005e43e0;
      auVar66._0_8_ = _UNK_005e43e0;
      auVar66._16_8_ = _UNK_005e43e0;
      auVar66._24_8_ = _UNK_005e43e0;
      auVar62 = vpermq_avx2(auVar39,100);
      auVar69 = vpermq_avx2(auVar69,100);
      auVar42._0_8_ = auVar69._0_8_ + _UNK_005e1140;
      auVar42._8_8_ = auVar69._8_8_ + _UNK_005e1148;
      auVar42._16_8_ = auVar69._16_8_ + _UNK_005e1150;
      auVar42._24_8_ = auVar69._24_8_ + _UNK_005e1158;
      auVar62 = vpblendd_avx2(auVar62,ZEXT1632(CONCAT88(*param_3 + lVar49 * 2 + 8,auVar39._0_8_)),
                              0xf);
      auVar72._8_8_ = puVar35;
      auVar72._0_8_ = puVar35;
      auVar72._16_8_ = puVar35;
      auVar72._24_8_ = puVar35;
      auVar73._8_8_ = pauVar3;
      auVar73._0_8_ = pauVar3;
      auVar73._16_8_ = pauVar3;
      auVar73._24_8_ = pauVar3;
      auVar69 = vpblendd_avx2(auVar62,auVar72,0x30);
      auVar60._8_8_ = 0;
      auVar60._0_8_ = *param_3 + lVar49 * 2 + 4;
      auVar60 = vpblendd_avx2(auVar39._16_16_,auVar60,3);
      auVar62 = vpblendd_avx2(ZEXT1632(auVar60),auVar73,0x30);
      auVar74._8_8_ = pauVar34;
      auVar74._0_8_ = pauVar34;
      auVar74._16_8_ = pauVar34;
      auVar74._24_8_ = pauVar34;
      auVar62 = vpblendd_avx2(auVar62,auVar74,0xc0);
      auVar40 = vpcmpgtq_avx2(auVar40 ^ auVar66,auVar71 ^ auVar66);
      auVar41 = vpcmpgtq_avx2(auVar41 ^ auVar66,auVar71 ^ auVar66);
      auVar62 = vpcmpgtq_avx2(auVar63 ^ auVar66,auVar62 ^ auVar66);
      auVar69 = vpcmpgtq_avx2(auVar63 ^ auVar66,auVar69 ^ auVar66);
      auVar40 = vpackssdw_avx2(auVar41,auVar40);
      auVar41 = vpcmpgtq_avx2(auVar42 ^ auVar66,auVar39 ^ auVar66);
      auVar39 = vpackssdw_avx2(auVar69,auVar62);
      auVar60 = vpackssdw_avx(auVar40._0_16_,auVar40._16_16_);
      auVar65 = vpackssdw_avx(auVar41._0_16_,auVar41._16_16_);
      auVar76 = vpackssdw_avx(auVar39._0_16_,auVar39._16_16_);
      auVar65 = vpand_avx(auVar38,auVar65);
      auVar65 = vpshufb_avx(auVar65,_UNK_005b1c50);
      auVar60 = vpand_avx(auVar60,auVar76);
      auVar76 = vpshufd_avx(auVar60,0xd8);
      auVar60 = vpor_avx(auVar76,auVar65);
      auVar60 = vpblendd_avx2(auVar60,auVar76,0xc);
      auVar60 = vpsllw_avx(auVar60,0xf);
      iVar54 = iVar52;
      if (((((((((((((SUB161(auVar60 >> 0xf,0) & 1) == 0 && (SUB161(auVar60 >> 0x1f,0) & 1) == 0) &&
                   (SUB161(auVar60 >> 0x2f,0) & 1) == 0) && (SUB161(auVar60 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar60 >> 0x4f,0) & 1) == 0) && (SUB161(auVar60 >> 0x5f,0) & 1) == 0) &&
               (SUB161(auVar60 >> 0x6f,0) & 1) == 0) && -1 < auVar60[0xf]) &&
             (pauVar14 <= pauVar4 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 6)))
            && (pauVar12 <= pauVar4 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 6))) &&
           ((((((((pauVar17 <= pauVar4 || pauVar13 <= param_3 &&
                  (pauVar25 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                 ((pauVar19 <= pauVar5 ||
                   pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8) &&
                  ((pauVar26 <= pauVar7 ||
                    pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2) &&
                   (pauVar24 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 8))))))) &&
                (pauVar27 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4)
                )) && ((((((pauVar28 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 10)
                           && (pauVar20 <= pauVar5 ||
                               pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                          (pauVar21 <= pauVar5 || pauVar13 <= pauVar22)) &&
                         ((pauVar15 <= pauVar4 ||
                           pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                          (pauVar11 <= pauVar4 || pauVar13 <= param_1)))) &&
                        ((pauVar16 <= pauVar4 ||
                          pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1) &&
                         ((pauVar10 <= pauVar4 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 1) &&
                          (pauVar12 <= pauVar18 || pauVar14 <= pauVar8)))))) &&
                       (pauVar17 <= pauVar18 || pauVar14 <= param_3)))) &&
              (((((pauVar25 <= pauVar29 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 2) &&
                  (pauVar19 <= pauVar23 ||
                   pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8))) &&
                 (pauVar26 <= pauVar29 ||
                  pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2))) &&
                ((pauVar24 <= pauVar29 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 8) &&
                 (pauVar27 <= pauVar29 || pauVar14 <= pauVar30)))) &&
               ((pauVar28 <= pauVar29 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 10) &&
                ((pauVar20 <= pauVar23 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar21 <= pauVar23 || pauVar14 <= pauVar22)))))))) &&
             ((pauVar15 <= pauVar18 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
              (((pauVar11 <= pauVar18 || pauVar14 <= param_1 &&
                (pauVar16 <= pauVar18 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1)))
               && (pauVar10 <= pauVar18 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 1))))))) &&
            ((((((undefined1 (*) [32])(*param_3 + lVar43 + 2) <= pauVar8 || pauVar12 <= param_3 &&
                (pauVar25 <= pauVar50 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2))) &&
               ((pauVar19 <= pauVar9 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8)
                && ((pauVar26 <= pauVar50 ||
                     pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2) &&
                    (pauVar24 <= pauVar50 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 8)))))))
              && (pauVar27 <= pauVar50 || pauVar12 <= pauVar30)) &&
             (((((pauVar28 <= pauVar50 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 10) &&
                 (pauVar20 <= pauVar9 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                (pauVar21 <= pauVar9 || pauVar12 <= pauVar22)) &&
               (((pauVar15 <= pauVar8 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                 (pauVar11 <= pauVar8 || pauVar12 <= param_1)) &&
                (((pauVar16 <= pauVar8 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1)
                  && ((pauVar10 <= pauVar8 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 1) &&
                      (pauVar15 <= param_3 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar48)))
                     )) && (pauVar11 <= param_3 || pauVar17 <= param_1)))))) &&
              (((((pauVar16 <= param_3 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1)
                  && (pauVar10 <= param_3 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                 (pauVar19 <= pauVar55 ||
                  pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 8))) &&
                ((pauVar20 <= pauVar55 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 4) &&
                 (pauVar21 <= pauVar55 ||
                  pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10))))) &&
               ((pauVar15 <= pauVar55 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                ((pauVar11 <= pauVar55 || pauVar25 <= param_1 &&
                 (pauVar16 <= pauVar55 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1)))
                )))))))))))) &&
          ((((pauVar10 <= pauVar55 || pauVar25 <= (undefined1 (*) [32])(*param_1 + 1) &&
             ((((pauVar26 <= pauVar31 ||
                 pauVar19 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 2) &&
                (pauVar24 <= pauVar31 || pauVar19 <= (undefined1 (*) [32])(*param_3 + 8))) &&
               (pauVar27 <= pauVar31 || pauVar19 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4)
               )) && (((pauVar28 <= pauVar31 || pauVar19 <= (undefined1 (*) [32])(*param_3 + 10) &&
                       (pauVar20 <= pauVar31 || pauVar19 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                      ((pauVar21 <= pauVar31 ||
                        pauVar19 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10) &&
                       ((pauVar15 <= pauVar31 ||
                         pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                        (pauVar11 <= pauVar31 || pauVar19 <= param_1)))))))))) &&
            (pauVar16 <= pauVar31 || pauVar19 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1))) &&
           (((((pauVar10 <= pauVar31 || pauVar19 <= (undefined1 (*) [32])(*param_1 + 1) &&
               (pauVar24 <= pauVar32 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 8))) &&
              (pauVar27 <= pauVar32 || pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4))
              ) && (((pauVar28 <= pauVar32 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 10) &&
                     (pauVar20 <= pauVar32 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                    ((pauVar21 <= pauVar32 ||
                      pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10) &&
                     ((pauVar15 <= pauVar32 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar48)
                      && (pauVar11 <= pauVar32 || pauVar26 <= param_1)))))))) &&
            ((pauVar16 <= pauVar32 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1) &&
             (((((((pauVar10 <= pauVar32 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 1) &&
                   (pauVar27 <= pauVar1 ||
                    pauVar24 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 4))) &&
                  (pauVar28 <= pauVar1 || pauVar24 <= (undefined1 (*) [32])(*param_3 + 10))) &&
                 ((pauVar20 <= pauVar1 || pauVar24 <= (undefined1 (*) [32])(*param_3 + 4) &&
                  (pauVar21 <= pauVar1 ||
                   pauVar24 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10))))) &&
                (pauVar15 <= pauVar1 || pauVar24 <= (undefined1 (*) [32])(*param_1 + lVar48))) &&
               (((pauVar11 <= pauVar1 || pauVar24 <= param_1 &&
                 (pauVar16 <= pauVar1 || pauVar24 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1)))
                && ((pauVar10 <= pauVar1 || pauVar24 <= (undefined1 (*) [32])(*param_1 + 1) &&
                    (((pauVar28 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 10) &&
                      (pauVar20 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                     (pauVar21 <= pauVar33 ||
                      pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10))))))))) &&
              ((pauVar15 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
               (pauVar11 <= pauVar33 || pauVar27 <= param_1)))))))))))) &&
         (((pauVar16 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1) &&
           (((pauVar10 <= pauVar33 || pauVar27 <= (undefined1 (*) [32])(*param_1 + 1) &&
             (pauVar20 <= pauVar2 || pauVar28 <= pauVar3)) &&
            ((pauVar21 <= pauVar2 || pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar49 * 2 + 10)
             && (((pauVar15 <= pauVar2 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                  (pauVar11 <= pauVar2 || pauVar28 <= param_1)) &&
                 (pauVar16 <= pauVar2 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1))))
             ))))) &&
          (((pauVar10 <= pauVar2 || pauVar28 <= (undefined1 (*) [32])(*param_1 + 1) &&
            (pauVar21 <= pauVar3 || pauVar20 <= pauVar34)) &&
           ((pauVar15 <= pauVar3 || pauVar20 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
            (((pauVar11 <= pauVar3 || pauVar20 <= param_1 &&
              (pauVar16 <= pauVar3 || pauVar20 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1))) &&
             ((pauVar10 <= pauVar3 || pauVar20 <= (undefined1 (*) [32])(*param_1 + 1) &&
              ((((pauVar15 <= pauVar34 || pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar48) &&
                 (pauVar11 <= pauVar34 || pauVar21 <= param_1)) &&
                (pauVar16 <= pauVar34 || pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar48 + 1)))
               && (pauVar10 <= pauVar34 || pauVar21 <= (undefined1 (*) [32])(*param_1 + 1)))))))))))
          )))) {
        uVar58 = uVar58 + 1;
        uVar53 = uVar58 & 7;
        uVar56 = 8;
        if (uVar53 != 0) {
          uVar56 = (ulong)uVar53;
        }
        lVar59 = uVar58 - uVar56;
        iVar52 = (int)lVar59;
        pauVar8 = (undefined1 (*) [32])((long)param_1 + lVar59 * 2);
        pauVar9 = (undefined1 (*) [32])((long)param_3 + lVar59 * 0xc);
        auVar38._2_2_ = _UNK_00f1c2e8;
        auVar38._0_2_ = _UNK_00f1c2e8;
        auVar38._4_2_ = _UNK_00f1c2e8;
        auVar38._6_2_ = _UNK_00f1c2e8;
        auVar38._8_2_ = _UNK_00f1c2e8;
        auVar38._10_2_ = _UNK_00f1c2e8;
        auVar38._12_2_ = _UNK_00f1c2e8;
        auVar38._14_2_ = _UNK_00f1c2e8;
        pauVar50 = param_3;
        pauVar55 = param_1;
        do {
          auVar71 = _UNK_005e3f60;
          auVar76 = vpshufb_avx(*(undefined1 (*) [16])(*pauVar55 + lVar48),_UNK_005b2400);
          auVar77 = vpshufb_avx(*(undefined1 (*) [16])*pauVar55,_UNK_005b17c0);
          auVar60 = vpand_avx(*(undefined1 (*) [16])(*pauVar55 + lVar48),auVar38);
          auVar65 = vpand_avx(auVar76,auVar77);
          auVar68 = vpmovzxbw_avx(auVar77);
          auVar76 = vpsrlw_avx(auVar76 ^ auVar77,1);
          auVar76 = vpand_avx(auVar76,_UNK_005b00f0);
          auVar37[0] = auVar76[0] + auVar65[0];
          auVar37[1] = auVar76[1] + auVar65[1];
          auVar37[2] = auVar76[2] + auVar65[2];
          auVar37[3] = auVar76[3] + auVar65[3];
          auVar37[4] = auVar76[4] + auVar65[4];
          auVar37[5] = auVar76[5] + auVar65[5];
          auVar37[6] = auVar76[6] + auVar65[6];
          auVar37[7] = auVar76[7] + auVar65[7];
          auVar37[8] = auVar76[8] + auVar65[8];
          auVar37[9] = auVar76[9] + auVar65[9];
          auVar37[10] = auVar76[10] + auVar65[10];
          auVar37[0xb] = auVar76[0xb] + auVar65[0xb];
          auVar37[0xc] = auVar76[0xc] + auVar65[0xc];
          auVar37[0xd] = auVar76[0xd] + auVar65[0xd];
          auVar37[0xe] = auVar76[0xe] + auVar65[0xe];
          auVar37[0xf] = auVar76[0xf] + auVar65[0xf];
          auVar77 = vpsrlw_avx(*(undefined1 (*) [16])*pauVar55,8);
          auVar61._16_16_ = ZEXT116(1) * auVar68;
          auVar61._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar60;
          auVar64._16_16_ = ZEXT116(1) * auVar60;
          auVar64._0_16_ = ZEXT116(0) * auVar60 | ZEXT116(1) * auVar77;
          auVar76 = vpmovzxbw_avx(auVar37);
          auVar39 = vpermq_avx2(auVar61,0x88);
          auVar75._16_16_ = ZEXT116(1) * auVar77;
          auVar75._0_16_ = ZEXT116(0) * auVar77 | ZEXT116(1) * auVar76;
          auVar40 = vpermq_avx2(auVar64,0x88);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e2c80);
          auVar39 = vpshufb_avx2(auVar39,_UNK_005e1740);
          auVar41 = vpermq_avx2(auVar64,0xd8);
          auVar41 = vpshufb_avx2(auVar41,_UNK_005e3a40);
          auVar62 = vpermq_avx2(auVar75,0x88);
          auVar69 = vpermq_avx2(auVar75,0xd8);
          auVar42 = vpermq_avx2(auVar64,0xdd);
          auVar42 = vpshufb_avx2(auVar42,_UNK_005e3000);
          auVar63 = vpermq_avx2(auVar75,0xdd);
          auVar62 = vpshufb_avx2(auVar62,auVar47);
          auVar69 = vpshufb_avx2(auVar69,auVar45);
          auVar63 = vpshufb_avx2(auVar63,auVar44);
          auVar39 = vpblendd_avx2(auVar39,auVar40,0x92);
          auVar62 = vpblendd_avx2(auVar39,auVar62,0x24);
          auVar39 = vpermq_avx2(auVar61,0xd8);
          auVar66 = vpermq_avx2(auVar61,0xdd);
          auVar39 = vpshufb_avx2(auVar39,auVar46);
          auVar39 = vpblendd_avx2(auVar39,auVar41,0x24);
          auVar69 = vpblendd_avx2(auVar39,auVar69,0x49);
          auVar39 = vpshufb_avx2(auVar66,_UNK_005e3f60);
          auVar39 = vpblendd_avx2(auVar42,auVar39,0x24);
          auVar39 = vpblendd_avx2(auVar39,auVar63,0x92);
          auVar65 = vpand_avx(auVar38,*(undefined1 (*) [16])(*pauVar55 + lVar48 + 1));
          pauVar50[1] = auVar69;
          *pauVar50 = auVar62;
          pauVar55 = (undefined1 (*) [32])(*pauVar55 + 0x10);
          pauVar50[2] = auVar39;
          auVar62._16_16_ = ZEXT116(1) * auVar76;
          auVar62._0_16_ = ZEXT116(0) * auVar76 | ZEXT116(1) * auVar60;
          auVar39 = vpermq_avx2(auVar62,0x88);
          auVar39 = vpshufb_avx2(auVar39,_UNK_005e1740);
          auVar67._16_16_ = ZEXT116(1) * auVar77;
          auVar67._0_16_ = ZEXT116(0) * auVar77 | ZEXT116(1) * auVar65;
          auVar39 = vpblendd_avx2(auVar39,auVar40,0x92);
          auVar40 = vpermq_avx2(auVar67,0x88);
          auVar40 = vpshufb_avx2(auVar40,auVar47);
          auVar40 = vpblendd_avx2(auVar39,auVar40,0x24);
          auVar39 = vpermq_avx2(auVar62,0xd8);
          auVar62 = vpermq_avx2(auVar62,0xdd);
          *(undefined1 (*) [32])(*pauVar50 + lVar49 * 2) = auVar40;
          auVar40 = vpshufb_avx2(auVar62,auVar71);
          auVar39 = vpshufb_avx2(auVar39,auVar46);
          auVar41 = vpblendd_avx2(auVar39,auVar41,0x24);
          auVar39 = vpermq_avx2(auVar67,0xd8);
          auVar42 = vpblendd_avx2(auVar42,auVar40,0x24);
          auVar62 = vpermq_avx2(auVar67,0xdd);
          auVar40 = vpshufb_avx2(auVar39,auVar45);
          auVar39 = vpshufb_avx2(auVar62,auVar44);
          auVar40 = vpblendd_avx2(auVar41,auVar40,0x49);
          auVar39 = vpblendd_avx2(auVar42,auVar39,0x92);
          *(undefined1 (*) [32])(pauVar50[2] + lVar49 * 2) = auVar39;
          *(undefined1 (*) [32])(pauVar50[1] + lVar49 * 2) = auVar40;
          pauVar50 = pauVar50 + 3;
          lVar59 = lVar59 + -8;
          param_3 = pauVar9;
          param_1 = pauVar8;
          iVar54 = iVar52 * 2;
        } while (lVar59 != 0);
      }
    }
    puVar51 = (ushort *)(*param_3 + 10);
    do {
      bVar36 = (*param_1)[lVar48];
      iVar54 = iVar54 + 2;
      puVar51[lVar49 + -5] = (ushort)bVar36;
      puVar51[lVar49 + -2] = (ushort)bVar36;
      puVar51[-2] = (ushort)bVar36;
      *(ushort *)*(undefined1 (*) [32])(puVar51 + -5) = (ushort)bVar36;
      puVar51[-4] = (ushort)(byte)(*param_1)[0];
      puVar51[lVar49 + -1] = (ushort)(byte)(*param_1)[lVar48 + 1];
      uVar57 = (ushort)((uint)(byte)(*param_1)[lVar48 + 1] + (uint)(byte)(*param_1)[0] >> 1);
      puVar51[lVar49 + -4] = uVar57;
      puVar51[-1] = uVar57;
      bVar36 = (*param_1)[1];
      param_1 = (undefined1 (*) [32])(*param_1 + 2);
      puVar51[lVar49 + -3] = (ushort)bVar36;
      *puVar51 = (ushort)bVar36;
      puVar51[-3] = (ushort)bVar36;
      puVar51[lVar49] = (ushort)bVar36;
      puVar51 = puVar51 + 6;
    } while (iVar54 < (int)param_5);
  }
  return;
}


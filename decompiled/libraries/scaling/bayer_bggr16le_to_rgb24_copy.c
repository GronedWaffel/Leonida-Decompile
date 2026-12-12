/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr16le_to_rgb24_copy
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
  undefined1 (*pauVar29) [32];
  undefined1 (*pauVar30) [32];
  undefined1 (*pauVar31) [32];
  undefined1 (*pauVar32) [32];
  undefined1 (*pauVar33) [32];
  undefined1 (*pauVar34) [32];
  undefined1 (*pauVar35) [32];
  undefined1 (*pauVar36) [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  ulong uVar46;
  ulong uVar47;
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  long lVar51;
  long lVar52;
  undefined1 (*pauVar53) [16];
  undefined1 *puVar54;
  undefined1 (*pauVar55) [32];
  ulong uVar56;
  int iVar57;
  int iVar58;
  ulong uVar59;
  undefined1 (*pauVar60) [16];
  ushort *puVar61;
  undefined1 uVar62;
  long lVar63;
  long lVar64;
  uint uVar65;
  long lVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [16];
  undefined1 auVar83 [32];
  undefined1 auVar84 [16];
  undefined1 auVar85 [32];
  undefined1 auVar86 [16];
  undefined1 auVar87 [32];
  undefined1 auVar88 [32];
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 auVar91 [16];
  ulong uVar66;
  undefined1 auVar82 [32];
  
  auVar48 = _UNK_005e2dc0;
  if ((int)param_5 < 1) {
    return;
  }
  lVar51 = (long)param_2;
  lVar52 = (long)param_4;
  iVar57 = 0;
  iVar58 = 0;
  if (8 < param_5) {
    pauVar8 = (undefined1 (*) [32])(*param_3 + lVar52);
    lVar67 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar65 = param_5 - 1 >> 1;
    uVar66 = (ulong)uVar65;
    lVar63 = lVar67 + lVar52;
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar67 + 4);
    auVar81._8_8_ = param_3;
    auVar81._0_8_ = param_3;
    auVar82._16_8_ = param_3;
    auVar82._0_16_ = auVar81;
    auVar82._24_8_ = param_3;
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar63 + 4);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar63 + 1);
    puVar54 = *param_3 + lVar67;
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar67 + 1);
    pauVar16 = (undefined1 (*) [32])(*param_1 + lVar51 + 4 + uVar66 * 4);
    pauVar17 = (undefined1 (*) [32])(*param_1 + lVar51 + 2 + uVar66 * 4);
    pauVar55 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar18 = (undefined1 (*) [32])(*param_1 + uVar66 * 4 + 4);
    pauVar19 = (undefined1 (*) [32])(*param_1 + uVar66 * 4 + 2);
    pauVar20 = (undefined1 (*) [32])(*param_3 + lVar52 + 3);
    pauVar21 = (undefined1 (*) [32])(*param_3 + lVar52 + 4);
    pauVar11 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar52);
    pauVar22 = (undefined1 (*) [32])(puVar54 + lVar52 + 6);
    pauVar23 = (undefined1 (*) [32])(puVar54 + lVar52 + 5);
    auVar71._8_8_ = 0;
    auVar71._0_8_ = *param_3 + lVar63;
    auVar72._8_8_ = 0;
    auVar72._0_8_ = puVar54;
    auVar69 = vpunpcklqdq_avx(auVar71,auVar72);
    auVar68._8_8_ = 0;
    auVar68._0_8_ = puVar54 + lVar52;
    auVar68 = vpunpcklqdq_avx(auVar72,auVar68);
    auVar73._8_8_ = 0;
    auVar73._0_8_ = puVar54;
    auVar71 = vpunpcklqdq_avx(auVar73,auVar71);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar67 + 3);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar52 + 5);
    auVar69 = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar69;
    auVar72 = ZEXT116(0) * auVar71 | ZEXT116(1) * auVar68;
    auVar44._0_8_ = auVar69._0_8_ + _UNK_005e0d80;
    auVar44._8_8_ = auVar69._8_8_ + _UNK_005e0d88;
    auVar44._16_8_ = SUB168(ZEXT116(1) * auVar68,0) + _UNK_005e0d90;
    auVar44._24_8_ = SUB168(ZEXT116(1) * auVar68,8) + _UNK_005e0d98;
    auVar89._8_8_ = _UNK_005e43e0;
    auVar89._0_8_ = _UNK_005e43e0;
    auVar89._16_8_ = _UNK_005e43e0;
    auVar89._24_8_ = _UNK_005e43e0;
    auVar75._0_8_ = auVar72._0_8_ + _UNK_005e2bc0;
    auVar75._8_8_ = auVar72._8_8_ + _UNK_005e2bc8;
    auVar75._16_8_ = SUB168(ZEXT116(1) * auVar71,0) + _UNK_005e2bd0;
    auVar75._24_8_ = SUB168(ZEXT116(1) * auVar71,8) + _UNK_005e2bd8;
    auVar71 = vpaddq_avx(auVar71,_UNK_005b0da0);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar52 + 3);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar52);
    auVar69._8_8_ = 0;
    auVar69._0_8_ = pauVar10;
    auVar69 = vpunpcklqdq_avx(auVar81,auVar69);
    auVar76 = vpermq_avx2(ZEXT1632(auVar69),0x10);
    auVar45._0_8_ = auVar76._0_8_ + _UNK_005e2be0;
    auVar45._8_8_ = auVar76._8_8_ + _UNK_005e2be8;
    auVar45._16_8_ = auVar76._16_8_ + _UNK_005e2bf0;
    auVar45._24_8_ = auVar76._24_8_ + _UNK_005e2bf8;
    auVar44 = vpcmpgtq_avx2(auVar89 ^ auVar44,auVar89 ^ auVar82);
    auVar75 = vpcmpgtq_avx2(auVar89 ^ auVar75,auVar89 ^ auVar82);
    auVar44 = vpackssdw_avx2(auVar75,auVar44);
    auVar80._8_8_ = pauVar15;
    auVar80._0_8_ = pauVar15;
    auVar80._16_8_ = pauVar15;
    auVar80._24_8_ = pauVar15;
    auVar75 = vpermq_avx2(auVar45,0xc5);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar63 + 3);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar63 + 2);
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar67 + 5);
    pauVar30 = (undefined1 (*) [32])(*param_3 + lVar67 + 6);
    pauVar31 = (undefined1 (*) [32])(*param_3 + lVar67 + 2);
    pauVar32 = (undefined1 (*) [32])(*param_3 + lVar52 + 3);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 4);
    auVar69 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar52 + 4) >> 8),
                                                 pauVar3 < pauVar31)),
                          (uint)((undefined1 (*) [32])(*param_3 + lVar52 + 1) < pauVar29),4);
    auVar69 = vpinsrb_avx(auVar69,(uint)(pauVar3 < pauVar27),8);
    auVar72 = vpinsrb_avx(auVar69,(uint)(pauVar1 < pauVar29),0xc);
    pauVar33 = (undefined1 (*) [32])(*param_3 + lVar52 + 4);
    auVar75 = vpblendd_avx2(auVar75,ZEXT1632(CONCAT88(pauVar33,auVar75._0_8_)),0xf);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar34 = (undefined1 (*) [32])(*param_3 + lVar52 + 1);
    auVar78._8_8_ = pauVar34;
    auVar78._0_8_ = pauVar34;
    auVar78._16_8_ = pauVar34;
    auVar78._24_8_ = pauVar34;
    auVar75 = vpblendd_avx2(auVar75,auVar78,0xc0);
    auVar69 = vpackssdw_avx(auVar44._0_16_,auVar44._16_16_);
    auVar44 = vpcmpgtq_avx2(auVar89 ^ auVar80,auVar89 ^ auVar75);
    pauVar35 = (undefined1 (*) [32])(*param_3 + lVar52 + 2);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar6 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar36 = (undefined1 (*) [32])(*param_3 + lVar52 + 5);
    pauVar7 = (undefined1 (*) [32])(*param_1 + 2);
    auVar79._8_8_ = pauVar5;
    auVar79._0_8_ = pauVar5;
    auVar79._16_8_ = pauVar5;
    auVar79._24_8_ = pauVar5;
    auVar75 = vpblendd_avx2(ZEXT1632(CONCAT88(pauVar6,auVar45._16_8_)),auVar79,0x30);
    auVar83._8_8_ = pauVar36;
    auVar83._0_8_ = pauVar36;
    auVar83._16_8_ = pauVar36;
    auVar83._24_8_ = pauVar36;
    auVar75 = vpblendd_avx2(auVar75,auVar83,0xc0);
    auVar75 = vpcmpgtq_avx2(auVar89 ^ auVar80,auVar89 ^ auVar75);
    auVar44 = vpackssdw_avx2(auVar44,auVar75);
    auVar68 = vpackssdw_avx(auVar44._0_16_,auVar44._16_16_);
    auVar69 = vpand_avx(auVar69,auVar68);
    auVar76._8_8_ = pauVar30;
    auVar76._0_8_ = pauVar30;
    auVar76._16_8_ = pauVar30;
    auVar76._24_8_ = pauVar30;
    auVar68 = vpshufd_avx(auVar69,0xd8);
    auVar44 = vpblendd_avx2(ZEXT1632(auVar71),auVar76,0xc0);
    auVar44 = vpermq_avx2(auVar44,0xc4);
    auVar44 = vpcmpgtq_avx2(auVar89 ^ auVar44,auVar89 ^ auVar45);
    auVar69 = vpackssdw_avx(auVar44._0_16_,auVar44._16_16_);
    auVar69 = vpand_avx(auVar72,auVar69);
    auVar69 = vpshufb_avx(auVar69,_UNK_005b1c50);
    auVar69 = vpor_avx(auVar68,auVar69);
    auVar69 = vpblendd_avx2(auVar69,auVar68,0xc);
    auVar69 = vpsllw_avx(auVar69,0xf);
    iVar58 = iVar57;
    if (((((((((((((SUB161(auVar69 >> 0xf,0) & 1) == 0 && (SUB161(auVar69 >> 0x1f,0) & 1) == 0) &&
                 (SUB161(auVar69 >> 0x2f,0) & 1) == 0) && (SUB161(auVar69 >> 0x3f,0) & 1) == 0) &&
               (SUB161(auVar69 >> 0x4f,0) & 1) == 0) && (SUB161(auVar69 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar69 >> 0x6f,0) & 1) == 0) && -1 < auVar69[0xf]) &&
           (pauVar13 <= pauVar8 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar52 + 3))) &&
          (pauVar12 <= pauVar8 || pauVar14 <= pauVar55)) &&
         ((((((((pauVar15 <= pauVar8 || pauVar14 <= param_3 &&
                (pauVar29 <= pauVar10 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               ((pauVar23 <= pauVar9 || pauVar14 <= pauVar21 &&
                ((pauVar31 <= pauVar10 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 1) &&
                 (pauVar28 <= pauVar10 || pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar52 + 1)))
                )))) && (pauVar27 <= pauVar10 ||
                         pauVar14 <= (undefined1 (*) [32])(*param_3 + lVar52 + 2))) &&
             ((((((pauVar30 <= pauVar10 || pauVar14 <= (undefined1 (*) [32])(*param_3 + 5) &&
                  (pauVar24 <= pauVar9 || pauVar14 <= pauVar11)) &&
                 (pauVar22 <= pauVar9 || pauVar14 <= pauVar25)) &&
                ((pauVar16 <= pauVar8 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
                 (pauVar18 <= pauVar8 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
               ((pauVar17 <= pauVar8 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
                ((pauVar19 <= pauVar8 || pauVar14 <= param_1 &&
                 (pauVar12 <= pauVar20 || pauVar13 <= pauVar55)))))) &&
              (pauVar15 <= pauVar20 || pauVar13 <= param_3)))) &&
            (((((pauVar29 <= pauVar32 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4) &&
                (pauVar23 <= pauVar26 || pauVar13 <= pauVar21)) &&
               (pauVar31 <= pauVar32 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 1))) &&
              ((pauVar28 <= pauVar32 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar52 + 1) &&
               (pauVar27 <= pauVar32 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar52 + 2)))))
             && ((pauVar30 <= pauVar32 || pauVar13 <= pauVar1 &&
                 ((pauVar24 <= pauVar26 || pauVar13 <= pauVar11 &&
                  (pauVar22 <= pauVar26 || pauVar13 <= pauVar25)))))))) &&
           ((pauVar16 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
            (((pauVar18 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 2) &&
              (pauVar17 <= pauVar20 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar51))) &&
             (pauVar19 <= pauVar20 || pauVar13 <= param_1)))))) &&
          (((((pauVar15 <= pauVar55 || pauVar12 <= param_3 &&
              (pauVar29 <= pauVar2 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar23 <= pauVar55 || pauVar12 <= pauVar21 &&
              ((pauVar31 <= pauVar2 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 1) &&
               (pauVar28 <= pauVar2 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar52 + 1))))))
             ) && (pauVar27 <= pauVar2 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar52 + 2)))
           && (((((pauVar30 <= pauVar2 || pauVar12 <= pauVar1 &&
                  (pauVar24 <= pauVar55 || pauVar12 <= pauVar11)) &&
                 (pauVar22 <= pauVar55 || pauVar12 <= pauVar25)) &&
                (((pauVar16 <= pauVar55 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2)
                  && (pauVar18 <= pauVar55 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                 (((pauVar17 <= pauVar55 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
                   ((pauVar19 <= pauVar55 || pauVar12 <= param_1 &&
                    (pauVar16 <= param_3 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2)
                    )))) && (pauVar18 <= param_3 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))
                  ))))) &&
               (((((pauVar17 <= param_3 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
                   (pauVar19 <= param_3 || pauVar15 <= param_1)) &&
                  (pauVar23 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar52 + 4)))
                 && ((pauVar24 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_3 + 2) &&
                     (pauVar22 <= pauVar3 ||
                      pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar52 + 5))))) &&
                ((pauVar16 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
                 ((pauVar18 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_1 + 2) &&
                  (pauVar17 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar51)))))))
               )))))))) &&
        ((((pauVar19 <= pauVar3 || pauVar29 <= param_1 &&
           ((((pauVar31 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 1) &&
              (pauVar28 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar52 + 1))) &&
             (pauVar27 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar52 + 2))) &&
            (((pauVar30 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 5) &&
              (pauVar24 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             ((pauVar22 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar52 + 5) &&
              ((pauVar16 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
               (pauVar18 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_1 + 2))))))))))) &&
          (pauVar17 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar51))) &&
         (((((pauVar19 <= pauVar33 || pauVar23 <= param_1 &&
             (pauVar28 <= pauVar4 || pauVar31 <= pauVar34)) &&
            (pauVar27 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar52 + 2))) &&
           (((pauVar30 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 5) &&
             (pauVar24 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 2))) &&
            ((pauVar22 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar52 + 5) &&
             ((pauVar16 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
              (pauVar18 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 2))))))))) &&
          ((pauVar17 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
           (((((((pauVar19 <= pauVar4 || pauVar31 <= param_1 &&
                 (pauVar27 <= pauVar34 || pauVar28 <= pauVar35)) &&
                (pauVar30 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_3 + 5))) &&
               ((pauVar24 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar22 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar52 + 5))))
               ) && (pauVar16 <= pauVar34 ||
                     pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2))) &&
             (((pauVar18 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (pauVar17 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar51))) &&
              ((pauVar19 <= pauVar34 || pauVar28 <= param_1 &&
               (((pauVar30 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 5) &&
                 (pauVar24 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                (pauVar22 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar52 + 5))))
               ))))) &&
            ((pauVar16 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
             (pauVar18 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_1 + 2))))))))))))) &&
       (((pauVar17 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar51) &&
         (((pauVar19 <= pauVar35 || pauVar27 <= param_1 &&
           (pauVar24 <= pauVar6 || pauVar30 <= pauVar5)) &&
          ((pauVar22 <= pauVar6 || pauVar30 <= pauVar36 &&
           (((pauVar16 <= pauVar6 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
             (pauVar18 <= pauVar6 || pauVar30 <= pauVar7)) &&
            (pauVar17 <= pauVar6 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar51))))))))) &&
        (((pauVar19 <= pauVar6 || pauVar30 <= param_1 &&
          (pauVar22 <= pauVar5 || pauVar24 <= pauVar36)) &&
         ((pauVar16 <= pauVar5 || pauVar24 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
          (((pauVar18 <= pauVar5 || pauVar24 <= pauVar7 &&
            (pauVar17 <= pauVar5 || pauVar24 <= (undefined1 (*) [32])(*param_1 + lVar51))) &&
           ((pauVar19 <= pauVar5 || pauVar24 <= param_1 &&
            ((((pauVar16 <= pauVar36 || pauVar22 <= (undefined1 (*) [32])(*param_1 + lVar51 + 2) &&
               (pauVar18 <= pauVar36 || pauVar22 <= pauVar7)) &&
              (pauVar17 <= pauVar36 || pauVar22 <= (undefined1 (*) [32])(*param_1 + lVar51))) &&
             (pauVar19 <= pauVar36 || pauVar22 <= param_1)))))))))))))) {
      uVar65 = uVar65 + 1;
      if (param_5 < 0x21) {
        lVar67 = 0;
      }
      else {
        uVar59 = 0x10;
        if ((uVar65 & 0xf) != 0) {
          uVar59 = (ulong)(uVar65 & 0xf);
        }
        lVar63 = 0;
        lVar67 = uVar65 - uVar59;
        pauVar55 = param_3;
        do {
          auVar78 = _UNK_005e3c40;
          auVar50 = _UNK_005e3a00;
          auVar79 = _UNK_005e30e0;
          auVar49 = _UNK_005e2f00;
          auVar74 = _UNK_005e1d00;
          auVar44 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar63 * 4 + lVar51),
                                 _UNK_005e3ea0);
          auVar75 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar63 * 4 + lVar51),
                                 _UNK_005e3ea0);
          auVar45 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar63 * 4 + 2),_UNK_005e3ea0);
          auVar76 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar63 * 4),_UNK_005e3ea0);
          auVar44 = vshufps_avx(auVar75,auVar44,0x88);
          auVar75 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar63 * 4 + lVar51),
                                 _UNK_005e09e0);
          auVar80 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar63 * 4 + lVar51),
                                 _UNK_005e09e0);
          auVar75 = vpblendd_avx2(auVar80,auVar75,0xcc);
          auVar75 = vpermq_avx2(auVar75,0xd8);
          auVar90 = vpsrlw_avx2(auVar75,8);
          auVar69 = vpackuswb_avx(auVar90._0_16_,auVar90._16_16_);
          auVar80 = vpsrld_avx2(*(undefined1 (*) [32])(*param_1 + lVar63 * 4),0x10);
          auVar75 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar63 * 4 + 2),_UNK_005e3ea0);
          auVar75 = vshufps_avx(auVar45,auVar75,0x88);
          auVar75 = vpermpd_avx2(auVar75,0xd8);
          auVar75 = vpsrlw_avx2(auVar75,8);
          auVar68 = vpackuswb_avx(auVar75._0_16_,auVar75._16_16_);
          auVar75 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar63 * 4),_UNK_005e3ea0);
          auVar75 = vshufps_avx(auVar75,auVar76,0x88);
          auVar45 = vpermpd_avx2(auVar75,0xd8);
          auVar76 = vpsrld_avx2(*(undefined1 (*) [32])(param_1[1] + lVar63 * 4),0x10);
          auVar75 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                  *(undefined1 (*) [32])(param_1[1] + lVar63 * 4 + lVar51),0x55);
          auVar42._0_4_ = auVar75._0_4_ + auVar76._0_4_;
          auVar42._4_4_ = auVar75._4_4_ + auVar76._4_4_;
          auVar42._8_4_ = auVar75._8_4_ + auVar76._8_4_;
          auVar42._12_4_ = auVar75._12_4_ + auVar76._12_4_;
          auVar42._16_4_ = auVar75._16_4_ + auVar76._16_4_;
          auVar42._20_4_ = auVar75._20_4_ + auVar76._20_4_;
          auVar42._24_4_ = auVar75._24_4_ + auVar76._24_4_;
          auVar42._28_4_ = auVar75._28_4_ + auVar76._28_4_;
          auVar75 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                                  *(undefined1 (*) [32])(*param_1 + lVar63 * 4 + lVar51),0x55);
          lVar63 = lVar63 + 0x10;
          auVar76 = vpsrld_avx2(auVar42,9);
          auVar43._0_4_ = auVar75._0_4_ + auVar80._0_4_;
          auVar43._4_4_ = auVar75._4_4_ + auVar80._4_4_;
          auVar43._8_4_ = auVar75._8_4_ + auVar80._8_4_;
          auVar43._12_4_ = auVar75._12_4_ + auVar80._12_4_;
          auVar43._16_4_ = auVar75._16_4_ + auVar80._16_4_;
          auVar43._20_4_ = auVar75._20_4_ + auVar80._20_4_;
          auVar43._24_4_ = auVar75._24_4_ + auVar80._24_4_;
          auVar43._28_4_ = auVar75._28_4_ + auVar80._28_4_;
          auVar75 = vpsrld_avx2(auVar43,9);
          auVar75 = vpackusdw_avx2(auVar75,auVar76);
          auVar71 = vpackuswb_avx(auVar75._0_16_,auVar75._16_16_);
          auVar75 = vpsrlw_avx2(auVar45,8);
          auVar72 = vpshufd_avx(auVar71,0xd8);
          auVar85._16_16_ = ZEXT116(1) * auVar72;
          auVar85._0_16_ = ZEXT116(0) * auVar72 | ZEXT116(1) * auVar69;
          auVar71 = vpackuswb_avx(auVar75._0_16_,auVar75._16_16_);
          auVar87._16_16_ = ZEXT116(1) * auVar69;
          auVar87._0_16_ = ZEXT116(0) * auVar69 | ZEXT116(1) * auVar71;
          auVar77._16_16_ = ZEXT116(1) * auVar71;
          auVar77._0_16_ = ZEXT116(0) * auVar71 | ZEXT116(1) * auVar72;
          auVar75 = vpermq_avx2(auVar85,0x88);
          auVar75 = vpshufb_avx2(auVar75,_UNK_005e3420);
          auVar45 = vpermq_avx2(auVar87,0x88);
          auVar45 = vpshufb_avx2(auVar45,_UNK_005e0f80);
          auVar75 = vpblendvb_avx2(auVar45,auVar75,_UNK_005e2f00);
          auVar88._16_16_ = ZEXT116(1) * auVar71;
          auVar88._0_16_ = ZEXT116(0) * auVar71 | ZEXT116(1) * auVar68;
          auVar76 = vpermq_avx2(auVar77,0x88);
          auVar76 = vpshufb_avx2(auVar76,_UNK_005e1920);
          auVar80 = vpermq_avx2(auVar88,0x88);
          auVar80 = vpshufb_avx2(auVar80,_UNK_005e1920);
          auVar75 = vpblendvb_avx2(auVar80,auVar75,_UNK_005e1860);
          auVar80 = vpermq_avx2(auVar85,0xdd);
          auVar83 = vpermq_avx2(auVar85,0xd8);
          *pauVar55 = auVar75;
          auVar42 = _UNK_005e2f00;
          auVar89 = _UNK_005e0c60;
          auVar75 = vpshufb_avx2(auVar80,auVar78);
          auVar80 = vpermq_avx2(auVar87,0xdd);
          auVar80 = vpshufb_avx2(auVar80,_UNK_005e0c40);
          auVar78 = vpermq_avx2(auVar87,0xd8);
          auVar78 = vpshufb_avx2(auVar78,_UNK_005e15a0);
          auVar75 = vpblendvb_avx2(auVar80,auVar75,auVar79);
          auVar79 = vpermq_avx2(auVar88,0xdd);
          auVar82 = vpermq_avx2(auVar88,0xd8);
          auVar79 = vpshufb_avx2(auVar79,auVar74);
          auVar82 = vpshufb_avx2(auVar82,auVar50);
          auVar75 = vpblendvb_avx2(auVar79,auVar75,_UNK_005e39e0);
          auVar79 = vpermq_avx2(auVar44,0xd8);
          pauVar55[2] = auVar75;
          auVar44 = vpshufb_avx2(auVar83,auVar89);
          auVar44 = vpblendvb_avx2(auVar44,auVar78,auVar49);
          auVar75 = vpsrlw_avx2(auVar79,8);
          auVar44 = vpblendvb_avx2(auVar82,auVar44,auVar48);
          pauVar55[1] = auVar44;
          auVar79 = _UNK_005e39e0;
          auVar68 = vpackuswb_avx(auVar75._0_16_,auVar75._16_16_);
          auVar44 = vpackuswb_avx2(auVar90,auVar75);
          auVar74._16_16_ = ZEXT116(1) * auVar68;
          auVar74._0_16_ = ZEXT116(0) * auVar68 | ZEXT116(1) * auVar69;
          auVar44 = vpshufb_avx2(auVar44,auVar89);
          auVar44 = vpblendvb_avx2(auVar44,auVar78,auVar49);
          auVar75 = vpermq_avx2(auVar74,0x88);
          auVar75 = vpshufb_avx2(auVar75,_UNK_005e3420);
          auVar78 = vpermq_avx2(auVar74,0xdd);
          auVar78 = vpshufb_avx2(auVar78,_UNK_005e3c40);
          auVar75 = vpblendvb_avx2(auVar45,auVar75,auVar42);
          auVar45 = vpblendvb_avx2(auVar80,auVar78,_UNK_005e30e0);
          auVar75 = vpblendvb_avx2(auVar76,auVar75,_UNK_005e1860);
          auVar80 = vpermq_avx2(auVar77,0xd8);
          auVar76 = vpermq_avx2(auVar77,0xdd);
          auVar76 = vpshufb_avx2(auVar76,_UNK_005e1d00);
          *(undefined1 (*) [32])(*pauVar55 + lVar52) = auVar75;
          auVar75 = vpshufb_avx2(auVar80,auVar50);
          auVar44 = vpblendvb_avx2(auVar75,auVar44,auVar48);
          *(undefined1 (*) [32])(pauVar55[1] + lVar52) = auVar44;
          auVar44 = vpblendvb_avx2(auVar76,auVar45,auVar79);
          *(undefined1 (*) [32])(pauVar55[2] + lVar52) = auVar44;
          pauVar55 = pauVar55 + 3;
        } while (lVar67 != lVar63);
        if ((uint)uVar59 < 5) {
          param_3 = (undefined1 (*) [32])((long)param_3 + lVar67 * 6);
          param_1 = (undefined1 (*) [32])((long)param_1 + lVar67 * 4);
          iVar58 = (int)lVar67 * 2;
          goto code_r0x0041e336;
        }
      }
      uVar47 = _UNK_005b2370;
      uVar46 = _UNK_005b1df0;
      auVar72 = _UNK_005b1510;
      auVar71 = _UNK_005b0a30;
      uVar59 = _UNK_005b06b0;
      auVar68 = _UNK_005b0460;
      auVar69 = _UNK_005b01a0;
      uVar56 = 4;
      if ((uVar65 & 3) != 0) {
        uVar56 = (ulong)(uVar65 & 3);
      }
      lVar64 = uVar65 - uVar56;
      lVar63 = ~uVar66 + lVar67 + uVar56;
      pauVar55 = (undefined1 (*) [32])((long)param_1 + lVar64 * 4);
      pauVar60 = (undefined1 (*) [16])(*param_1 + lVar67 * 4);
      pauVar11 = (undefined1 (*) [32])((long)param_3 + lVar64 * 6);
      pauVar53 = (undefined1 (*) [16])(*param_3 + lVar67 * 6);
      do {
        auVar73 = *(undefined1 (*) [16])(*pauVar60 + lVar51);
        auVar81 = *pauVar60;
        puVar54 = *pauVar60;
        pauVar60 = pauVar60 + 1;
        auVar38 = vpshufb_avx(auVar73,_UNK_005b14f0);
        auVar70 = vpshufb_avx(*(undefined1 (*) [16])(puVar54 + 2),_UNK_005b1a20);
        auVar91 = vpsrld_avx(auVar81,0x10);
        auVar37 = vpblendw_avx(auVar73,(undefined1  [16])0x0,0xaa);
        auVar39 = vpshufb_avx(auVar81,auVar72);
        auVar40._0_4_ = auVar91._0_4_ + auVar37._0_4_;
        auVar40._4_4_ = auVar91._4_4_ + auVar37._4_4_;
        auVar40._8_4_ = auVar91._8_4_ + auVar37._8_4_;
        auVar40._12_4_ = auVar91._12_4_ + auVar37._12_4_;
        auVar81 = vpackuswb_avx(auVar38,auVar38);
        auVar37 = vpunpckldq_avx(auVar70,auVar39);
        auVar70 = vpsrld_avx(auVar40,9);
        auVar40 = vpshufb_avx(auVar37,auVar68);
        auVar86._8_8_ = 0;
        auVar86._0_8_ = uVar46;
        auVar37 = vpshufb_avx(auVar37,auVar86);
        auVar70 = vpshufb_avx(auVar70,auVar71);
        auVar91 = vpunpckldq_avx(auVar81,auVar70);
        auVar41 = vpunpckldq_avx(auVar39,auVar81);
        auVar91 = vpunpcklqdq_avx(auVar91,auVar41);
        auVar81 = vpshufb_avx(auVar91,auVar69);
        auVar81 = vpor_avx(auVar81,auVar40);
        auVar84._8_8_ = 0;
        auVar84._0_8_ = uVar59;
        auVar40 = vpshufb_avx(auVar91,auVar84);
        *pauVar53 = auVar81;
        auVar91._8_8_ = 0;
        auVar91._0_8_ = uVar47;
        auVar81 = vpshufb_avx(auVar73,auVar91);
        auVar73 = vpor_avx(auVar37,auVar40);
        auVar81 = vpunpcklqdq_avx(auVar38,auVar81);
        *(long *)pauVar53[1] = auVar73._0_8_;
        auVar73 = vpackuswb_avx(auVar81,auVar81);
        auVar81 = vpunpckldq_avx(auVar70,auVar39);
        auVar37 = vpunpcklqdq_avx(auVar73,auVar41);
        auVar73 = vpshufb_avx(auVar81,auVar68);
        auVar81 = vpshufb_avx(auVar81,auVar86);
        auVar40 = vpshufb_avx(auVar37,auVar69);
        auVar37 = vpshufb_avx(auVar37,auVar84);
        auVar73 = vpor_avx(auVar73,auVar40);
        auVar81 = vpor_avx(auVar37,auVar81);
        *(long *)(pauVar53[1] + lVar52) = auVar81._0_8_;
        *(undefined1 (*) [16])(*pauVar53 + lVar52) = auVar73;
        pauVar53 = (undefined1 (*) [16])(pauVar53[1] + 8);
        lVar63 = lVar63 + 4;
        param_3 = pauVar11;
        param_1 = pauVar55;
        iVar58 = (int)lVar64 * 2;
      } while (lVar63 != 0);
    }
  }
code_r0x0041e336:
  puVar61 = (ushort *)(*param_1 + 2);
  puVar54 = *param_3 + 5;
  do {
    uVar62 = *(undefined1 *)((long)puVar61 + lVar51 + 1);
    iVar58 = iVar58 + 2;
    puVar54[lVar52 + -5] = uVar62;
    puVar54[lVar52 + -2] = uVar62;
    puVar54[-2] = uVar62;
    puVar54[-5] = uVar62;
    puVar54[-1] = *(undefined1 *)((long)puVar61 + 1);
    uVar62 = (undefined1)((uint)*(ushort *)((long)puVar61 + lVar51 + -2) + (uint)*puVar61 >> 9);
    puVar54[lVar52 + -1] = uVar62;
    puVar54[-4] = uVar62;
    puVar54[lVar52 + -4] = *(undefined1 *)((long)puVar61 + lVar51 + -1);
    uVar62 = *(undefined1 *)((long)puVar61 + -1);
    puVar61 = puVar61 + 2;
    puVar54[lVar52 + -3] = uVar62;
    *puVar54 = uVar62;
    puVar54[-3] = uVar62;
    puVar54[lVar52] = uVar62;
    puVar54 = puVar54 + 6;
  } while (iVar58 < (int)param_5);
  return;
}


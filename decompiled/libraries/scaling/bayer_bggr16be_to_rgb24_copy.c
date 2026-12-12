/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr16be_to_rgb24_copy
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
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  uint uVar47;
  ulong uVar48;
  ulong uVar49;
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined8 uVar55;
  long lVar56;
  long lVar57;
  undefined1 (*pauVar58) [16];
  undefined1 *puVar59;
  undefined1 (*pauVar60) [32];
  ulong uVar61;
  int iVar62;
  int iVar63;
  ulong uVar64;
  undefined1 (*pauVar65) [16];
  undefined2 *puVar66;
  ushort uVar67;
  long lVar68;
  undefined1 uVar69;
  ushort uVar70;
  uint uVar71;
  long lVar73;
  long lVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [16];
  undefined1 auVar89 [32];
  undefined1 auVar90 [16];
  undefined1 auVar91 [32];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  ulong uVar72;
  undefined1 auVar88 [32];
  
  uVar55 = _UNK_005e4128;
  auVar53 = _UNK_005e39e0;
  if ((int)param_5 < 1) {
    return;
  }
  lVar56 = (long)param_2;
  lVar57 = (long)param_4;
  iVar62 = 0;
  iVar63 = 0;
  if (8 < param_5) {
    pauVar7 = (undefined1 (*) [32])(*param_3 + lVar57);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar57 + 3);
    lVar73 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar71 = param_5 - 1 >> 1;
    uVar72 = (ulong)uVar71;
    lVar68 = lVar73 + lVar57;
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar73 + 4);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar73 + 1);
    auVar87._8_8_ = param_3;
    auVar87._0_8_ = param_3;
    auVar88._16_8_ = param_3;
    auVar88._0_16_ = auVar87;
    auVar88._24_8_ = param_3;
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar68 + 4);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar68 + 1);
    puVar59 = *param_3 + lVar73;
    pauVar17 = (undefined1 (*) [32])(*param_1 + lVar56 + 4 + uVar72 * 4);
    pauVar18 = (undefined1 (*) [32])(*param_1 + lVar56 + 2 + uVar72 * 4);
    pauVar60 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar19 = (undefined1 (*) [32])(*param_1 + uVar72 * 4 + 4);
    pauVar20 = (undefined1 (*) [32])(*param_1 + uVar72 * 4 + 2);
    pauVar8 = (undefined1 (*) [32])(*param_3 + lVar57);
    pauVar21 = (undefined1 (*) [32])(*param_3 + lVar57 + 4);
    pauVar11 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar22 = (undefined1 (*) [32])(puVar59 + lVar57 + 6);
    pauVar23 = (undefined1 (*) [32])(puVar59 + lVar57 + 5);
    auVar80._8_8_ = 0;
    auVar80._0_8_ = *param_3 + lVar68;
    auVar81._8_8_ = 0;
    auVar81._0_8_ = puVar59;
    auVar76 = vpunpcklqdq_avx(auVar80,auVar81);
    auVar75._8_8_ = 0;
    auVar75._0_8_ = puVar59 + lVar57;
    auVar75 = vpunpcklqdq_avx(auVar81,auVar75);
    auVar82._8_8_ = 0;
    auVar82._0_8_ = puVar59;
    auVar80 = vpunpcklqdq_avx(auVar82,auVar80);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar73 + 3);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar57 + 5);
    auVar76 = ZEXT116(0) * auVar75 | ZEXT116(1) * auVar76;
    auVar81 = ZEXT116(0) * auVar80 | ZEXT116(1) * auVar75;
    auVar42._0_8_ = auVar76._0_8_ + _UNK_005e0d80;
    auVar42._8_8_ = auVar76._8_8_ + _UNK_005e0d88;
    auVar42._16_8_ = SUB168(ZEXT116(1) * auVar75,0) + _UNK_005e0d90;
    auVar42._24_8_ = SUB168(ZEXT116(1) * auVar75,8) + _UNK_005e0d98;
    auVar95._8_8_ = _UNK_005e43e0;
    auVar95._0_8_ = _UNK_005e43e0;
    auVar95._16_8_ = _UNK_005e43e0;
    auVar95._24_8_ = _UNK_005e43e0;
    auVar43._0_8_ = auVar81._0_8_ + _UNK_005e2bc0;
    auVar43._8_8_ = auVar81._8_8_ + _UNK_005e2bc8;
    auVar43._16_8_ = SUB168(ZEXT116(1) * auVar80,0) + _UNK_005e2bd0;
    auVar43._24_8_ = SUB168(ZEXT116(1) * auVar80,8) + _UNK_005e2bd8;
    auVar80 = vpaddq_avx(auVar80,_UNK_005b0da0);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar57 + 3);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar68 + 3);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar68 + 2);
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar73 + 5);
    pauVar30 = (undefined1 (*) [32])(*param_3 + lVar73 + 6);
    pauVar31 = (undefined1 (*) [32])(*param_3 + lVar73 + 2);
    auVar85._8_8_ = pauVar14;
    auVar85._0_8_ = pauVar14;
    auVar85._16_8_ = pauVar14;
    auVar85._24_8_ = pauVar14;
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar57);
    auVar76._8_8_ = 0;
    auVar76._0_8_ = pauVar9;
    auVar76 = vpunpcklqdq_avx(auVar87,auVar76);
    auVar84 = vpermq_avx2(ZEXT1632(auVar76),0x10);
    auVar37._0_8_ = auVar84._0_8_ + _UNK_005e2be0;
    auVar37._8_8_ = auVar84._8_8_ + _UNK_005e2be8;
    auVar37._16_8_ = auVar84._16_8_ + _UNK_005e2bf0;
    auVar37._24_8_ = auVar84._24_8_ + _UNK_005e2bf8;
    auVar42 = vpcmpgtq_avx2(auVar95 ^ auVar42,auVar95 ^ auVar88);
    auVar43 = vpcmpgtq_avx2(auVar95 ^ auVar43,auVar95 ^ auVar88);
    auVar42 = vpackssdw_avx2(auVar43,auVar42);
    pauVar32 = (undefined1 (*) [32])(*param_3 + lVar57 + 3);
    auVar43 = vpermq_avx2(auVar37,0xc5);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 4);
    auVar76 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar57 + 1) >> 8),
                                                 pauVar3 < pauVar31)),
                          (uint)((undefined1 (*) [32])(*param_3 + lVar57 + 1) < pauVar29),4);
    auVar76 = vpinsrb_avx(auVar76,(uint)(pauVar3 < pauVar27),8);
    auVar81 = vpinsrb_avx(auVar76,(uint)(pauVar1 < pauVar29),0xc);
    pauVar33 = (undefined1 (*) [32])(*param_3 + lVar57 + 4);
    auVar43 = vpblendd_avx2(auVar43,ZEXT1632(CONCAT88(pauVar33,auVar43._0_8_)),0xf);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar34 = (undefined1 (*) [32])(*param_3 + lVar57 + 1);
    auVar78._8_8_ = pauVar34;
    auVar78._0_8_ = pauVar34;
    auVar78._16_8_ = pauVar34;
    auVar78._24_8_ = pauVar34;
    auVar43 = vpblendd_avx2(auVar43,auVar78,0xc0);
    auVar76 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
    auVar42 = vpcmpgtq_avx2(auVar95 ^ auVar85,auVar95 ^ auVar43);
    pauVar35 = (undefined1 (*) [32])(*param_3 + lVar57 + 2);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar6 = (undefined1 (*) [32])(*param_3 + 2);
    auVar86._8_8_ = pauVar6;
    auVar86._0_8_ = pauVar6;
    auVar86._16_8_ = pauVar6;
    auVar86._24_8_ = pauVar6;
    auVar43 = vpblendd_avx2(ZEXT1632(CONCAT88(pauVar5,auVar37._16_8_)),auVar86,0x30);
    pauVar10 = (undefined1 (*) [32])(*param_1 + lVar56);
    pauVar36 = (undefined1 (*) [32])(*param_3 + lVar57 + 5);
    auVar94._8_8_ = pauVar36;
    auVar94._0_8_ = pauVar36;
    auVar94._16_8_ = pauVar36;
    auVar94._24_8_ = pauVar36;
    auVar43 = vpblendd_avx2(auVar43,auVar94,0xc0);
    auVar43 = vpcmpgtq_avx2(auVar95 ^ auVar85,auVar95 ^ auVar43);
    auVar42 = vpackssdw_avx2(auVar42,auVar43);
    auVar75 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
    auVar76 = vpand_avx(auVar76,auVar75);
    auVar84._8_8_ = pauVar30;
    auVar84._0_8_ = pauVar30;
    auVar84._16_8_ = pauVar30;
    auVar84._24_8_ = pauVar30;
    auVar75 = vpshufd_avx(auVar76,0xd8);
    auVar42 = vpblendd_avx2(ZEXT1632(auVar80),auVar84,0xc0);
    auVar42 = vpermq_avx2(auVar42,0xc4);
    auVar42 = vpcmpgtq_avx2(auVar95 ^ auVar42,auVar95 ^ auVar37);
    auVar76 = vpackssdw_avx(auVar42._0_16_,auVar42._16_16_);
    auVar76 = vpand_avx(auVar81,auVar76);
    auVar76 = vpshufb_avx(auVar76,_UNK_005b1c50);
    auVar76 = vpor_avx(auVar75,auVar76);
    auVar76 = vpblendd_avx2(auVar76,auVar75,0xc);
    auVar76 = vpsllw_avx(auVar76,0xf);
    iVar63 = iVar62;
    if (((((((((((((SUB161(auVar76 >> 0xf,0) & 1) == 0 && (SUB161(auVar76 >> 0x1f,0) & 1) == 0) &&
                 (SUB161(auVar76 >> 0x2f,0) & 1) == 0) && (SUB161(auVar76 >> 0x3f,0) & 1) == 0) &&
               (SUB161(auVar76 >> 0x4f,0) & 1) == 0) && (SUB161(auVar76 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar76 >> 0x6f,0) & 1) == 0) && -1 < auVar76[0xf]) &&
           (pauVar15 <= pauVar7 || pauVar16 <= pauVar12)) &&
          (pauVar13 <= pauVar7 || pauVar16 <= pauVar60)) &&
         ((((((((pauVar14 <= pauVar7 || pauVar16 <= param_3 &&
                (pauVar29 <= pauVar9 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               ((pauVar23 <= pauVar8 || pauVar16 <= pauVar21 &&
                ((pauVar31 <= pauVar9 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 1) &&
                 (pauVar28 <= pauVar9 || pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1))))
                ))) && (pauVar27 <= pauVar9 ||
                        pauVar16 <= (undefined1 (*) [32])(*param_3 + lVar57 + 2))) &&
             ((((((pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar57) ||
                   pauVar16 <= (undefined1 (*) [32])(*param_3 + 5) &&
                  (pauVar24 <= pauVar8 || pauVar16 <= pauVar11)) &&
                 (pauVar22 <= pauVar8 || pauVar16 <= pauVar25)) &&
                ((pauVar17 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
                 (pauVar19 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2))))) &&
               ((pauVar18 <= pauVar7 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar56) &&
                ((pauVar20 <= pauVar7 || pauVar16 <= param_1 &&
                 (pauVar13 <= pauVar12 || pauVar15 <= pauVar60)))))) &&
              (pauVar14 <= pauVar12 || pauVar15 <= param_3)))) &&
            (((((pauVar29 <= pauVar32 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 4) &&
                (pauVar23 <= pauVar26 || pauVar15 <= pauVar21)) &&
               (pauVar31 <= pauVar32 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 1))) &&
              ((pauVar28 <= pauVar32 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1) &&
               (pauVar27 <= pauVar32 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar57 + 2)))))
             && ((pauVar30 <= pauVar32 || pauVar15 <= pauVar1 &&
                 ((pauVar24 <= pauVar26 || pauVar15 <= pauVar11 &&
                  (pauVar22 <= pauVar26 || pauVar15 <= pauVar25)))))))) &&
           ((pauVar17 <= pauVar12 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
            (((pauVar19 <= pauVar12 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 2) &&
              (pauVar18 <= pauVar12 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar56))) &&
             (pauVar20 <= pauVar12 || pauVar15 <= param_1)))))) &&
          (((((pauVar14 <= pauVar60 || pauVar13 <= param_3 &&
              (pauVar29 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar23 <= pauVar60 || pauVar13 <= pauVar21 &&
              ((pauVar31 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 1) &&
               (pauVar28 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1))))))
             ) && (pauVar27 <= pauVar2 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar57 + 2)))
           && (((((pauVar30 <= pauVar2 || pauVar13 <= pauVar1 &&
                  (pauVar24 <= pauVar60 || pauVar13 <= pauVar11)) &&
                 (pauVar22 <= pauVar60 || pauVar13 <= pauVar25)) &&
                (((pauVar17 <= pauVar60 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2)
                  && (pauVar19 <= pauVar60 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                 (((pauVar18 <= pauVar60 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar56) &&
                   ((pauVar20 <= pauVar60 || pauVar13 <= param_1 &&
                    (pauVar17 <= param_3 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2)
                    )))) && (pauVar19 <= param_3 || pauVar14 <= (undefined1 (*) [32])(*param_1 + 2))
                  ))))) &&
               (((((pauVar18 <= param_3 || pauVar14 <= (undefined1 (*) [32])(*param_1 + lVar56) &&
                   (pauVar20 <= param_3 || pauVar14 <= param_1)) &&
                  (pauVar23 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar57 + 4)))
                 && ((pauVar24 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_3 + 2) &&
                     (pauVar22 <= pauVar3 ||
                      pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar57 + 5))))) &&
                ((pauVar17 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
                 ((pauVar19 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_1 + 2) &&
                  (pauVar18 <= pauVar3 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar56)))))))
               )))))))) &&
        ((((pauVar20 <= (undefined1 (*) [32])(*param_3 + 4) || pauVar29 <= param_1 &&
           ((((pauVar31 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 1) &&
              (pauVar28 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1))) &&
             (pauVar27 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar57 + 2))) &&
            (((pauVar30 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 5) &&
              (pauVar24 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             ((pauVar22 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_3 + lVar57 + 5) &&
              ((pauVar17 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
               (pauVar19 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_1 + 2))))))))))) &&
          (pauVar18 <= pauVar33 || pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar56))) &&
         (((((pauVar20 <= pauVar33 || pauVar23 <= param_1 &&
             (pauVar28 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar57 + 1))) &&
            (pauVar27 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar57 + 2))) &&
           (((pauVar30 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 5) &&
             (pauVar24 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 2))) &&
            ((pauVar22 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar57 + 5) &&
             ((pauVar17 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
              (pauVar19 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 2))))))))) &&
          ((pauVar18 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar56) &&
           (((((((pauVar20 <= pauVar4 || pauVar31 <= param_1 &&
                 (pauVar27 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar57 + 2)))
                && (pauVar30 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_3 + 5))) &&
               ((pauVar24 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar22 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar57 + 5))))
               ) && (pauVar17 <= pauVar34 ||
                     pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2))) &&
             (((pauVar19 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (pauVar18 <= pauVar34 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar56))) &&
              ((pauVar20 <= pauVar34 || pauVar28 <= param_1 &&
               (((pauVar30 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 5) &&
                 (pauVar24 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                (pauVar22 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar57 + 5))))
               ))))) &&
            ((pauVar17 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
             (pauVar19 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_1 + 2))))))))))))) &&
       (((pauVar18 <= pauVar35 || pauVar27 <= (undefined1 (*) [32])(*param_1 + lVar56) &&
         (((pauVar20 <= pauVar35 || pauVar27 <= param_1 &&
           (pauVar24 <= pauVar5 || pauVar30 <= pauVar6)) &&
          ((pauVar22 <= pauVar5 || pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar57 + 5) &&
           (((pauVar17 <= pauVar5 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
             (pauVar19 <= pauVar5 || pauVar30 <= (undefined1 (*) [32])(*param_1 + 2))) &&
            (pauVar18 <= pauVar5 || pauVar30 <= pauVar10)))))))) &&
        (((pauVar20 <= pauVar5 || pauVar30 <= param_1 &&
          (pauVar22 <= pauVar6 || pauVar24 <= pauVar36)) &&
         ((pauVar17 <= pauVar6 || pauVar24 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
          (((pauVar19 <= pauVar6 || pauVar24 <= (undefined1 (*) [32])(*param_1 + 2) &&
            (pauVar18 <= pauVar6 || pauVar24 <= pauVar10)) &&
           ((pauVar20 <= pauVar6 || pauVar24 <= param_1 &&
            ((((pauVar17 <= pauVar36 || pauVar22 <= (undefined1 (*) [32])(*param_1 + lVar56 + 2) &&
               (pauVar19 <= pauVar36 || pauVar22 <= (undefined1 (*) [32])(*param_1 + 2))) &&
              (pauVar18 <= pauVar36 || pauVar22 <= pauVar10)) &&
             (pauVar20 <= pauVar36 || pauVar22 <= param_1)))))))))))))) {
      uVar71 = uVar71 + 1;
      if (param_5 < 0x21) {
        lVar68 = 0;
      }
      else {
        uVar64 = 0x10;
        if ((uVar71 & 0xf) != 0) {
          uVar64 = (ulong)(uVar71 & 0xf);
        }
        lVar73 = 0;
        lVar68 = uVar71 - uVar64;
        pauVar60 = param_3;
        do {
          auVar54 = _UNK_005e3a00;
          auVar52 = _UNK_005e2dc0;
          auVar51 = _UNK_005e1920;
          auVar50 = _UNK_005e1860;
          auVar42 = *(undefined1 (*) [32])(*pauVar10 + lVar73 * 4);
          auVar43 = *(undefined1 (*) [32])(pauVar10[1] + lVar73 * 4);
          auVar46._8_8_ = uVar55;
          auVar46._0_8_ = uVar55;
          auVar46._16_8_ = uVar55;
          auVar46._24_8_ = uVar55;
          auVar37 = *(undefined1 (*) [32])(param_1[1] + lVar73 * 4);
          auVar84 = *(undefined1 (*) [32])(*param_1 + lVar73 * 4);
          auVar85 = vpshufb_avx2(auVar42,_UNK_005e1280);
          auVar78 = vpshufb_avx2(auVar43,_UNK_005e1280);
          auVar86 = vpshufb_avx2(auVar43,_UNK_005e2fa0);
          auVar88 = vpermd_avx2(auVar46,auVar78);
          auVar76 = vpunpckldq_avx(auVar85._0_16_,auVar85._16_16_);
          auVar94 = vpermd_avx2(auVar46,auVar85);
          auVar80 = vpblendd_avx2(auVar76,auVar88._0_16_,0xc);
          auVar85 = vpshufb_avx2(auVar37,_UNK_005e3640);
          auVar78 = vpshufb_avx2(auVar84,_UNK_005e3640);
          auVar45._0_4_ = auVar86._0_4_ + auVar85._0_4_;
          auVar45._4_4_ = auVar86._4_4_ + auVar85._4_4_;
          auVar45._8_4_ = auVar86._8_4_ + auVar85._8_4_;
          auVar45._12_4_ = auVar86._12_4_ + auVar85._12_4_;
          auVar45._16_4_ = auVar86._16_4_ + auVar85._16_4_;
          auVar45._20_4_ = auVar86._20_4_ + auVar85._20_4_;
          auVar45._24_4_ = auVar86._24_4_ + auVar85._24_4_;
          auVar45._28_4_ = auVar86._28_4_ + auVar85._28_4_;
          auVar85 = vpshufb_avx2(auVar42,_UNK_005e2fa0);
          auVar86 = vpblendd_avx2(auVar94,auVar88,0xc0);
          auVar41._0_4_ = auVar85._0_4_ + auVar78._0_4_;
          auVar41._4_4_ = auVar85._4_4_ + auVar78._4_4_;
          auVar41._8_4_ = auVar85._8_4_ + auVar78._8_4_;
          auVar41._12_4_ = auVar85._12_4_ + auVar78._12_4_;
          auVar41._16_4_ = auVar85._16_4_ + auVar78._16_4_;
          auVar41._20_4_ = auVar85._20_4_ + auVar78._20_4_;
          auVar41._24_4_ = auVar85._24_4_ + auVar78._24_4_;
          auVar41._28_4_ = auVar85._28_4_ + auVar78._28_4_;
          auVar78 = vpsrld_avx2(auVar45,9);
          auVar85 = vpshufb_avx2(auVar37,_UNK_005e1520);
          auVar94 = vpsrld_avx2(auVar41,9);
          auVar88 = vpermd_avx2(auVar46,auVar85);
          auVar85 = vpackusdw_avx2(auVar94,auVar78);
          auVar76 = vpackuswb_avx(auVar85._0_16_,auVar85._16_16_);
          auVar85 = vpshufb_avx2(auVar84,_UNK_005e1520);
          auVar78 = vpshufb_avx2(*(undefined1 (*) [32])(*param_1 + lVar73 * 4 + 2),_UNK_005e1520);
          auVar76 = vpshufd_avx(auVar76,0xd8);
          auVar75 = vpunpckldq_avx(auVar85._0_16_,auVar85._16_16_);
          auVar85 = vpermd_avx2(auVar46,auVar85);
          auVar91._16_16_ = ZEXT116(1) * auVar76;
          auVar91._0_16_ = ZEXT116(0) * auVar76 | ZEXT116(1) * auVar80;
          auVar80 = vpblendd_avx2(auVar75,auVar88._0_16_,0xc);
          auVar94 = vpblendd_avx2(ZEXT1632(auVar80),auVar86,0xf0);
          auVar86 = vpermq_avx2(auVar91,0xdd);
          auVar95 = vpblendd_avx2(auVar85,auVar88,0xc0);
          auVar85 = vpshufb_avx2(auVar86,_UNK_005e2c00);
          auVar81 = ZEXT116(0) * auVar80 | ZEXT116(1) * auVar76;
          auVar79._16_16_ = ZEXT116(1) * auVar80;
          auVar79._0_16_ = auVar81;
          auVar88 = vpshufb_avx2(auVar42,_UNK_005e1120);
          auVar86 = vpermq_avx2(auVar94,0xdd);
          auVar86 = vpshufb_avx2(auVar86,_UNK_005e3120);
          auVar85 = vpor_avx2(auVar85,auVar86);
          auVar76 = vpunpckldq_avx(auVar78._0_16_,auVar78._16_16_);
          auVar78 = vpshufb_avx2(*(undefined1 (*) [32])(param_1[1] + lVar73 * 4 + 2),_UNK_005e1520);
          auVar78 = vpermd_avx2(auVar46,auVar78);
          auVar76 = vpblendd_avx2(auVar76,auVar78._0_16_,0xc);
          auVar78 = vpermq_avx2(auVar94,0x88);
          auVar78 = vpshufb_avx2(auVar78,_UNK_005e1940);
          auVar86 = vpermq_avx2(auVar94,0xd8);
          auVar86 = vpshufb_avx2(auVar86,_UNK_005e2440);
          auVar45 = vpblendd_avx2(ZEXT1632(auVar76),auVar95,0xf0);
          auVar94 = vpermq_avx2(auVar45,0xdd);
          auVar94 = vpshufb_avx2(auVar94,_UNK_005e1d00);
          auVar85 = vpblendvb_avx2(auVar94,auVar85,auVar53);
          auVar94 = vpermq_avx2(auVar91,0x88);
          auVar94 = vpshufb_avx2(auVar94,_UNK_005e3840);
          auVar95 = vpermq_avx2(auVar91,0xd8);
          auVar95 = vpshufb_avx2(auVar95,_UNK_005e1720);
          auVar78 = vpor_avx2(auVar94,auVar78);
          auVar94 = vpermq_avx2(auVar45,0x88);
          auVar45 = vpermq_avx2(auVar45,0xd8);
          auVar86 = vpor_avx2(auVar95,auVar86);
          auVar75 = vpshufb_avx(*(undefined1 (*) [16])(param_1[1] + lVar73 * 4),_UNK_005b2230);
          auVar94 = vpshufb_avx2(auVar94,_UNK_005e1920);
          auVar78 = vpblendvb_avx2(auVar94,auVar78,_UNK_005e1860);
          auVar94 = vpshufb_avx2(auVar45,_UNK_005e3a00);
          auVar86 = vpblendvb_avx2(auVar94,auVar86,_UNK_005e2dc0);
          auVar76 = *(undefined1 (*) [16])(pauVar10[1] + lVar73 * 4);
          pauVar60[2] = auVar85;
          auVar85 = _UNK_005e2740;
          *pauVar60 = auVar78;
          lVar73 = lVar73 + 0x10;
          auVar76 = vpshufb_avx(auVar76,_UNK_005b1770);
          pauVar60[1] = auVar86;
          auVar95 = _UNK_005e3160;
          auVar94 = _UNK_005e0fa0;
          auVar37 = vpshufb_avx2(auVar37,auVar85);
          auVar76 = vpor_avx(auVar75,auVar76);
          auVar78 = vpermd_avx2(_UNK_005e0ac0,auVar88);
          auVar85 = vpshufb_avx2(auVar84,auVar85);
          auVar86 = vpermq_avx2(auVar37,0xa8);
          auVar37 = vpermq_avx2(auVar85,0x80);
          auVar89._16_16_ = ZEXT116(0) * ZEXT116(1) * auVar80 | ZEXT116(1) * auVar76;
          auVar89._0_16_ = ZEXT116(0) * auVar76 | ZEXT116(1) * auVar81;
          auVar37 = vpblendvb_avx2(auVar37,auVar78,_UNK_005e3820);
          auVar78 = vpermq_avx2(auVar79,0x88);
          auVar85 = vpshufb_avx2(auVar42,_UNK_005e3140);
          auVar42 = vpshufb_avx2(auVar78,auVar51);
          auVar42 = vpblendvb_avx2(auVar42,auVar37,auVar50);
          auVar37 = vpshufb_avx2(auVar84,_UNK_005e1d20);
          *(undefined1 (*) [32])(*pauVar60 + lVar57) = auVar42;
          auVar42 = vpor_avx2(auVar85,auVar37);
          auVar84 = vperm2i128_avx2(auVar42,auVar89,0x31);
          auVar42 = vpermq_avx2(auVar79,0xd8);
          auVar37 = vpermq_avx2(auVar79,0xdd);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e1d00);
          auVar42 = vpshufb_avx2(auVar42,auVar54);
          auVar42 = vpblendvb_avx2(auVar42,auVar84,auVar52);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e1960);
          *(undefined1 (*) [32])(pauVar60[1] + lVar57) = auVar42;
          auVar42 = vpermd_avx2(auVar94,auVar43);
          auVar42 = vpblendvb_avx2(auVar86,auVar42,auVar95);
          auVar42 = vpblendvb_avx2(auVar37,auVar42,auVar53);
          *(undefined1 (*) [32])(pauVar60[2] + lVar57) = auVar42;
          pauVar60 = pauVar60 + 3;
        } while (lVar68 != lVar73);
        if ((uint)uVar64 < 5) {
          param_3 = (undefined1 (*) [32])((long)param_3 + lVar68 * 6);
          param_1 = (undefined1 (*) [32])((long)param_1 + lVar68 * 4);
          iVar63 = (int)lVar68 * 2;
          goto code_r0x0041fd38;
        }
      }
      auVar82 = _UNK_005b2130;
      uVar49 = _UNK_005b1df0;
      uVar48 = _UNK_005b1390;
      auVar81 = _UNK_005b1100;
      uVar47 = _UNK_005b0f60;
      uVar64 = _UNK_005b06b0;
      auVar80 = _UNK_005b0590;
      auVar75 = _UNK_005b0460;
      auVar76 = _UNK_005b01a0;
      uVar61 = 4;
      if ((uVar71 & 3) != 0) {
        uVar61 = (ulong)(uVar71 & 3);
      }
      lVar74 = uVar71 - uVar61;
      lVar73 = ~uVar72 + lVar68 + uVar61;
      pauVar60 = (undefined1 (*) [32])((long)param_1 + lVar74 * 4);
      pauVar65 = (undefined1 (*) [16])(*param_1 + lVar68 * 4);
      pauVar11 = (undefined1 (*) [32])((long)param_3 + lVar74 * 6);
      pauVar58 = (undefined1 (*) [16])(*param_3 + lVar68 * 6);
      do {
        auVar87 = *(undefined1 (*) [16])(*pauVar65 + lVar56);
        auVar93 = *pauVar65;
        puVar59 = *pauVar65;
        pauVar65 = pauVar65 + 1;
        auVar38 = vpshufb_avx(auVar93,_UNK_005b1660);
        auVar39 = vpshufb_avx(auVar87,_UNK_005b0db0);
        auVar83 = ZEXT416(uVar47);
        auVar40 = vpshufb_avx(*(undefined1 (*) [16])(puVar59 + 2),auVar83);
        auVar77._0_4_ = auVar38._0_4_ + auVar39._0_4_;
        auVar77._4_4_ = auVar38._4_4_ + auVar39._4_4_;
        auVar77._8_4_ = auVar38._8_4_ + auVar39._8_4_;
        auVar77._12_4_ = auVar38._12_4_ + auVar39._12_4_;
        auVar38 = vpshufb_avx(auVar87,_UNK_005b2120);
        auVar77 = vpsrld_avx(auVar77,9);
        auVar39 = vpshufb_avx(auVar77,auVar83);
        auVar77 = vpshufb_avx(auVar39,auVar80);
        auVar77 = vpor_avx(auVar38,auVar77);
        auVar38 = vpshufb_avx(auVar93,auVar81);
        auVar83 = vpshufb_avx(auVar93,auVar83);
        auVar44 = vpblendd_avx2(auVar77,auVar38,4);
        auVar93 = vpunpckldq_avx(auVar40,auVar83);
        auVar40 = vpunpckldq_avx(auVar39,auVar83);
        auVar77 = vpshufb_avx(auVar93,auVar75);
        auVar38 = vpshufb_avx(auVar44,auVar76);
        auVar90._8_8_ = 0;
        auVar90._0_8_ = uVar49;
        auVar93 = vpshufb_avx(auVar93,auVar90);
        auVar92._8_8_ = 0;
        auVar92._0_8_ = uVar64;
        auVar39 = vpshufb_avx(auVar44,auVar92);
        auVar93 = vpor_avx(auVar93,auVar39);
        auVar77 = vpor_avx(auVar77,auVar38);
        *(long *)pauVar58[1] = auVar93._0_8_;
        auVar93._8_8_ = 0;
        auVar93._0_8_ = uVar48;
        auVar93 = vpshufb_avx(auVar87,auVar93);
        *pauVar58 = auVar77;
        auVar87 = vpshufb_avx(auVar87,auVar82);
        auVar77 = vpshufb_avx(auVar40,auVar75);
        auVar38 = vpshufb_avx(auVar40,auVar90);
        auVar93 = vpunpcklqdq_avx(auVar93,auVar83);
        auVar93 = vpblendd_avx2(auVar93,auVar87,8);
        auVar87 = vpshufb_avx(auVar93,auVar76);
        auVar93 = vpshufb_avx(auVar93,auVar92);
        auVar87 = vpor_avx(auVar77,auVar87);
        auVar93 = vpor_avx(auVar93,auVar38);
        *(long *)(pauVar58[1] + lVar57) = auVar93._0_8_;
        *(undefined1 (*) [16])(*pauVar58 + lVar57) = auVar87;
        pauVar58 = (undefined1 (*) [16])(pauVar58[1] + 8);
        lVar73 = lVar73 + 4;
        param_3 = pauVar11;
        param_1 = pauVar60;
        iVar63 = (int)lVar74 * 2;
      } while (lVar73 != 0);
    }
  }
code_r0x0041fd38:
  puVar66 = (undefined2 *)(*param_1 + 2);
  puVar59 = *param_3 + 5;
  do {
    uVar69 = *(undefined1 *)((long)puVar66 + lVar56);
    iVar63 = iVar63 + 2;
    puVar59[lVar57 + -5] = uVar69;
    puVar59[lVar57 + -2] = uVar69;
    puVar59[-2] = uVar69;
    puVar59[-5] = uVar69;
    puVar59[-1] = *(undefined1 *)puVar66;
    uVar67 = swap_bytes(*puVar66);
    uVar70 = swap_bytes(*(undefined2 *)((long)puVar66 + lVar56 + -2));
    uVar69 = (undefined1)((uint)uVar70 + (uint)uVar67 >> 9);
    puVar59[lVar57 + -1] = uVar69;
    puVar59[-4] = uVar69;
    puVar59[lVar57 + -4] = *(undefined1 *)((long)puVar66 + lVar56 + -2);
    uVar69 = *(undefined1 *)(puVar66 + -1);
    puVar66 = puVar66 + 2;
    puVar59[lVar57 + -3] = uVar69;
    *puVar59 = uVar69;
    puVar59[-3] = uVar69;
    puVar59[lVar57] = uVar69;
    puVar59 = puVar59 + 6;
  } while (iVar63 < (int)param_5);
  return;
}


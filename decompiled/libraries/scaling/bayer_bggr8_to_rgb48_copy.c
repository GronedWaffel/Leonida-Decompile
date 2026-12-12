/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr8_to_rgb48_copy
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
  long lVar8;
  undefined1 *puVar9;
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
  undefined1 (*pauVar37) [32];
  byte bVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined2 uVar47;
  long lVar48;
  undefined1 (*pauVar49) [32];
  ushort *puVar50;
  ulong uVar51;
  int iVar52;
  uint uVar54;
  undefined1 (*pauVar55) [32];
  byte *pbVar56;
  uint uVar57;
  ushort uVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [16];
  undefined1 auVar78 [32];
  undefined1 auVar79 [64];
  undefined1 auVar80 [64];
  undefined1 auVar81 [32];
  int iVar53;
  undefined1 auVar77 [32];
  
  uVar47 = _UNK_00f1c2e4;
  auVar46 = _UNK_005e37a0;
  auVar45 = _UNK_005e29a0;
  auVar44 = _UNK_005e10c0;
  if (0 < (int)param_5) {
    lVar61 = (long)param_2;
    iVar52 = 0;
    iVar53 = 0;
    lVar48 = (long)(param_4 / 2);
    pauVar49 = param_3;
    pauVar55 = param_1;
    if (0x1c0 < param_5) {
      uVar51 = (ulong)(param_5 - 1 & 0xfffffffe);
      uVar57 = param_5 - 1 >> 1;
      pauVar14 = (undefined1 (*) [32])(*param_1 + uVar51 + 2);
      auVar76._8_8_ = param_3;
      auVar76._0_8_ = param_3;
      auVar77._16_8_ = param_3;
      auVar77._0_16_ = auVar76;
      auVar77._24_8_ = param_3;
      lVar60 = (ulong)uVar57 * 0xc;
      lVar59 = lVar60 + lVar48 * 2;
      puVar9 = *param_3 + lVar60;
      pauVar15 = (undefined1 (*) [32])(*param_3 + lVar60 + 8);
      pauVar16 = (undefined1 (*) [32])(*param_1 + uVar51 + 1);
      pauVar17 = (undefined1 (*) [32])(*param_3 + lVar59 + 2);
      pauVar18 = (undefined1 (*) [32])(*param_3 + lVar59 + 8);
      pauVar10 = (undefined1 (*) [32])(*param_3 + lVar48 * 2);
      pauVar19 = (undefined1 (*) [32])(*param_1 + lVar61 + 2 + uVar51);
      pauVar20 = (undefined1 (*) [32])(*param_1 + lVar61 + 1 + uVar51);
      pauVar1 = (undefined1 (*) [32])(*param_3 + 6);
      pauVar21 = (undefined1 (*) [32])(*param_3 + lVar60 + 2);
      pauVar22 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 6);
      pauVar2 = (undefined1 (*) [32])(*param_3 + 4);
      pauVar11 = (undefined1 (*) [32])(*param_3 + lVar48 * 2);
      pauVar23 = (undefined1 (*) [32])(*param_3 + lVar60 + 6);
      pauVar24 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10);
      pauVar25 = (undefined1 (*) [32])(puVar9 + lVar48 * 2 + 10);
      pauVar26 = (undefined1 (*) [32])(puVar9 + lVar48 * 2 + 0xc);
      pauVar27 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8);
      auVar64._8_8_ = 0;
      auVar64._0_8_ = *param_3 + lVar59;
      auVar66._8_8_ = 0;
      auVar66._0_8_ = puVar9;
      auVar63 = vpunpcklqdq_avx(auVar64,auVar66);
      auVar62._8_8_ = 0;
      auVar62._0_8_ = puVar9 + lVar48 * 2;
      auVar62 = vpunpcklqdq_avx(auVar66,auVar62);
      auVar67._8_8_ = 0;
      auVar67._0_8_ = puVar9;
      auVar64 = vpunpcklqdq_avx(auVar67,auVar64);
      auVar63 = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar63;
      auVar66 = ZEXT116(0) * auVar64 | ZEXT116(1) * auVar62;
      auVar40._0_8_ = auVar63._0_8_ + _UNK_005e0e00;
      auVar40._8_8_ = auVar63._8_8_ + _UNK_005e0e08;
      auVar40._16_8_ = SUB168(ZEXT116(1) * auVar62,0) + _UNK_005e0e10;
      auVar40._24_8_ = SUB168(ZEXT116(1) * auVar62,8) + _UNK_005e0e18;
      auVar81._8_8_ = _UNK_005e43e0;
      auVar81._0_8_ = _UNK_005e43e0;
      auVar81._16_8_ = _UNK_005e43e0;
      auVar81._24_8_ = _UNK_005e43e0;
      auVar41._0_8_ = auVar66._0_8_ + _UNK_005e2fe0;
      auVar41._8_8_ = auVar66._8_8_ + _UNK_005e2fe8;
      auVar41._16_8_ = SUB168(ZEXT116(1) * auVar64,0) + _UNK_005e2ff0;
      auVar41._24_8_ = SUB168(ZEXT116(1) * auVar64,8) + _UNK_005e2ff8;
      auVar64 = vpaddq_avx(auVar64,_UNK_005b1240);
      pauVar12 = (undefined1 (*) [32])(*param_3 + lVar48 * 2);
      auVar63._8_8_ = 0;
      auVar63._0_8_ = pauVar12;
      auVar63 = vpunpcklqdq_avx(auVar76,auVar63);
      auVar68 = vpermq_avx2(ZEXT1632(auVar63),0x10);
      auVar42._0_8_ = auVar68._0_8_ + _UNK_005e1d40;
      auVar42._8_8_ = auVar68._8_8_ + _UNK_005e1d48;
      auVar42._16_8_ = auVar68._16_8_ + _UNK_005e1d50;
      auVar42._24_8_ = auVar68._24_8_ + _UNK_005e1d58;
      auVar40 = vpcmpgtq_avx2(auVar81 ^ auVar40,auVar81 ^ auVar77);
      auVar41 = vpcmpgtq_avx2(auVar81 ^ auVar41,auVar81 ^ auVar77);
      auVar40 = vpackssdw_avx2(auVar41,auVar40);
      pauVar28 = (undefined1 (*) [32])(*param_3 + lVar60 + 10);
      pauVar29 = (undefined1 (*) [32])(*param_3 + lVar60 + 4);
      auVar71._8_8_ = pauVar21;
      auVar71._0_8_ = pauVar21;
      auVar71._16_8_ = pauVar21;
      auVar71._24_8_ = pauVar21;
      auVar41 = vpermq_avx2(auVar42,0xc5);
      pauVar30 = (undefined1 (*) [32])(*param_3 + lVar59 + 4);
      pauVar31 = (undefined1 (*) [32])(*param_3 + lVar59 + 6);
      pauVar32 = (undefined1 (*) [32])(*param_3 + lVar60 + 0xc);
      pauVar33 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2);
      pauVar3 = (undefined1 (*) [32])(*param_3 + 10);
      pauVar4 = (undefined1 (*) [32])(*param_3 + 8);
      auVar63 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar48 * 2 + 8) >> 8),
                                                   pauVar4 < pauVar29)),(uint)(pauVar33 < pauVar28),
                            4);
      auVar63 = vpinsrb_avx(auVar63,(uint)(pauVar4 < pauVar31),8);
      auVar66 = vpinsrb_avx(auVar63,(uint)(pauVar3 < pauVar28),0xc);
      pauVar34 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8);
      auVar41 = vpblendd_avx2(auVar41,ZEXT1632(CONCAT88(pauVar34,auVar41._0_8_)),0xf);
      pauVar5 = (undefined1 (*) [32])(*param_3 + 2);
      pauVar35 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2);
      auVar73._8_8_ = pauVar35;
      auVar73._0_8_ = pauVar35;
      auVar73._16_8_ = pauVar35;
      auVar73._24_8_ = pauVar35;
      pauVar36 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4);
      auVar41 = vpblendd_avx2(auVar41,auVar73,0xc0);
      auVar63 = vpackssdw_avx(auVar40._0_16_,auVar40._16_16_);
      auVar40 = vpcmpgtq_avx2(auVar81 ^ auVar71,auVar81 ^ auVar41);
      pauVar37 = (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10);
      pauVar6 = (undefined1 (*) [32])(*param_3 + 4);
      auVar78._8_8_ = pauVar37;
      auVar78._0_8_ = pauVar37;
      auVar78._16_8_ = pauVar37;
      auVar78._24_8_ = pauVar37;
      auVar74._8_8_ = pauVar6;
      auVar74._0_8_ = pauVar6;
      auVar74._16_8_ = pauVar6;
      auVar74._24_8_ = pauVar6;
      pauVar7 = (undefined1 (*) [32])(*param_3 + 10);
      auVar41 = vpblendd_avx2(ZEXT1632(CONCAT88(pauVar7,auVar42._16_8_)),auVar74,0x30);
      auVar41 = vpblendd_avx2(auVar41,auVar78,0xc0);
      auVar41 = vpcmpgtq_avx2(auVar81 ^ auVar71,auVar81 ^ auVar41);
      auVar40 = vpackssdw_avx2(auVar40,auVar41);
      auVar62 = vpackssdw_avx(auVar40._0_16_,auVar40._16_16_);
      auVar63 = vpand_avx(auVar63,auVar62);
      auVar68._8_8_ = pauVar32;
      auVar68._0_8_ = pauVar32;
      auVar68._16_8_ = pauVar32;
      auVar68._24_8_ = pauVar32;
      auVar62 = vpshufd_avx(auVar63,0xd8);
      auVar40 = vpblendd_avx2(ZEXT1632(auVar64),auVar68,0xc0);
      auVar40 = vpermq_avx2(auVar40,0xc4);
      auVar40 = vpcmpgtq_avx2(auVar81 ^ auVar40,auVar81 ^ auVar42);
      auVar63 = vpackssdw_avx(auVar40._0_16_,auVar40._16_16_);
      auVar63 = vpand_avx(auVar66,auVar63);
      auVar63 = vpshufb_avx(auVar63,_UNK_005b1c50);
      pauVar13 = (undefined1 (*) [32])(*param_1 + lVar61);
      auVar63 = vpor_avx(auVar62,auVar63);
      auVar63 = vpblendd_avx2(auVar63,auVar62,0xc);
      auVar63 = vpsllw_avx(auVar63,0xf);
      if (((((((((((((SUB161(auVar63 >> 0xf,0) & 1) == 0 && (SUB161(auVar63 >> 0x1f,0) & 1) == 0) &&
                   (SUB161(auVar63 >> 0x2f,0) & 1) == 0) && (SUB161(auVar63 >> 0x3f,0) & 1) == 0) &&
                 (SUB161(auVar63 >> 0x4f,0) & 1) == 0) && (SUB161(auVar63 >> 0x5f,0) & 1) == 0) &&
               (SUB161(auVar63 >> 0x6f,0) & 1) == 0) && -1 < auVar63[0xf]) &&
             (pauVar18 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 6)))
            && (iVar52 = iVar53, pauVar15 <= pauVar10 || pauVar17 <= pauVar1)) &&
           ((((((((pauVar21 <= pauVar10 || pauVar17 <= param_3 &&
                  (pauVar28 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 8))) &&
                 ((pauVar25 <= pauVar11 || pauVar17 <= pauVar27 &&
                  ((pauVar29 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 2) &&
                   (pauVar30 <= pauVar12 ||
                    pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2))))))) &&
                (pauVar31 <= pauVar12 ||
                 pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4))) &&
               ((((((pauVar32 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 10) &&
                    (pauVar23 <= pauVar11 || pauVar17 <= pauVar2)) &&
                   (pauVar26 <= pauVar11 || pauVar17 <= pauVar24)) &&
                  ((pauVar19 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1)
                   && (pauVar14 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 1)))))
                 && ((pauVar20 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar61)
                     && ((pauVar16 <= pauVar10 || pauVar17 <= param_1 &&
                         (pauVar15 <= pauVar22 || pauVar18 <= pauVar1)))))) &&
                (pauVar21 <= pauVar22 || pauVar18 <= param_3)))) &&
              (((((pauVar28 <= pauVar22 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 8) &&
                  (pauVar25 <= pauVar22 || pauVar18 <= pauVar27)) &&
                 (pauVar29 <= pauVar22 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                ((pauVar30 <= pauVar22 || pauVar18 <= pauVar33 &&
                 (pauVar31 <= pauVar22 ||
                  pauVar18 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4))))) &&
               ((pauVar32 <= pauVar22 || pauVar18 <= pauVar3 &&
                ((pauVar23 <= pauVar22 || pauVar18 <= pauVar2 &&
                 (pauVar26 <= pauVar22 || pauVar18 <= pauVar24)))))))) &&
             ((pauVar19 <= pauVar22 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1) &&
              (((pauVar14 <= pauVar22 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 1) &&
                (pauVar20 <= pauVar22 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar61))) &&
               (pauVar16 <= pauVar22 || pauVar18 <= param_1)))))) &&
            (((((pauVar21 <= pauVar1 || pauVar15 <= param_3 &&
                (pauVar28 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 8))) &&
               ((pauVar25 <= pauVar1 || pauVar15 <= pauVar27 &&
                ((pauVar29 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_3 + 2) &&
                 (pauVar30 <= pauVar1 || pauVar15 <= pauVar33)))))) &&
              (pauVar31 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4)))
             && (((((pauVar32 <= pauVar1 || pauVar15 <= pauVar3 &&
                    (pauVar23 <= pauVar1 || pauVar15 <= pauVar2)) &&
                   (pauVar26 <= pauVar1 || pauVar15 <= pauVar24)) &&
                  (((pauVar19 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1)
                    && (pauVar14 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                   (((pauVar20 <= pauVar1 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar61) &&
                     ((pauVar16 <= pauVar1 || pauVar15 <= param_1 &&
                      (pauVar19 <= param_3 ||
                       pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1))))) &&
                    (pauVar14 <= param_3 || pauVar21 <= (undefined1 (*) [32])(*param_1 + 1))))))) &&
                 (((((pauVar20 <= param_3 || pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar61) &&
                     (pauVar16 <= param_3 || pauVar21 <= param_1)) &&
                    (pauVar25 <= pauVar4 ||
                     pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 8))) &&
                   ((pauVar23 <= pauVar4 || pauVar28 <= (undefined1 (*) [32])(*param_3 + 4) &&
                    (pauVar26 <= pauVar4 ||
                     pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))))) &&
                  ((pauVar19 <= pauVar4 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1)
                   && ((pauVar14 <= pauVar4 || pauVar28 <= (undefined1 (*) [32])(*param_1 + 1) &&
                       (pauVar20 <= pauVar4 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar61))
                       ))))))))))))) &&
          ((((pauVar16 <= pauVar4 || pauVar28 <= param_1 &&
             ((((pauVar29 <= pauVar34 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar30 <= pauVar34 ||
                 pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2))) &&
               (pauVar31 <= pauVar34 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4)
               )) && (((pauVar32 <= pauVar34 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 10) &&
                       (pauVar23 <= pauVar34 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                      ((pauVar26 <= pauVar34 ||
                        pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10) &&
                       ((pauVar19 <= pauVar34 ||
                         pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1) &&
                        (pauVar14 <= pauVar34 || pauVar25 <= (undefined1 (*) [32])(*param_1 + 1)))))
                      )))))) &&
            (pauVar20 <= pauVar34 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar61))) &&
           (((((pauVar16 <= pauVar34 || pauVar25 <= param_1 &&
               (pauVar30 <= pauVar5 || pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 2))
               ) && (pauVar31 <= pauVar5 ||
                     pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 4))) &&
             (((pauVar32 <= pauVar5 || pauVar29 <= (undefined1 (*) [32])(*param_3 + 10) &&
               (pauVar23 <= pauVar5 || pauVar29 <= (undefined1 (*) [32])(*param_3 + 4))) &&
              ((pauVar26 <= pauVar5 || pauVar29 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10)
               && ((pauVar19 <= pauVar5 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1)
                   && (pauVar14 <= pauVar5 || pauVar29 <= (undefined1 (*) [32])(*param_1 + 1))))))))
             ) && ((pauVar20 <= pauVar5 || pauVar29 <= (undefined1 (*) [32])(*param_1 + lVar61) &&
                   (((((((pauVar16 <= pauVar5 || pauVar29 <= param_1 &&
                         (pauVar31 <= pauVar35 || pauVar30 <= pauVar36)) &&
                        (pauVar32 <= pauVar35 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 10)))
                       && ((pauVar23 <= pauVar35 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 4)
                           && (pauVar26 <= pauVar35 ||
                               pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))))) &&
                      (pauVar19 <= pauVar35 ||
                       pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1))) &&
                     (((pauVar14 <= pauVar35 || pauVar30 <= (undefined1 (*) [32])(*param_1 + 1) &&
                       (pauVar20 <= pauVar35 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar61)
                       )) && ((pauVar16 <= pauVar35 || pauVar30 <= param_1 &&
                              (((pauVar32 <= pauVar36 ||
                                 pauVar31 <= (undefined1 (*) [32])(*param_3 + 10) &&
                                (pauVar23 <= pauVar36 ||
                                 pauVar31 <= (undefined1 (*) [32])(*param_3 + 4))) &&
                               (pauVar26 <= pauVar36 ||
                                pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar48 * 2 + 10))))))))
                     ) && ((pauVar19 <= pauVar36 ||
                            pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1) &&
                           (pauVar14 <= pauVar36 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 1))
                           ))))))))))) &&
         (((pauVar20 <= pauVar36 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar61) &&
           (((pauVar16 <= pauVar36 || pauVar31 <= param_1 &&
             (pauVar23 <= pauVar7 || pauVar32 <= pauVar6)) &&
            ((pauVar26 <= pauVar7 || pauVar32 <= pauVar37 &&
             (((pauVar19 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1) &&
               (pauVar14 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_1 + 1))) &&
              (pauVar20 <= pauVar7 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar61)))))))))
          && (((pauVar16 <= (undefined1 (*) [32])(*param_3 + 10) || pauVar32 <= param_1 &&
               (pauVar26 <= pauVar6 || pauVar23 <= pauVar37)) &&
              ((pauVar19 <= pauVar6 || pauVar23 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1) &&
               (((pauVar14 <= pauVar6 || pauVar23 <= (undefined1 (*) [32])(*param_1 + 1) &&
                 (pauVar20 <= pauVar6 || pauVar23 <= pauVar13)) &&
                ((pauVar16 <= pauVar6 || pauVar23 <= param_1 &&
                 ((((pauVar19 <= pauVar37 ||
                     pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar61 + 1) &&
                    (pauVar14 <= pauVar37 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                   (pauVar20 <= pauVar37 || pauVar26 <= pauVar13)) &&
                  (pauVar16 <= pauVar37 || pauVar26 <= param_1)))))))))))))) {
        uVar57 = uVar57 + 1;
        uVar54 = uVar57 & 7;
        uVar51 = 8;
        if (uVar54 != 0) {
          uVar51 = (ulong)uVar54;
        }
        lVar59 = 0;
        lVar60 = uVar57 - uVar51;
        iVar52 = (int)lVar60 * 2;
        pauVar55 = (undefined1 (*) [32])((long)param_1 + lVar60 * 2);
        pauVar49 = (undefined1 (*) [32])((long)param_3 + lVar60 * 0xc);
        auVar79 = ZEXT864(pauVar37);
        do {
          auVar81 = _UNK_005e2940;
          auVar43._2_2_ = uVar47;
          auVar43._0_2_ = uVar47;
          auVar43._4_2_ = uVar47;
          auVar43._6_2_ = uVar47;
          auVar43._8_2_ = uVar47;
          auVar43._10_2_ = uVar47;
          auVar43._12_2_ = uVar47;
          auVar43._14_2_ = uVar47;
          auVar66 = vpshufb_avx(*(undefined1 (*) [16])(*pauVar13 + lVar59 * 2),_UNK_005b17c0);
          auVar63 = vpand_avx(auVar43,*(undefined1 (*) [16])(*param_1 + lVar59 * 2 + 1));
          auVar80._16_48_ = auVar79._16_48_;
          auVar80._0_16_ = vpsrlw_avx(*(undefined1 (*) [16])(*pauVar13 + lVar59 * 2),8);
          lVar8 = lVar59 * 2;
          lVar59 = lVar59 + 8;
          auVar67 = vpshufb_avx(*(undefined1 (*) [16])(*param_1 + lVar8),_UNK_005b2400);
          auVar62 = vpand_avx(*(undefined1 (*) [16])(*param_1 + lVar8),auVar43);
          auVar64 = vpand_avx(auVar66,auVar67);
          auVar75._16_16_ = ZEXT116(1) * auVar80._0_16_;
          auVar75._0_16_ = ZEXT116(0) * auVar80._0_16_ | ZEXT116(1) * auVar62;
          auVar69._16_16_ = ZEXT116(1) * auVar62;
          auVar69._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar63;
          auVar63 = vpsrlw_avx(auVar66 ^ auVar67,1);
          auVar63 = vpand_avx(auVar63,_UNK_005b00f0);
          auVar40 = vpermq_avx2(auVar75,0x88);
          auVar40 = vpshufb_avx2(auVar40,_UNK_005e2c80);
          auVar41 = vpermq_avx2(auVar75,0xd8);
          auVar41 = vpshufb_avx2(auVar41,_UNK_005e3a40);
          auVar68 = vpermq_avx2(auVar69,0xd8);
          auVar42 = vpermq_avx2(auVar75,0xdd);
          auVar42 = vpshufb_avx2(auVar42,_UNK_005e3000);
          auVar68 = vpshufb_avx2(auVar68,_UNK_005e2940);
          auVar39[0] = auVar63[0] + auVar64[0];
          auVar39[1] = auVar63[1] + auVar64[1];
          auVar39[2] = auVar63[2] + auVar64[2];
          auVar39[3] = auVar63[3] + auVar64[3];
          auVar39[4] = auVar63[4] + auVar64[4];
          auVar39[5] = auVar63[5] + auVar64[5];
          auVar39[6] = auVar63[6] + auVar64[6];
          auVar39[7] = auVar63[7] + auVar64[7];
          auVar39[8] = auVar63[8] + auVar64[8];
          auVar39[9] = auVar63[9] + auVar64[9];
          auVar39[10] = auVar63[10] + auVar64[10];
          auVar39[0xb] = auVar63[0xb] + auVar64[0xb];
          auVar39[0xc] = auVar63[0xc] + auVar64[0xc];
          auVar39[0xd] = auVar63[0xd] + auVar64[0xd];
          auVar39[0xe] = auVar63[0xe] + auVar64[0xe];
          auVar39[0xf] = auVar63[0xf] + auVar64[0xf];
          auVar63 = vpmovzxbw_avx(auVar39);
          auVar72._16_16_ = ZEXT116(0) * auVar79._16_16_ | ZEXT116(1) * auVar63;
          auVar72._0_16_ = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar80._0_16_;
          auVar65._16_16_ = ZEXT116(1) * auVar62;
          auVar65._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar63;
          auVar71 = vpermq_avx2(auVar72,0x88);
          auVar71 = vpshufb_avx2(auVar71,_UNK_005e1740);
          auVar73 = vpermq_avx2(auVar69,0x88);
          auVar77 = vpermq_avx2(auVar69,0xdd);
          auVar74 = vpblendd_avx2(auVar71,auVar40,0x92);
          auVar71 = vpshufb_avx2(auVar73,auVar46);
          auVar73 = vpshufb_avx2(auVar77,auVar44);
          auVar71 = vpblendd_avx2(auVar74,auVar71,0x24);
          auVar74 = vpermq_avx2(auVar72,0xd8);
          auVar77 = vpermq_avx2(auVar72,0xdd);
          *param_3 = auVar71;
          auVar69 = _UNK_005e3f60;
          auVar78 = vpermq_avx2(auVar65,0x88);
          auVar71 = vpshufb_avx2(auVar74,auVar45);
          auVar74 = vpblendd_avx2(auVar71,auVar41,0x24);
          auVar71 = vpshufb_avx2(auVar78,auVar46);
          auVar68 = vpblendd_avx2(auVar74,auVar68,0x49);
          param_3[1] = auVar68;
          auVar68 = vpshufb_avx2(auVar77,auVar69);
          auVar68 = vpblendd_avx2(auVar42,auVar68,0x24);
          auVar68 = vpblendd_avx2(auVar68,auVar73,0x92);
          param_3[2] = auVar68;
          auVar63 = vpmovzxbw_avx(auVar66);
          auVar70._16_16_ = ZEXT116(0) * auVar79._16_16_ | ZEXT116(1) * auVar63;
          auVar70._0_16_ = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar80._0_16_;
          auVar68 = vpermq_avx2(auVar70,0x88);
          auVar68 = vpshufb_avx2(auVar68,_UNK_005e1740);
          auVar40 = vpblendd_avx2(auVar68,auVar40,0x92);
          auVar40 = vpblendd_avx2(auVar40,auVar71,0x24);
          auVar68 = vpermq_avx2(auVar70,0xd8);
          auVar71 = vpermq_avx2(auVar70,0xdd);
          *(undefined1 (*) [32])(*param_3 + lVar48 * 2) = auVar40;
          auVar40 = vpshufb_avx2(auVar68,auVar45);
          auVar68 = vpshufb_avx2(auVar71,auVar69);
          auVar71 = vpblendd_avx2(auVar40,auVar41,0x24);
          auVar41 = vpermq_avx2(auVar65,0xd8);
          auVar40 = vpermq_avx2(auVar65,0xdd);
          auVar42 = vpblendd_avx2(auVar42,auVar68,0x24);
          auVar40 = vpshufb_avx2(auVar40,auVar44);
          auVar41 = vpshufb_avx2(auVar41,auVar81);
          auVar41 = vpblendd_avx2(auVar71,auVar41,0x49);
          auVar40 = vpblendd_avx2(auVar42,auVar40,0x92);
          *(undefined1 (*) [32])(param_3[2] + lVar48 * 2) = auVar40;
          *(undefined1 (*) [32])(param_3[1] + lVar48 * 2) = auVar41;
          param_3 = param_3 + 3;
          auVar79 = auVar80;
        } while (lVar60 != lVar59);
      }
    }
    puVar50 = (ushort *)(*pauVar49 + 10);
    pbVar56 = *pauVar55 + 1;
    do {
      bVar38 = pbVar56[lVar61];
      iVar52 = iVar52 + 2;
      puVar50[lVar48 + -5] = (ushort)bVar38;
      puVar50[lVar48 + -2] = (ushort)bVar38;
      puVar50[-2] = (ushort)bVar38;
      *(ushort *)*(undefined1 (*) [32])(puVar50 + -5) = (ushort)bVar38;
      puVar50[-1] = (ushort)*pbVar56;
      uVar58 = (ushort)((uint)pbVar56[lVar61 + -1] + (uint)*pbVar56 >> 1);
      puVar50[lVar48 + -1] = uVar58;
      puVar50[-4] = uVar58;
      puVar50[lVar48 + -4] = (ushort)pbVar56[lVar61 + -1];
      bVar38 = pbVar56[-1];
      pbVar56 = pbVar56 + 2;
      puVar50[lVar48 + -3] = (ushort)bVar38;
      *puVar50 = (ushort)bVar38;
      puVar50[-3] = (ushort)bVar38;
      puVar50[lVar48] = (ushort)bVar38;
      puVar50 = puVar50 + 6;
    } while (iVar52 < (int)param_5);
  }
  return;
}


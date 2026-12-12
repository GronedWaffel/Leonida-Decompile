/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg16le_to_rgb24_copy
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
  undefined1 (*pauVar37) [32];
  undefined1 (*pauVar38) [32];
  undefined1 (*pauVar39) [32];
  undefined1 (*pauVar40) [32];
  undefined1 (*pauVar41) [32];
  undefined1 *puVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  long lVar52;
  long lVar53;
  undefined1 (*pauVar54) [16];
  undefined1 (*pauVar55) [32];
  undefined1 *puVar56;
  ulong uVar57;
  ulong uVar58;
  int iVar59;
  int iVar60;
  ulong uVar61;
  undefined1 (*pauVar62) [16];
  undefined1 (*pauVar63) [32];
  long lVar64;
  undefined1 uVar65;
  uint uVar66;
  ulong uVar68;
  long lVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [32];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  undefined1 auVar83 [16];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [16];
  undefined1 auVar87 [32];
  undefined1 auVar88 [32];
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 auVar91 [32];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  ulong uVar67;
  
  auVar51 = _UNK_005e2f00;
  auVar50 = _UNK_005e2dc0;
  if ((int)param_5 < 1) {
    return;
  }
  lVar52 = (long)param_2;
  lVar53 = (long)param_4;
  iVar59 = 0;
  pauVar55 = param_3;
  pauVar63 = param_1;
  iVar60 = 0;
  if (8 < param_5) {
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar53);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar53 + 3);
    lVar69 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar66 = param_5 - 1 >> 1;
    uVar67 = (ulong)uVar66;
    lVar64 = lVar69 + lVar53;
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar69 + 1);
    auVar82._8_8_ = param_3;
    auVar82._0_8_ = param_3;
    auVar82._16_8_ = param_3;
    auVar82._24_8_ = param_3;
    auVar71._0_8_ = *param_3 + _UNK_005e0ae0;
    auVar71._8_8_ = *param_3 + _UNK_005e0ae8;
    auVar71._16_8_ = *param_3 + _UNK_005e0af0;
    auVar71._24_8_ = *param_3 + _UNK_005e0af8;
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar64 + 4);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar64 + 1);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar69 + 4);
    pauVar19 = (undefined1 (*) [32])(*param_1 + lVar52 + 2 + uVar67 * 4);
    pauVar20 = (undefined1 (*) [32])(*param_1 + lVar52 + 4 + uVar67 * 4);
    pauVar21 = (undefined1 (*) [32])(*param_1 + uVar67 * 4 + 2);
    pauVar22 = (undefined1 (*) [32])(*param_1 + uVar67 * 4 + 4);
    pauVar23 = (undefined1 (*) [32])(*param_1 + lVar52 + 2);
    auVar73._8_8_ = pauVar15;
    auVar73._0_8_ = pauVar15;
    auVar73._16_8_ = pauVar15;
    auVar73._24_8_ = pauVar15;
    pauVar1 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar53);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar53 + 4);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar69 + 3);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar64 + 5);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar53 + 3);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar53 + 6 + lVar69);
    puVar56 = *param_3 + lVar69;
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar53 + 5);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar53);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar30 = (undefined1 (*) [32])(*param_3 + lVar69 + 2);
    pauVar31 = (undefined1 (*) [32])(*param_3 + lVar69 + 5);
    pauVar32 = (undefined1 (*) [32])(*param_3 + lVar69 + lVar53 + 2);
    pauVar33 = (undefined1 (*) [32])(*param_3 + lVar53 + 3 + lVar69);
    pauVar34 = (undefined1 (*) [32])(*param_3 + lVar53 + 2);
    pauVar35 = (undefined1 (*) [32])(*param_3 + lVar69 + 6);
    pauVar36 = (undefined1 (*) [32])(*param_3 + lVar53 + 1);
    pauVar37 = (undefined1 (*) [32])(*param_3 + lVar53 + 3);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 3);
    auVar70 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar53 + 4) >> 8),
                                                 pauVar36 < pauVar30)),(uint)(pauVar4 < pauVar31),4)
    ;
    auVar70 = vpinsrb_avx(auVar70,(uint)(pauVar34 < pauVar30),8);
    auVar43 = vpinsrb_avx(auVar70,(uint)(pauVar4 < pauVar35),0xc);
    pauVar38 = (undefined1 (*) [32])(*param_3 + lVar53 + 4);
    pauVar39 = (undefined1 (*) [32])(*param_3 + lVar53 + 1);
    pauVar6 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar40 = (undefined1 (*) [32])(*param_3 + lVar53 + 2);
    pauVar7 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar8 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar13 = (undefined1 (*) [32])(*param_1 + lVar52);
    pauVar9 = (undefined1 (*) [32])(*param_1 + 2);
    pauVar41 = (undefined1 (*) [32])(*param_3 + lVar53 + 5);
    puVar42 = *param_3 + lVar53 + 1;
    auVar75._8_8_ = 0;
    auVar75._0_8_ = puVar56;
    auVar78._8_8_ = 0;
    auVar78._0_8_ = puVar56 + lVar53;
    auVar70 = vpunpcklqdq_avx(auVar75,auVar78);
    auVar75 = vpunpcklqdq_avx(auVar78,auVar75);
    auVar75 = ZEXT116(0) * auVar70 | ZEXT116(1) * auVar75;
    auVar77._0_8_ = auVar75._0_8_ + _UNK_005e0d80;
    auVar77._8_8_ = auVar75._8_8_ + _UNK_005e0d88;
    auVar77._16_8_ = SUB168(ZEXT116(1) * auVar70,0) + _UNK_005e0d90;
    auVar77._24_8_ = SUB168(ZEXT116(1) * auVar70,8) + _UNK_005e0d98;
    auVar76._8_8_ = 0;
    auVar76._0_8_ = puVar56;
    auVar80._8_8_ = 0;
    auVar80._0_8_ = *param_3 + lVar64;
    auVar70 = vpunpcklqdq_avx(auVar76,auVar80);
    auVar75 = vpunpcklqdq_avx(auVar80,auVar76);
    auVar79._8_8_ = 0;
    auVar79._0_8_ = puVar56 + lVar53;
    auVar89._16_16_ = ZEXT116(1) * auVar79;
    auVar89._0_16_ = ZEXT116(0) * auVar79 | ZEXT116(1) * auVar75;
    auVar70 = ZEXT116(0) * auVar75 | ZEXT116(1) * auVar70;
    auVar49._0_8_ = auVar70._0_8_ + _UNK_005e3460;
    auVar49._8_8_ = auVar70._8_8_ + _UNK_005e3468;
    auVar49._16_8_ = SUB168(ZEXT116(1) * auVar75,0) + _UNK_005e3470;
    auVar49._24_8_ = SUB168(ZEXT116(1) * auVar75,8) + _UNK_005e3478;
    auVar94._8_8_ = _UNK_005e43e0;
    auVar94._0_8_ = _UNK_005e43e0;
    auVar94._16_8_ = _UNK_005e43e0;
    auVar94._24_8_ = _UNK_005e43e0;
    auVar90 = vpermq_avx2(auVar71,100);
    auVar89 = vpermq_avx2(auVar89,100);
    auVar81._0_8_ = auVar89._0_8_ + _UNK_005e2c60;
    auVar81._8_8_ = auVar89._8_8_ + _UNK_005e2c68;
    auVar81._16_8_ = auVar89._16_8_ + _UNK_005e2c70;
    auVar81._24_8_ = auVar89._24_8_ + _UNK_005e2c78;
    auVar90 = vpblendd_avx2(auVar90,ZEXT1632(CONCAT88(*param_3 + lVar53 + 4,auVar71._0_8_)),0xf);
    auVar84._8_8_ = puVar42;
    auVar84._0_8_ = puVar42;
    auVar84._16_8_ = puVar42;
    auVar84._24_8_ = puVar42;
    auVar87._8_8_ = pauVar7;
    auVar87._0_8_ = pauVar7;
    auVar87._16_8_ = pauVar7;
    auVar87._24_8_ = pauVar7;
    auVar89 = vpblendd_avx2(auVar90,auVar84,0x30);
    auVar70._8_8_ = 0;
    auVar70._0_8_ = *param_3 + lVar53 + 2;
    auVar70 = vpblendd_avx2(auVar71._16_16_,auVar70,3);
    auVar90 = vpblendd_avx2(ZEXT1632(auVar70),auVar87,0x30);
    auVar88._8_8_ = pauVar41;
    auVar88._0_8_ = pauVar41;
    auVar88._16_8_ = pauVar41;
    auVar88._24_8_ = pauVar41;
    auVar90 = vpblendd_avx2(auVar90,auVar88,0xc0);
    auVar77 = vpcmpgtq_avx2(auVar77 ^ auVar94,auVar82 ^ auVar94);
    auVar49 = vpcmpgtq_avx2(auVar49 ^ auVar94,auVar82 ^ auVar94);
    auVar90 = vpcmpgtq_avx2(auVar73 ^ auVar94,auVar90 ^ auVar94);
    auVar89 = vpcmpgtq_avx2(auVar73 ^ auVar94,auVar89 ^ auVar94);
    auVar77 = vpackssdw_avx2(auVar49,auVar77);
    auVar49 = vpcmpgtq_avx2(auVar81 ^ auVar94,auVar71 ^ auVar94);
    auVar71 = vpackssdw_avx2(auVar89,auVar90);
    auVar70 = vpackssdw_avx(auVar77._0_16_,auVar77._16_16_);
    auVar75 = vpackssdw_avx(auVar49._0_16_,auVar49._16_16_);
    auVar76 = vpackssdw_avx(auVar71._0_16_,auVar71._16_16_);
    auVar75 = vpand_avx(auVar43,auVar75);
    auVar75 = vpshufb_avx(auVar75,_UNK_005b1c50);
    auVar70 = vpand_avx(auVar70,auVar76);
    auVar76 = vpshufd_avx(auVar70,0xd8);
    auVar70 = vpor_avx(auVar76,auVar75);
    auVar70 = vpblendd_avx2(auVar70,auVar76,0xc);
    auVar70 = vpsllw_avx(auVar70,0xf);
    iVar60 = iVar59;
    if (((((((((((((SUB161(auVar70 >> 0xf,0) & 1) == 0 && (SUB161(auVar70 >> 0x1f,0) & 1) == 0) &&
                 (SUB161(auVar70 >> 0x2f,0) & 1) == 0) && (SUB161(auVar70 >> 0x3f,0) & 1) == 0) &&
               (SUB161(auVar70 >> 0x4f,0) & 1) == 0) && (SUB161(auVar70 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar70 >> 0x6f,0) & 1) == 0) && -1 < auVar70[0xf]) &&
           (iVar60 = 0, pauVar16 <= pauVar10 || pauVar17 <= pauVar14)) &&
          (iVar60 = iVar59, pauVar18 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 3))
          ) && ((((((((pauVar15 <= pauVar10 || pauVar17 <= param_3 &&
                      (pauVar30 <= pauVar12 || pauVar17 <= pauVar4)) &&
                     ((pauVar26 <= pauVar11 || pauVar17 <= pauVar24 &&
                      ((pauVar32 <= pauVar12 ||
                        pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar53 + 1) &&
                       (pauVar31 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 4))))))
                     ) && (pauVar33 <= pauVar12 || pauVar17 <= pauVar34)) &&
                   ((((((pauVar35 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 5) &&
                        (pauVar25 <= pauVar11 || pauVar17 <= pauVar2)) &&
                       (pauVar28 <= pauVar11 || pauVar17 <= pauVar29)) &&
                      ((pauVar19 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar52)
                       && (pauVar21 <= pauVar10 || pauVar17 <= param_1)))) &&
                     ((pauVar20 <= pauVar10 || pauVar17 <= pauVar23 &&
                      ((pauVar22 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar18 <= pauVar14 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 3))))))
                     ) && (pauVar15 <= pauVar14 || pauVar16 <= param_3)))) &&
                  (((((pauVar30 <= pauVar37 || pauVar16 <= pauVar4 &&
                      (pauVar26 <= pauVar27 || pauVar16 <= pauVar24)) &&
                     (pauVar32 <= pauVar37 || pauVar16 <= pauVar36)) &&
                    ((pauVar31 <= pauVar37 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 4) &&
                     (pauVar33 <= pauVar37 || pauVar16 <= pauVar34)))) &&
                   ((pauVar35 <= pauVar37 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 5) &&
                    ((pauVar25 <= pauVar27 || pauVar16 <= pauVar2 &&
                     (pauVar28 <= pauVar27 || pauVar16 <= pauVar29)))))))) &&
                 ((pauVar19 <= pauVar14 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar52) &&
                  (((pauVar21 <= pauVar14 || pauVar16 <= param_1 &&
                    (pauVar20 <= pauVar14 || pauVar16 <= pauVar23)) &&
                   (pauVar22 <= pauVar14 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 2))))))) &&
                (((((pauVar15 <= pauVar1 || pauVar18 <= param_3 &&
                    (pauVar30 <= pauVar5 || pauVar18 <= pauVar4)) &&
                   ((pauVar26 <= pauVar3 || pauVar18 <= pauVar24 &&
                    ((pauVar32 <= pauVar5 || pauVar18 <= pauVar36 &&
                     (pauVar31 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 4)))))))
                  && (pauVar33 <= pauVar5 || pauVar18 <= pauVar34)) &&
                 (((((pauVar35 <= pauVar5 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 5) &&
                     (pauVar25 <= pauVar3 || pauVar18 <= pauVar2)) &&
                    (pauVar28 <= pauVar3 || pauVar18 <= pauVar29)) &&
                   (((pauVar19 <= pauVar1 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar52) &&
                     (pauVar21 <= pauVar1 || pauVar18 <= param_1)) &&
                    (((pauVar20 <= pauVar1 || pauVar18 <= pauVar23 &&
                      ((pauVar22 <= pauVar1 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar19 <= param_3 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar52))
                       ))) && ((undefined1 (*) [32])(*param_1 + uVar67 * 4 + 2) <= param_3 ||
                               pauVar15 <= param_1)))))) &&
                  (((((pauVar20 <= param_3 ||
                       pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2) &&
                      ((undefined1 (*) [32])(*param_1 + uVar67 * 4 + 4) <= param_3 ||
                       pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                     (pauVar26 <= pauVar4 ||
                      pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar53 + 4))) &&
                    ((pauVar25 <= pauVar4 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 2) &&
                     (pauVar28 <= pauVar4 ||
                      pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar53 + 5))))) &&
                   ((pauVar19 <= pauVar4 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar52) &&
                    (((undefined1 (*) [32])(*param_1 + uVar67 * 4 + 2) <= pauVar4 ||
                      pauVar30 <= param_1 &&
                     (pauVar20 <= pauVar4 ||
                      pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2))))))))))))))) &&
        (((((undefined1 (*) [32])(*param_1 + uVar67 * 4 + 4) <= pauVar4 ||
            pauVar30 <= (undefined1 (*) [32])(*param_1 + 2) &&
           ((((pauVar32 <= pauVar38 || pauVar26 <= pauVar36 &&
              (pauVar31 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             (pauVar33 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar53 + 2))) &&
            (((pauVar35 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 5) &&
              (pauVar25 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             ((pauVar28 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar53 + 5) &&
              ((pauVar19 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar52) &&
               (pauVar21 <= pauVar38 || pauVar26 <= param_1)))))))))) &&
          (pauVar20 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2))) &&
         (((((pauVar22 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 2) &&
             (pauVar31 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 4))) &&
            (pauVar33 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar53 + 2))) &&
           (((pauVar35 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 5) &&
             (pauVar25 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 2))) &&
            ((pauVar28 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar53 + 5) &&
             ((pauVar19 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar52) &&
              (pauVar21 <= pauVar39 || pauVar32 <= param_1)))))))) &&
          ((pauVar20 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2) &&
           (((((((pauVar22 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (pauVar33 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar53 + 2)))
                && (pauVar35 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 5))) &&
               ((pauVar25 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar28 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar53 + 5)))))
              && (pauVar19 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar52))) &&
             (((pauVar21 <= pauVar6 || pauVar31 <= param_1 &&
               (pauVar20 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2))) &&
              ((pauVar22 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (((pauVar35 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_3 + 5) &&
                 (pauVar25 <= pauVar40 || pauVar33 <= pauVar7)) &&
                (pauVar28 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_3 + lVar53 + 5))))
               ))))) &&
            ((pauVar19 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar52) &&
             (pauVar21 <= pauVar40 || pauVar33 <= param_1)))))))))))) &&
       (((pauVar20 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2) &&
         (((pauVar22 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + 2) &&
           (pauVar25 <= pauVar8 || pauVar35 <= pauVar7)) &&
          ((pauVar28 <= pauVar8 || pauVar35 <= (undefined1 (*) [32])(*param_3 + lVar53 + 5) &&
           (((pauVar19 <= pauVar8 || pauVar35 <= pauVar13 &&
             (pauVar21 <= pauVar8 || pauVar35 <= param_1)) &&
            (pauVar20 <= pauVar8 || pauVar35 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2)))))))))
        && (((pauVar22 <= pauVar8 || pauVar35 <= pauVar9 &&
             (pauVar28 <= pauVar7 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar53 + 5))) &&
            ((pauVar19 <= pauVar7 || pauVar25 <= pauVar13 &&
             (((pauVar21 <= pauVar7 || pauVar25 <= param_1 &&
               (pauVar20 <= pauVar7 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2))) &&
              ((pauVar22 <= pauVar7 || pauVar25 <= pauVar9 &&
               ((((pauVar19 <= pauVar41 || pauVar28 <= pauVar13 &&
                  (pauVar21 <= pauVar41 || pauVar28 <= param_1)) &&
                 (pauVar20 <= pauVar41 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar52 + 2)))
                && (pauVar22 <= pauVar41 || pauVar28 <= pauVar9)))))))))))))) {
      uVar66 = uVar66 + 1;
      uVar68 = (ulong)uVar66;
      if (param_5 < 0x21) {
        lVar64 = 0;
      }
      else {
        uVar61 = 0x10;
        if ((uVar66 & 0xf) != 0) {
          uVar61 = (ulong)(uVar66 & 0xf);
        }
        lVar64 = uVar68 - uVar61;
        uVar57 = uVar68;
        pauVar63 = param_3;
        pauVar55 = param_1;
        do {
          auVar73 = _UNK_005e3c40;
          auVar87 = _UNK_005e30e0;
          auVar84 = _UNK_005e2f00;
          auVar82 = _UNK_005e1d00;
          uVar57 = uVar57 - 0x10;
          auVar77 = vpshufb_avx2(*(undefined1 (*) [32])(pauVar55[1] + lVar52),_UNK_005e3ea0);
          auVar71 = vpshufb_avx2(*(undefined1 (*) [32])(*pauVar55 + lVar52),_UNK_005e3ea0);
          auVar49 = vpshufb_avx2(*pauVar55,_UNK_005e3ea0);
          auVar81 = vpshufb_avx2(*(undefined1 (*) [32])(*pauVar55 + lVar52 + 2),_UNK_005e3ea0);
          auVar94 = vpsrld_avx2(*(undefined1 (*) [32])(pauVar55[1] + lVar52),0x10);
          auVar89 = vpsrld_avx2(*(undefined1 (*) [32])(*pauVar55 + lVar52),0x10);
          auVar77 = vshufps_avx(auVar71,auVar77,0x88);
          auVar77 = vpermpd_avx2(auVar77,0xd8);
          auVar71 = vpsrlw_avx2(auVar77,8);
          auVar70 = vpackuswb_avx(auVar71._0_16_,auVar71._16_16_);
          auVar77 = vpshufb_avx2(pauVar55[1],_UNK_005e3ea0);
          auVar77 = vshufps_avx(auVar49,auVar77,0x88);
          auVar77 = vpermpd_avx2(auVar77,0xd8);
          auVar77 = vpsrlw_avx2(auVar77,8);
          auVar71 = vpackuswb_avx2(auVar71,auVar77);
          auVar75 = vpackuswb_avx(auVar77._0_16_,auVar77._16_16_);
          auVar85._16_16_ = ZEXT116(1) * auVar75;
          auVar85._0_16_ = ZEXT116(0) * auVar75 | ZEXT116(1) * auVar70;
          auVar77 = vpshufb_avx2(*(undefined1 (*) [32])(pauVar55[1] + lVar52 + 2),_UNK_005e3ea0);
          auVar77 = vshufps_avx(auVar81,auVar77,0x88);
          auVar77 = vpermpd_avx2(auVar77,0xd8);
          auVar77 = vpsrlw_avx2(auVar77,8);
          auVar75 = vpackuswb_avx(auVar77._0_16_,auVar77._16_16_);
          auVar77 = vpshufb_avx2(pauVar55[1],_UNK_005e09e0);
          auVar49 = vpshufb_avx2(*pauVar55,_UNK_005e09e0);
          auVar81 = vpblendd_avx2(auVar49,auVar77,0xcc);
          auVar77 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),pauVar55[1],0x55);
          auVar49 = vpblendw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar55,0x55);
          pauVar55 = pauVar55 + 2;
          auVar81 = vpermq_avx2(auVar81,0xd8);
          auVar81 = vpsrlw_avx2(auVar81,8);
          auVar90._0_4_ = auVar94._0_4_ + auVar77._0_4_;
          auVar90._4_4_ = auVar94._4_4_ + auVar77._4_4_;
          auVar90._8_4_ = auVar94._8_4_ + auVar77._8_4_;
          auVar90._12_4_ = auVar94._12_4_ + auVar77._12_4_;
          auVar90._16_4_ = auVar94._16_4_ + auVar77._16_4_;
          auVar90._20_4_ = auVar94._20_4_ + auVar77._20_4_;
          auVar90._24_4_ = auVar94._24_4_ + auVar77._24_4_;
          auVar90._28_4_ = auVar94._28_4_ + auVar77._28_4_;
          auVar48._0_4_ = auVar89._0_4_ + auVar49._0_4_;
          auVar48._4_4_ = auVar89._4_4_ + auVar49._4_4_;
          auVar48._8_4_ = auVar89._8_4_ + auVar49._8_4_;
          auVar48._12_4_ = auVar89._12_4_ + auVar49._12_4_;
          auVar48._16_4_ = auVar89._16_4_ + auVar49._16_4_;
          auVar48._20_4_ = auVar89._20_4_ + auVar49._20_4_;
          auVar48._24_4_ = auVar89._24_4_ + auVar49._24_4_;
          auVar48._28_4_ = auVar89._28_4_ + auVar49._28_4_;
          auVar49 = vpermq_avx2(auVar85,0x88);
          auVar89 = vpermq_avx2(auVar85,0xdd);
          auVar77 = vpsrld_avx2(auVar90,9);
          auVar90 = vpsrld_avx2(auVar48,9);
          auVar77 = vpackusdw_avx2(auVar90,auVar77);
          auVar76 = vpackuswb_avx(auVar77._0_16_,auVar77._16_16_);
          auVar43 = vpackuswb_avx(auVar81._0_16_,auVar81._16_16_);
          auVar76 = vpshufd_avx(auVar76,0xd8);
          auVar95._16_16_ = ZEXT116(1) * auVar43;
          auVar95._0_16_ = ZEXT116(0) * auVar43 | ZEXT116(1) * auVar76;
          auVar91._16_16_ = ZEXT116(1) * auVar70;
          auVar91._0_16_ = ZEXT116(0) * auVar70 | ZEXT116(1) * auVar43;
          auVar90 = vpermq_avx2(auVar95,0x88);
          auVar77 = vpshufb_avx2(auVar49,_UNK_005e3420);
          auVar49 = vpermq_avx2(auVar91,0x88);
          auVar49 = vpshufb_avx2(auVar49,_UNK_005e0f80);
          auVar81 = vpermq_avx2(auVar91,0xd8);
          auVar81 = vpshufb_avx2(auVar81,_UNK_005e15a0);
          auVar90 = vpshufb_avx2(auVar90,_UNK_005e1920);
          auVar77 = vpblendvb_avx2(auVar49,auVar77,auVar51);
          auVar77 = vpblendvb_avx2(auVar90,auVar77,_UNK_005e1860);
          *pauVar63 = auVar77;
          auVar88 = _UNK_005e3a00;
          auVar94 = _UNK_005e0c60;
          auVar77 = vpshufb_avx2(auVar89,auVar73);
          auVar90 = vpermq_avx2(auVar91,0xdd);
          auVar90 = vpshufb_avx2(auVar90,_UNK_005e0c40);
          auVar73 = vpermq_avx2(auVar95,0xd8);
          auVar77 = vpblendvb_avx2(auVar90,auVar77,auVar87);
          auVar89 = vpermq_avx2(auVar95,0xdd);
          auVar89 = vpshufb_avx2(auVar89,auVar82);
          auVar73 = vpshufb_avx2(auVar73,_UNK_005e3a00);
          auVar77 = vpblendvb_avx2(auVar89,auVar77,_UNK_005e39e0);
          pauVar63[2] = auVar77;
          auVar89 = _UNK_005e1860;
          auVar77 = vpshufb_avx2(auVar71,auVar94);
          auVar74._16_16_ = ZEXT116(1) * auVar43;
          auVar74._0_16_ = ZEXT116(0) * auVar43 | ZEXT116(1) * auVar75;
          auVar77 = vpblendvb_avx2(auVar77,auVar81,auVar84);
          auVar77 = vpblendvb_avx2(auVar73,auVar77,auVar50);
          auVar71 = vpermq_avx2(auVar74,0x88);
          auVar71 = vpshufb_avx2(auVar71,_UNK_005e1920);
          pauVar63[1] = auVar77;
          auVar73 = _UNK_005e30e0;
          auVar72._16_16_ = ZEXT116(1) * auVar76;
          auVar72._0_16_ = ZEXT116(0) * auVar76 | ZEXT116(1) * auVar70;
          auVar77 = vpermq_avx2(auVar72,0x88);
          auVar77 = vpshufb_avx2(auVar77,_UNK_005e3420);
          auVar77 = vpblendvb_avx2(auVar49,auVar77,auVar51);
          auVar77 = vpblendvb_avx2(auVar71,auVar77,auVar89);
          auVar49 = vpermq_avx2(auVar72,0xd8);
          auVar71 = vpermq_avx2(auVar72,0xdd);
          auVar71 = vpshufb_avx2(auVar71,_UNK_005e3c40);
          *(undefined1 (*) [32])(*pauVar63 + lVar53) = auVar77;
          auVar89 = _UNK_005e39e0;
          auVar77 = vpshufb_avx2(auVar49,auVar94);
          auVar77 = vpblendvb_avx2(auVar77,auVar81,auVar84);
          auVar81 = vpermq_avx2(auVar74,0xd8);
          auVar49 = vpermq_avx2(auVar74,0xdd);
          auVar49 = vpshufb_avx2(auVar49,_UNK_005e1d00);
          auVar81 = vpshufb_avx2(auVar81,auVar88);
          auVar77 = vpblendvb_avx2(auVar81,auVar77,auVar50);
          *(undefined1 (*) [32])(pauVar63[1] + lVar53) = auVar77;
          auVar77 = vpblendvb_avx2(auVar90,auVar71,auVar73);
          auVar77 = vpblendvb_avx2(auVar49,auVar77,auVar89);
          *(undefined1 (*) [32])(pauVar63[2] + lVar53) = auVar77;
          pauVar63 = pauVar63 + 3;
        } while (uVar61 != uVar57);
        if ((uint)uVar61 < 5) {
          pauVar55 = (undefined1 (*) [32])((long)param_3 + lVar64 * 6);
          pauVar63 = (undefined1 (*) [32])((long)param_1 + lVar64 * 4);
          iVar60 = (int)lVar64 * 2;
          goto code_r0x00427d96;
        }
      }
      auVar78 = _UNK_005b2040;
      uVar57 = _UNK_005b1df0;
      auVar43 = _UNK_005b0a30;
      auVar76 = _UNK_005b07d0;
      uVar61 = _UNK_005b06b0;
      auVar75 = _UNK_005b0460;
      auVar70 = _UNK_005b01a0;
      uVar58 = 4;
      if ((uVar66 & 3) != 0) {
        uVar58 = (ulong)(uVar66 & 3);
      }
      lVar69 = uVar68 - uVar58;
      pauVar63 = (undefined1 (*) [32])((long)param_1 + lVar69 * 4);
      iVar60 = (int)lVar69 * 2;
      pauVar62 = (undefined1 (*) [16])(*param_1 + lVar64 * 4);
      pauVar55 = (undefined1 (*) [32])((long)param_3 + lVar69 * 6);
      lVar69 = ~uVar67 + lVar64 + uVar58;
      pauVar54 = (undefined1 (*) [16])(*param_3 + lVar64 * 6);
      do {
        auVar79 = *pauVar62;
        auVar44 = vpshufb_avx(*(undefined1 (*) [16])(*pauVar62 + lVar52),auVar78);
        auVar80 = vpblendw_avx(auVar79,(undefined1  [16])0x0,0xaa);
        auVar92 = vpsrld_avx(*(undefined1 (*) [16])(*pauVar62 + lVar52),0x10);
        auVar45 = vpshufb_avx(auVar79,auVar78);
        auVar46 = vpshufb_avx(auVar79,auVar76);
        auVar93._0_4_ = auVar92._0_4_ + auVar80._0_4_;
        auVar93._4_4_ = auVar92._4_4_ + auVar80._4_4_;
        auVar93._8_4_ = auVar92._8_4_ + auVar80._8_4_;
        auVar93._12_4_ = auVar92._12_4_ + auVar80._12_4_;
        auVar80 = vpackuswb_avx(auVar44,auVar44);
        auVar79 = vpunpcklqdq_avx(auVar44,auVar45);
        auVar93 = vpsrld_avx(auVar93,9);
        auVar79 = vpackuswb_avx(auVar79,auVar79);
        auVar47 = vpunpckldq_avx(auVar46,auVar80);
        auVar45 = vpshufb_avx(auVar93,auVar43);
        auVar79 = vpunpcklqdq_avx(auVar79,auVar47);
        auVar93 = vpunpckldq_avx(auVar45,auVar46);
        auVar44 = vpshufb_avx(auVar79,auVar70);
        auVar83._8_8_ = 0;
        auVar83._0_8_ = uVar61;
        auVar79 = vpshufb_avx(auVar79,auVar83);
        auVar92 = vpshufb_avx(auVar93,auVar75);
        auVar86._8_8_ = 0;
        auVar86._0_8_ = uVar57;
        auVar93 = vpshufb_avx(auVar93,auVar86);
        auVar93 = vpor_avx(auVar79,auVar93);
        auVar79 = *(undefined1 (*) [16])(*pauVar62 + lVar52 + 2);
        auVar44 = vpor_avx(auVar44,auVar92);
        pauVar62 = pauVar62 + 1;
        *pauVar54 = auVar44;
        auVar80 = vpunpckldq_avx(auVar80,auVar45);
        auVar79 = vpshufb_avx(auVar79,_UNK_005b1a20);
        *(long *)pauVar54[1] = auVar93._0_8_;
        auVar93 = vpunpcklqdq_avx(auVar80,auVar47);
        auVar80 = vpshufb_avx(auVar93,auVar70);
        auVar93 = vpshufb_avx(auVar93,auVar83);
        auVar44 = vpunpckldq_avx(auVar79,auVar46);
        auVar79 = vpshufb_avx(auVar44,auVar75);
        auVar44 = vpshufb_avx(auVar44,auVar86);
        auVar79 = vpor_avx(auVar80,auVar79);
        auVar80 = vpor_avx(auVar44,auVar93);
        *(long *)(pauVar54[1] + lVar53) = auVar80._0_8_;
        *(undefined1 (*) [16])(*pauVar54 + lVar53) = auVar79;
        pauVar54 = (undefined1 (*) [16])(pauVar54[1] + 8);
        lVar69 = lVar69 + 4;
      } while (lVar69 != 0);
    }
  }
code_r0x00427d96:
  puVar56 = *pauVar55 + 5;
  do {
    uVar65 = (*pauVar63)[lVar52 + 1];
    iVar60 = iVar60 + 2;
    puVar56[lVar53 + -5] = uVar65;
    puVar56[lVar53 + -2] = uVar65;
    puVar56[-2] = uVar65;
    (*(undefined1 (*) [32])(puVar56 + -5))[0] = uVar65;
    puVar56[-4] = (*pauVar63)[1];
    puVar56[lVar53 + -1] = (*pauVar63)[lVar52 + 3];
    uVar65 = (undefined1)
             ((uint)*(ushort *)(*pauVar63 + lVar52 + 2) + (uint)*(ushort *)*pauVar63 >> 9);
    puVar56[lVar53 + -4] = uVar65;
    puVar56[-1] = uVar65;
    uVar65 = (*pauVar63)[3];
    pauVar63 = (undefined1 (*) [32])(*pauVar63 + 4);
    puVar56[lVar53 + -3] = uVar65;
    *puVar56 = uVar65;
    puVar56[-3] = uVar65;
    puVar56[lVar53] = uVar65;
    puVar56 = puVar56 + 6;
  } while (iVar60 < (int)param_5);
  return;
}


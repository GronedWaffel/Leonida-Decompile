/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg16be_to_rgb24_copy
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
  undefined1 auVar43 [32];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  uint uVar54;
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  long lVar60;
  long lVar61;
  undefined1 (*pauVar62) [16];
  undefined1 (*pauVar63) [32];
  undefined1 *puVar64;
  ulong uVar65;
  ulong uVar66;
  int iVar67;
  int iVar68;
  ulong uVar69;
  undefined1 (*pauVar70) [16];
  undefined1 (*pauVar71) [32];
  ushort uVar72;
  long lVar73;
  undefined1 uVar74;
  ushort uVar75;
  uint uVar76;
  ulong uVar78;
  long lVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [32];
  undefined1 auVar83 [32];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [32];
  undefined1 auVar87 [32];
  undefined1 auVar88 [32];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [32];
  undefined1 auVar93 [32];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  undefined1 auVar96 [16];
  undefined1 auVar97 [32];
  undefined1 auVar98 [32];
  undefined1 auVar99 [16];
  undefined1 auVar100 [32];
  ulong uVar77;
  
  auVar55 = _UNK_005e1520;
  if ((int)param_5 < 1) {
    return;
  }
  lVar60 = (long)param_2;
  lVar61 = (long)param_4;
  iVar67 = 0;
  pauVar63 = param_3;
  pauVar71 = param_1;
  iVar68 = 0;
  if (8 < param_5) {
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar61);
    pauVar14 = (undefined1 (*) [32])(*param_3 + lVar61 + 3);
    lVar79 = (ulong)(param_5 - 1 & 0xfffffffe) * 3;
    uVar76 = param_5 - 1 >> 1;
    uVar77 = (ulong)uVar76;
    lVar73 = lVar79 + lVar61;
    pauVar15 = (undefined1 (*) [32])(*param_3 + lVar79 + 1);
    auVar92._8_8_ = param_3;
    auVar92._0_8_ = param_3;
    auVar92._16_8_ = param_3;
    auVar92._24_8_ = param_3;
    auVar87._0_8_ = *param_3 + _UNK_005e0ae0;
    auVar87._8_8_ = *param_3 + _UNK_005e0ae8;
    auVar87._16_8_ = *param_3 + _UNK_005e0af0;
    auVar87._24_8_ = *param_3 + _UNK_005e0af8;
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar73 + 4);
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar73 + 1);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar79 + 4);
    pauVar19 = (undefined1 (*) [32])(*param_1 + lVar60 + 2 + uVar77 * 4);
    pauVar20 = (undefined1 (*) [32])(*param_1 + lVar60 + 4 + uVar77 * 4);
    pauVar21 = (undefined1 (*) [32])(*param_1 + uVar77 * 4 + 2);
    pauVar22 = (undefined1 (*) [32])(*param_1 + uVar77 * 4 + 4);
    pauVar23 = (undefined1 (*) [32])(*param_1 + lVar60 + 2);
    auVar83._8_8_ = pauVar15;
    auVar83._0_8_ = pauVar15;
    auVar83._16_8_ = pauVar15;
    auVar83._24_8_ = pauVar15;
    pauVar1 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar61);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar61 + 4);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar79 + 3);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar73 + 5);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar61 + 3);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar61 + 6 + lVar79);
    puVar64 = *param_3 + lVar79;
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar61 + 5);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar61);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar30 = (undefined1 (*) [32])(*param_3 + lVar79 + 2);
    pauVar31 = (undefined1 (*) [32])(*param_3 + lVar79 + 5);
    pauVar32 = (undefined1 (*) [32])(*param_3 + lVar79 + lVar61 + 2);
    pauVar33 = (undefined1 (*) [32])(*param_3 + lVar61 + 3 + lVar79);
    pauVar34 = (undefined1 (*) [32])(*param_3 + lVar61 + 2);
    pauVar35 = (undefined1 (*) [32])(*param_3 + lVar79 + 6);
    pauVar36 = (undefined1 (*) [32])(*param_3 + lVar61 + 1);
    pauVar37 = (undefined1 (*) [32])(*param_3 + lVar61 + 3);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 3);
    auVar80 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar61 + 4) >> 8),
                                                 pauVar36 < pauVar30)),(uint)(pauVar4 < pauVar31),4)
    ;
    auVar80 = vpinsrb_avx(auVar80,(uint)(pauVar34 < pauVar30),8);
    auVar44 = vpinsrb_avx(auVar80,(uint)(pauVar4 < pauVar35),0xc);
    pauVar38 = (undefined1 (*) [32])(*param_3 + lVar61 + 4);
    pauVar39 = (undefined1 (*) [32])(*param_3 + lVar61 + 1);
    pauVar6 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar40 = (undefined1 (*) [32])(*param_3 + lVar61 + 2);
    pauVar7 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar8 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar13 = (undefined1 (*) [32])(*param_1 + lVar60);
    pauVar9 = (undefined1 (*) [32])(*param_1 + 2);
    pauVar41 = (undefined1 (*) [32])(*param_3 + lVar61 + 5);
    puVar42 = *param_3 + lVar61 + 1;
    auVar84._8_8_ = 0;
    auVar84._0_8_ = puVar64;
    auVar89._8_8_ = 0;
    auVar89._0_8_ = puVar64 + lVar61;
    auVar80 = vpunpcklqdq_avx(auVar84,auVar89);
    auVar84 = vpunpcklqdq_avx(auVar89,auVar84);
    auVar84 = ZEXT116(0) * auVar80 | ZEXT116(1) * auVar84;
    auVar52._0_8_ = auVar84._0_8_ + _UNK_005e0d80;
    auVar52._8_8_ = auVar84._8_8_ + _UNK_005e0d88;
    auVar52._16_8_ = SUB168(ZEXT116(1) * auVar80,0) + _UNK_005e0d90;
    auVar52._24_8_ = SUB168(ZEXT116(1) * auVar80,8) + _UNK_005e0d98;
    auVar85._8_8_ = 0;
    auVar85._0_8_ = puVar64;
    auVar91._8_8_ = 0;
    auVar91._0_8_ = *param_3 + lVar73;
    auVar80 = vpunpcklqdq_avx(auVar85,auVar91);
    auVar84 = vpunpcklqdq_avx(auVar91,auVar85);
    auVar90._8_8_ = 0;
    auVar90._0_8_ = puVar64 + lVar61;
    auVar97._16_16_ = ZEXT116(1) * auVar90;
    auVar97._0_16_ = ZEXT116(0) * auVar90 | ZEXT116(1) * auVar84;
    auVar80 = ZEXT116(0) * auVar84 | ZEXT116(1) * auVar80;
    auVar53._0_8_ = auVar80._0_8_ + _UNK_005e3460;
    auVar53._8_8_ = auVar80._8_8_ + _UNK_005e3468;
    auVar53._16_8_ = SUB168(ZEXT116(1) * auVar84,0) + _UNK_005e3470;
    auVar53._24_8_ = SUB168(ZEXT116(1) * auVar84,8) + _UNK_005e3478;
    auVar86._8_8_ = _UNK_005e43e0;
    auVar86._0_8_ = _UNK_005e43e0;
    auVar86._16_8_ = _UNK_005e43e0;
    auVar86._24_8_ = _UNK_005e43e0;
    auVar82 = vpermq_avx2(auVar87,100);
    auVar97 = vpermq_avx2(auVar97,100);
    auVar43._0_8_ = auVar97._0_8_ + _UNK_005e2c60;
    auVar43._8_8_ = auVar97._8_8_ + _UNK_005e2c68;
    auVar43._16_8_ = auVar97._16_8_ + _UNK_005e2c70;
    auVar43._24_8_ = auVar97._24_8_ + _UNK_005e2c78;
    auVar82 = vpblendd_avx2(auVar82,ZEXT1632(CONCAT88(*param_3 + lVar61 + 4,auVar87._0_8_)),0xf);
    auVar93._8_8_ = puVar42;
    auVar93._0_8_ = puVar42;
    auVar93._16_8_ = puVar42;
    auVar93._24_8_ = puVar42;
    auVar94._8_8_ = pauVar7;
    auVar94._0_8_ = pauVar7;
    auVar94._16_8_ = pauVar7;
    auVar94._24_8_ = pauVar7;
    auVar97 = vpblendd_avx2(auVar82,auVar93,0x30);
    auVar80._8_8_ = 0;
    auVar80._0_8_ = *param_3 + lVar61 + 2;
    auVar80 = vpblendd_avx2(auVar87._16_16_,auVar80,3);
    auVar82 = vpblendd_avx2(ZEXT1632(auVar80),auVar94,0x30);
    auVar95._8_8_ = pauVar41;
    auVar95._0_8_ = pauVar41;
    auVar95._16_8_ = pauVar41;
    auVar95._24_8_ = pauVar41;
    auVar82 = vpblendd_avx2(auVar82,auVar95,0xc0);
    auVar52 = vpcmpgtq_avx2(auVar52 ^ auVar86,auVar92 ^ auVar86);
    auVar53 = vpcmpgtq_avx2(auVar53 ^ auVar86,auVar92 ^ auVar86);
    auVar82 = vpcmpgtq_avx2(auVar83 ^ auVar86,auVar82 ^ auVar86);
    auVar97 = vpcmpgtq_avx2(auVar83 ^ auVar86,auVar97 ^ auVar86);
    auVar52 = vpackssdw_avx2(auVar53,auVar52);
    auVar53 = vpcmpgtq_avx2(auVar43 ^ auVar86,auVar87 ^ auVar86);
    auVar87 = vpackssdw_avx2(auVar97,auVar82);
    auVar80 = vpackssdw_avx(auVar52._0_16_,auVar52._16_16_);
    auVar84 = vpackssdw_avx(auVar53._0_16_,auVar53._16_16_);
    auVar85 = vpackssdw_avx(auVar87._0_16_,auVar87._16_16_);
    auVar84 = vpand_avx(auVar44,auVar84);
    auVar84 = vpshufb_avx(auVar84,_UNK_005b1c50);
    auVar80 = vpand_avx(auVar80,auVar85);
    auVar85 = vpshufd_avx(auVar80,0xd8);
    auVar80 = vpor_avx(auVar85,auVar84);
    auVar80 = vpblendd_avx2(auVar80,auVar85,0xc);
    auVar80 = vpsllw_avx(auVar80,0xf);
    iVar68 = iVar67;
    if (((((((((((((SUB161(auVar80 >> 0xf,0) & 1) == 0 && (SUB161(auVar80 >> 0x1f,0) & 1) == 0) &&
                 (SUB161(auVar80 >> 0x2f,0) & 1) == 0) && (SUB161(auVar80 >> 0x3f,0) & 1) == 0) &&
               (SUB161(auVar80 >> 0x4f,0) & 1) == 0) && (SUB161(auVar80 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar80 >> 0x6f,0) & 1) == 0) && -1 < auVar80[0xf]) &&
           (iVar68 = 0, pauVar16 <= pauVar10 || pauVar17 <= pauVar14)) &&
          (iVar68 = iVar67, pauVar18 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 3))
          ) && ((((((((pauVar15 <= pauVar10 || pauVar17 <= param_3 &&
                      (pauVar30 <= pauVar12 || pauVar17 <= pauVar4)) &&
                     ((pauVar26 <= pauVar11 || pauVar17 <= pauVar24 &&
                      ((pauVar32 <= pauVar12 ||
                        pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar61 + 1) &&
                       (pauVar31 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 4))))))
                     ) && (pauVar33 <= pauVar12 || pauVar17 <= pauVar34)) &&
                   ((((((pauVar35 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 5) &&
                        (pauVar25 <= pauVar11 || pauVar17 <= pauVar2)) &&
                       (pauVar28 <= pauVar11 || pauVar17 <= pauVar29)) &&
                      ((pauVar19 <= pauVar10 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar60)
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
                 ((pauVar19 <= pauVar14 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar60) &&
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
                   (((pauVar19 <= pauVar1 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar60) &&
                     (pauVar21 <= pauVar1 || pauVar18 <= param_1)) &&
                    (((pauVar20 <= pauVar1 || pauVar18 <= pauVar23 &&
                      ((pauVar22 <= pauVar1 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 2) &&
                       (pauVar19 <= param_3 || pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar60))
                       ))) && ((undefined1 (*) [32])(*param_1 + uVar77 * 4 + 2) <= param_3 ||
                               pauVar15 <= param_1)))))) &&
                  (((((pauVar20 <= param_3 ||
                       pauVar15 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2) &&
                      ((undefined1 (*) [32])(*param_1 + uVar77 * 4 + 4) <= param_3 ||
                       pauVar15 <= (undefined1 (*) [32])(*param_1 + 2))) &&
                     (pauVar26 <= pauVar4 ||
                      pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar61 + 4))) &&
                    ((pauVar25 <= pauVar4 || pauVar30 <= (undefined1 (*) [32])(*param_3 + 2) &&
                     (pauVar28 <= pauVar4 ||
                      pauVar30 <= (undefined1 (*) [32])(*param_3 + lVar61 + 5))))) &&
                   ((pauVar19 <= pauVar4 || pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar60) &&
                    (((undefined1 (*) [32])(*param_1 + uVar77 * 4 + 2) <= pauVar4 ||
                      pauVar30 <= param_1 &&
                     (pauVar20 <= pauVar4 ||
                      pauVar30 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2))))))))))))))) &&
        (((((undefined1 (*) [32])(*param_1 + uVar77 * 4 + 4) <= pauVar4 ||
            pauVar30 <= (undefined1 (*) [32])(*param_1 + 2) &&
           ((((pauVar32 <= pauVar38 || pauVar26 <= pauVar36 &&
              (pauVar31 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             (pauVar33 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar61 + 2))) &&
            (((pauVar35 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 5) &&
              (pauVar25 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             ((pauVar28 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar61 + 5) &&
              ((pauVar19 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar60) &&
               (pauVar21 <= pauVar38 || pauVar26 <= param_1)))))))))) &&
          (pauVar20 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2))) &&
         (((((pauVar22 <= pauVar38 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 2) &&
             (pauVar31 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 4))) &&
            (pauVar33 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar61 + 2))) &&
           (((pauVar35 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 5) &&
             (pauVar25 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 2))) &&
            ((pauVar28 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar61 + 5) &&
             ((pauVar19 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar60) &&
              (pauVar21 <= pauVar39 || pauVar32 <= param_1)))))))) &&
          ((pauVar20 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2) &&
           (((((((pauVar22 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + 2) &&
                 (pauVar33 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar61 + 2)))
                && (pauVar35 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 5))) &&
               ((pauVar25 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar28 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar61 + 5)))))
              && (pauVar19 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar60))) &&
             (((pauVar21 <= pauVar6 || pauVar31 <= param_1 &&
               (pauVar20 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2))) &&
              ((pauVar22 <= pauVar6 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 2) &&
               (((pauVar35 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_3 + 5) &&
                 (pauVar25 <= pauVar40 || pauVar33 <= pauVar7)) &&
                (pauVar28 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_3 + lVar61 + 5))))
               ))))) &&
            ((pauVar19 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar60) &&
             (pauVar21 <= pauVar40 || pauVar33 <= param_1)))))))))))) &&
       (((pauVar20 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2) &&
         (((pauVar22 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + 2) &&
           (pauVar25 <= pauVar8 || pauVar35 <= pauVar7)) &&
          ((pauVar28 <= pauVar8 || pauVar35 <= (undefined1 (*) [32])(*param_3 + lVar61 + 5) &&
           (((pauVar19 <= pauVar8 || pauVar35 <= pauVar13 &&
             (pauVar21 <= pauVar8 || pauVar35 <= param_1)) &&
            (pauVar20 <= pauVar8 || pauVar35 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2)))))))))
        && (((pauVar22 <= pauVar8 || pauVar35 <= pauVar9 &&
             (pauVar28 <= pauVar7 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar61 + 5))) &&
            ((pauVar19 <= pauVar7 || pauVar25 <= pauVar13 &&
             (((pauVar21 <= pauVar7 || pauVar25 <= param_1 &&
               (pauVar20 <= pauVar7 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2))) &&
              ((pauVar22 <= pauVar7 || pauVar25 <= pauVar9 &&
               ((((pauVar19 <= pauVar41 || pauVar28 <= pauVar13 &&
                  (pauVar21 <= pauVar41 || pauVar28 <= param_1)) &&
                 (pauVar20 <= pauVar41 || pauVar28 <= (undefined1 (*) [32])(*param_1 + lVar60 + 2)))
                && (pauVar22 <= pauVar41 || pauVar28 <= pauVar9)))))))))))))) {
      uVar76 = uVar76 + 1;
      uVar78 = (ulong)uVar76;
      if (param_5 < 0x21) {
        lVar73 = 0;
      }
      else {
        auVar82._8_8_ = _UNK_005e4128;
        auVar82._0_8_ = _UNK_005e4128;
        auVar82._16_8_ = _UNK_005e4128;
        auVar82._24_8_ = _UNK_005e4128;
        uVar69 = 0x10;
        if ((uVar76 & 0xf) != 0) {
          uVar69 = (ulong)(uVar76 & 0xf);
        }
        lVar73 = uVar78 - uVar69;
        uVar65 = uVar78;
        pauVar71 = param_3;
        pauVar63 = param_1;
        do {
          auVar59 = _UNK_005e3a00;
          auVar58 = _UNK_005e39e0;
          auVar57 = _UNK_005e2dc0;
          auVar56 = _UNK_005e1920;
          auVar95 = _UNK_005e1860;
          auVar52 = *(undefined1 (*) [32])(*pauVar63 + lVar60);
          auVar87 = *(undefined1 (*) [32])(pauVar63[1] + lVar60);
          auVar53 = *pauVar63;
          auVar43 = pauVar63[1];
          uVar65 = uVar65 - 0x10;
          auVar97 = vpshufb_avx2(auVar87,auVar55);
          auVar83 = vpshufb_avx2(auVar52,auVar55);
          auVar86 = vpshufb_avx2(auVar53,_UNK_005e2fa0);
          auVar92 = vpermd_avx2(auVar82,auVar97);
          auVar80 = vpunpckldq_avx(auVar83._0_16_,auVar83._16_16_);
          auVar93 = vpermd_avx2(auVar82,auVar83);
          auVar44 = vpblendd_avx2(auVar80,auVar92._0_16_,0xc);
          auVar97 = vpshufb_avx2(auVar43,_UNK_005e2fa0);
          auVar83 = vpshufb_avx2(auVar87,_UNK_005e3640);
          auVar87 = vpshufb_avx2(auVar87,_UNK_005e0de0);
          auVar50._0_4_ = auVar83._0_4_ + auVar97._0_4_;
          auVar50._4_4_ = auVar83._4_4_ + auVar97._4_4_;
          auVar50._8_4_ = auVar83._8_4_ + auVar97._8_4_;
          auVar50._12_4_ = auVar83._12_4_ + auVar97._12_4_;
          auVar50._16_4_ = auVar83._16_4_ + auVar97._16_4_;
          auVar50._20_4_ = auVar83._20_4_ + auVar97._20_4_;
          auVar50._24_4_ = auVar83._24_4_ + auVar97._24_4_;
          auVar50._28_4_ = auVar83._28_4_ + auVar97._28_4_;
          auVar97 = vpshufb_avx2(auVar52,_UNK_005e3640);
          auVar94 = vpermq_avx2(auVar87,0xa8);
          auVar51._0_4_ = auVar97._0_4_ + auVar86._0_4_;
          auVar51._4_4_ = auVar97._4_4_ + auVar86._4_4_;
          auVar51._8_4_ = auVar97._8_4_ + auVar86._8_4_;
          auVar51._12_4_ = auVar97._12_4_ + auVar86._12_4_;
          auVar51._16_4_ = auVar97._16_4_ + auVar86._16_4_;
          auVar51._20_4_ = auVar97._20_4_ + auVar86._20_4_;
          auVar51._24_4_ = auVar97._24_4_ + auVar86._24_4_;
          auVar51._28_4_ = auVar97._28_4_ + auVar86._28_4_;
          auVar87 = vpsrld_avx2(auVar50,9);
          auVar97 = vpsrld_avx2(auVar51,9);
          auVar87 = vpackusdw_avx2(auVar97,auVar87);
          auVar80 = vpackuswb_avx(auVar87._0_16_,auVar87._16_16_);
          auVar83 = vpblendd_avx2(auVar93,auVar92,0xc0);
          auVar85 = vpshufd_avx(auVar80,0xd8);
          auVar87 = vpshufb_avx2(auVar53,_UNK_005e1280);
          auVar80 = vpunpckldq_avx(auVar87._0_16_,auVar87._16_16_);
          auVar97 = vpshufb_avx2(auVar43,_UNK_005e1280);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e3440);
          auVar86 = vpermd_avx2(auVar82,auVar87);
          auVar97 = vpermd_avx2(auVar82,auVar97);
          auVar87 = vpermq_avx2(auVar43,0xa8);
          auVar80 = vpblendd_avx2(auVar80,auVar97._0_16_,0xc);
          auVar87 = vpblendvb_avx2(auVar87,auVar94,_UNK_005e2100);
          auVar43 = vpshufb_avx2(auVar52,_UNK_005e0de0);
          auVar86 = vpblendd_avx2(auVar86,auVar97,0xc0);
          auVar83 = vpblendd_avx2(ZEXT1632(auVar80),auVar83,0xf0);
          auVar98._16_16_ = ZEXT116(1) * auVar80;
          auVar98._0_16_ = ZEXT116(0) * auVar80 | ZEXT116(1) * auVar85;
          auVar92 = vpermq_avx2(auVar43,0x80);
          auVar43 = vpermq_avx2(auVar98,0xdd);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e1d00);
          auVar43 = vpblendvb_avx2(auVar43,auVar87,_UNK_005e39e0);
          auVar87 = vpshufb_avx2(auVar53,_UNK_005e3440);
          auVar97 = vpshufb_avx2(auVar53,_UNK_005e0c80);
          auVar87 = vpermq_avx2(auVar87,0x80);
          auVar87 = vpblendvb_avx2(auVar87,auVar92,_UNK_005e2980);
          auVar53 = vpermq_avx2(auVar98,0x88);
          auVar92 = vpermq_avx2(auVar98,0xd8);
          auVar53 = vpshufb_avx2(auVar53,_UNK_005e1920);
          auVar53 = vpblendvb_avx2(auVar53,auVar87,_UNK_005e1860);
          auVar52 = vpshufb_avx2(auVar52,_UNK_005e2c40);
          auVar80 = vpshufb_avx(*(undefined1 (*) [16])pauVar63[1],_UNK_005b1230);
          auVar52 = vpor_avx2(auVar52,auVar97);
          auVar84 = vpshufb_avx(*(undefined1 (*) [16])(pauVar63[1] + lVar60),_UNK_005b13a0);
          auVar80 = vpor_avx(auVar84,auVar80);
          auVar100._16_16_ = ZEXT116(0) * UNK_005e2100._16_16_ | ZEXT116(1) * auVar80;
          auVar100._0_16_ = ZEXT116(0) * auVar80 | ZEXT116(1) * UNK_005e2100._0_16_;
          auVar97 = vperm2i128_avx2(auVar52,auVar100,0x31);
          auVar52 = *(undefined1 (*) [32])(*pauVar63 + lVar60 + 2);
          auVar87 = vpshufb_avx2(auVar92,_UNK_005e3a00);
          auVar97 = vpblendvb_avx2(auVar87,auVar97,_UNK_005e2dc0);
          auVar87 = *(undefined1 (*) [32])(pauVar63[1] + lVar60 + 2);
          pauVar71[2] = auVar43;
          auVar43 = vpermq_avx2(auVar83,0x88);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e1940);
          *pauVar71 = auVar53;
          pauVar63 = pauVar63 + 2;
          pauVar71[1] = auVar97;
          auVar53 = vpshufb_avx2(auVar52,auVar55);
          auVar88._16_16_ = ZEXT116(1) * auVar85;
          auVar88._0_16_ = ZEXT116(0) * auVar85 | ZEXT116(1) * auVar44;
          auVar52 = vpermq_avx2(auVar88,0x88);
          auVar52 = vpshufb_avx2(auVar52,_UNK_005e3840);
          auVar52 = vpor_avx2(auVar52,auVar43);
          auVar80 = vpunpckldq_avx(auVar53._0_16_,auVar53._16_16_);
          auVar87 = vpshufb_avx2(auVar87,auVar55);
          auVar87 = vpermd_avx2(auVar82,auVar87);
          auVar80 = vpblendd_avx2(auVar80,auVar87._0_16_,0xc);
          auVar87 = vpermq_avx2(auVar83,0xd8);
          auVar87 = vpshufb_avx2(auVar87,_UNK_005e2440);
          auVar97 = vpblendd_avx2(ZEXT1632(auVar80),auVar86,0xf0);
          auVar53 = vpermq_avx2(auVar97,0x88);
          auVar53 = vpshufb_avx2(auVar53,auVar56);
          auVar52 = vpblendvb_avx2(auVar53,auVar52,auVar95);
          auVar53 = vpermq_avx2(auVar88,0xd8);
          auVar53 = vpshufb_avx2(auVar53,_UNK_005e1720);
          auVar43 = vpermq_avx2(auVar88,0xdd);
          auVar43 = vpshufb_avx2(auVar43,_UNK_005e2c00);
          *(undefined1 (*) [32])(*pauVar71 + lVar61) = auVar52;
          auVar52 = vpor_avx2(auVar87,auVar53);
          auVar53 = vpermq_avx2(auVar97,0xd8);
          auVar87 = vpermq_avx2(auVar97,0xdd);
          auVar87 = vpshufb_avx2(auVar87,_UNK_005e1d00);
          auVar53 = vpshufb_avx2(auVar53,auVar59);
          auVar52 = vpblendvb_avx2(auVar53,auVar52,auVar57);
          auVar53 = vpermq_avx2(auVar83,0xdd);
          auVar53 = vpshufb_avx2(auVar53,_UNK_005e3120);
          *(undefined1 (*) [32])(pauVar71[1] + lVar61) = auVar52;
          auVar52 = vpor_avx2(auVar43,auVar53);
          auVar52 = vpblendvb_avx2(auVar87,auVar52,auVar58);
          *(undefined1 (*) [32])(pauVar71[2] + lVar61) = auVar52;
          pauVar71 = pauVar71 + 3;
        } while (uVar69 != uVar65);
        if ((uint)uVar69 < 5) {
          pauVar63 = (undefined1 (*) [32])((long)param_3 + lVar73 * 6);
          pauVar71 = (undefined1 (*) [32])((long)param_1 + lVar73 * 4);
          iVar68 = (int)lVar73 * 2;
          goto code_r0x00429763;
        }
      }
      uVar65 = _UNK_005b1df0;
      uVar54 = _UNK_005b0f60;
      auVar44 = _UNK_005b0f00;
      uVar69 = _UNK_005b06b0;
      auVar85 = _UNK_005b0590;
      auVar84 = _UNK_005b0460;
      auVar80 = _UNK_005b01a0;
      uVar66 = 4;
      if ((uVar76 & 3) != 0) {
        uVar66 = (ulong)(uVar76 & 3);
      }
      lVar79 = uVar78 - uVar66;
      pauVar71 = (undefined1 (*) [32])((long)param_1 + lVar79 * 4);
      iVar68 = (int)lVar79 * 2;
      pauVar70 = (undefined1 (*) [16])(*param_1 + lVar73 * 4);
      pauVar63 = (undefined1 (*) [32])((long)param_3 + lVar79 * 6);
      lVar79 = ~uVar77 + lVar73 + uVar66;
      pauVar62 = (undefined1 (*) [16])(*param_3 + lVar73 * 6);
      do {
        auVar89 = *(undefined1 (*) [16])(*pauVar70 + lVar60);
        auVar90 = *pauVar70;
        auVar45 = vpshufb_avx(auVar90,_UNK_005b0db0);
        auVar46 = vpshufb_avx(auVar89,_UNK_005b1660);
        auVar47 = vpshufb_avx(auVar89,_UNK_005b1e00);
        auVar91 = vpblendw_avx(auVar89,(undefined1  [16])0x0,0xaa);
        auVar81._0_4_ = auVar46._0_4_ + auVar45._0_4_;
        auVar81._4_4_ = auVar46._4_4_ + auVar45._4_4_;
        auVar81._8_4_ = auVar46._8_4_ + auVar45._8_4_;
        auVar81._12_4_ = auVar46._12_4_ + auVar45._12_4_;
        auVar45 = vpblendw_avx(auVar90,(undefined1  [16])0x0,0xaa);
        auVar91 = vpackusdw_avx(auVar91,auVar45);
        auVar91 = vpshufb_avx(auVar91,_UNK_005b17c0);
        auVar46 = vpshufb_avx(auVar90,_UNK_005b0b60);
        auVar81 = vpsrld_avx(auVar81,9);
        auVar81 = vpshufb_avx(auVar81,ZEXT416(uVar54));
        auVar91 = vpunpcklqdq_avx(auVar91,auVar46);
        auVar91 = vpblendd_avx2(auVar91,auVar47,8);
        auVar49 = vpunpckldq_avx(auVar81,auVar46);
        auVar47 = vpshufb_avx(auVar81,auVar85);
        auVar45 = vpshufb_avx(auVar91,auVar80);
        auVar48 = vpshufb_avx(auVar49,auVar84);
        auVar96._8_8_ = 0;
        auVar96._0_8_ = uVar69;
        auVar91 = vpshufb_avx(auVar91,auVar96);
        auVar99._8_8_ = 0;
        auVar99._0_8_ = uVar65;
        auVar81 = vpshufb_avx(auVar49,auVar99);
        auVar81 = vpor_avx(auVar91,auVar81);
        auVar91 = *(undefined1 (*) [16])(*pauVar70 + lVar60 + 2);
        auVar45 = vpor_avx(auVar48,auVar45);
        pauVar70 = pauVar70 + 1;
        *(long *)pauVar62[1] = auVar81._0_8_;
        auVar89 = vpshufb_avx(auVar89,_UNK_005b05a0);
        *pauVar62 = auVar45;
        auVar89 = vpor_avx(auVar89,auVar47);
        auVar90 = vpshufb_avx(auVar90,auVar44);
        auVar90 = vpblendd_avx2(auVar89,auVar90,4);
        auVar89 = vpshufb_avx(auVar91,ZEXT416(uVar54));
        auVar81 = vpunpckldq_avx(auVar89,auVar46);
        auVar89 = vpshufb_avx(auVar90,auVar80);
        auVar90 = vpshufb_avx(auVar90,auVar96);
        auVar91 = vpshufb_avx(auVar81,auVar84);
        auVar81 = vpshufb_avx(auVar81,auVar99);
        auVar89 = vpor_avx(auVar89,auVar91);
        auVar90 = vpor_avx(auVar90,auVar81);
        *(long *)(pauVar62[1] + lVar61) = auVar90._0_8_;
        *(undefined1 (*) [16])(*pauVar62 + lVar61) = auVar89;
        pauVar62 = (undefined1 (*) [16])(pauVar62[1] + 8);
        lVar79 = lVar79 + 4;
      } while (lVar79 != 0);
    }
  }
code_r0x00429763:
  puVar64 = *pauVar63 + 5;
  do {
    uVar74 = (*pauVar71)[lVar60];
    iVar68 = iVar68 + 2;
    puVar64[lVar61 + -5] = uVar74;
    puVar64[lVar61 + -2] = uVar74;
    puVar64[-2] = uVar74;
    (*(undefined1 (*) [32])(puVar64 + -5))[0] = uVar74;
    puVar64[-4] = (*pauVar71)[0];
    puVar64[lVar61 + -1] = (*pauVar71)[lVar60 + 2];
    uVar72 = swap_bytes(*(undefined2 *)*pauVar71);
    uVar75 = swap_bytes(*(undefined2 *)(*pauVar71 + lVar60 + 2));
    uVar74 = (undefined1)((uint)uVar75 + (uint)uVar72 >> 9);
    puVar64[lVar61 + -4] = uVar74;
    puVar64[-1] = uVar74;
    uVar74 = (*pauVar71)[2];
    pauVar71 = (undefined1 (*) [32])(*pauVar71 + 4);
    puVar64[lVar61 + -3] = uVar74;
    *puVar64 = uVar74;
    puVar64[-3] = uVar74;
    puVar64[lVar61] = uVar74;
    puVar64 = puVar64 + 6;
  } while (iVar68 < (int)param_5);
  return;
}


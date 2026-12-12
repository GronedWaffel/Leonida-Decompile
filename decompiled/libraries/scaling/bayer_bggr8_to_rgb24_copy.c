/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr8_to_rgb24_copy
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
  ulong *puVar9;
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
  byte bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  uint uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  long lVar47;
  long lVar48;
  undefined1 (*pauVar49) [16];
  undefined1 (*pauVar50) [32];
  undefined1 *puVar51;
  ulong uVar52;
  ulong uVar53;
  int iVar54;
  int iVar55;
  ulong uVar56;
  ulong *puVar57;
  undefined1 (*pauVar58) [32];
  byte *pbVar59;
  undefined1 uVar60;
  long lVar61;
  ulong uVar62;
  uint uVar63;
  long lVar64;
  long lVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [16];
  undefined1 auVar75 [32];
  undefined1 auVar76 [16];
  undefined1 auVar77 [32];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [32];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [32];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [32];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [32];
  
  uVar43 = _UNK_005b2400;
  auVar42 = _UNK_005b1dd0;
  auVar41 = _UNK_005b0d20;
  if ((int)param_5 < 1) {
    return;
  }
  lVar47 = (long)param_2;
  lVar48 = (long)param_4;
  iVar54 = 0;
  pauVar50 = param_3;
  pauVar58 = param_1;
  iVar55 = 0;
  if (8 < param_5) {
    uVar62 = (ulong)(param_5 - 1 & 0xfffffffe);
    lVar61 = uVar62 * 3;
    pauVar10 = (undefined1 (*) [32])(*param_1 + uVar62 + 1);
    lVar65 = lVar61 + lVar48;
    puVar51 = *param_3 + lVar61;
    pauVar11 = (undefined1 (*) [32])(*param_3 + lVar61 + 4);
    auVar90._8_8_ = param_3;
    auVar90._0_8_ = param_3;
    auVar79._16_8_ = param_3;
    auVar79._0_16_ = auVar90;
    auVar79._24_8_ = param_3;
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar65 + 4);
    pauVar13 = (undefined1 (*) [32])(*param_3 + lVar65 + 1);
    pauVar14 = (undefined1 (*) [32])(*param_1 + lVar47 + 2 + uVar62);
    pauVar15 = (undefined1 (*) [32])(*param_1 + uVar62 + 2);
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar61 + 1);
    pauVar17 = (undefined1 (*) [32])(*param_1 + lVar47 + 1 + uVar62);
    pauVar7 = (undefined1 (*) [32])(*param_3 + lVar48);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar48 + 3);
    pauVar8 = (undefined1 (*) [32])(*param_1 + lVar47);
    pauVar19 = (undefined1 (*) [32])(*param_3 + lVar48 + 5);
    pauVar20 = (undefined1 (*) [32])(*param_3 + lVar48 + 4);
    pauVar21 = (undefined1 (*) [32])(puVar51 + lVar48 + 5);
    pauVar22 = (undefined1 (*) [32])(puVar51 + lVar48 + 6);
    pauVar23 = (undefined1 (*) [32])(*param_3 + lVar61 + 3);
    auVar91._8_8_ = 0;
    auVar91._0_8_ = *param_3 + lVar65;
    auVar70._8_8_ = 0;
    auVar70._0_8_ = puVar51;
    auVar67 = vpunpcklqdq_avx(auVar91,auVar70);
    auVar66._8_8_ = 0;
    auVar66._0_8_ = puVar51 + lVar48;
    auVar66 = vpunpcklqdq_avx(auVar70,auVar66);
    auVar71._8_8_ = 0;
    auVar71._0_8_ = puVar51;
    auVar91 = vpunpcklqdq_avx(auVar71,auVar91);
    auVar67 = ZEXT116(0) * auVar66 | ZEXT116(1) * auVar67;
    auVar70 = ZEXT116(0) * auVar91 | ZEXT116(1) * auVar66;
    auVar38._0_8_ = auVar67._0_8_ + _UNK_005e0d80;
    auVar38._8_8_ = auVar67._8_8_ + _UNK_005e0d88;
    auVar38._16_8_ = SUB168(ZEXT116(1) * auVar66,0) + _UNK_005e0d90;
    auVar38._24_8_ = SUB168(ZEXT116(1) * auVar66,8) + _UNK_005e0d98;
    auVar92._8_8_ = _UNK_005e43e0;
    auVar92._0_8_ = _UNK_005e43e0;
    auVar92._16_8_ = _UNK_005e43e0;
    auVar92._24_8_ = _UNK_005e43e0;
    auVar39._0_8_ = auVar70._0_8_ + _UNK_005e2bc0;
    auVar39._8_8_ = auVar70._8_8_ + _UNK_005e2bc8;
    auVar39._16_8_ = SUB168(ZEXT116(1) * auVar91,0) + _UNK_005e2bd0;
    auVar39._24_8_ = SUB168(ZEXT116(1) * auVar91,8) + _UNK_005e2bd8;
    auVar91 = vpaddq_avx(auVar91,_UNK_005b0da0);
    auVar75._8_8_ = pauVar16;
    auVar75._0_8_ = pauVar16;
    auVar75._16_8_ = pauVar16;
    auVar75._24_8_ = pauVar16;
    auVar67._8_8_ = 0;
    auVar67._0_8_ = pauVar7;
    auVar67 = vpunpcklqdq_avx(auVar90,auVar67);
    auVar72 = vpermq_avx2(ZEXT1632(auVar67),0x10);
    auVar37._0_8_ = auVar72._0_8_ + _UNK_005e2be0;
    auVar37._8_8_ = auVar72._8_8_ + _UNK_005e2be8;
    auVar37._16_8_ = auVar72._16_8_ + _UNK_005e2bf0;
    auVar37._24_8_ = auVar72._24_8_ + _UNK_005e2bf8;
    auVar38 = vpcmpgtq_avx2(auVar92 ^ auVar38,auVar92 ^ auVar79);
    auVar39 = vpcmpgtq_avx2(auVar92 ^ auVar39,auVar92 ^ auVar79);
    auVar38 = vpackssdw_avx2(auVar39,auVar38);
    auVar39 = vpermq_avx2(auVar37,0xc5);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar65 + 2);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar65 + 3);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar61 + 5);
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar61 + 2);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar61 + 6);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar29 = (undefined1 (*) [32])(*param_1 + lVar47 + 1);
    auVar67 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)(*param_3 + lVar48 + 1) >> 8),
                                                 pauVar3 < pauVar27)),
                          (uint)((undefined1 (*) [32])(*param_3 + lVar48 + 1) < pauVar26),4);
    auVar67 = vpinsrb_avx(auVar67,(uint)(pauVar3 < pauVar25),8);
    auVar70 = vpinsrb_avx(auVar67,(uint)(pauVar2 < pauVar26),0xc);
    pauVar30 = (undefined1 (*) [32])(*param_3 + lVar48 + 4);
    auVar39 = vpblendd_avx2(auVar39,ZEXT1632(CONCAT88(pauVar30,auVar39._0_8_)),0xf);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar31 = (undefined1 (*) [32])(*param_3 + lVar48 + 1);
    auVar77._8_8_ = pauVar31;
    auVar77._0_8_ = pauVar31;
    auVar77._16_8_ = pauVar31;
    auVar77._24_8_ = pauVar31;
    auVar39 = vpblendd_avx2(auVar39,auVar77,0xc0);
    auVar67 = vpackssdw_avx(auVar38._0_16_,auVar38._16_16_);
    auVar38 = vpcmpgtq_avx2(auVar92 ^ auVar75,auVar92 ^ auVar39);
    pauVar32 = (undefined1 (*) [32])(*param_3 + lVar48 + 2);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 2);
    auVar78._8_8_ = pauVar5;
    auVar78._0_8_ = pauVar5;
    auVar78._16_8_ = pauVar5;
    auVar78._24_8_ = pauVar5;
    pauVar6 = (undefined1 (*) [32])(*param_3 + 5);
    auVar39 = vpblendd_avx2(ZEXT1632(CONCAT88(pauVar6,auVar37._16_8_)),auVar78,0x30);
    pauVar33 = (undefined1 (*) [32])(*param_3 + lVar48 + 5);
    auVar80._8_8_ = pauVar33;
    auVar80._0_8_ = pauVar33;
    auVar80._16_8_ = pauVar33;
    auVar80._24_8_ = pauVar33;
    auVar39 = vpblendd_avx2(auVar39,auVar80,0xc0);
    auVar39 = vpcmpgtq_avx2(auVar92 ^ auVar75,auVar92 ^ auVar39);
    auVar38 = vpackssdw_avx2(auVar38,auVar39);
    auVar66 = vpackssdw_avx(auVar38._0_16_,auVar38._16_16_);
    auVar67 = vpand_avx(auVar67,auVar66);
    auVar72._8_8_ = pauVar28;
    auVar72._0_8_ = pauVar28;
    auVar72._16_8_ = pauVar28;
    auVar72._24_8_ = pauVar28;
    auVar66 = vpshufd_avx(auVar67,0xd8);
    auVar38 = vpblendd_avx2(ZEXT1632(auVar91),auVar72,0xc0);
    auVar38 = vpermq_avx2(auVar38,0xc4);
    auVar38 = vpcmpgtq_avx2(auVar92 ^ auVar38,auVar92 ^ auVar37);
    auVar67 = vpackssdw_avx(auVar38._0_16_,auVar38._16_16_);
    auVar67 = vpand_avx(auVar70,auVar67);
    auVar67 = vpshufb_avx(auVar67,_UNK_005b1c50);
    auVar67 = vpor_avx(auVar66,auVar67);
    auVar67 = vpblendd_avx2(auVar67,auVar66,0xc);
    auVar67 = vpsllw_avx(auVar67,0xf);
    iVar55 = iVar54;
    if (((((((((((((SUB161(auVar67 >> 0xf,0) & 1) == 0 && (SUB161(auVar67 >> 0x1f,0) & 1) == 0) &&
                 (SUB161(auVar67 >> 0x2f,0) & 1) == 0) && (SUB161(auVar67 >> 0x3f,0) & 1) == 0) &&
               (SUB161(auVar67 >> 0x4f,0) & 1) == 0) && (SUB161(auVar67 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar67 >> 0x6f,0) & 1) == 0) && -1 < auVar67[0xf]) &&
           (pauVar12 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 3))) &&
          (pauVar11 <= pauVar7 || pauVar13 <= pauVar1)) &&
         ((((((((pauVar16 <= pauVar7 || pauVar13 <= param_3 &&
                (pauVar26 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 4))) &&
               ((pauVar21 <= pauVar7 || pauVar13 <= pauVar20 &&
                ((pauVar27 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 1) &&
                 (pauVar24 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))))
                ))) && (pauVar25 <= pauVar7 ||
                        pauVar13 <= (undefined1 (*) [32])(*param_3 + lVar48 + 2))) &&
             ((((((pauVar28 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 5) &&
                  (pauVar23 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                 (pauVar22 <= pauVar7 || pauVar13 <= pauVar19)) &&
                ((pauVar14 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar47 + 1) &&
                 (pauVar15 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_1 + 1))))) &&
               ((pauVar17 <= pauVar7 || pauVar13 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                ((pauVar10 <= pauVar7 || pauVar13 <= param_1 &&
                 (pauVar11 <= pauVar18 || pauVar12 <= pauVar1)))))) &&
              (pauVar16 <= pauVar18 || pauVar12 <= param_3)))) &&
            (((((pauVar26 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 4) &&
                (pauVar21 <= pauVar18 || pauVar12 <= pauVar20)) &&
               (pauVar27 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 1))) &&
              ((pauVar24 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1) &&
               (pauVar25 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + lVar48 + 2)))))
             && ((pauVar28 <= pauVar18 || pauVar12 <= pauVar2 &&
                 ((pauVar23 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_3 + 2) &&
                  (pauVar22 <= pauVar18 || pauVar12 <= pauVar19)))))))) &&
           ((pauVar14 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_1 + lVar47 + 1) &&
            (((pauVar15 <= pauVar18 || pauVar12 <= (undefined1 (*) [32])(*param_1 + 1) &&
              (pauVar17 <= pauVar18 || pauVar12 <= pauVar8)) &&
             (pauVar10 <= pauVar18 || pauVar12 <= param_1)))))) &&
          (((((pauVar16 <= pauVar1 || pauVar11 <= param_3 &&
              (pauVar26 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             ((pauVar21 <= pauVar1 || pauVar11 <= pauVar20 &&
              ((pauVar27 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 1) &&
               (pauVar24 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))))))
             ) && (pauVar25 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_3 + lVar48 + 2)))
           && (((((pauVar28 <= pauVar1 || pauVar11 <= pauVar2 &&
                  (pauVar23 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                 (pauVar22 <= pauVar1 || pauVar11 <= pauVar19)) &&
                (((pauVar14 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar47 + 1)
                  && (pauVar15 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_1 + 1))) &&
                 (((pauVar17 <= pauVar1 || pauVar11 <= (undefined1 (*) [32])(*param_1 + lVar47) &&
                   ((pauVar10 <= pauVar1 || pauVar11 <= param_1 &&
                    (pauVar14 <= param_3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar47 + 1)
                    )))) && (pauVar15 <= param_3 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 1))
                  ))))) &&
               (((((pauVar17 <= param_3 || pauVar16 <= pauVar8 &&
                   (pauVar10 <= param_3 || pauVar16 <= param_1)) &&
                  (pauVar21 <= pauVar3 || pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar48 + 4)))
                 && ((pauVar23 <= pauVar3 || pauVar26 <= (undefined1 (*) [32])(*param_3 + 2) &&
                     (pauVar22 <= pauVar3 ||
                      pauVar26 <= (undefined1 (*) [32])(*param_3 + lVar48 + 5))))) &&
                ((pauVar14 <= pauVar3 || pauVar26 <= pauVar29 &&
                 ((pauVar15 <= pauVar3 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 1) &&
                  (pauVar17 <= pauVar3 || pauVar26 <= (undefined1 (*) [32])(*param_1 + lVar47)))))))
               )))))))) &&
        ((((pauVar10 <= pauVar3 || pauVar26 <= param_1 &&
           ((((pauVar27 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_3 + 1) &&
              (pauVar24 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))) &&
             (pauVar25 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_3 + lVar48 + 2))) &&
            (((pauVar28 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_3 + 5) &&
              (pauVar23 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             ((pauVar22 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_3 + lVar48 + 5) &&
              ((pauVar14 <= pauVar30 || pauVar21 <= pauVar29 &&
               (pauVar15 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_1 + 1))))))))))) &&
          (pauVar17 <= pauVar30 || pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar47))) &&
         (((((pauVar10 <= pauVar30 || pauVar21 <= param_1 &&
             (pauVar24 <= pauVar4 || pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar48 + 1))) &&
            (pauVar25 <= pauVar4 || pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar48 + 2))) &&
           (((pauVar28 <= pauVar4 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 5) &&
             (pauVar23 <= pauVar4 || pauVar27 <= (undefined1 (*) [32])(*param_3 + 2))) &&
            ((pauVar22 <= pauVar4 || pauVar27 <= (undefined1 (*) [32])(*param_3 + lVar48 + 5) &&
             ((pauVar14 <= pauVar4 || pauVar27 <= pauVar29 &&
              (pauVar15 <= pauVar4 || pauVar27 <= (undefined1 (*) [32])(*param_1 + 1))))))))) &&
          ((pauVar17 <= pauVar4 || pauVar27 <= pauVar8 &&
           (((((((pauVar10 <= pauVar4 || pauVar27 <= param_1 &&
                 (pauVar25 <= pauVar31 || pauVar24 <= (undefined1 (*) [32])(*param_3 + lVar48 + 2)))
                && (pauVar28 <= pauVar31 || pauVar24 <= (undefined1 (*) [32])(*param_3 + 5))) &&
               ((pauVar23 <= pauVar31 || pauVar24 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar22 <= pauVar31 || pauVar24 <= (undefined1 (*) [32])(*param_3 + lVar48 + 5))))
               ) && (pauVar14 <= pauVar31 || pauVar24 <= pauVar29)) &&
             (((pauVar15 <= pauVar31 || pauVar24 <= (undefined1 (*) [32])(*param_1 + 1) &&
               (pauVar17 <= pauVar31 || pauVar24 <= pauVar8)) &&
              ((pauVar10 <= pauVar31 || pauVar24 <= param_1 &&
               (((pauVar28 <= pauVar32 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 5) &&
                 (pauVar23 <= pauVar32 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                (pauVar22 <= pauVar32 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar48 + 5))))
               ))))) &&
            ((pauVar14 <= pauVar32 || pauVar25 <= pauVar29 &&
             (pauVar15 <= pauVar32 || pauVar25 <= (undefined1 (*) [32])(*param_1 + 1))))))))))))) &&
       (((pauVar17 <= pauVar32 || pauVar25 <= pauVar8 &&
         (((pauVar10 <= pauVar32 || pauVar25 <= param_1 &&
           (pauVar23 <= pauVar6 || pauVar28 <= pauVar5)) &&
          ((pauVar22 <= pauVar6 || pauVar28 <= (undefined1 (*) [32])(*param_3 + lVar48 + 5) &&
           (((pauVar14 <= pauVar6 || pauVar28 <= pauVar29 &&
             (pauVar15 <= pauVar6 || pauVar28 <= (undefined1 (*) [32])(*param_1 + 1))) &&
            (pauVar17 <= pauVar6 || pauVar28 <= pauVar8)))))))) &&
        (((pauVar10 <= pauVar6 || pauVar28 <= param_1 &&
          (pauVar22 <= pauVar5 || pauVar23 <= pauVar33)) &&
         ((pauVar14 <= pauVar5 || pauVar23 <= pauVar29 &&
          (((pauVar15 <= pauVar5 || pauVar23 <= (undefined1 (*) [32])(*param_1 + 1) &&
            (pauVar17 <= pauVar5 || pauVar23 <= pauVar8)) &&
           ((pauVar10 <= pauVar5 || pauVar23 <= param_1 &&
            ((((pauVar14 <= pauVar33 || pauVar22 <= pauVar29 &&
               (pauVar15 <= pauVar33 || pauVar22 <= (undefined1 (*) [32])(*param_1 + 1))) &&
              (iVar55 = 0, pauVar17 <= pauVar33 || pauVar22 <= pauVar8)) &&
             (iVar55 = iVar54, pauVar10 <= pauVar33 || pauVar22 <= param_1)))))))))))))) {
      uVar40 = param_5 - 1 >> 1;
      uVar63 = uVar40 + 1;
      uVar62 = (ulong)uVar63;
      if (param_5 < 0x21) {
        lVar65 = 0;
      }
      else {
        uVar56 = 0x10;
        if ((uVar63 & 0xf) != 0) {
          uVar56 = (ulong)(uVar63 & 0xf);
        }
        lVar65 = uVar62 - uVar56;
        uVar52 = uVar62;
        pauVar58 = param_3;
        pauVar50 = param_1;
        do {
          auVar80 = _UNK_005e30e0;
          auVar67 = *(undefined1 (*) [16])(*pauVar50 + lVar47);
          auVar66 = *(undefined1 (*) [16])(*pauVar50 + lVar47 + 0x10);
          auVar91 = *(undefined1 (*) [16])*pauVar50;
          auVar38 = *(undefined1 (*) [32])(*pauVar50 + lVar47);
          uVar52 = uVar52 - 0x10;
          auVar68._8_8_ = 0;
          auVar68._0_8_ = uVar43;
          auVar70 = vpshufb_avx(auVar66,auVar68);
          auVar35 = vpshufb_avx(auVar67,auVar68);
          auVar71 = vpand_avx(auVar91,auVar41);
          auVar69._8_8_ = 0;
          auVar69._0_8_ = uVar43;
          auVar68 = vpshufb_avx(auVar91,auVar69);
          auVar90 = vpand_avx(auVar67,auVar41);
          auVar36 = vpunpcklqdq_avx(auVar35,auVar70);
          auVar70 = *(undefined1 (*) [16])(*pauVar50 + 0x10);
          auVar39 = *pauVar50;
          pauVar50 = pauVar50 + 1;
          auVar35 = vpand_avx(auVar70,auVar41);
          auVar71 = vpackuswb_avx(auVar71,auVar35);
          auVar35 = vpshufb_avx(auVar70,auVar69);
          auVar69 = vpunpcklqdq_avx(auVar68,auVar35);
          auVar35 = vpand_avx(auVar66,auVar41);
          auVar90 = vpackuswb_avx(auVar90,auVar35);
          auVar68 = vpand_avx(auVar90,auVar69);
          auVar90 = vpsrlw_avx(auVar90 ^ auVar69,1);
          auVar90 = vpand_avx(auVar90,_UNK_005b00f0);
          auVar35[0] = auVar68[0] + auVar90[0];
          auVar35[1] = auVar68[1] + auVar90[1];
          auVar35[2] = auVar68[2] + auVar90[2];
          auVar35[3] = auVar68[3] + auVar90[3];
          auVar35[4] = auVar68[4] + auVar90[4];
          auVar35[5] = auVar68[5] + auVar90[5];
          auVar35[6] = auVar68[6] + auVar90[6];
          auVar35[7] = auVar68[7] + auVar90[7];
          auVar35[8] = auVar68[8] + auVar90[8];
          auVar35[9] = auVar68[9] + auVar90[9];
          auVar35[10] = auVar68[10] + auVar90[10];
          auVar35[0xb] = auVar68[0xb] + auVar90[0xb];
          auVar35[0xc] = auVar68[0xc] + auVar90[0xc];
          auVar35[0xd] = auVar68[0xd] + auVar90[0xd];
          auVar35[0xe] = auVar68[0xe] + auVar90[0xe];
          auVar35[0xf] = auVar68[0xf] + auVar90[0xf];
          auVar89._16_16_ = ZEXT116(1) * auVar35;
          auVar89._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar36;
          auVar86._16_16_ = ZEXT116(1) * auVar71;
          auVar86._0_16_ = ZEXT116(0) * auVar71 | ZEXT116(1) * auVar35;
          auVar71 = vpshufb_avx(auVar67,auVar42);
          auVar37 = vpblendvb_avx2(auVar89,auVar38,_UNK_005e0da0);
          auVar72 = vpshufb_avx2(auVar37,_UNK_005e3c20);
          auVar37 = vpermq_avx2(auVar37,0x4e);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e2960);
          auVar37 = vpor_avx2(auVar72,auVar37);
          auVar72 = vpshufb_avx2(auVar39,_UNK_005e1560);
          auVar37 = vpblendvb_avx2(auVar37,auVar72,_UNK_005e1900);
          auVar72 = vpshufb_avx2(auVar38,_UNK_005e32a0);
          auVar75 = vpermq_avx2(auVar89,0xdd);
          auVar75 = vpshufb_avx2(auVar75,_UNK_005e3c40);
          auVar77 = vpermq_avx2(auVar89,0x88);
          auVar77 = vpshufb_avx2(auVar77,_UNK_005e3420);
          auVar78 = vpshufb_avx2(auVar38,_UNK_005e1580);
          pauVar58[1] = auVar37;
          auVar79 = _UNK_005e2f00;
          auVar38 = vpermq_avx2(auVar72,0xea);
          auVar38 = vpblendvb_avx2(auVar38,auVar75,auVar80);
          auVar37 = vpermq_avx2(auVar39,0xee);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e3c60);
          auVar38 = vpblendvb_avx2(auVar38,auVar37,_UNK_005e3620);
          auVar90 = vpshufb_avx(auVar67,_UNK_005b1a60);
          auVar67 = vpunpcklbw_avx(auVar67,auVar91);
          auVar35 = vpshufb_avx(auVar67,_UNK_005b1cf0);
          pauVar58[2] = auVar38;
          auVar72 = _UNK_005e2dc0;
          auVar68 = _UNK_005b1750;
          auVar38 = vpermq_avx2(ZEXT1632(auVar90),0x40);
          auVar38 = vpblendvb_avx2(auVar38,auVar77,auVar79);
          auVar37 = vpermq_avx2(auVar39,0x44);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e0aa0);
          auVar39 = vpshufb_avx2(auVar39,_UNK_005e3a20);
          auVar38 = vpblendvb_avx2(auVar37,auVar38,_UNK_005e3820);
          auVar39 = vpor_avx2(auVar78,auVar39);
          *pauVar58 = auVar38;
          auVar67 = vpshufb_avx(auVar91,auVar68);
          auVar38 = vpermq_avx2(auVar86,0x88);
          auVar38 = vpshufb_avx2(auVar38,_UNK_005e1920);
          auVar67 = vpor_avx(auVar71,auVar67);
          auVar83._16_16_ = ZEXT116(1) * auVar67;
          auVar83._0_16_ = ZEXT116(0) * auVar67 | ZEXT116(1) * auVar35;
          auVar38 = vpblendvb_avx2(auVar38,auVar83,_UNK_005e1860);
          auVar37 = vpermq_avx2(auVar86,0xd8);
          auVar37 = vpshufb_avx2(auVar37,_UNK_005e3a00);
          *(undefined1 (*) [32])(*pauVar58 + lVar48) = auVar38;
          auVar75 = _UNK_005e39e0;
          auVar38 = vpblendvb_avx2(auVar37,auVar39,auVar72);
          auVar67 = vpshufb_avx(auVar70,auVar68);
          auVar91 = vpshufb_avx(auVar66,auVar42);
          auVar66 = vpunpckhbw_avx(auVar66,auVar70);
          auVar66 = vpshufb_avx(auVar66,_UNK_005b1760);
          auVar39 = vpermq_avx2(auVar86,0xdd);
          auVar39 = vpshufb_avx2(auVar39,_UNK_005e1d00);
          auVar67 = vpor_avx(auVar91,auVar67);
          *(undefined1 (*) [32])(pauVar58[1] + lVar48) = auVar38;
          auVar73._16_16_ = ZEXT116(1) * auVar66;
          auVar73._0_16_ = ZEXT116(0) * auVar66 | ZEXT116(1) * auVar67;
          auVar38 = vpblendvb_avx2(auVar39,auVar73,auVar75);
          *(undefined1 (*) [32])(pauVar58[2] + lVar48) = auVar38;
          pauVar58 = pauVar58 + 3;
        } while (uVar56 != uVar52);
        if ((uint)uVar56 < 5) {
          pauVar50 = (undefined1 (*) [32])((long)param_3 + lVar65 * 6);
          pauVar58 = (undefined1 (*) [32])((long)param_1 + lVar65 * 2);
          iVar55 = (int)lVar65 * 2;
          goto code_r0x0041c948;
        }
      }
      uVar46 = _UNK_005b1f20;
      uVar52 = _UNK_005b1df0;
      uVar56 = _UNK_005b1de0;
      uVar45 = _UNK_005b0d50;
      uVar44 = _UNK_005b0c90;
      uVar43 = _UNK_005b06b0;
      auVar67 = _UNK_005b0470;
      auVar42 = _UNK_005b0460;
      auVar41 = _UNK_005b01a0;
      uVar53 = 4;
      if ((uVar63 & 3) != 0) {
        uVar53 = (ulong)(uVar63 & 3);
      }
      lVar64 = uVar62 - uVar53;
      lVar61 = ~(ulong)uVar40 + lVar65 + uVar53;
      pauVar58 = (undefined1 (*) [32])((long)param_1 + lVar64 * 2);
      iVar55 = (int)lVar64 * 2;
      puVar57 = (ulong *)(*param_1 + lVar65 * 2);
      pauVar50 = (undefined1 (*) [32])((long)param_3 + lVar64 * 6);
      pauVar49 = (undefined1 (*) [16])(*param_3 + lVar65 * 6);
      do {
        puVar9 = (ulong *)((long)puVar57 + lVar47);
        uVar62 = *puVar57;
        puVar57 = puVar57 + 1;
        auVar87._8_8_ = 0;
        auVar87._0_8_ = uVar62;
        auVar91 = vpshufb_avx(auVar87,ZEXT416(uVar44));
        auVar84._8_8_ = 0;
        auVar84._0_8_ = *puVar9;
        auVar70 = vpshufb_avx(auVar84,ZEXT416(uVar45));
        auVar66 = vpand_avx(auVar70,auVar91);
        auVar71 = vpshufb_avx(auVar84,ZEXT416(uVar44));
        auVar91 = vpsrlw_avx(auVar70 ^ auVar91,1);
        auVar91 = vpand_avx(auVar91,_UNK_005b00f0);
        auVar36[0] = auVar66[0] + auVar91[0];
        auVar36[1] = auVar66[1] + auVar91[1];
        auVar36[2] = auVar66[2] + auVar91[2];
        auVar36[3] = auVar66[3] + auVar91[3];
        auVar36[4] = auVar66[4] + auVar91[4];
        auVar36[5] = auVar66[5] + auVar91[5];
        auVar36[6] = auVar66[6] + auVar91[6];
        auVar36[7] = auVar66[7] + auVar91[7];
        auVar36[8] = auVar66[8] + auVar91[8];
        auVar36[9] = auVar66[9] + auVar91[9];
        auVar36[10] = auVar66[10] + auVar91[10];
        auVar36[0xb] = auVar66[0xb] + auVar91[0xb];
        auVar36[0xc] = auVar66[0xc] + auVar91[0xc];
        auVar36[0xd] = auVar66[0xd] + auVar91[0xd];
        auVar36[0xe] = auVar66[0xe] + auVar91[0xe];
        auVar36[0xf] = auVar66[0xf] + auVar91[0xf];
        auVar85._8_8_ = 0;
        auVar85._0_8_ = *puVar9;
        auVar66 = vpunpcklbw_avx(auVar87,auVar85);
        auVar91 = vpunpckldq_avx(auVar71,auVar36);
        auVar74._8_8_ = 0;
        auVar74._0_8_ = uVar56;
        auVar66 = vpshufb_avx(auVar66,auVar74);
        auVar71 = vpunpcklqdq_avx(auVar91,auVar66);
        auVar76._8_8_ = 0;
        auVar76._0_8_ = uVar46;
        auVar88._8_8_ = 0;
        auVar88._0_8_ = uVar62;
        auVar66 = vpshufb_avx(auVar88,auVar76);
        auVar91 = vpshufb_avx(auVar71,auVar41);
        auVar70 = vpshufb_avx(auVar66,auVar42);
        auVar81._8_8_ = 0;
        auVar81._0_8_ = uVar43;
        auVar71 = vpshufb_avx(auVar71,auVar81);
        auVar82._8_8_ = 0;
        auVar82._0_8_ = uVar52;
        auVar90 = vpshufb_avx(auVar66,auVar82);
        auVar66 = vpor_avx(auVar91,auVar70);
        auVar91 = vpor_avx(auVar90,auVar71);
        *pauVar49 = auVar66;
        auVar70 = vpunpcklbw_avx(auVar85,auVar88);
        auVar66 = vpshufb_avx(auVar88,ZEXT416(uVar45));
        *(long *)pauVar49[1] = auVar91._0_8_;
        auVar71 = vpunpckldq_avx(auVar36,auVar66);
        auVar66 = vpshufb_avx(auVar70,auVar67);
        auVar91 = vpshufb_avx(auVar71,auVar42);
        auVar70 = vpshufb_avx(auVar66,auVar41);
        auVar71 = vpshufb_avx(auVar71,auVar82);
        auVar90 = vpshufb_avx(auVar66,auVar81);
        auVar66 = vpor_avx(auVar70,auVar91);
        auVar91 = vpor_avx(auVar71,auVar90);
        *(long *)(pauVar49[1] + lVar48) = auVar91._0_8_;
        *(undefined1 (*) [16])(*pauVar49 + lVar48) = auVar66;
        pauVar49 = (undefined1 (*) [16])(pauVar49[1] + 8);
        lVar61 = lVar61 + 4;
      } while (lVar61 != 0);
    }
  }
code_r0x0041c948:
  pbVar59 = *pauVar58 + 1;
  puVar51 = *pauVar50 + 5;
  do {
    bVar34 = pbVar59[lVar47];
    iVar55 = iVar55 + 2;
    puVar51[lVar48 + -5] = bVar34;
    puVar51[lVar48 + -2] = bVar34;
    puVar51[-2] = bVar34;
    (*(undefined1 (*) [32])(puVar51 + -5))[0] = bVar34;
    bVar34 = *pbVar59;
    puVar51[-1] = bVar34;
    uVar60 = (undefined1)((uint)pbVar59[lVar47 + -1] + (uint)bVar34 >> 1);
    puVar51[lVar48 + -1] = uVar60;
    puVar51[-4] = uVar60;
    puVar51[lVar48 + -4] = pbVar59[lVar47 + -1];
    uVar60 = (*(undefined1 (*) [32])(pbVar59 + -1))[0];
    pbVar59 = pbVar59 + 2;
    puVar51[lVar48 + -3] = uVar60;
    *puVar51 = uVar60;
    puVar51[-3] = uVar60;
    puVar51[lVar48] = uVar60;
    puVar51 = puVar51 + 6;
  } while (iVar55 < (int)param_5);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg8_to_rgb24_copy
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
  undefined1 *puVar11;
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
  undefined1 (*pauVar42) [32];
  undefined1 *puVar43;
  byte bVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  uint uVar50;
  undefined1 auVar51 [16];
  ulong uVar52;
  uint uVar53;
  uint uVar54;
  undefined1 auVar55 [32];
  long lVar56;
  undefined1 (*pauVar57) [16];
  undefined1 (*pauVar58) [32];
  undefined1 *puVar59;
  ulong uVar60;
  ulong uVar61;
  int iVar62;
  int iVar63;
  ulong uVar64;
  ulong *puVar65;
  undefined1 (*pauVar66) [32];
  undefined1 uVar67;
  long lVar68;
  uint uVar69;
  ulong uVar70;
  long lVar71;
  long lVar72;
  long lVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [32];
  undefined1 auVar84 [16];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [16];
  undefined1 auVar88 [32];
  undefined1 auVar89 [16];
  undefined1 auVar90 [32];
  undefined1 auVar91 [16];
  undefined1 auVar92 [32];
  undefined1 auVar93 [32];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [32];
  
  auVar55 = _UNK_005e39e0;
  uVar52 = _UNK_005b2400;
  auVar51 = _UNK_005b0d20;
  if ((int)param_5 < 1) {
    return;
  }
  lVar72 = (long)param_2;
  lVar56 = (long)param_4;
  iVar62 = 0;
  pauVar58 = param_3;
  pauVar66 = param_1;
  iVar63 = 0;
  if (8 < param_5) {
    pauVar9 = (undefined1 (*) [32])(*param_3 + lVar56);
    uVar70 = (ulong)(param_5 - 1 & 0xfffffffe);
    lVar68 = uVar70 * 3;
    pauVar14 = (undefined1 (*) [32])(*param_1 + uVar70 + 1);
    pauVar15 = (undefined1 (*) [32])(*param_1 + uVar70 + 2);
    lVar73 = lVar68 + lVar56;
    pauVar16 = (undefined1 (*) [32])(*param_3 + lVar68 + 4);
    auVar88._8_8_ = param_3;
    auVar88._0_8_ = param_3;
    auVar88._16_8_ = param_3;
    auVar88._24_8_ = param_3;
    auVar46._0_8_ = *param_3 + _UNK_005e0ae0;
    auVar46._8_8_ = *param_3 + _UNK_005e0ae8;
    auVar46._16_8_ = *param_3 + _UNK_005e0af0;
    auVar46._24_8_ = *param_3 + _UNK_005e0af8;
    pauVar17 = (undefined1 (*) [32])(*param_3 + lVar73 + 1);
    pauVar18 = (undefined1 (*) [32])(*param_3 + lVar73 + 4);
    pauVar19 = (undefined1 (*) [32])(*param_1 + lVar72 + 1 + uVar70);
    pauVar20 = (undefined1 (*) [32])(*param_1 + lVar72 + 2 + uVar70);
    pauVar21 = (undefined1 (*) [32])(*param_3 + lVar68 + 1);
    pauVar22 = (undefined1 (*) [32])(*param_1 + lVar72 + 1);
    auVar78._8_8_ = pauVar21;
    auVar78._0_8_ = pauVar21;
    auVar78._16_8_ = pauVar21;
    auVar78._24_8_ = pauVar21;
    pauVar23 = (undefined1 (*) [32])(*param_3 + lVar56 + 3);
    pauVar1 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar24 = (undefined1 (*) [32])(*param_3 + lVar56 + 4);
    pauVar10 = (undefined1 (*) [32])(*param_3 + lVar56);
    pauVar2 = (undefined1 (*) [32])(*param_3 + 2);
    pauVar25 = (undefined1 (*) [32])(*param_3 + lVar73 + 5);
    pauVar26 = (undefined1 (*) [32])(*param_3 + lVar56 + 6 + lVar68);
    puVar11 = *param_3 + lVar68;
    pauVar27 = (undefined1 (*) [32])(*param_3 + lVar56 + 5);
    pauVar28 = (undefined1 (*) [32])(*param_3 + lVar68 + 3);
    pauVar29 = (undefined1 (*) [32])(*param_3 + lVar56 + 3);
    pauVar3 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar12 = (undefined1 (*) [32])(*param_3 + lVar56);
    pauVar30 = (undefined1 (*) [32])(*param_3 + lVar56 + 2);
    pauVar31 = (undefined1 (*) [32])(*param_3 + lVar68 + 2);
    pauVar32 = (undefined1 (*) [32])(*param_3 + lVar68 + lVar56 + 2);
    pauVar33 = (undefined1 (*) [32])(*param_3 + lVar56 + 3 + lVar68);
    pauVar34 = (undefined1 (*) [32])(*param_3 + lVar68 + 6);
    pauVar35 = (undefined1 (*) [32])(*param_3 + lVar68 + 5);
    pauVar4 = (undefined1 (*) [32])(*param_3 + 1);
    pauVar36 = (undefined1 (*) [32])(*param_3 + lVar56 + 1);
    pauVar37 = (undefined1 (*) [32])(*param_3 + lVar56 + 3);
    pauVar5 = (undefined1 (*) [32])(*param_3 + 3);
    pauVar38 = (undefined1 (*) [32])(*param_3 + lVar56 + 4);
    auVar74 = vpinsrb_avx(ZEXT416((uint)CONCAT71((int7)((ulong)pauVar34 >> 8),pauVar36 < pauVar31)),
                          (uint)(pauVar4 < pauVar35),4);
    auVar74 = vpinsrb_avx(auVar74,(uint)(pauVar30 < pauVar31),8);
    auVar97 = vpinsrb_avx(auVar74,(uint)(pauVar4 < pauVar34),0xc);
    pauVar39 = (undefined1 (*) [32])(*param_3 + lVar56 + 1);
    pauVar6 = (undefined1 (*) [32])(*param_3 + 4);
    pauVar40 = (undefined1 (*) [32])(*param_3 + lVar56 + 2);
    pauVar7 = (undefined1 (*) [32])(*param_3 + 5);
    pauVar41 = (undefined1 (*) [32])(*param_3 + lVar56 + 5);
    pauVar42 = (undefined1 (*) [32])(*param_1 + lVar72 + 1);
    pauVar13 = (undefined1 (*) [32])(*param_1 + lVar72);
    pauVar8 = (undefined1 (*) [32])(*param_3 + 2);
    puVar59 = *param_3 + 2;
    auVar81._8_8_ = 0;
    auVar81._0_8_ = puVar11;
    auVar84._8_8_ = 0;
    auVar84._0_8_ = puVar11 + lVar56;
    auVar74 = vpunpcklqdq_avx(auVar81,auVar84);
    auVar81 = vpunpcklqdq_avx(auVar84,auVar81);
    auVar81 = ZEXT116(0) * auVar74 | ZEXT116(1) * auVar81;
    auVar47._0_8_ = auVar81._0_8_ + _UNK_005e0d80;
    auVar47._8_8_ = auVar81._8_8_ + _UNK_005e0d88;
    auVar47._16_8_ = SUB168(ZEXT116(1) * auVar74,0) + _UNK_005e0d90;
    auVar47._24_8_ = SUB168(ZEXT116(1) * auVar74,8) + _UNK_005e0d98;
    puVar43 = *param_3 + lVar56 + 1;
    auVar82._8_8_ = 0;
    auVar82._0_8_ = puVar11;
    auVar87._8_8_ = 0;
    auVar87._0_8_ = *param_3 + lVar73;
    auVar74 = vpunpcklqdq_avx(auVar82,auVar87);
    auVar81 = vpunpcklqdq_avx(auVar87,auVar82);
    auVar77._8_8_ = 0;
    auVar77._0_8_ = puVar11 + lVar56;
    auVar85._16_16_ = ZEXT116(1) * auVar77;
    auVar85._0_16_ = ZEXT116(0) * auVar77 | ZEXT116(1) * auVar81;
    auVar74 = ZEXT116(0) * auVar81 | ZEXT116(1) * auVar74;
    auVar48._0_8_ = auVar74._0_8_ + _UNK_005e3460;
    auVar48._8_8_ = auVar74._8_8_ + _UNK_005e3468;
    auVar48._16_8_ = SUB168(ZEXT116(1) * auVar81,0) + _UNK_005e3470;
    auVar48._24_8_ = SUB168(ZEXT116(1) * auVar81,8) + _UNK_005e3478;
    auVar83._8_8_ = _UNK_005e43e0;
    auVar83._0_8_ = _UNK_005e43e0;
    auVar83._16_8_ = _UNK_005e43e0;
    auVar83._24_8_ = _UNK_005e43e0;
    auVar79 = vpermq_avx2(auVar46,100);
    auVar85 = vpermq_avx2(auVar85,100);
    auVar49._0_8_ = auVar85._0_8_ + _UNK_005e2c60;
    auVar49._8_8_ = auVar85._8_8_ + _UNK_005e2c68;
    auVar49._16_8_ = auVar85._16_8_ + _UNK_005e2c70;
    auVar49._24_8_ = auVar85._24_8_ + _UNK_005e2c78;
    auVar79 = vpblendd_avx2(auVar79,ZEXT1632(CONCAT88(*param_3 + lVar56 + 4,auVar46._0_8_)),0xf);
    auVar90._8_8_ = puVar43;
    auVar90._0_8_ = puVar43;
    auVar90._16_8_ = puVar43;
    auVar90._24_8_ = puVar43;
    auVar92._8_8_ = puVar59;
    auVar92._0_8_ = puVar59;
    auVar92._16_8_ = puVar59;
    auVar92._24_8_ = puVar59;
    auVar85 = vpblendd_avx2(auVar79,auVar90,0x30);
    auVar74._8_8_ = 0;
    auVar74._0_8_ = *param_3 + lVar56 + 2;
    auVar74 = vpblendd_avx2(auVar46._16_16_,auVar74,3);
    auVar79 = vpblendd_avx2(ZEXT1632(auVar74),auVar92,0x30);
    auVar93._8_8_ = pauVar41;
    auVar93._0_8_ = pauVar41;
    auVar93._16_8_ = pauVar41;
    auVar93._24_8_ = pauVar41;
    auVar79 = vpblendd_avx2(auVar79,auVar93,0xc0);
    auVar47 = vpcmpgtq_avx2(auVar47 ^ auVar83,auVar88 ^ auVar83);
    auVar48 = vpcmpgtq_avx2(auVar48 ^ auVar83,auVar88 ^ auVar83);
    auVar79 = vpcmpgtq_avx2(auVar78 ^ auVar83,auVar79 ^ auVar83);
    auVar85 = vpcmpgtq_avx2(auVar78 ^ auVar83,auVar85 ^ auVar83);
    auVar47 = vpackssdw_avx2(auVar48,auVar47);
    auVar48 = vpcmpgtq_avx2(auVar49 ^ auVar83,auVar46 ^ auVar83);
    auVar46 = vpackssdw_avx2(auVar85,auVar79);
    auVar74 = vpackssdw_avx(auVar47._0_16_,auVar47._16_16_);
    auVar81 = vpackssdw_avx(auVar48._0_16_,auVar48._16_16_);
    auVar82 = vpackssdw_avx(auVar46._0_16_,auVar46._16_16_);
    auVar81 = vpand_avx(auVar97,auVar81);
    auVar81 = vpshufb_avx(auVar81,_UNK_005b1c50);
    auVar74 = vpand_avx(auVar74,auVar82);
    auVar82 = vpshufd_avx(auVar74,0xd8);
    auVar74 = vpor_avx(auVar82,auVar81);
    auVar74 = vpblendd_avx2(auVar74,auVar82,0xc);
    auVar74 = vpsllw_avx(auVar74,0xf);
    iVar63 = iVar62;
    if (((((((((((((SUB161(auVar74 >> 0xf,0) & 1) == 0 && (SUB161(auVar74 >> 0x1f,0) & 1) == 0) &&
                 (SUB161(auVar74 >> 0x2f,0) & 1) == 0) && (SUB161(auVar74 >> 0x3f,0) & 1) == 0) &&
               (SUB161(auVar74 >> 0x4f,0) & 1) == 0) && (SUB161(auVar74 >> 0x5f,0) & 1) == 0) &&
             (SUB161(auVar74 >> 0x6f,0) & 1) == 0) && -1 < auVar74[0xf]) &&
           (pauVar18 <= pauVar9 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar56 + 3))) &&
          (pauVar16 <= pauVar9 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 3))) &&
         ((((((((pauVar21 <= pauVar9 || pauVar17 <= param_3 &&
                (pauVar31 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 1))) &&
               ((pauVar25 <= pauVar10 || pauVar17 <= pauVar24 &&
                ((pauVar32 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1)
                 && (pauVar35 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 4)))))))
              && (pauVar33 <= pauVar12 || pauVar17 <= pauVar30)) &&
             ((((((pauVar34 <= pauVar12 || pauVar17 <= (undefined1 (*) [32])(*param_3 + 5) &&
                  (pauVar28 <= pauVar10 || pauVar17 <= pauVar2)) &&
                 (pauVar26 <= pauVar10 || pauVar17 <= pauVar27)) &&
                ((pauVar19 <= pauVar9 || pauVar17 <= (undefined1 (*) [32])(*param_1 + lVar72) &&
                 (pauVar14 <= pauVar9 || pauVar17 <= param_1)))) &&
               ((pauVar20 <= pauVar9 || pauVar17 <= pauVar22 &&
                ((pauVar15 <= pauVar9 || pauVar17 <= (undefined1 (*) [32])(*param_1 + 1) &&
                 (pauVar16 <= pauVar23 || pauVar18 <= pauVar1)))))) &&
              (pauVar21 <= pauVar23 || pauVar18 <= param_3)))) &&
            (((((pauVar31 <= pauVar37 || pauVar18 <= pauVar4 &&
                (pauVar25 <= pauVar29 || pauVar18 <= pauVar24)) &&
               (pauVar32 <= pauVar37 || pauVar18 <= pauVar36)) &&
              ((pauVar35 <= pauVar37 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 4) &&
               (pauVar33 <= pauVar37 || pauVar18 <= pauVar30)))) &&
             ((pauVar34 <= pauVar37 || pauVar18 <= (undefined1 (*) [32])(*param_3 + 5) &&
              ((pauVar28 <= pauVar29 || pauVar18 <= pauVar2 &&
               (pauVar26 <= pauVar29 || pauVar18 <= pauVar27)))))))) &&
           ((pauVar19 <= pauVar23 || pauVar18 <= (undefined1 (*) [32])(*param_1 + lVar72) &&
            (((pauVar14 <= pauVar23 || pauVar18 <= param_1 &&
              (pauVar20 <= pauVar23 || pauVar18 <= pauVar22)) &&
             (pauVar15 <= pauVar23 || pauVar18 <= (undefined1 (*) [32])(*param_1 + 1))))))) &&
          (((((pauVar21 <= pauVar1 || pauVar16 <= param_3 &&
              (pauVar31 <= pauVar5 || pauVar16 <= pauVar4)) &&
             ((pauVar25 <= pauVar3 || pauVar16 <= pauVar24 &&
              ((pauVar32 <= pauVar5 || pauVar16 <= pauVar36 &&
               (pauVar35 <= pauVar5 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 4))))))) &&
            (pauVar33 <= pauVar5 || pauVar16 <= pauVar30)) &&
           (((((pauVar34 <= pauVar5 || pauVar16 <= (undefined1 (*) [32])(*param_3 + 5) &&
               (pauVar28 <= pauVar3 || pauVar16 <= pauVar2)) &&
              (pauVar26 <= pauVar3 || pauVar16 <= pauVar27)) &&
             (((pauVar19 <= pauVar1 || pauVar16 <= (undefined1 (*) [32])(*param_1 + lVar72) &&
               (pauVar14 <= pauVar1 || pauVar16 <= param_1)) &&
              (((pauVar20 <= pauVar1 || pauVar16 <= pauVar22 &&
                ((pauVar15 <= pauVar1 || pauVar16 <= (undefined1 (*) [32])(*param_1 + 1) &&
                 (pauVar19 <= param_3 || pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar72))))) &&
               (pauVar14 <= param_3 || pauVar21 <= param_1)))))) &&
            (((((pauVar20 <= param_3 || pauVar21 <= (undefined1 (*) [32])(*param_1 + lVar72 + 1) &&
                (pauVar15 <= param_3 || pauVar21 <= (undefined1 (*) [32])(*param_1 + 1))) &&
               (pauVar25 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar56 + 4))) &&
              ((pauVar28 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + 2) &&
               (pauVar26 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_3 + lVar56 + 5)))))
             && ((pauVar19 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar72) &&
                 ((pauVar14 <= pauVar4 || pauVar31 <= param_1 &&
                  (pauVar20 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + lVar72 + 1)))
                 )))))))))))) &&
        ((((pauVar15 <= pauVar4 || pauVar31 <= (undefined1 (*) [32])(*param_1 + 1) &&
           ((((pauVar32 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar56 + 1) &&
              (pauVar35 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 4))) &&
             (pauVar33 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar56 + 2))) &&
            (((pauVar34 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 5) &&
              (pauVar28 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_3 + 2))) &&
             ((pauVar26 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_3 + lVar56 + 5) &&
              ((pauVar19 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar72) &&
               (pauVar14 <= pauVar38 || pauVar25 <= param_1)))))))))) &&
          (pauVar20 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_1 + lVar72 + 1))) &&
         (((((pauVar15 <= pauVar38 || pauVar25 <= (undefined1 (*) [32])(*param_1 + 1) &&
             (pauVar35 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 4))) &&
            (pauVar33 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar56 + 2))) &&
           (((pauVar34 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 5) &&
             (pauVar28 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + 2))) &&
            ((pauVar26 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_3 + lVar56 + 5) &&
             ((pauVar19 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar72) &&
              (pauVar14 <= pauVar39 || pauVar32 <= param_1)))))))) &&
          ((pauVar20 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + lVar72 + 1) &&
           (((((((pauVar15 <= pauVar39 || pauVar32 <= (undefined1 (*) [32])(*param_1 + 1) &&
                 (pauVar33 <= pauVar6 || pauVar35 <= (undefined1 (*) [32])(*param_3 + lVar56 + 2)))
                && (pauVar34 <= pauVar6 || pauVar35 <= (undefined1 (*) [32])(*param_3 + 5))) &&
               ((pauVar28 <= pauVar6 || pauVar35 <= (undefined1 (*) [32])(*param_3 + 2) &&
                (pauVar26 <= pauVar6 || pauVar35 <= (undefined1 (*) [32])(*param_3 + lVar56 + 5)))))
              && (pauVar19 <= pauVar6 || pauVar35 <= (undefined1 (*) [32])(*param_1 + lVar72))) &&
             (((pauVar14 <= pauVar6 || pauVar35 <= param_1 &&
               (pauVar20 <= pauVar6 || pauVar35 <= (undefined1 (*) [32])(*param_1 + lVar72 + 1))) &&
              ((pauVar15 <= pauVar6 || pauVar35 <= (undefined1 (*) [32])(*param_1 + 1) &&
               (((pauVar34 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_3 + 5) &&
                 (pauVar28 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_3 + 2))) &&
                (pauVar26 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_3 + lVar56 + 5))))
               ))))) &&
            ((pauVar19 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar72) &&
             (pauVar14 <= pauVar40 || pauVar33 <= param_1)))))))))))) &&
       (((pauVar20 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + lVar72 + 1) &&
         (((pauVar15 <= pauVar40 || pauVar33 <= (undefined1 (*) [32])(*param_1 + 1) &&
           (pauVar28 <= pauVar7 || pauVar34 <= (undefined1 (*) [32])(*param_3 + 2))) &&
          ((pauVar26 <= pauVar7 || pauVar34 <= pauVar41 &&
           (((pauVar19 <= pauVar7 || pauVar34 <= pauVar13 &&
             (pauVar14 <= pauVar7 || pauVar34 <= param_1)) &&
            (pauVar20 <= pauVar7 || pauVar34 <= pauVar42)))))))) &&
        (((pauVar15 <= pauVar7 || pauVar34 <= (undefined1 (*) [32])(*param_1 + 1) &&
          (pauVar26 <= pauVar8 || pauVar28 <= pauVar41)) &&
         ((pauVar19 <= pauVar8 || pauVar28 <= pauVar13 &&
          (((pauVar14 <= pauVar8 || pauVar28 <= param_1 &&
            (pauVar20 <= pauVar8 || pauVar28 <= pauVar42)) &&
           ((pauVar15 <= pauVar8 || pauVar28 <= (undefined1 (*) [32])(*param_1 + 1) &&
            ((((pauVar19 <= pauVar41 || pauVar26 <= pauVar13 &&
               (pauVar14 <= pauVar41 || pauVar26 <= param_1)) &&
              (pauVar20 <= pauVar41 || pauVar26 <= pauVar42)) &&
             (iVar63 = 0, pauVar15 <= pauVar41 || pauVar26 <= (undefined1 (*) [32])(*param_1 + 1))))
            ))))))))))) {
      uVar50 = param_5 - 1 >> 1;
      uVar69 = uVar50 + 1;
      uVar70 = (ulong)uVar69;
      if (param_5 < 0x21) {
        lVar73 = 0;
      }
      else {
        uVar64 = 0x10;
        if ((uVar69 & 0xf) != 0) {
          uVar64 = (ulong)(uVar69 & 0xf);
        }
        lVar73 = uVar70 - uVar64;
        uVar60 = uVar70;
        pauVar66 = param_3;
        pauVar58 = param_1;
        do {
          auVar88 = _UNK_005e1860;
          auVar83 = _UNK_005e0dc0;
          auVar74 = *(undefined1 (*) [16])(*pauVar58 + lVar72);
          auVar81 = *(undefined1 (*) [16])(*pauVar58 + lVar72 + 0x10);
          auVar82 = *(undefined1 (*) [16])(*pauVar58 + 0x10);
          auVar47 = *(undefined1 (*) [32])(*pauVar58 + lVar72);
          uVar60 = uVar60 - 0x10;
          auVar97 = vpand_avx(auVar81,auVar51);
          auVar84 = vpand_avx(auVar74,auVar51);
          auVar77 = vpand_avx(auVar82,auVar51);
          auVar84 = vpackuswb_avx(auVar84,auVar97);
          auVar75._8_8_ = 0;
          auVar75._0_8_ = uVar52;
          auVar97 = vpshufb_avx(auVar81,auVar75);
          auVar87 = vpshufb_avx(auVar74,auVar75);
          auVar75 = vpunpcklqdq_avx(auVar87,auVar97);
          auVar97 = *(undefined1 (*) [16])*pauVar58;
          auVar46 = *pauVar58;
          pauVar58 = pauVar58 + 1;
          auVar87 = vpand_avx(auVar97,auVar51);
          auVar76._8_8_ = 0;
          auVar76._0_8_ = uVar52;
          auVar45 = vpshufb_avx(auVar97,auVar76);
          auVar77 = vpackuswb_avx(auVar87,auVar77);
          auVar87 = vpshufb_avx(auVar82,auVar76);
          auVar76 = vpunpcklqdq_avx(auVar45,auVar87);
          auVar87 = vpand_avx(auVar75,auVar77);
          auVar77 = vpsrlw_avx(auVar75 ^ auVar77,1);
          auVar77 = vpand_avx(auVar77,_UNK_005b00f0);
          auVar45[0] = auVar87[0] + auVar77[0];
          auVar45[1] = auVar87[1] + auVar77[1];
          auVar45[2] = auVar87[2] + auVar77[2];
          auVar45[3] = auVar87[3] + auVar77[3];
          auVar45[4] = auVar87[4] + auVar77[4];
          auVar45[5] = auVar87[5] + auVar77[5];
          auVar45[6] = auVar87[6] + auVar77[6];
          auVar45[7] = auVar87[7] + auVar77[7];
          auVar45[8] = auVar87[8] + auVar77[8];
          auVar45[9] = auVar87[9] + auVar77[9];
          auVar45[10] = auVar87[10] + auVar77[10];
          auVar45[0xb] = auVar87[0xb] + auVar77[0xb];
          auVar45[0xc] = auVar87[0xc] + auVar77[0xc];
          auVar45[0xd] = auVar87[0xd] + auVar77[0xd];
          auVar45[0xe] = auVar87[0xe] + auVar77[0xe];
          auVar45[0xf] = auVar87[0xf] + auVar77[0xf];
          auVar77 = vpshufb_avx(auVar81,_UNK_005b1520);
          auVar81 = vpunpckhbw_avx(auVar82,auVar81);
          auVar87 = vpshufb_avx(auVar81,_UNK_005b2140);
          auVar79._16_16_ = ZEXT116(1) * auVar76;
          auVar79._0_16_ = ZEXT116(0) * auVar76 | ZEXT116(1) * auVar45;
          auVar81 = vpshufb_avx(auVar82,_UNK_005b1110);
          auVar82 = vpshufb_avx(auVar97,_UNK_005b1110);
          auVar81 = vpor_avx(auVar77,auVar81);
          auVar48 = vpermq_avx2(auVar79,0xdd);
          auVar48 = vpshufb_avx2(auVar48,_UNK_005e1d00);
          auVar86._16_16_ = ZEXT116(1) * auVar87;
          auVar86._0_16_ = ZEXT116(0) * auVar87 | ZEXT116(1) * auVar81;
          auVar49 = vpermq_avx2(auVar79,0x88);
          auVar49 = vpshufb_avx2(auVar49,_UNK_005e1920);
          auVar79 = vpermq_avx2(auVar79,0xd8);
          auVar79 = vpshufb_avx2(auVar79,_UNK_005e3a00);
          auVar48 = vpblendvb_avx2(auVar48,auVar86,auVar55);
          auVar81 = vpshufb_avx(auVar74,_UNK_005b1520);
          auVar81 = vpor_avx(auVar81,auVar82);
          auVar82 = vpunpcklbw_avx(auVar74,auVar97);
          auVar82 = vpshufb_avx(auVar82,_UNK_005b08a0);
          auVar74 = vpshufb_avx(auVar74,_UNK_005b24b0);
          pauVar66[2] = auVar48;
          auVar90 = _UNK_005e2dc0;
          auVar100._16_16_ = ZEXT116(1) * auVar81;
          auVar100._0_16_ = ZEXT116(0) * auVar81 | ZEXT116(1) * auVar82;
          auVar85 = vpshufb_avx2(auVar46,_UNK_005e3e00);
          auVar78 = vpermq_avx2(ZEXT1632(auVar74),0x40);
          auVar48 = vpblendvb_avx2(auVar49,auVar100,auVar88);
          auVar49 = vpshufb_avx2(auVar47,_UNK_005e3180);
          *pauVar66 = auVar48;
          auVar48 = vpor_avx2(auVar85,auVar49);
          auVar48 = vpblendvb_avx2(auVar79,auVar48,auVar90);
          pauVar66[1] = auVar48;
          auVar88 = _UNK_005e2fc0;
          auVar80._16_16_ = ZEXT116(1) * auVar45;
          auVar80._0_16_ = ZEXT116(0) * auVar45 | ZEXT116(1) * auVar84;
          auVar48 = vpermq_avx2(auVar80,0x88);
          auVar48 = vpshufb_avx2(auVar48,_UNK_005e3420);
          auVar48 = vpblendvb_avx2(auVar48,auVar78,auVar55);
          auVar74 = vpshufb_avx(auVar97,_UNK_005b0980);
          auVar49 = vpshufb_avx2(auVar47,_UNK_005e2760);
          auVar47 = vpshufb_avx2(auVar47,_UNK_005e2c20);
          auVar79 = vpermq_avx2(ZEXT1632(auVar74),0x40);
          auVar85 = vpermq_avx2(auVar47,0xea);
          auVar47 = vpblendvb_avx2(auVar79,auVar48,auVar83);
          auVar79 = vpermq_avx2(auVar80,0xd8);
          auVar48 = vpermq_avx2(auVar80,0xdd);
          auVar48 = vpshufb_avx2(auVar48,_UNK_005e3c40);
          auVar79 = vpshufb_avx2(auVar79,_UNK_005e1720);
          *(undefined1 (*) [32])(*pauVar66 + lVar56) = auVar47;
          auVar78 = _UNK_005e3860;
          auVar47 = vpblendvb_avx2(auVar48,auVar85,auVar90);
          auVar85 = vpshufb_avx2(auVar46,_UNK_005e3de0);
          auVar48 = vpor_avx2(auVar49,auVar79);
          auVar46 = vpshufb_avx2(auVar46,_UNK_005e0fc0);
          auVar49 = vpermq_avx2(auVar85,0xea);
          auVar46 = vpblendvb_avx2(auVar46,auVar48,auVar88);
          *(undefined1 (*) [32])(pauVar66[1] + lVar56) = auVar46;
          auVar47 = vpblendvb_avx2(auVar49,auVar47,auVar78);
          *(undefined1 (*) [32])(pauVar66[2] + lVar56) = auVar47;
          pauVar66 = pauVar66 + 3;
        } while (uVar64 != uVar60);
        if ((uint)uVar64 < 5) {
          pauVar58 = (undefined1 (*) [32])((long)param_3 + lVar73 * 6);
          pauVar66 = (undefined1 (*) [32])((long)param_1 + lVar73 * 2);
          iVar63 = (int)lVar73 * 2;
          goto code_r0x004263eb;
        }
      }
      auVar81 = _UNK_005b24c0;
      uVar60 = _UNK_005b1df0;
      uVar64 = _UNK_005b1670;
      uVar54 = _UNK_005b0d50;
      uVar53 = _UNK_005b0c90;
      uVar52 = _UNK_005b06b0;
      auVar74 = _UNK_005b0460;
      auVar51 = _UNK_005b01a0;
      uVar61 = 4;
      if ((uVar69 & 3) != 0) {
        uVar61 = (ulong)(uVar69 & 3);
      }
      lVar71 = uVar70 - uVar61;
      lVar68 = ~(ulong)uVar50 + lVar73 + uVar61;
      pauVar66 = (undefined1 (*) [32])((long)param_1 + lVar71 * 2);
      iVar63 = (int)lVar71 * 2;
      puVar65 = (ulong *)(*param_1 + lVar73 * 2);
      pauVar58 = (undefined1 (*) [32])((long)param_3 + lVar71 * 6);
      pauVar57 = (undefined1 (*) [16])(*param_3 + lVar73 * 6);
      do {
        uVar70 = *puVar65;
        uVar61 = *(ulong *)((long)puVar65 + lVar72);
        puVar65 = puVar65 + 1;
        auVar95._8_8_ = 0;
        auVar95._0_8_ = uVar61;
        auVar97 = vpshufb_avx(auVar95,ZEXT416(uVar53));
        auVar98._8_8_ = 0;
        auVar98._0_8_ = uVar70;
        auVar84 = vpshufb_avx(auVar98,ZEXT416(uVar54));
        auVar77 = vpshufb_avx(auVar98,ZEXT416(uVar53));
        auVar82 = vpand_avx(auVar97,auVar84);
        auVar99._8_8_ = 0;
        auVar99._0_8_ = uVar70;
        auVar45 = vpunpcklbw_avx(auVar95,auVar99);
        auVar97 = vpsrlw_avx(auVar97 ^ auVar84,1);
        auVar84 = vpand_avx(auVar97,_UNK_005b00f0);
        auVar97[0] = auVar82[0] + auVar84[0];
        auVar97[1] = auVar82[1] + auVar84[1];
        auVar97[2] = auVar82[2] + auVar84[2];
        auVar97[3] = auVar82[3] + auVar84[3];
        auVar97[4] = auVar82[4] + auVar84[4];
        auVar97[5] = auVar82[5] + auVar84[5];
        auVar97[6] = auVar82[6] + auVar84[6];
        auVar97[7] = auVar82[7] + auVar84[7];
        auVar97[8] = auVar82[8] + auVar84[8];
        auVar97[9] = auVar82[9] + auVar84[9];
        auVar97[10] = auVar82[10] + auVar84[10];
        auVar97[0xb] = auVar82[0xb] + auVar84[0xb];
        auVar97[0xc] = auVar82[0xc] + auVar84[0xc];
        auVar97[0xd] = auVar82[0xd] + auVar84[0xd];
        auVar97[0xe] = auVar82[0xe] + auVar84[0xe];
        auVar97[0xf] = auVar82[0xf] + auVar84[0xf];
        auVar82 = vpshufb_avx(auVar45,auVar81);
        auVar87 = vpunpckldq_avx(auVar97,auVar77);
        auVar84 = vpshufb_avx(auVar82,auVar51);
        auVar91._8_8_ = 0;
        auVar91._0_8_ = uVar52;
        auVar77 = vpshufb_avx(auVar82,auVar91);
        auVar82 = vpshufb_avx(auVar87,auVar74);
        auVar82 = vpor_avx(auVar84,auVar82);
        auVar89._8_8_ = 0;
        auVar89._0_8_ = uVar60;
        auVar84 = vpshufb_avx(auVar87,auVar89);
        *pauVar57 = auVar82;
        auVar96._8_8_ = 0;
        auVar96._0_8_ = uVar61;
        auVar82 = vpunpcklbw_avx(auVar99,auVar96);
        auVar87 = vpshufb_avx(auVar82,_UNK_005b0480);
        auVar82 = vpor_avx(auVar77,auVar84);
        *(long *)pauVar57[1] = auVar82._0_8_;
        auVar82 = vpshufb_avx(auVar96,ZEXT416(uVar54));
        auVar82 = vpunpckldq_avx(auVar82,auVar97);
        auVar77 = vpunpcklqdq_avx(auVar82,auVar87);
        auVar94._8_8_ = 0;
        auVar94._0_8_ = uVar64;
        auVar82 = vpshufb_avx(auVar45,auVar94);
        auVar97 = vpshufb_avx(auVar77,auVar51);
        auVar84 = vpshufb_avx(auVar82,auVar74);
        auVar77 = vpshufb_avx(auVar77,auVar91);
        auVar87 = vpshufb_avx(auVar82,auVar89);
        auVar82 = vpor_avx(auVar97,auVar84);
        auVar97 = vpor_avx(auVar77,auVar87);
        *(long *)(pauVar57[1] + lVar56) = auVar97._0_8_;
        *(undefined1 (*) [16])(*pauVar57 + lVar56) = auVar82;
        pauVar57 = (undefined1 (*) [16])(pauVar57[1] + 8);
        lVar68 = lVar68 + 4;
      } while (lVar68 != 0);
    }
  }
code_r0x004263eb:
  puVar59 = *pauVar58 + 5;
  do {
    uVar67 = (*pauVar66)[lVar72];
    iVar63 = iVar63 + 2;
    puVar59[lVar56 + -5] = uVar67;
    puVar59[lVar56 + -2] = uVar67;
    puVar59[-2] = uVar67;
    (*(undefined1 (*) [32])(puVar59 + -5))[0] = uVar67;
    puVar59[-4] = (*pauVar66)[0];
    bVar44 = (*pauVar66)[lVar72 + 1];
    puVar59[lVar56 + -1] = bVar44;
    uVar67 = (undefined1)((uint)(byte)(*pauVar66)[0] + (uint)bVar44 >> 1);
    puVar59[lVar56 + -4] = uVar67;
    puVar59[-1] = uVar67;
    uVar67 = (*pauVar66)[1];
    pauVar66 = (undefined1 (*) [32])(*pauVar66 + 2);
    puVar59[lVar56 + -3] = uVar67;
    *puVar59 = uVar67;
    puVar59[-3] = uVar67;
    puVar59[lVar56] = uVar67;
    puVar59 = puVar59 + 6;
  } while (iVar63 < (int)param_5);
  return;
}


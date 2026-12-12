/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int nsse8_c(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  
  if (param_5 < 1) {
    iVar22 = 0;
    iVar16 = 0;
  }
  else {
    pbVar20 = (byte *)(param_2 + 7);
    pbVar17 = (byte *)(param_3 + 7);
    iVar29 = 0;
    iVar22 = 0;
    iVar16 = 1;
    do {
      auVar7 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar20 + -7)));
      auVar8 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar20 + -6)));
      auVar9 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar17 + -7)));
      auVar10 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar17 + -6)));
      bVar2 = pbVar20[-2];
      uVar18 = CONCAT31(0,bVar2);
      bVar3 = pbVar17[-2];
      uVar19 = CONCAT31(0,bVar3);
      bVar4 = pbVar20[-1];
      bVar5 = pbVar17[-1];
      if (iVar16 < param_5) {
        auVar11 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar20 + param_4 + -7)));
        auVar12 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar20 + param_4 + -6)));
        iVar23 = (auVar8._12_4_ - (pbVar20[param_4 + -3] + uVar18)) + (uint)pbVar20[param_4 + -2];
        iVar26 = -iVar23;
        auVar14._0_4_ = auVar11._0_4_ + auVar8._0_4_;
        auVar14._4_4_ = auVar11._4_4_ + auVar8._4_4_;
        auVar14._8_4_ = auVar11._8_4_ + auVar8._8_4_;
        auVar14._12_4_ = auVar11._12_4_ + auVar8._12_4_;
        if (iVar26 < 0) {
          iVar26 = iVar23;
        }
        auVar14 = vpsubd_avx(auVar7,auVar14);
        auVar11._0_4_ = auVar14._0_4_ + auVar12._0_4_;
        auVar11._4_4_ = auVar14._4_4_ + auVar12._4_4_;
        auVar11._8_4_ = auVar14._8_4_ + auVar12._8_4_;
        auVar11._12_4_ = auVar14._12_4_ + auVar12._12_4_;
        auVar14 = vpabsd_avx(auVar11);
        iVar24 = (auVar10._12_4_ - (pbVar17[param_4 + -3] + uVar19)) + (uint)pbVar17[param_4 + -2];
        auVar11 = vpshufd_avx(auVar14,0xee);
        auVar12._0_4_ = auVar14._0_4_ + auVar11._0_4_;
        auVar12._4_4_ = auVar14._4_4_ + auVar11._4_4_;
        auVar12._8_4_ = auVar14._8_4_ + auVar11._8_4_;
        auVar12._12_4_ = auVar14._12_4_ + auVar11._12_4_;
        iVar23 = -iVar24;
        auVar14 = vpshufd_avx(auVar12,0x55);
        if (iVar23 < 0) {
          iVar23 = iVar24;
        }
        auVar11 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar17 + param_4 + -6)));
        iVar27 = (uVar18 - ((uint)pbVar20[param_4 + -2] + CONCAT31(0,bVar4))) +
                 (uint)pbVar20[param_4 + -1];
        iVar24 = -iVar27;
        if (iVar24 < 0) {
          iVar24 = iVar27;
        }
        iVar28 = (uVar19 - ((uint)pbVar17[param_4 + -2] + CONCAT31(0,bVar5))) +
                 (uint)pbVar17[param_4 + -1];
        iVar27 = -iVar28;
        if (iVar27 < 0) {
          iVar27 = iVar28;
        }
        iVar25 = ((uint)pbVar20[-1] - ((uint)*pbVar20 + (uint)pbVar20[param_4 + -1])) +
                 (uint)pbVar20[param_4];
        iVar28 = -iVar25;
        if (iVar28 < 0) {
          iVar28 = iVar25;
        }
        iVar21 = ((uint)pbVar17[-1] - ((uint)*pbVar17 + (uint)pbVar17[param_4 + -1])) +
                 (uint)pbVar17[param_4];
        iVar25 = -iVar21;
        if (iVar25 < 0) {
          iVar25 = iVar21;
        }
        auVar13 = vpmovzxbd_avx(ZEXT416(*(uint *)(pbVar17 + param_4 + -7)));
        auVar15._0_4_ = auVar13._0_4_ + auVar10._0_4_;
        auVar15._4_4_ = auVar13._4_4_ + auVar10._4_4_;
        auVar15._8_4_ = auVar13._8_4_ + auVar10._8_4_;
        auVar15._12_4_ = auVar13._12_4_ + auVar10._12_4_;
        auVar15 = vpsubd_avx(auVar9,auVar15);
        auVar13._0_4_ = auVar15._0_4_ + auVar11._0_4_;
        auVar13._4_4_ = auVar15._4_4_ + auVar11._4_4_;
        auVar13._8_4_ = auVar15._8_4_ + auVar11._8_4_;
        auVar13._12_4_ = auVar15._12_4_ + auVar11._12_4_;
        auVar11 = vpabsd_avx(auVar13);
        auVar15 = vpshufd_avx(auVar11,0xee);
        auVar6._0_4_ = auVar11._0_4_ + auVar15._0_4_;
        auVar6._4_4_ = auVar11._4_4_ + auVar15._4_4_;
        auVar6._8_4_ = auVar11._8_4_ + auVar15._8_4_;
        auVar6._12_4_ = auVar11._12_4_ + auVar15._12_4_;
        auVar11 = vpshufd_avx(auVar6,0x55);
        iVar29 = (iVar28 + iVar24 + iVar26 + iVar29 + auVar12._0_4_ + auVar14._0_4_) -
                 (iVar25 + iVar27 + iVar23 + auVar6._0_4_ + auVar11._0_4_);
      }
      auVar8 = vpshufd_avx(auVar8,0xff);
      bVar1 = *pbVar20;
      auVar10 = vpshufd_avx(auVar10,0xff);
      pbVar20 = pbVar20 + param_4;
      auVar31._16_16_ = ZEXT116(1) * auVar8;
      auVar31._0_16_ = ZEXT116(0) * auVar8 | ZEXT116(1) * auVar9;
      auVar30._16_16_ = ZEXT116(1) * auVar10;
      auVar30._0_16_ = ZEXT116(0) * auVar10 | ZEXT116(1) * auVar9;
      auVar35[4] = bVar2;
      auVar35._0_4_ = uVar18;
      auVar35._5_3_ = 0;
      auVar35[8] = bVar2;
      auVar35._9_3_ = 0;
      auVar35[0xc] = bVar2;
      auVar35._13_3_ = 0;
      auVar35[0x10] = bVar2;
      auVar35._17_3_ = 0;
      auVar35[0x14] = bVar2;
      auVar35._21_3_ = 0;
      auVar35[0x18] = bVar2;
      auVar35._25_3_ = 0;
      auVar35[0x1c] = bVar2;
      auVar35._29_3_ = 0;
      auVar31 = vpunpckldq_avx2(auVar31,auVar35);
      auVar36[4] = bVar4;
      auVar36._0_4_ = CONCAT31(0,bVar4);
      auVar36._5_3_ = 0;
      auVar36[8] = bVar4;
      auVar36._9_3_ = 0;
      auVar36[0xc] = bVar4;
      auVar36._13_3_ = 0;
      auVar36[0x10] = bVar4;
      auVar36._17_3_ = 0;
      auVar36[0x14] = bVar4;
      auVar36._21_3_ = 0;
      auVar36[0x18] = bVar4;
      auVar36._25_3_ = 0;
      auVar36[0x1c] = bVar4;
      auVar36._29_3_ = 0;
      auVar31 = vpblendd_avx2(auVar31,auVar36,0x40);
      auVar37._1_3_ = 0;
      auVar37[0] = bVar1;
      bVar2 = *pbVar17;
      pbVar17 = pbVar17 + param_4;
      auVar37[4] = bVar1;
      auVar37._5_3_ = 0;
      auVar37[8] = bVar1;
      auVar37._9_3_ = 0;
      auVar37[0xc] = bVar1;
      auVar37._13_3_ = 0;
      auVar37[0x10] = bVar1;
      auVar37._17_3_ = 0;
      auVar37[0x14] = bVar1;
      auVar37._21_3_ = 0;
      auVar37[0x18] = bVar1;
      auVar37._25_3_ = 0;
      auVar37[0x1c] = bVar1;
      auVar37._29_3_ = 0;
      auVar31 = vpblendd_avx2(auVar31,auVar37,0x80);
      auVar35 = vpblendd_avx2(auVar31,ZEXT1632(auVar7),0xf);
      auVar32[4] = bVar3;
      auVar32._0_4_ = uVar19;
      auVar32._5_3_ = 0;
      auVar32[8] = bVar3;
      auVar32._9_3_ = 0;
      auVar32[0xc] = bVar3;
      auVar32._13_3_ = 0;
      auVar32[0x10] = bVar3;
      auVar32._17_3_ = 0;
      auVar32[0x14] = bVar3;
      auVar32._21_3_ = 0;
      auVar32[0x18] = bVar3;
      auVar32._25_3_ = 0;
      auVar32[0x1c] = bVar3;
      auVar32._29_3_ = 0;
      auVar31 = vpunpckldq_avx2(auVar30,auVar32);
      auVar33[4] = bVar5;
      auVar33._0_4_ = CONCAT31(0,bVar5);
      auVar33._5_3_ = 0;
      auVar33[8] = bVar5;
      auVar33._9_3_ = 0;
      auVar33[0xc] = bVar5;
      auVar33._13_3_ = 0;
      auVar33[0x10] = bVar5;
      auVar33._17_3_ = 0;
      auVar33[0x14] = bVar5;
      auVar33._21_3_ = 0;
      auVar33[0x18] = bVar5;
      auVar33._25_3_ = 0;
      auVar33[0x1c] = bVar5;
      auVar33._29_3_ = 0;
      auVar31 = vpblendd_avx2(auVar31,auVar33,0x40);
      auVar34._1_3_ = 0;
      auVar34[0] = bVar2;
      auVar34[4] = bVar2;
      auVar34._5_3_ = 0;
      auVar34[8] = bVar2;
      auVar34._9_3_ = 0;
      auVar34[0xc] = bVar2;
      auVar34._13_3_ = 0;
      auVar34[0x10] = bVar2;
      auVar34._17_3_ = 0;
      auVar34[0x14] = bVar2;
      auVar34._21_3_ = 0;
      auVar34[0x18] = bVar2;
      auVar34._25_3_ = 0;
      auVar34[0x1c] = bVar2;
      auVar34._29_3_ = 0;
      auVar31 = vpblendd_avx2(auVar31,auVar34,0x80);
      auVar31 = vpblendd_avx2(auVar31,ZEXT1632(auVar9),0xf);
      auVar31 = vpsubd_avx2(auVar35,auVar31);
      auVar31 = vpmulld_avx2(auVar31,auVar31);
      auVar7._0_4_ = auVar31._0_4_ + auVar31._16_4_;
      auVar7._4_4_ = auVar31._4_4_ + auVar31._20_4_;
      auVar7._8_4_ = auVar31._8_4_ + auVar31._24_4_;
      auVar7._12_4_ = auVar31._12_4_ + auVar31._28_4_;
      auVar9 = vpshufd_avx(auVar7,0xee);
      auVar8._0_4_ = auVar7._0_4_ + auVar9._0_4_;
      auVar8._4_4_ = auVar7._4_4_ + auVar9._4_4_;
      auVar8._8_4_ = auVar7._8_4_ + auVar9._8_4_;
      auVar8._12_4_ = auVar7._12_4_ + auVar9._12_4_;
      auVar7 = vpshufd_avx(auVar8,0x55);
      iVar22 = iVar22 + auVar8._0_4_ + auVar7._0_4_;
      iVar26 = (1 - param_5) + iVar16;
      iVar16 = iVar16 + 1;
    } while (iVar26 != 1);
    iVar16 = -iVar29;
    if (-iVar29 < 0) {
      iVar16 = iVar29;
    }
  }
  if (param_1 == 0) {
    iVar16 = iVar16 << 3;
  }
  else {
    iVar16 = iVar16 * *(int *)(*(long *)(param_1 + 0x158) + 0xf0);
  }
  return iVar16 + iVar22;
}


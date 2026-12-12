/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred16x16_plane_compat_8_c(undefined1 (*param_1) [16],int param_2,int param_3,int param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  short sVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  int iVar28;
  uint uVar29;
  undefined1 auVar30 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  
  lVar12 = (long)param_2;
  pbVar27 = (byte *)((long)param_1 - lVar12);
  pbVar21 = (byte *)((long)param_1 + ((lVar12 * 8 + -1) - (long)(param_2 * 2)));
  pbVar22 = pbVar21 + -lVar12;
  pbVar23 = pbVar22 + -lVar12;
  lVar1 = lVar12 * 9 + -1;
  pbVar24 = pbVar23 + -lVar12;
  lVar8 = lVar12 + lVar1;
  pbVar25 = pbVar24 + -lVar12;
  lVar9 = lVar12 + lVar8;
  lVar10 = lVar12 + lVar9;
  pbVar26 = pbVar25 + -lVar12 + -lVar12;
  lVar11 = lVar12 + lVar10;
  iVar15 = ((uint)pbVar27[0xc] - (uint)pbVar27[2]) * 5 +
           ((uint)pbVar27[10] - (uint)pbVar27[4]) * 3 +
           ((uint)pbVar27[8] - (uint)pbVar27[6]) + ((uint)pbVar27[9] - (uint)pbVar27[5]) * 2 +
           ((uint)pbVar27[0xb] - (uint)pbVar27[3]) * 4 + ((uint)pbVar27[0xd] - (uint)pbVar27[1]) * 6
           + ((uint)pbVar27[0xe] - (uint)*pbVar27) * 7 +
           ((uint)pbVar27[0xf] - (uint)pbVar27[-1]) * 8;
  iVar19 = ((uint)(byte)param_1[-1][lVar12 + lVar9 + 0x10] - (uint)*pbVar25) * 5 +
           ((uint)(byte)param_1[-1][lVar12 + lVar1 + 0x10] - (uint)*pbVar23) * 3 +
           ((uint)(byte)param_1[-1][lVar12 * 8 + 0xf] - (uint)*pbVar21) +
           ((uint)(byte)param_1[-1][lVar12 * 9 + 0xf] - (uint)*pbVar22) * 2 +
           ((uint)(byte)param_1[-1][lVar12 + lVar8 + 0x10] - (uint)*pbVar24) * 4 +
           ((uint)(byte)param_1[-1][lVar12 + lVar10 + 0x10] - (uint)pbVar25[-lVar12]) * 6 +
           ((uint)(byte)param_1[-1][lVar12 + lVar11 + 0x10] - (uint)*pbVar26) * 7 +
           ((uint)(byte)param_1[-1][lVar12 * 2 + lVar11 + 0x10] - (uint)pbVar26[-lVar12]) * 8;
  if (param_3 == 0) {
    if (param_4 == 0) {
      uVar17 = iVar15 * 5 + 0x20 >> 6;
      iVar15 = iVar19 * 5 + 0x20 >> 6;
    }
    else {
      uVar17 = (iVar15 >> 2) + iVar15 >> 4;
      iVar15 = (iVar19 >> 2) + iVar19 >> 4;
    }
  }
  else {
    sVar14 = (short)iVar15;
    sVar13 = sVar14 + 3;
    if (-1 < sVar14) {
      sVar13 = sVar14;
    }
    sVar16 = (sVar13 >> 2) * 5;
    sVar14 = (sVar13 >> 2) * 5 + 0xf;
    if (-1 < sVar16) {
      sVar14 = sVar16;
    }
    sVar13 = (short)iVar19;
    iVar15 = (int)sVar14 >> 4;
    sVar14 = sVar13 + 3;
    if (-1 < sVar13) {
      sVar14 = sVar13;
    }
    sVar13 = (sVar14 >> 2) * 5;
    sVar14 = (sVar14 >> 2) * 5 + 0xf;
    if (-1 < sVar13) {
      sVar14 = sVar13;
    }
    uVar17 = (int)sVar14 >> 4;
  }
  auVar6 = vpcmpeqd_avx2(in_ZMM2._0_32_,in_ZMM2._0_32_);
  iVar28 = ((uint)pbVar26[0x10 - lVar12] + (uint)(byte)param_1[-1][lVar12 * 2 + lVar11 + 0x10]) *
           0x10;
  iVar19 = (iVar15 + uVar17) * -7 + 0x10 + iVar28;
  uVar29 = 0x11;
  auVar5 = vpunpckldq_avx(ZEXT416(uVar17 * 2),ZEXT416(uVar17 * 3));
  auVar5 = vshufps_avx(ZEXT416(uVar17),auVar5,0x41);
  auVar30._4_4_ = _UNK_005e4820;
  auVar30._0_4_ = _UNK_005e4820;
  auVar30._8_4_ = _UNK_005e4820;
  auVar30._12_4_ = _UNK_005e4820;
  auVar30._16_4_ = _UNK_005e4820;
  auVar30._20_4_ = _UNK_005e4820;
  auVar30._24_4_ = _UNK_005e4820;
  auVar30._28_4_ = _UNK_005e4820;
  uVar7 = iVar28 + uVar17 + 0x10 + iVar15 * -7;
  do {
    iVar28 = iVar19 + uVar17 * 4;
    uVar29 = uVar29 - 1;
    iVar18 = iVar28 + uVar17;
    auVar32._4_4_ = iVar28;
    auVar32._0_4_ = iVar28;
    auVar32._8_4_ = iVar28;
    auVar32._12_4_ = iVar28;
    auVar32._16_4_ = iVar28;
    auVar32._20_4_ = iVar28;
    auVar32._24_4_ = iVar28;
    auVar32._28_4_ = iVar28;
    auVar32 = vpblendd_avx2(ZEXT1632(CONCAT412(iVar19 + auVar5._12_4_,
                                               CONCAT48(iVar19 + auVar5._8_4_,
                                                        CONCAT44(iVar19 + auVar5._4_4_,
                                                                 iVar19 + auVar5._0_4_)))),auVar32,
                            0x10);
    iVar19 = iVar18 + uVar17;
    auVar31._4_4_ = iVar18;
    auVar31._0_4_ = iVar18;
    auVar31._8_4_ = iVar18;
    auVar31._12_4_ = iVar18;
    auVar31._16_4_ = iVar18;
    auVar31._20_4_ = iVar18;
    auVar31._24_4_ = iVar18;
    auVar31._28_4_ = iVar18;
    auVar32 = vpblendd_avx2(auVar32,auVar31,0x20);
    iVar28 = iVar19 + uVar17;
    auVar33._4_4_ = iVar19;
    auVar33._0_4_ = iVar19;
    auVar33._8_4_ = iVar19;
    auVar33._12_4_ = iVar19;
    auVar33._16_4_ = iVar19;
    auVar33._20_4_ = iVar19;
    auVar33._24_4_ = iVar19;
    auVar33._28_4_ = iVar19;
    auVar32 = vpblendd_avx2(auVar32,auVar33,0x40);
    uVar20 = iVar28 + uVar17 * 5;
    auVar34._4_4_ = iVar28;
    auVar34._0_4_ = iVar28;
    auVar34._8_4_ = iVar28;
    auVar34._12_4_ = iVar28;
    auVar34._16_4_ = iVar28;
    auVar34._20_4_ = iVar28;
    auVar34._24_4_ = iVar28;
    auVar34._28_4_ = iVar28;
    auVar32 = vpblendd_avx2(auVar32,auVar34,0x80);
    auVar31 = vpsrad_avx2(auVar32,5);
    auVar32 = vpminud_avx2(auVar31,auVar30);
    auVar34 = vpcmpgtd_avx2(auVar31,auVar6);
    auVar32 = vpcmpeqd_avx2(auVar31,auVar32);
    auVar31 = vpand_avx2(auVar31,auVar30);
    iVar19 = uVar20 + uVar17 * -0xc + iVar15;
    auVar35._16_16_ = ZEXT116(1) * ZEXT416(uVar20);
    auVar35._0_16_ = ZEXT116(0) * ZEXT416(uVar20) | ZEXT116(1) * ZEXT416(uVar7);
    auVar35 = vpsrad_avx2(auVar35,5);
    auVar33 = vpminud_avx2(auVar35,auVar30);
    auVar33 = vpcmpeqd_avx2(auVar35,auVar33);
    auVar32 = vpackssdw_avx2(auVar32,auVar33);
    auVar2 = vpacksswb_avx(auVar32._0_16_,auVar32._16_16_);
    auVar32 = vpcmpgtd_avx2(auVar35,auVar6);
    auVar33 = vpand_avx2(auVar35,auVar30);
    auVar32 = vpackssdw_avx2(auVar34,auVar32);
    auVar31 = vpackusdw_avx2(auVar31,auVar33);
    auVar4 = vpshufd_avx(auVar2,0xd8);
    auVar2 = vpacksswb_avx(auVar32._0_16_,auVar32._16_16_);
    auVar3 = vpackuswb_avx(auVar31._0_16_,auVar31._16_16_);
    auVar2 = vpshufd_avx(auVar2,0xd8);
    auVar3 = vpshufd_avx(auVar3,0xd8);
    auVar2 = vpblendvb_avx(auVar2,auVar3,auVar4);
    *param_1 = auVar2;
    param_1 = (undefined1 (*) [16])(*param_1 + lVar12);
    uVar7 = uVar7 + iVar15;
  } while (1 < uVar29);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x00276ae1) */
/* WARNING: Removing unreachable block (ram,0x00276aff) */
/* WARNING: Removing unreachable block (ram,0x00276ae5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred16x16_plane_svq3_c(undefined1 (*param_1) [16],int param_2)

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
  short sVar28;
  int iVar29;
  uint uVar30;
  undefined1 auVar31 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  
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
  sVar14 = ((ushort)pbVar27[0xc] - (ushort)pbVar27[2]) * 5 +
           ((ushort)pbVar27[10] - (ushort)pbVar27[4]) * 3 +
           ((ushort)pbVar27[8] - (ushort)pbVar27[6]) + ((ushort)pbVar27[9] - (ushort)pbVar27[5]) * 2
           + ((ushort)pbVar27[0xb] - (ushort)pbVar27[3]) * 4 +
           ((ushort)pbVar27[0xd] - (ushort)pbVar27[1]) * 6 +
           ((ushort)pbVar27[0xe] - (ushort)*pbVar27) * 7 +
           ((ushort)pbVar27[0xf] - (ushort)pbVar27[-1]) * 8;
  sVar28 = ((ushort)(byte)param_1[-1][lVar12 + lVar9 + 0x10] - (ushort)*pbVar25) * 5 +
           ((ushort)(byte)param_1[-1][lVar12 + lVar1 + 0x10] - (ushort)*pbVar23) * 3 +
           ((ushort)(byte)param_1[-1][lVar12 * 8 + 0xf] - (ushort)*pbVar21) +
           ((ushort)(byte)param_1[-1][lVar12 * 9 + 0xf] - (ushort)*pbVar22) * 2 +
           ((ushort)(byte)param_1[-1][lVar12 + lVar8 + 0x10] - (ushort)*pbVar24) * 4 +
           ((ushort)(byte)param_1[-1][lVar12 + lVar10 + 0x10] - (ushort)pbVar25[-lVar12]) * 6 +
           ((ushort)(byte)param_1[-1][lVar12 + lVar11 + 0x10] - (ushort)*pbVar26) * 7 +
           ((ushort)(byte)param_1[-1][lVar12 * 2 + lVar11 + 0x10] - (ushort)pbVar26[-lVar12]) * 8;
  sVar13 = sVar14 + 3;
  if (-1 < sVar14) {
    sVar13 = sVar14;
  }
  sVar16 = (sVar13 >> 2) * 5;
  sVar14 = (sVar13 >> 2) * 5 + 0xf;
  if (-1 < sVar16) {
    sVar14 = sVar16;
  }
  iVar15 = (int)sVar14 >> 4;
  sVar14 = sVar28 + 3;
  if (-1 < sVar28) {
    sVar14 = sVar28;
  }
  sVar28 = (sVar14 >> 2) * 5;
  sVar14 = (sVar14 >> 2) * 5 + 0xf;
  if (-1 < sVar28) {
    sVar14 = sVar28;
  }
  uVar17 = (int)sVar14 >> 4;
  auVar6 = vpcmpeqd_avx2(in_ZMM2._0_32_,in_ZMM2._0_32_);
  iVar29 = ((uint)pbVar26[0x10 - lVar12] + (uint)(byte)param_1[-1][lVar12 * 2 + lVar11 + 0x10]) *
           0x10;
  iVar19 = (iVar15 + uVar17) * -7 + 0x10 + iVar29;
  uVar30 = 0x11;
  auVar5 = vpunpckldq_avx(ZEXT416(uVar17 * 2),ZEXT416(uVar17 * 3));
  auVar5 = vshufps_avx(ZEXT416(uVar17),auVar5,0x41);
  auVar31._4_4_ = _UNK_005e4820;
  auVar31._0_4_ = _UNK_005e4820;
  auVar31._8_4_ = _UNK_005e4820;
  auVar31._12_4_ = _UNK_005e4820;
  auVar31._16_4_ = _UNK_005e4820;
  auVar31._20_4_ = _UNK_005e4820;
  auVar31._24_4_ = _UNK_005e4820;
  auVar31._28_4_ = _UNK_005e4820;
  uVar7 = iVar29 + uVar17 + 0x10 + iVar15 * -7;
  do {
    iVar29 = iVar19 + uVar17 * 4;
    uVar30 = uVar30 - 1;
    iVar18 = iVar29 + uVar17;
    auVar33._4_4_ = iVar29;
    auVar33._0_4_ = iVar29;
    auVar33._8_4_ = iVar29;
    auVar33._12_4_ = iVar29;
    auVar33._16_4_ = iVar29;
    auVar33._20_4_ = iVar29;
    auVar33._24_4_ = iVar29;
    auVar33._28_4_ = iVar29;
    auVar33 = vpblendd_avx2(ZEXT1632(CONCAT412(iVar19 + auVar5._12_4_,
                                               CONCAT48(iVar19 + auVar5._8_4_,
                                                        CONCAT44(iVar19 + auVar5._4_4_,
                                                                 iVar19 + auVar5._0_4_)))),auVar33,
                            0x10);
    iVar19 = iVar18 + uVar17;
    auVar32._4_4_ = iVar18;
    auVar32._0_4_ = iVar18;
    auVar32._8_4_ = iVar18;
    auVar32._12_4_ = iVar18;
    auVar32._16_4_ = iVar18;
    auVar32._20_4_ = iVar18;
    auVar32._24_4_ = iVar18;
    auVar32._28_4_ = iVar18;
    auVar33 = vpblendd_avx2(auVar33,auVar32,0x20);
    iVar29 = iVar19 + uVar17;
    auVar34._4_4_ = iVar19;
    auVar34._0_4_ = iVar19;
    auVar34._8_4_ = iVar19;
    auVar34._12_4_ = iVar19;
    auVar34._16_4_ = iVar19;
    auVar34._20_4_ = iVar19;
    auVar34._24_4_ = iVar19;
    auVar34._28_4_ = iVar19;
    auVar33 = vpblendd_avx2(auVar33,auVar34,0x40);
    uVar20 = iVar29 + uVar17 * 5;
    auVar35._4_4_ = iVar29;
    auVar35._0_4_ = iVar29;
    auVar35._8_4_ = iVar29;
    auVar35._12_4_ = iVar29;
    auVar35._16_4_ = iVar29;
    auVar35._20_4_ = iVar29;
    auVar35._24_4_ = iVar29;
    auVar35._28_4_ = iVar29;
    auVar33 = vpblendd_avx2(auVar33,auVar35,0x80);
    auVar32 = vpsrad_avx2(auVar33,5);
    auVar33 = vpminud_avx2(auVar32,auVar31);
    auVar35 = vpcmpgtd_avx2(auVar32,auVar6);
    auVar33 = vpcmpeqd_avx2(auVar32,auVar33);
    auVar32 = vpand_avx2(auVar32,auVar31);
    iVar19 = uVar20 + uVar17 * -0xc + iVar15;
    auVar36._16_16_ = ZEXT116(1) * ZEXT416(uVar20);
    auVar36._0_16_ = ZEXT116(0) * ZEXT416(uVar20) | ZEXT116(1) * ZEXT416(uVar7);
    auVar36 = vpsrad_avx2(auVar36,5);
    auVar34 = vpminud_avx2(auVar36,auVar31);
    auVar34 = vpcmpeqd_avx2(auVar36,auVar34);
    auVar33 = vpackssdw_avx2(auVar33,auVar34);
    auVar2 = vpacksswb_avx(auVar33._0_16_,auVar33._16_16_);
    auVar33 = vpcmpgtd_avx2(auVar36,auVar6);
    auVar34 = vpand_avx2(auVar36,auVar31);
    auVar33 = vpackssdw_avx2(auVar35,auVar33);
    auVar32 = vpackusdw_avx2(auVar32,auVar34);
    auVar4 = vpshufd_avx(auVar2,0xd8);
    auVar2 = vpacksswb_avx(auVar33._0_16_,auVar33._16_16_);
    auVar3 = vpackuswb_avx(auVar32._0_16_,auVar32._16_16_);
    auVar2 = vpshufd_avx(auVar2,0xd8);
    auVar3 = vpshufd_avx(auVar3,0xd8);
    auVar2 = vpblendvb_avx(auVar2,auVar3,auVar4);
    *param_1 = auVar2;
    param_1 = (undefined1 (*) [16])(*param_1 + lVar12);
    uVar7 = uVar7 + iVar15;
  } while (1 < uVar30);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x00276ae5) */
/* WARNING: Removing unreachable block (ram,0x00276a92) */
/* WARNING: Removing unreachable block (ram,0x00276a9a) */
/* WARNING: Removing unreachable block (ram,0x00276a9e) */
/* WARNING: Removing unreachable block (ram,0x00276aae) */
/* WARNING: Removing unreachable block (ram,0x00276ab1) */
/* WARNING: Removing unreachable block (ram,0x00276abf) */
/* WARNING: Removing unreachable block (ram,0x00276ac3) */
/* WARNING: Removing unreachable block (ram,0x00276ad5) */
/* WARNING: Removing unreachable block (ram,0x00276ad9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred16x16_plane_8_c(undefined1 (*param_1) [16],int param_2)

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
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  undefined1 auVar27 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  
  lVar12 = (long)param_2;
  pbVar24 = (byte *)((long)param_1 - lVar12);
  pbVar18 = (byte *)((long)param_1 + ((lVar12 * 8 + -1) - (long)(param_2 * 2)));
  pbVar19 = pbVar18 + -lVar12;
  pbVar20 = pbVar19 + -lVar12;
  lVar1 = lVar12 * 9 + -1;
  pbVar21 = pbVar20 + -lVar12;
  lVar8 = lVar12 + lVar1;
  pbVar22 = pbVar21 + -lVar12;
  lVar9 = lVar12 + lVar8;
  lVar10 = lVar12 + lVar9;
  pbVar23 = pbVar22 + -lVar12 + -lVar12;
  lVar11 = lVar12 + lVar10;
  uVar14 = (int)((((uint)pbVar24[0xc] - (uint)pbVar24[2]) * 5 +
                  ((uint)pbVar24[10] - (uint)pbVar24[4]) * 3 +
                  ((uint)pbVar24[8] - (uint)pbVar24[6]) + ((uint)pbVar24[9] - (uint)pbVar24[5]) * 2
                  + ((uint)pbVar24[0xb] - (uint)pbVar24[3]) * 4 +
                  ((uint)pbVar24[0xd] - (uint)pbVar24[1]) * 6 +
                  ((uint)pbVar24[0xe] - (uint)*pbVar24) * 7 +
                 ((uint)pbVar24[0xf] - (uint)pbVar24[-1]) * 8) * 5 + 0x20) >> 6;
  iVar13 = (int)((((uint)(byte)param_1[-1][lVar12 + lVar9 + 0x10] - (uint)*pbVar22) * 5 +
                  ((uint)(byte)param_1[-1][lVar12 + lVar1 + 0x10] - (uint)*pbVar20) * 3 +
                  ((uint)(byte)param_1[-1][lVar12 * 8 + 0xf] - (uint)*pbVar18) +
                  ((uint)(byte)param_1[-1][lVar12 * 9 + 0xf] - (uint)*pbVar19) * 2 +
                  ((uint)(byte)param_1[-1][lVar12 + lVar8 + 0x10] - (uint)*pbVar21) * 4 +
                  ((uint)(byte)param_1[-1][lVar12 + lVar10 + 0x10] - (uint)pbVar22[-lVar12]) * 6 +
                  ((uint)(byte)param_1[-1][lVar12 + lVar11 + 0x10] - (uint)*pbVar23) * 7 +
                 ((uint)(byte)param_1[-1][lVar12 * 2 + lVar11 + 0x10] - (uint)pbVar23[-lVar12]) * 8)
                 * 5 + 0x20) >> 6;
  auVar6 = vpcmpeqd_avx2(in_ZMM2._0_32_,in_ZMM2._0_32_);
  iVar25 = ((uint)pbVar23[0x10 - lVar12] + (uint)(byte)param_1[-1][lVar12 * 2 + lVar11 + 0x10]) *
           0x10;
  iVar16 = (iVar13 + uVar14) * -7 + 0x10 + iVar25;
  uVar26 = 0x11;
  auVar5 = vpunpckldq_avx(ZEXT416(uVar14 * 2),ZEXT416(uVar14 * 3));
  auVar5 = vshufps_avx(ZEXT416(uVar14),auVar5,0x41);
  auVar27._4_4_ = _UNK_005e4820;
  auVar27._0_4_ = _UNK_005e4820;
  auVar27._8_4_ = _UNK_005e4820;
  auVar27._12_4_ = _UNK_005e4820;
  auVar27._16_4_ = _UNK_005e4820;
  auVar27._20_4_ = _UNK_005e4820;
  auVar27._24_4_ = _UNK_005e4820;
  auVar27._28_4_ = _UNK_005e4820;
  uVar7 = iVar25 + uVar14 + 0x10 + iVar13 * -7;
  do {
    iVar25 = iVar16 + uVar14 * 4;
    uVar26 = uVar26 - 1;
    iVar15 = iVar25 + uVar14;
    auVar29._4_4_ = iVar25;
    auVar29._0_4_ = iVar25;
    auVar29._8_4_ = iVar25;
    auVar29._12_4_ = iVar25;
    auVar29._16_4_ = iVar25;
    auVar29._20_4_ = iVar25;
    auVar29._24_4_ = iVar25;
    auVar29._28_4_ = iVar25;
    auVar29 = vpblendd_avx2(ZEXT1632(CONCAT412(iVar16 + auVar5._12_4_,
                                               CONCAT48(iVar16 + auVar5._8_4_,
                                                        CONCAT44(iVar16 + auVar5._4_4_,
                                                                 iVar16 + auVar5._0_4_)))),auVar29,
                            0x10);
    iVar16 = iVar15 + uVar14;
    auVar28._4_4_ = iVar15;
    auVar28._0_4_ = iVar15;
    auVar28._8_4_ = iVar15;
    auVar28._12_4_ = iVar15;
    auVar28._16_4_ = iVar15;
    auVar28._20_4_ = iVar15;
    auVar28._24_4_ = iVar15;
    auVar28._28_4_ = iVar15;
    auVar29 = vpblendd_avx2(auVar29,auVar28,0x20);
    iVar25 = iVar16 + uVar14;
    auVar30._4_4_ = iVar16;
    auVar30._0_4_ = iVar16;
    auVar30._8_4_ = iVar16;
    auVar30._12_4_ = iVar16;
    auVar30._16_4_ = iVar16;
    auVar30._20_4_ = iVar16;
    auVar30._24_4_ = iVar16;
    auVar30._28_4_ = iVar16;
    auVar29 = vpblendd_avx2(auVar29,auVar30,0x40);
    uVar17 = iVar25 + uVar14 * 5;
    auVar31._4_4_ = iVar25;
    auVar31._0_4_ = iVar25;
    auVar31._8_4_ = iVar25;
    auVar31._12_4_ = iVar25;
    auVar31._16_4_ = iVar25;
    auVar31._20_4_ = iVar25;
    auVar31._24_4_ = iVar25;
    auVar31._28_4_ = iVar25;
    auVar29 = vpblendd_avx2(auVar29,auVar31,0x80);
    auVar28 = vpsrad_avx2(auVar29,5);
    auVar29 = vpminud_avx2(auVar28,auVar27);
    auVar31 = vpcmpgtd_avx2(auVar28,auVar6);
    auVar29 = vpcmpeqd_avx2(auVar28,auVar29);
    auVar28 = vpand_avx2(auVar28,auVar27);
    iVar16 = uVar17 + uVar14 * -0xc + iVar13;
    auVar32._16_16_ = ZEXT116(1) * ZEXT416(uVar17);
    auVar32._0_16_ = ZEXT116(0) * ZEXT416(uVar17) | ZEXT116(1) * ZEXT416(uVar7);
    auVar32 = vpsrad_avx2(auVar32,5);
    auVar30 = vpminud_avx2(auVar32,auVar27);
    auVar30 = vpcmpeqd_avx2(auVar32,auVar30);
    auVar29 = vpackssdw_avx2(auVar29,auVar30);
    auVar2 = vpacksswb_avx(auVar29._0_16_,auVar29._16_16_);
    auVar29 = vpcmpgtd_avx2(auVar32,auVar6);
    auVar30 = vpand_avx2(auVar32,auVar27);
    auVar29 = vpackssdw_avx2(auVar31,auVar29);
    auVar28 = vpackusdw_avx2(auVar28,auVar30);
    auVar4 = vpshufd_avx(auVar2,0xd8);
    auVar2 = vpacksswb_avx(auVar29._0_16_,auVar29._16_16_);
    auVar3 = vpackuswb_avx(auVar28._0_16_,auVar28._16_16_);
    auVar2 = vpshufd_avx(auVar2,0xd8);
    auVar3 = vpshufd_avx(auVar3,0xd8);
    auVar2 = vpblendvb_avx(auVar2,auVar3,auVar4);
    *param_1 = auVar2;
    param_1 = (undefined1 (*) [16])(*param_1 + lVar12);
    uVar7 = uVar7 + iVar13;
  } while (1 < uVar26);
  return;
}


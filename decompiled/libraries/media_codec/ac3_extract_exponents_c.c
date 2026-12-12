/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ac3_extract_exponents_c(ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  
  auVar25 = _UNK_005e3760;
  auVar24 = _UNK_005e0d20;
  auVar23 = _UNK_005b20d0;
  cVar22 = UNK_005b11bf;
  cVar21 = UNK_005b11be;
  cVar20 = UNK_005b11bd;
  cVar19 = UNK_005b11bc;
  cVar18 = UNK_005b11bb;
  cVar17 = UNK_005b11ba;
  cVar16 = UNK_005b11b9;
  cVar15 = UNK_005b11b8;
  cVar14 = UNK_005b11b7;
  cVar13 = UNK_005b11b6;
  cVar12 = UNK_005b11b5;
  cVar11 = UNK_005b11b4;
  cVar10 = UNK_005b11b3;
  cVar9 = UNK_005b11b2;
  cVar8 = UNK_005b11b1;
  cVar7 = UNK_005b11b0;
  if (0 < (int)param_3) {
    uVar26 = (ulong)param_3;
    if (param_3 < 8) {
      uVar27 = 0;
    }
    else if (param_1 < param_2 + uVar26 * 4 && param_2 < param_1 + uVar26) {
      uVar27 = 0;
    }
    else {
      auVar31._4_4_ = _UNK_005e4b0c;
      auVar31._0_4_ = _UNK_005e4b0c;
      auVar31._8_4_ = _UNK_005e4b0c;
      auVar31._12_4_ = _UNK_005e4b0c;
      auVar31._16_4_ = _UNK_005e4b0c;
      auVar31._20_4_ = _UNK_005e4b0c;
      auVar31._24_4_ = _UNK_005e4b0c;
      auVar31._28_4_ = _UNK_005e4b0c;
      uVar28 = 0;
      uVar27 = (ulong)(param_3 & 0x7ffffff8);
      do {
        auVar32 = *(undefined1 (*) [32])(param_2 + uVar28 * 4);
        auVar30 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar34 = vpcmpeqd_avx2(auVar32,auVar30);
        auVar32 = vpabsd_avx2(auVar32);
        auVar2 = vpackssdw_avx(auVar34._0_16_,auVar34._16_16_);
        auVar5 = vpor_avx2(auVar32,auVar31);
        auVar32 = vpsrlw_avx2(auVar32,4);
        auVar32 = vpand_avx2(auVar32,auVar24);
        auVar33 = vpshufb_avx2(auVar25,auVar5);
        auVar2 = vpacksswb_avx(auVar2,auVar2);
        auVar34 = vpcmpeqb_avx2(auVar32,auVar30);
        auVar6 = vpshufb_avx2(auVar25,auVar32);
        auVar34 = vpand_avx2(auVar33,auVar34);
        auVar32[0] = auVar34[0] + auVar6[0];
        auVar32[1] = auVar34[1] + auVar6[1];
        auVar32[2] = auVar34[2] + auVar6[2];
        auVar32[3] = auVar34[3] + auVar6[3];
        auVar32[4] = auVar34[4] + auVar6[4];
        auVar32[5] = auVar34[5] + auVar6[5];
        auVar32[6] = auVar34[6] + auVar6[6];
        auVar32[7] = auVar34[7] + auVar6[7];
        auVar32[8] = auVar34[8] + auVar6[8];
        auVar32[9] = auVar34[9] + auVar6[9];
        auVar32[10] = auVar34[10] + auVar6[10];
        auVar32[0xb] = auVar34[0xb] + auVar6[0xb];
        auVar32[0xc] = auVar34[0xc] + auVar6[0xc];
        auVar32[0xd] = auVar34[0xd] + auVar6[0xd];
        auVar32[0xe] = auVar34[0xe] + auVar6[0xe];
        auVar32[0xf] = auVar34[0xf] + auVar6[0xf];
        auVar32[0x10] = auVar34[0x10] + auVar6[0x10];
        auVar32[0x11] = auVar34[0x11] + auVar6[0x11];
        auVar32[0x12] = auVar34[0x12] + auVar6[0x12];
        auVar32[0x13] = auVar34[0x13] + auVar6[0x13];
        auVar32[0x14] = auVar34[0x14] + auVar6[0x14];
        auVar32[0x15] = auVar34[0x15] + auVar6[0x15];
        auVar32[0x16] = auVar34[0x16] + auVar6[0x16];
        auVar32[0x17] = auVar34[0x17] + auVar6[0x17];
        auVar32[0x18] = auVar34[0x18] + auVar6[0x18];
        auVar32[0x19] = auVar34[0x19] + auVar6[0x19];
        auVar32[0x1a] = auVar34[0x1a] + auVar6[0x1a];
        auVar32[0x1b] = auVar34[0x1b] + auVar6[0x1b];
        auVar32[0x1c] = auVar34[0x1c] + auVar6[0x1c];
        auVar32[0x1d] = auVar34[0x1d] + auVar6[0x1d];
        auVar32[0x1e] = auVar34[0x1e] + auVar6[0x1e];
        auVar32[0x1f] = auVar34[0x1f] + auVar6[0x1f];
        auVar34 = vpcmpeqb_avx2(auVar5,auVar30);
        auVar5 = vpcmpeqw_avx2(auVar5,auVar30);
        auVar34 = vpsrlw_avx2(auVar34,8);
        auVar33 = vpsrld_avx2(auVar5,0x10);
        auVar5 = vpand_avx2(auVar34,auVar32);
        auVar32 = vpsrlw_avx2(auVar32,8);
        auVar34._0_2_ = auVar5._0_2_ + auVar32._0_2_;
        auVar34._2_2_ = auVar5._2_2_ + auVar32._2_2_;
        auVar34._4_2_ = auVar5._4_2_ + auVar32._4_2_;
        auVar34._6_2_ = auVar5._6_2_ + auVar32._6_2_;
        auVar34._8_2_ = auVar5._8_2_ + auVar32._8_2_;
        auVar34._10_2_ = auVar5._10_2_ + auVar32._10_2_;
        auVar34._12_2_ = auVar5._12_2_ + auVar32._12_2_;
        auVar34._14_2_ = auVar5._14_2_ + auVar32._14_2_;
        auVar34._16_2_ = auVar5._16_2_ + auVar32._16_2_;
        auVar34._18_2_ = auVar5._18_2_ + auVar32._18_2_;
        auVar34._20_2_ = auVar5._20_2_ + auVar32._20_2_;
        auVar34._22_2_ = auVar5._22_2_ + auVar32._22_2_;
        auVar34._24_2_ = auVar5._24_2_ + auVar32._24_2_;
        auVar34._26_2_ = auVar5._26_2_ + auVar32._26_2_;
        auVar34._28_2_ = auVar5._28_2_ + auVar32._28_2_;
        auVar34._30_2_ = auVar5._30_2_ + auVar32._30_2_;
        auVar32 = vpand_avx2(auVar33,auVar34);
        auVar34 = vpsrld_avx2(auVar34,0x10);
        auVar3._0_4_ = auVar32._0_4_ + auVar34._0_4_;
        auVar3._4_4_ = auVar32._4_4_ + auVar34._4_4_;
        auVar3._8_4_ = auVar32._8_4_ + auVar34._8_4_;
        auVar3._12_4_ = auVar32._12_4_ + auVar34._12_4_;
        auVar5._16_4_ = auVar32._16_4_ + auVar34._16_4_;
        auVar5._0_16_ = auVar3;
        auVar5._20_4_ = auVar32._20_4_ + auVar34._20_4_;
        auVar5._24_4_ = auVar32._24_4_ + auVar34._24_4_;
        auVar5._28_4_ = auVar32._28_4_ + auVar34._28_4_;
        auVar3 = vpackusdw_avx(auVar3,auVar5._16_16_);
        auVar3 = vpackuswb_avx(auVar3,auVar3);
        auVar4[0] = auVar3[0] + cVar7;
        auVar4[1] = auVar3[1] + cVar8;
        auVar4[2] = auVar3[2] + cVar9;
        auVar4[3] = auVar3[3] + cVar10;
        auVar4[4] = auVar3[4] + cVar11;
        auVar4[5] = auVar3[5] + cVar12;
        auVar4[6] = auVar3[6] + cVar13;
        auVar4[7] = auVar3[7] + cVar14;
        auVar4[8] = auVar3[8] + cVar15;
        auVar4[9] = auVar3[9] + cVar16;
        auVar4[10] = auVar3[10] + cVar17;
        auVar4[0xb] = auVar3[0xb] + cVar18;
        auVar4[0xc] = auVar3[0xc] + cVar19;
        auVar4[0xd] = auVar3[0xd] + cVar20;
        auVar4[0xe] = auVar3[0xe] + cVar21;
        auVar4[0xf] = auVar3[0xf] + cVar22;
        auVar2 = vpblendvb_avx(auVar4,auVar23,auVar2);
        *(long *)(param_1 + uVar28) = auVar2._0_8_;
        uVar28 = uVar28 + 8;
      } while (uVar27 != uVar28);
      if ((param_3 & 0x7ffffff8) == param_3) {
        return;
      }
    }
    do {
      while (uVar1 = *(uint *)(param_2 + uVar27 * 4), uVar1 == 0) {
        *(undefined1 *)(param_1 + uVar27) = 0x18;
        uVar27 = uVar27 + 1;
        if (uVar26 == uVar27) {
          return;
        }
      }
      uVar29 = -uVar1;
      if ((int)-uVar1 < 0) {
        uVar29 = uVar1;
      }
      *(char *)(param_1 + uVar27) = (char)LZCOUNT(uVar29 | 1) + -8;
      uVar27 = uVar27 + 1;
    } while (uVar26 != uVar27);
  }
  return;
}


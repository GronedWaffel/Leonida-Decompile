/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shuffle_bytes_2103_c(long param_1,long param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  long lVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  
  if ((int)param_3 < 1) {
    return;
  }
  lVar15 = (long)(int)(param_3 - 0xf);
  lVar13 = (long)(int)(0xf - param_3);
  if (0x7f < (ulong)(param_2 - param_1) && 0xc < param_3) {
    uVar18 = ((ulong)param_3 - 1 >> 2) + 1;
    if (param_3 < 0x7d) {
      uVar16 = 0;
    }
    else {
      auVar21._2_2_ = _UNK_00f1c4fc;
      auVar21._0_2_ = _UNK_00f1c4fc;
      auVar21._4_2_ = _UNK_00f1c4fc;
      auVar21._6_2_ = _UNK_00f1c4fc;
      auVar21._8_2_ = _UNK_00f1c4fc;
      auVar21._10_2_ = _UNK_00f1c4fc;
      auVar21._12_2_ = _UNK_00f1c4fc;
      auVar21._14_2_ = _UNK_00f1c4fc;
      auVar21._16_2_ = _UNK_00f1c4fc;
      auVar21._18_2_ = _UNK_00f1c4fc;
      auVar21._20_2_ = _UNK_00f1c4fc;
      auVar21._22_2_ = _UNK_00f1c4fc;
      auVar21._24_2_ = _UNK_00f1c4fc;
      auVar21._26_2_ = _UNK_00f1c4fc;
      auVar21._28_2_ = _UNK_00f1c4fc;
      auVar21._30_2_ = _UNK_00f1c4fc;
      auVar22._2_2_ = _UNK_00f1c4fe;
      auVar22._0_2_ = _UNK_00f1c4fe;
      auVar22._4_2_ = _UNK_00f1c4fe;
      auVar22._6_2_ = _UNK_00f1c4fe;
      auVar22._8_2_ = _UNK_00f1c4fe;
      auVar22._10_2_ = _UNK_00f1c4fe;
      auVar22._12_2_ = _UNK_00f1c4fe;
      auVar22._14_2_ = _UNK_00f1c4fe;
      auVar22._16_2_ = _UNK_00f1c4fe;
      auVar22._18_2_ = _UNK_00f1c4fe;
      auVar22._20_2_ = _UNK_00f1c4fe;
      auVar22._22_2_ = _UNK_00f1c4fe;
      auVar22._24_2_ = _UNK_00f1c4fe;
      auVar22._26_2_ = _UNK_00f1c4fe;
      auVar22._28_2_ = _UNK_00f1c4fe;
      auVar22._30_2_ = _UNK_00f1c4fe;
      uVar19 = 0;
      lVar17 = lVar15 - (int)param_3;
      uVar16 = uVar18 & 0x7fffffffffffffe0;
      lVar20 = param_2 + 0x6f + lVar17;
      lVar17 = param_1 + 0x6f + lVar17;
      do {
        auVar2 = *(undefined1 (*) [32])(lVar17 + -0x40 + uVar19 * 4);
        auVar3 = *(undefined1 (*) [32])(lVar17 + -0x60 + uVar19 * 4);
        auVar4 = *(undefined1 (*) [32])(lVar17 + -0x20 + uVar19 * 4);
        auVar5 = *(undefined1 (*) [32])(lVar17 + uVar19 * 4);
        auVar28 = vpand_avx2(auVar2,auVar21);
        auVar2 = vpand_avx2(auVar2,auVar22);
        auVar8 = vpand_avx2(auVar3,auVar21);
        auVar9 = vpand_avx2(auVar4,auVar21);
        auVar10 = vpand_avx2(auVar5,auVar21);
        auVar3 = vpand_avx2(auVar3,auVar22);
        auVar4 = vpand_avx2(auVar4,auVar22);
        auVar5 = vpand_avx2(auVar5,auVar22);
        auVar30 = vpsrld_avx2(auVar2,0x10);
        auVar29 = vpsrld_avx2(auVar3,0x10);
        auVar31 = vpsrld_avx2(auVar4,0x10);
        auVar24 = vpslld_avx2(auVar3,0x10);
        auVar25 = vpslld_avx2(auVar2,0x10);
        auVar27 = vpslld_avx2(auVar4,0x10);
        auVar2 = vpor_avx2(auVar30,auVar28);
        auVar30 = vpsrld_avx2(auVar5,0x10);
        auVar3 = vpor_avx2(auVar29,auVar8);
        auVar4 = vpor_avx2(auVar9,auVar31);
        auVar28 = vpslld_avx2(auVar5,0x10);
        auVar5 = vpor_avx2(auVar10,auVar30);
        auVar3 = vpor_avx2(auVar3,auVar24);
        auVar2 = vpor_avx2(auVar2,auVar25);
        auVar4 = vpor_avx2(auVar4,auVar27);
        auVar5 = vpor_avx2(auVar5,auVar28);
        *(undefined1 (*) [32])(lVar20 + -0x60 + uVar19 * 4) = auVar3;
        *(undefined1 (*) [32])(lVar20 + -0x40 + uVar19 * 4) = auVar2;
        *(undefined1 (*) [32])(lVar20 + -0x20 + uVar19 * 4) = auVar4;
        *(undefined1 (*) [32])(lVar20 + uVar19 * 4) = auVar5;
        uVar19 = uVar19 + 0x20;
      } while (uVar16 != uVar19);
      if (uVar18 == uVar16) {
        return;
      }
      if ((uVar18 & 0x1c) == 0) {
        lVar13 = lVar13 + uVar16 * 4;
        goto code_r0x0044d674;
      }
    }
    auVar12 = _UNK_005b0d20;
    auVar11 = _UNK_005b0420;
    lVar20 = lVar15 - (int)param_3;
    uVar19 = uVar18 & 0x7ffffffffffffffc;
    lVar13 = lVar13 + uVar19 * 4;
    do {
      auVar1 = *(undefined1 (*) [16])(param_1 + 0xf + lVar20 + uVar16 * 4);
      auVar7 = vpand_avx(auVar1,auVar11);
      auVar1 = vpand_avx(auVar1,auVar12);
      auVar26 = vpsrld_avx(auVar1,0x10);
      auVar23 = vpslld_avx(auVar1,0x10);
      auVar1 = vpor_avx(auVar7,auVar26);
      auVar1 = vpor_avx(auVar1,auVar23);
      *(undefined1 (*) [16])(param_2 + 0xf + lVar20 + uVar16 * 4) = auVar1;
      uVar16 = uVar16 + 4;
    } while (uVar19 != uVar16);
    if (uVar18 == uVar19) {
      return;
    }
  }
code_r0x0044d674:
  lVar13 = lVar13 + -4;
  do {
    uVar6 = *(uint *)(param_1 + lVar15 + 4 + lVar13);
    uVar14 = uVar6 & 0xff00ff;
    *(uint *)(param_2 + lVar15 + 4 + lVar13) = uVar14 << 0x10 | uVar14 >> 0x10 | uVar6 & 0xff00ff00;
    lVar13 = lVar13 + 4;
  } while (lVar13 < 0xb);
  return;
}


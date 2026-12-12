/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct_add_8_c(byte *param_1,undefined1 (*param_2) [32],long param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  long lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  
  uVar2 = *(undefined8 *)*param_2;
  auVar3 = *(undefined1 (*) [16])(*param_2 + 8);
  lVar7 = param_3 * 3;
  auVar4._0_2_ = (short)uVar2 + _UNK_005b1930;
  auVar4._2_2_ = (short)((ulong)uVar2 >> 0x10) + _UNK_005b1932;
  auVar4._4_2_ = (short)((ulong)uVar2 >> 0x20) + _UNK_005b1934;
  auVar4._6_2_ = (short)((ulong)uVar2 >> 0x30) + _UNK_005b1936;
  auVar4._8_2_ = _UNK_005b1938;
  auVar4._10_2_ = _UNK_005b193a;
  auVar4._12_2_ = _UNK_005b193c;
  auVar4._14_2_ = _UNK_005b193e;
  auVar16 = vpsraw_avx(auVar3,1);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = *(ulong *)(*param_2 + 0x18);
  auVar6 = vpblendd_avx2(auVar18,auVar3,0xc);
  auVar18 = vpsraw_avx(auVar18,1);
  auVar4 = vpmovzxwd_avx(auVar4);
  auVar16 = vpmovzxwd_avx(auVar16);
  auVar18 = vpmovzxwd_avx(auVar18);
  auVar17._16_16_ = ZEXT116(1) * auVar4;
  auVar17._0_16_ = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar16;
  auVar13._16_16_ = ZEXT116(1) * auVar4;
  auVar13._0_16_ = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar18;
  auVar5 = vpshufb_avx2(auVar17,_UNK_005e35a0);
  auVar13 = vpshufb_avx2(auVar13,_UNK_005e35a0);
  auVar5 = vpermq_avx2(auVar5,0xe8);
  auVar13 = vpermq_avx2(auVar13,0xe8);
  auVar18 = vpsubw_avx(auVar5._0_16_,auVar6);
  auVar16._0_2_ = auVar3._0_2_ + auVar13._0_2_;
  auVar16._2_2_ = auVar3._2_2_ + auVar13._2_2_;
  auVar16._4_2_ = auVar3._4_2_ + auVar13._4_2_;
  auVar16._6_2_ = auVar3._6_2_ + auVar13._6_2_;
  auVar16._8_2_ = auVar3._8_2_ + auVar13._8_2_;
  auVar16._10_2_ = auVar3._10_2_ + auVar13._10_2_;
  auVar16._12_2_ = auVar3._12_2_ + auVar13._12_2_;
  auVar16._14_2_ = auVar3._14_2_ + auVar13._14_2_;
  auVar3 = vpunpckhqdq_avx(auVar18,auVar16);
  auVar6 = vpunpcklqdq_avx(auVar16,auVar18);
  auVar4 = vpunpcklqdq_avx(auVar18,auVar16);
  auVar16 = vpunpckhqdq_avx(auVar16,auVar18);
  auVar18 = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar6;
  auVar3 = ZEXT116(1) * auVar3;
  auVar15._16_16_ = auVar3;
  auVar15._0_16_ = auVar18;
  auVar16 = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar16;
  auVar4 = ZEXT116(1) * auVar4;
  auVar14._16_16_ = auVar4;
  auVar14._0_16_ = auVar16;
  auVar5._0_2_ = auVar18._0_2_ + auVar16._0_2_;
  auVar5._2_2_ = auVar18._2_2_ + auVar16._2_2_;
  auVar5._4_2_ = auVar18._4_2_ + auVar16._4_2_;
  auVar5._6_2_ = auVar18._6_2_ + auVar16._6_2_;
  auVar5._8_2_ = auVar18._8_2_ + auVar16._8_2_;
  auVar5._10_2_ = auVar18._10_2_ + auVar16._10_2_;
  auVar5._12_2_ = auVar18._12_2_ + auVar16._12_2_;
  auVar5._14_2_ = auVar18._14_2_ + auVar16._14_2_;
  auVar5._16_2_ = auVar3._0_2_ + auVar4._0_2_;
  auVar5._18_2_ = auVar3._2_2_ + auVar4._2_2_;
  auVar5._20_2_ = auVar3._4_2_ + auVar4._4_2_;
  auVar5._22_2_ = auVar3._6_2_ + auVar4._6_2_;
  auVar5._24_2_ = auVar3._8_2_ + auVar4._8_2_;
  auVar5._26_2_ = auVar3._10_2_ + auVar4._10_2_;
  auVar5._28_2_ = auVar3._12_2_ + auVar4._12_2_;
  auVar5._30_2_ = auVar3._14_2_ + auVar4._14_2_;
  auVar13 = vpsubw_avx2(auVar15,auVar14);
  auVar13 = vpblendd_avx2(auVar5,auVar13,0xf0);
  *param_2 = auVar13;
  iVar1 = (int)auVar5._4_2_ + (int)*(short *)*param_2;
  iVar9 = (int)*(short *)*param_2 - (int)auVar5._4_2_;
  iVar11 = ((int)auVar5._2_2_ >> 1) - (int)auVar5._6_2_;
  iVar10 = ((int)auVar5._6_2_ >> 1) + (int)auVar5._2_2_;
  uVar8 = (iVar10 + iVar1 >> 6) + (uint)*param_1;
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  *param_1 = (byte)uVar12;
  uVar8 = (iVar11 + iVar9 >> 6) + (uint)param_1[param_3];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3] = (byte)uVar12;
  uVar8 = (iVar9 - iVar11 >> 6) + (uint)param_1[param_3 * 2];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3 * 2] = (byte)uVar12;
  uVar8 = (iVar1 - iVar10 >> 6) + (uint)param_1[lVar7];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[lVar7] = (byte)uVar12;
  iVar1 = (int)*(short *)(*param_2 + 0xc) + (int)*(short *)(*param_2 + 8);
  iVar9 = (int)*(short *)(*param_2 + 8) - (int)*(short *)(*param_2 + 0xc);
  iVar11 = ((int)*(short *)(*param_2 + 10) >> 1) - (int)*(short *)(*param_2 + 0xe);
  iVar10 = ((int)*(short *)(*param_2 + 0xe) >> 1) + (int)*(short *)(*param_2 + 10);
  uVar8 = (iVar10 + iVar1 >> 6) + (uint)param_1[1];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[1] = (byte)uVar12;
  uVar8 = (iVar11 + iVar9 >> 6) + (uint)param_1[param_3 + 1];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3 + 1] = (byte)uVar12;
  uVar8 = (iVar9 - iVar11 >> 6) + (uint)param_1[param_3 * 2 + 1];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3 * 2 + 1] = (byte)uVar12;
  uVar8 = (iVar1 - iVar10 >> 6) + (uint)param_1[lVar7 + 1];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[lVar7 + 1] = (byte)uVar12;
  iVar1 = (int)*(short *)(*param_2 + 0x14) + (int)*(short *)(*param_2 + 0x10);
  iVar9 = (int)*(short *)(*param_2 + 0x10) - (int)*(short *)(*param_2 + 0x14);
  iVar11 = ((int)*(short *)(*param_2 + 0x12) >> 1) - (int)*(short *)(*param_2 + 0x16);
  iVar10 = ((int)*(short *)(*param_2 + 0x16) >> 1) + (int)*(short *)(*param_2 + 0x12);
  uVar8 = (iVar10 + iVar1 >> 6) + (uint)param_1[2];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[2] = (byte)uVar12;
  uVar8 = (iVar11 + iVar9 >> 6) + (uint)param_1[param_3 + 2];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3 + 2] = (byte)uVar12;
  uVar8 = (iVar9 - iVar11 >> 6) + (uint)param_1[param_3 * 2 + 2];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3 * 2 + 2] = (byte)uVar12;
  uVar8 = (iVar1 - iVar10 >> 6) + (uint)param_1[lVar7 + 2];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[lVar7 + 2] = (byte)uVar12;
  iVar1 = (int)*(short *)(*param_2 + 0x1c) + (int)*(short *)(*param_2 + 0x18);
  iVar9 = (int)*(short *)(*param_2 + 0x18) - (int)*(short *)(*param_2 + 0x1c);
  iVar11 = ((int)*(short *)(*param_2 + 0x1a) >> 1) - (int)*(short *)(*param_2 + 0x1e);
  iVar10 = ((int)*(short *)(*param_2 + 0x1e) >> 1) + (int)*(short *)(*param_2 + 0x1a);
  uVar8 = (iVar10 + iVar1 >> 6) + (uint)param_1[3];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[3] = (byte)uVar12;
  uVar8 = (iVar11 + iVar9 >> 6) + (uint)param_1[param_3 + 3];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3 + 3] = (byte)uVar12;
  uVar8 = (iVar9 - iVar11 >> 6) + (uint)param_1[param_3 * 2 + 3];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[param_3 * 2 + 3] = (byte)uVar12;
  uVar8 = (iVar1 - iVar10 >> 6) + (uint)param_1[lVar7 + 3];
  uVar12 = (uint)(byte)-(-1 < (int)uVar8);
  if (uVar8 < 0x100) {
    uVar12 = uVar8;
  }
  param_1[lVar7 + 3] = (byte)uVar12;
  *(undefined8 *)*param_2 = 0;
  *(undefined8 *)(*param_2 + 8) = 0;
  *(undefined8 *)(*param_2 + 0x10) = 0;
  *(undefined8 *)(*param_2 + 0x18) = 0;
  return;
}


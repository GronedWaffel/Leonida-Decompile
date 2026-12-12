/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chrRangeFromJpeg_c(ulong param_1,ulong param_2,uint param_3,ushort param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  
  if ((int)param_3 < 1) {
    return;
  }
  uVar8 = (ulong)param_3;
  uVar7 = CONCAT22(0,param_4);
  if (param_3 < 4) {
    uVar9 = 0;
  }
  else if (param_1 < param_2 + uVar8 * 2 && param_2 < param_1 + uVar8 * 2) {
    uVar9 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar10 = 0;
    }
    else {
      auVar12._4_2_ = param_4;
      auVar12._0_4_ = uVar7;
      auVar12._6_2_ = 0;
      auVar12._8_2_ = param_4;
      auVar12._10_2_ = 0;
      auVar12._12_2_ = param_4;
      auVar12._14_2_ = 0;
      auVar12._16_2_ = param_4;
      auVar12._18_2_ = 0;
      auVar12._20_2_ = param_4;
      auVar12._22_2_ = 0;
      auVar12._24_2_ = param_4;
      auVar12._26_2_ = 0;
      auVar12._28_2_ = param_4;
      auVar12._30_2_ = 0;
      uVar10 = 0;
      uVar9 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar15 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + uVar10));
        auVar16 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + uVar10));
        auVar5 = vpmulld_avx2(auVar12,auVar16);
        auVar16 = vpmulld_avx2(auVar12,auVar15);
        auVar15._0_4_ = auVar16._0_4_ + param_5;
        auVar15._4_4_ = auVar16._4_4_ + param_5;
        auVar15._8_4_ = auVar16._8_4_ + param_5;
        auVar15._12_4_ = auVar16._12_4_ + param_5;
        auVar15._16_4_ = auVar16._16_4_ + param_5;
        auVar15._20_4_ = auVar16._20_4_ + param_5;
        auVar15._24_4_ = auVar16._24_4_ + param_5;
        auVar15._28_4_ = auVar16._28_4_ + param_5;
        auVar16._0_4_ = auVar5._0_4_ + param_5;
        auVar16._4_4_ = auVar5._4_4_ + param_5;
        auVar16._8_4_ = auVar5._8_4_ + param_5;
        auVar16._12_4_ = auVar5._12_4_ + param_5;
        auVar16._16_4_ = auVar5._16_4_ + param_5;
        auVar16._20_4_ = auVar5._20_4_ + param_5;
        auVar16._24_4_ = auVar5._24_4_ + param_5;
        auVar16._28_4_ = auVar5._28_4_ + param_5;
        auVar16 = vpsrld_avx2(auVar16,0xe);
        auVar15 = vpsrld_avx2(auVar15,0xe);
        auVar14 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar15 = vpblendw_avx2(auVar15,auVar14,0xaa);
        auVar16 = vpblendw_avx2(auVar16,auVar14,0xaa);
        auVar15 = vpackusdw_avx2(auVar16,auVar15);
        auVar15 = vpermq_avx2(auVar15,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar10) = auVar15;
        auVar15 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar10));
        auVar16 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar10));
        auVar16 = vpmulld_avx2(auVar12,auVar16);
        auVar15 = vpmulld_avx2(auVar12,auVar15);
        auVar5._0_4_ = auVar15._0_4_ + param_5;
        auVar5._4_4_ = auVar15._4_4_ + param_5;
        auVar5._8_4_ = auVar15._8_4_ + param_5;
        auVar5._12_4_ = auVar15._12_4_ + param_5;
        auVar5._16_4_ = auVar15._16_4_ + param_5;
        auVar5._20_4_ = auVar15._20_4_ + param_5;
        auVar5._24_4_ = auVar15._24_4_ + param_5;
        auVar5._28_4_ = auVar15._28_4_ + param_5;
        auVar4._0_4_ = auVar16._0_4_ + param_5;
        auVar4._4_4_ = auVar16._4_4_ + param_5;
        auVar4._8_4_ = auVar16._8_4_ + param_5;
        auVar4._12_4_ = auVar16._12_4_ + param_5;
        auVar4._16_4_ = auVar16._16_4_ + param_5;
        auVar4._20_4_ = auVar16._20_4_ + param_5;
        auVar4._24_4_ = auVar16._24_4_ + param_5;
        auVar4._28_4_ = auVar16._28_4_ + param_5;
        auVar16 = vpsrld_avx2(auVar4,0xe);
        auVar15 = vpsrld_avx2(auVar5,0xe);
        auVar15 = vpblendw_avx2(auVar15,auVar14,0xaa);
        auVar16 = vpblendw_avx2(auVar16,auVar14,0xaa);
        auVar15 = vpackusdw_avx2(auVar16,auVar15);
        auVar15 = vpermq_avx2(auVar15,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar10) = auVar15;
        uVar10 = uVar10 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar10);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar10 = uVar9;
      if ((param_3 & 0xc) == 0) goto code_r0x00339ec0;
    }
    auVar6 = _UNK_005b00e0;
    auVar11._4_2_ = param_4;
    auVar11._0_4_ = uVar7;
    auVar11._6_2_ = 0;
    auVar11._8_2_ = param_4;
    auVar11._10_2_ = 0;
    auVar11._12_2_ = param_4;
    auVar11._14_2_ = 0;
    uVar9 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = *(ulong *)(param_1 + uVar10 * 2);
      auVar13 = vpmovsxwd_avx(auVar13);
      auVar13 = vpmulld_avx(auVar11,auVar13);
      auVar2._0_4_ = auVar13._0_4_ + param_5;
      auVar2._4_4_ = auVar13._4_4_ + param_5;
      auVar2._8_4_ = auVar13._8_4_ + param_5;
      auVar2._12_4_ = auVar13._12_4_ + param_5;
      auVar13 = vpsrld_avx(auVar2,0xe);
      auVar13 = vpshufb_avx(auVar13,auVar6);
      *(long *)(param_1 + uVar10 * 2) = auVar13._0_8_;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(param_2 + uVar10 * 2);
      auVar13 = vpmovsxwd_avx(auVar1);
      auVar13 = vpmulld_avx(auVar11,auVar13);
      auVar3._0_4_ = auVar13._0_4_ + param_5;
      auVar3._4_4_ = auVar13._4_4_ + param_5;
      auVar3._8_4_ = auVar13._8_4_ + param_5;
      auVar3._12_4_ = auVar13._12_4_ + param_5;
      auVar13 = vpsrld_avx(auVar3,0xe);
      auVar13 = vpshufb_avx(auVar13,auVar6);
      *(long *)(param_2 + uVar10 * 2) = auVar13._0_8_;
      uVar10 = uVar10 + 4;
    } while (uVar9 != uVar10);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x00339ec0:
  do {
    *(short *)(param_1 + uVar9 * 2) =
         (short)((int)*(short *)(param_1 + uVar9 * 2) * uVar7 + param_5 >> 0xe);
    *(short *)(param_2 + uVar9 * 2) =
         (short)((int)*(short *)(param_2 + uVar9 * 2) * uVar7 + param_5 >> 0xe);
    uVar9 = uVar9 + 1;
  } while (uVar8 != uVar9);
  return;
}


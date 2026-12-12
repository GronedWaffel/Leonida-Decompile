/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lumRangeFromJpeg_c(long param_1,uint param_2,ushort param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  if ((int)param_2 < 1) {
    return;
  }
  uVar4 = CONCAT22(0,param_3);
  if (param_2 < 4) {
    uVar5 = 0;
  }
  else {
    if (param_2 < 0x10) {
      uVar6 = 0;
    }
    else {
      auVar9._4_2_ = param_3;
      auVar9._0_4_ = uVar4;
      auVar9._6_2_ = 0;
      auVar9._8_2_ = param_3;
      auVar9._10_2_ = 0;
      auVar9._12_2_ = param_3;
      auVar9._14_2_ = 0;
      auVar9._16_2_ = param_3;
      auVar9._18_2_ = 0;
      auVar9._20_2_ = param_3;
      auVar9._22_2_ = 0;
      auVar9._24_2_ = param_3;
      auVar9._26_2_ = 0;
      auVar9._28_2_ = param_3;
      auVar9._30_2_ = 0;
      uVar6 = 0;
      uVar5 = (ulong)(param_2 & 0x7ffffff0);
      do {
        auVar11 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + uVar6));
        auVar12 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + uVar6));
        auVar2 = vpmulld_avx2(auVar9,auVar12);
        auVar12 = vpmulld_avx2(auVar9,auVar11);
        auVar11._0_4_ = auVar12._0_4_ + param_4;
        auVar11._4_4_ = auVar12._4_4_ + param_4;
        auVar11._8_4_ = auVar12._8_4_ + param_4;
        auVar11._12_4_ = auVar12._12_4_ + param_4;
        auVar11._16_4_ = auVar12._16_4_ + param_4;
        auVar11._20_4_ = auVar12._20_4_ + param_4;
        auVar11._24_4_ = auVar12._24_4_ + param_4;
        auVar11._28_4_ = auVar12._28_4_ + param_4;
        auVar12._0_4_ = auVar2._0_4_ + param_4;
        auVar12._4_4_ = auVar2._4_4_ + param_4;
        auVar12._8_4_ = auVar2._8_4_ + param_4;
        auVar12._12_4_ = auVar2._12_4_ + param_4;
        auVar12._16_4_ = auVar2._16_4_ + param_4;
        auVar12._20_4_ = auVar2._20_4_ + param_4;
        auVar12._24_4_ = auVar2._24_4_ + param_4;
        auVar12._28_4_ = auVar2._28_4_ + param_4;
        auVar12 = vpsrld_avx2(auVar12,0xe);
        auVar11 = vpsrld_avx2(auVar11,0xe);
        auVar11 = vpblendw_avx2(auVar11,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar12 = vpblendw_avx2(auVar12,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar11 = vpackusdw_avx2(auVar12,auVar11);
        auVar11 = vpermq_avx2(auVar11,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar6) = auVar11;
        uVar6 = uVar6 + 0x20;
      } while ((param_2 >> 4) << 5 != uVar6);
      if ((param_2 & 0x7ffffff0) == param_2) {
        return;
      }
      uVar6 = uVar5;
      if ((param_2 & 0xc) == 0) goto code_r0x00339cf0;
    }
    uVar3 = _UNK_005b1c50;
    auVar7._4_2_ = param_3;
    auVar7._0_4_ = uVar4;
    auVar7._6_2_ = 0;
    auVar7._8_2_ = param_3;
    auVar7._10_2_ = 0;
    auVar7._12_2_ = param_3;
    auVar7._14_2_ = 0;
    uVar5 = (ulong)(param_2 & 0x7ffffffc);
    do {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulong *)(param_1 + uVar6 * 2);
      auVar10 = vpmovsxwd_avx(auVar10);
      auVar10 = vpmulld_avx(auVar7,auVar10);
      auVar1._0_4_ = auVar10._0_4_ + param_4;
      auVar1._4_4_ = auVar10._4_4_ + param_4;
      auVar1._8_4_ = auVar10._8_4_ + param_4;
      auVar1._12_4_ = auVar10._12_4_ + param_4;
      auVar10 = vpsrld_avx(auVar1,0xe);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar3;
      auVar10 = vpshufb_avx(auVar10,auVar8);
      *(long *)(param_1 + uVar6 * 2) = auVar10._0_8_;
      uVar6 = uVar6 + 4;
    } while (uVar5 != uVar6);
    if ((param_2 & 0x7ffffffc) == param_2) {
      return;
    }
  }
code_r0x00339cf0:
  do {
    *(short *)(param_1 + uVar5 * 2) =
         (short)((int)*(short *)(param_1 + uVar5 * 2) * uVar4 + param_4 >> 0xe);
    uVar5 = uVar5 + 1;
  } while (param_2 != uVar5);
  return;
}


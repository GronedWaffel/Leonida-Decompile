/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int vsad16_c(undefined8 param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],long param_4,
            int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  int iVar9;
  
  iVar9 = 0;
  if (1 < param_5) {
    param_5 = param_5 + -1;
    iVar9 = 0;
    do {
      auVar4 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*param_2 + param_4));
      auVar5 = vpmovzxbw_avx2(*param_3);
      auVar6 = vpmovzxbw_avx2(*param_2);
      auVar7 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*param_3 + param_4));
      param_2 = (undefined1 (*) [16])(*param_2 + param_4);
      param_3 = (undefined1 (*) [16])(*param_3 + param_4);
      auVar8._0_2_ = auVar5._0_2_ + auVar4._0_2_;
      auVar8._2_2_ = auVar5._2_2_ + auVar4._2_2_;
      auVar8._4_2_ = auVar5._4_2_ + auVar4._4_2_;
      auVar8._6_2_ = auVar5._6_2_ + auVar4._6_2_;
      auVar8._8_2_ = auVar5._8_2_ + auVar4._8_2_;
      auVar8._10_2_ = auVar5._10_2_ + auVar4._10_2_;
      auVar8._12_2_ = auVar5._12_2_ + auVar4._12_2_;
      auVar8._14_2_ = auVar5._14_2_ + auVar4._14_2_;
      auVar8._16_2_ = auVar5._16_2_ + auVar4._16_2_;
      auVar8._18_2_ = auVar5._18_2_ + auVar4._18_2_;
      auVar8._20_2_ = auVar5._20_2_ + auVar4._20_2_;
      auVar8._22_2_ = auVar5._22_2_ + auVar4._22_2_;
      auVar8._24_2_ = auVar5._24_2_ + auVar4._24_2_;
      auVar8._26_2_ = auVar5._26_2_ + auVar4._26_2_;
      auVar8._28_2_ = auVar5._28_2_ + auVar4._28_2_;
      auVar8._30_2_ = auVar5._30_2_ + auVar4._30_2_;
      auVar8 = vpsubw_avx2(auVar6,auVar8);
      auVar4._0_2_ = auVar8._0_2_ + auVar7._0_2_;
      auVar4._2_2_ = auVar8._2_2_ + auVar7._2_2_;
      auVar4._4_2_ = auVar8._4_2_ + auVar7._4_2_;
      auVar4._6_2_ = auVar8._6_2_ + auVar7._6_2_;
      auVar4._8_2_ = auVar8._8_2_ + auVar7._8_2_;
      auVar4._10_2_ = auVar8._10_2_ + auVar7._10_2_;
      auVar4._12_2_ = auVar8._12_2_ + auVar7._12_2_;
      auVar4._14_2_ = auVar8._14_2_ + auVar7._14_2_;
      auVar4._16_2_ = auVar8._16_2_ + auVar7._16_2_;
      auVar4._18_2_ = auVar8._18_2_ + auVar7._18_2_;
      auVar4._20_2_ = auVar8._20_2_ + auVar7._20_2_;
      auVar4._22_2_ = auVar8._22_2_ + auVar7._22_2_;
      auVar4._24_2_ = auVar8._24_2_ + auVar7._24_2_;
      auVar4._26_2_ = auVar8._26_2_ + auVar7._26_2_;
      auVar4._28_2_ = auVar8._28_2_ + auVar7._28_2_;
      auVar4._30_2_ = auVar8._30_2_ + auVar7._30_2_;
      auVar8 = vpabsw_avx2(auVar4);
      auVar4 = vpmovzxwd_avx2(auVar8._0_16_);
      auVar8 = vpmovzxwd_avx2(auVar8._16_16_);
      auVar3._0_4_ = auVar4._0_4_ + auVar8._0_4_ + auVar4._16_4_ + auVar8._16_4_;
      auVar3._4_4_ = auVar4._4_4_ + auVar8._4_4_ + auVar4._20_4_ + auVar8._20_4_;
      auVar3._8_4_ = auVar4._8_4_ + auVar8._8_4_ + auVar4._24_4_ + auVar8._24_4_;
      auVar3._12_4_ = auVar4._12_4_ + auVar8._12_4_ + auVar4._28_4_ + auVar8._28_4_;
      auVar2 = vpshufd_avx(auVar3,0xee);
      auVar1._0_4_ = auVar3._0_4_ + auVar2._0_4_;
      auVar1._4_4_ = auVar3._4_4_ + auVar2._4_4_;
      auVar1._8_4_ = auVar3._8_4_ + auVar2._8_4_;
      auVar1._12_4_ = auVar3._12_4_ + auVar2._12_4_;
      auVar3 = vpshufd_avx(auVar1,0x55);
      iVar9 = iVar9 + auVar1._0_4_ + auVar3._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar9;
}


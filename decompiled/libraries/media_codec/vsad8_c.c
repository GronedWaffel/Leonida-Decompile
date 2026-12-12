/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int vsad8_c(undefined8 param_1,ulong *param_2,ulong *param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  int iVar10;
  
  iVar10 = 0;
  if (1 < param_5) {
    param_5 = param_5 + -1;
    iVar10 = 0;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)((long)param_2 + param_4);
      auVar1 = vpmovzxbw_avx(auVar1);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *param_3;
      auVar2 = vpmovzxbw_avx(auVar2);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *param_2;
      auVar3 = vpmovzxbw_avx(auVar3);
      param_2 = (ulong *)((long)param_2 + param_4);
      auVar5._0_2_ = auVar2._0_2_ + auVar1._0_2_;
      auVar5._2_2_ = auVar2._2_2_ + auVar1._2_2_;
      auVar5._4_2_ = auVar2._4_2_ + auVar1._4_2_;
      auVar5._6_2_ = auVar2._6_2_ + auVar1._6_2_;
      auVar5._8_2_ = auVar2._8_2_ + auVar1._8_2_;
      auVar5._10_2_ = auVar2._10_2_ + auVar1._10_2_;
      auVar5._12_2_ = auVar2._12_2_ + auVar1._12_2_;
      auVar5._14_2_ = auVar2._14_2_ + auVar1._14_2_;
      auVar2 = vpsubw_avx(auVar3,auVar5);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulong *)((long)param_3 + param_4);
      auVar1 = vpmovzxbw_avx(auVar4);
      param_3 = (ulong *)((long)param_3 + param_4);
      auVar6._0_2_ = auVar2._0_2_ + auVar1._0_2_;
      auVar6._2_2_ = auVar2._2_2_ + auVar1._2_2_;
      auVar6._4_2_ = auVar2._4_2_ + auVar1._4_2_;
      auVar6._6_2_ = auVar2._6_2_ + auVar1._6_2_;
      auVar6._8_2_ = auVar2._8_2_ + auVar1._8_2_;
      auVar6._10_2_ = auVar2._10_2_ + auVar1._10_2_;
      auVar6._12_2_ = auVar2._12_2_ + auVar1._12_2_;
      auVar6._14_2_ = auVar2._14_2_ + auVar1._14_2_;
      auVar1 = vpabsw_avx(auVar6);
      auVar9 = vpmovzxwd_avx2(auVar1);
      auVar7._0_4_ = auVar9._0_4_ + auVar9._16_4_;
      auVar7._4_4_ = auVar9._4_4_ + auVar9._20_4_;
      auVar7._8_4_ = auVar9._8_4_ + auVar9._24_4_;
      auVar7._12_4_ = auVar9._12_4_ + auVar9._28_4_;
      auVar1 = vpshufd_avx(auVar7,0xee);
      auVar8._0_4_ = auVar7._0_4_ + auVar1._0_4_;
      auVar8._4_4_ = auVar7._4_4_ + auVar1._4_4_;
      auVar8._8_4_ = auVar7._8_4_ + auVar1._8_4_;
      auVar8._12_4_ = auVar7._12_4_ + auVar1._12_4_;
      auVar1 = vpshufd_avx(auVar8,0x55);
      iVar10 = iVar10 + auVar8._0_4_ + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar10;
}


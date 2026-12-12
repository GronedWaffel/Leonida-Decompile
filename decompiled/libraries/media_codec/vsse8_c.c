/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int vsse8_c(undefined8 param_1,ulong *param_2,ulong *param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  int iVar12;
  
  iVar12 = 0;
  if (1 < param_5) {
    param_5 = param_5 + -1;
    iVar12 = 0;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *param_3;
      auVar7 = vpmovzxbd_avx2(auVar1);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulong *)((long)param_2 + param_4);
      auVar8 = vpmovzxbd_avx2(auVar2);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *param_2;
      auVar9 = vpmovzxbd_avx2(auVar3);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulong *)((long)param_3 + param_4);
      auVar10 = vpmovzxbd_avx2(auVar4);
      param_2 = (ulong *)((long)param_2 + param_4);
      param_3 = (ulong *)((long)param_3 + param_4);
      auVar11._0_4_ = auVar7._0_4_ + auVar8._0_4_;
      auVar11._4_4_ = auVar7._4_4_ + auVar8._4_4_;
      auVar11._8_4_ = auVar7._8_4_ + auVar8._8_4_;
      auVar11._12_4_ = auVar7._12_4_ + auVar8._12_4_;
      auVar11._16_4_ = auVar7._16_4_ + auVar8._16_4_;
      auVar11._20_4_ = auVar7._20_4_ + auVar8._20_4_;
      auVar11._24_4_ = auVar7._24_4_ + auVar8._24_4_;
      auVar11._28_4_ = auVar7._28_4_ + auVar8._28_4_;
      auVar11 = vpsubd_avx2(auVar9,auVar11);
      auVar7._0_4_ = auVar11._0_4_ + auVar10._0_4_;
      auVar7._4_4_ = auVar11._4_4_ + auVar10._4_4_;
      auVar7._8_4_ = auVar11._8_4_ + auVar10._8_4_;
      auVar7._12_4_ = auVar11._12_4_ + auVar10._12_4_;
      auVar7._16_4_ = auVar11._16_4_ + auVar10._16_4_;
      auVar7._20_4_ = auVar11._20_4_ + auVar10._20_4_;
      auVar7._24_4_ = auVar11._24_4_ + auVar10._24_4_;
      auVar7._28_4_ = auVar11._28_4_ + auVar10._28_4_;
      auVar11 = vpmulld_avx2(auVar7,auVar7);
      auVar5._0_4_ = auVar11._0_4_ + auVar11._16_4_;
      auVar5._4_4_ = auVar11._4_4_ + auVar11._20_4_;
      auVar5._8_4_ = auVar11._8_4_ + auVar11._24_4_;
      auVar5._12_4_ = auVar11._12_4_ + auVar11._28_4_;
      auVar1 = vpshufd_avx(auVar5,0xee);
      auVar6._0_4_ = auVar5._0_4_ + auVar1._0_4_;
      auVar6._4_4_ = auVar5._4_4_ + auVar1._4_4_;
      auVar6._8_4_ = auVar5._8_4_ + auVar1._8_4_;
      auVar6._12_4_ = auVar5._12_4_ + auVar1._12_4_;
      auVar1 = vpshufd_avx(auVar6,0x55);
      iVar12 = iVar12 + auVar6._0_4_ + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar12;
}


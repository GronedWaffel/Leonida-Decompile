/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2yuvX_sse2(long *param_1,int param_2,undefined8 param_3,long param_4,int param_5,
                  ulong *param_6,int param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  if (param_5 < 1) {
    return;
  }
  uVar3 = (ulong)param_7;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *param_6;
  if (param_7 != 0) {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = *param_6;
    auVar8 = vpunpcklqdq_avx(auVar7,auVar7);
    auVar8 = vpsrldq_avx(auVar8,3);
  }
  auVar7 = vpshuflw_avx(ZEXT416(param_2 - 1),0);
  auVar7 = vpunpcklqdq_avx(auVar7,auVar7);
  lVar4 = *param_1;
  auVar8 = vpunpcklbw_avx(auVar8,(undefined1  [16])0x0);
  auVar7 = vpsllw_avx(auVar7,3);
  auVar2._0_2_ = auVar7._0_2_ + auVar8._0_2_;
  auVar2._2_2_ = auVar7._2_2_ + auVar8._2_2_;
  auVar2._4_2_ = auVar7._4_2_ + auVar8._4_2_;
  auVar2._6_2_ = auVar7._6_2_ + auVar8._6_2_;
  auVar2._8_2_ = auVar7._8_2_ + auVar8._8_2_;
  auVar2._10_2_ = auVar7._10_2_ + auVar8._10_2_;
  auVar2._12_2_ = auVar7._12_2_ + auVar8._12_2_;
  auVar2._14_2_ = auVar7._14_2_ + auVar8._14_2_;
  auVar7 = vpsraw_avx(auVar2,4);
  plVar5 = param_1;
  auVar8 = auVar7;
  do {
    do {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = plVar5[1];
      auVar2 = vpunpcklqdq_avx(auVar6,auVar6);
      auVar2 = vpmulhw_avx(*(undefined1 (*) [16])(lVar4 + uVar3 * 2),auVar2);
      auVar1._0_2_ = auVar8._0_2_ + auVar2._0_2_;
      auVar1._2_2_ = auVar8._2_2_ + auVar2._2_2_;
      auVar1._4_2_ = auVar8._4_2_ + auVar2._4_2_;
      auVar1._6_2_ = auVar8._6_2_ + auVar2._6_2_;
      auVar1._8_2_ = auVar8._8_2_ + auVar2._8_2_;
      auVar1._10_2_ = auVar8._10_2_ + auVar2._10_2_;
      auVar1._12_2_ = auVar8._12_2_ + auVar2._12_2_;
      auVar1._14_2_ = auVar8._14_2_ + auVar2._14_2_;
      lVar4 = plVar5[2];
      plVar5 = plVar5 + 2;
      auVar8 = auVar1;
    } while (lVar4 != 0);
    auVar8 = vpsraw_avx(auVar1,3);
    auVar8 = vpackuswb_avx(auVar8,auVar8);
    lVar4 = *param_1;
    *(long *)((param_4 - param_7) + uVar3) = auVar8._0_8_;
    uVar3 = uVar3 + 8;
    plVar5 = param_1;
    auVar8 = auVar7;
  } while (uVar3 < (ulong)(long)(param_7 + param_5));
  return;
}


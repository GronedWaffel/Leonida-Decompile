/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel8_mc20_ssse3(ulong *param_1,long param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar6 = ff_pw_5;
  iVar7 = 8;
  do {
    auVar8 = vpunpckhbw_avx(*(undefined1 (*) [16])(param_2 + -2),(undefined1  [16])0x0);
    auVar5 = vpunpcklbw_avx(*(undefined1 (*) [16])(param_2 + -2),(undefined1  [16])0x0);
    auVar1 = vpalignr_avx(auVar8,auVar5,2);
    auVar2 = vpalignr_avx(auVar8,auVar5,4);
    auVar9 = vpalignr_avx(auVar8,auVar5,6);
    auVar3 = vpalignr_avx(auVar8,auVar5,8);
    auVar4 = vpalignr_avx(auVar8,auVar5,10);
    auVar8._0_2_ = auVar9._0_2_ + auVar2._0_2_;
    auVar8._2_2_ = auVar9._2_2_ + auVar2._2_2_;
    auVar8._4_2_ = auVar9._4_2_ + auVar2._4_2_;
    auVar8._6_2_ = auVar9._6_2_ + auVar2._6_2_;
    auVar8._8_2_ = auVar9._8_2_ + auVar2._8_2_;
    auVar8._10_2_ = auVar9._10_2_ + auVar2._10_2_;
    auVar8._12_2_ = auVar9._12_2_ + auVar2._12_2_;
    auVar8._14_2_ = auVar9._14_2_ + auVar2._14_2_;
    auVar2._0_2_ = auVar3._0_2_ + auVar1._0_2_;
    auVar2._2_2_ = auVar3._2_2_ + auVar1._2_2_;
    auVar2._4_2_ = auVar3._4_2_ + auVar1._4_2_;
    auVar2._6_2_ = auVar3._6_2_ + auVar1._6_2_;
    auVar2._8_2_ = auVar3._8_2_ + auVar1._8_2_;
    auVar2._10_2_ = auVar3._10_2_ + auVar1._10_2_;
    auVar2._12_2_ = auVar3._12_2_ + auVar1._12_2_;
    auVar2._14_2_ = auVar3._14_2_ + auVar1._14_2_;
    auVar8 = vpsllw_avx(auVar8,2);
    auVar8 = vpsubw_avx(auVar8,auVar2);
    auVar8 = vpmullw_avx(auVar8,auVar6);
    auVar1._0_2_ = auVar8._0_2_ + auVar5._0_2_ + auVar4._0_2_ + ff_pw_16._0_2_;
    auVar1._2_2_ = auVar8._2_2_ + auVar5._2_2_ + auVar4._2_2_ + ff_pw_16._2_2_;
    auVar1._4_2_ = auVar8._4_2_ + auVar5._4_2_ + auVar4._4_2_ + ff_pw_16._4_2_;
    auVar1._6_2_ = auVar8._6_2_ + auVar5._6_2_ + auVar4._6_2_ + ff_pw_16._6_2_;
    auVar1._8_2_ = auVar8._8_2_ + auVar5._8_2_ + auVar4._8_2_ + ff_pw_16._8_2_;
    auVar1._10_2_ = auVar8._10_2_ + auVar5._10_2_ + auVar4._10_2_ + ff_pw_16._10_2_;
    auVar1._12_2_ = auVar8._12_2_ + auVar5._12_2_ + auVar4._12_2_ + ff_pw_16._12_2_;
    auVar1._14_2_ = auVar8._14_2_ + auVar5._14_2_ + auVar4._14_2_ + ff_pw_16._14_2_;
    auVar8 = vpsraw_avx(auVar1,5);
    auVar8 = vpackuswb_avx(auVar8,auVar8);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = *param_1;
    auVar8 = vpavgb_avx(auVar8,auVar9);
    *param_1 = auVar8._0_8_;
    param_2 = param_2 + param_3;
    param_1 = (ulong *)((long)param_1 + param_3);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}


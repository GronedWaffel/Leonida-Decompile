/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel16_mc20_ssse3(long param_1,long param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined1 auVar11 [16];
  
  ff_put_h264_qpel8_h_lowpass_ssse3();
  ff_put_h264_qpel8_h_lowpass_ssse3(param_1 + 8,param_2 + 8,param_3,param_3);
  ff_put_h264_qpel8_h_lowpass_ssse3(param_1 + param_3 * 8,param_2 + param_3 * 8,param_3,param_3);
  auVar7 = ff_pw_5;
  puVar9 = (undefined8 *)(param_1 + 8 + param_3 * 8);
  lVar8 = param_2 + 8 + param_3 * 8;
  iVar10 = 8;
  do {
    auVar11 = vpunpckhbw_avx(*(undefined1 (*) [16])(lVar8 + -2),(undefined1  [16])0x0);
    auVar6 = vpunpcklbw_avx(*(undefined1 (*) [16])(lVar8 + -2),(undefined1  [16])0x0);
    auVar1 = vpalignr_avx(auVar11,auVar6,2);
    auVar2 = vpalignr_avx(auVar11,auVar6,4);
    auVar3 = vpalignr_avx(auVar11,auVar6,6);
    auVar4 = vpalignr_avx(auVar11,auVar6,8);
    auVar5 = vpalignr_avx(auVar11,auVar6,10);
    auVar11._0_2_ = auVar3._0_2_ + auVar2._0_2_;
    auVar11._2_2_ = auVar3._2_2_ + auVar2._2_2_;
    auVar11._4_2_ = auVar3._4_2_ + auVar2._4_2_;
    auVar11._6_2_ = auVar3._6_2_ + auVar2._6_2_;
    auVar11._8_2_ = auVar3._8_2_ + auVar2._8_2_;
    auVar11._10_2_ = auVar3._10_2_ + auVar2._10_2_;
    auVar11._12_2_ = auVar3._12_2_ + auVar2._12_2_;
    auVar11._14_2_ = auVar3._14_2_ + auVar2._14_2_;
    auVar2._0_2_ = auVar4._0_2_ + auVar1._0_2_;
    auVar2._2_2_ = auVar4._2_2_ + auVar1._2_2_;
    auVar2._4_2_ = auVar4._4_2_ + auVar1._4_2_;
    auVar2._6_2_ = auVar4._6_2_ + auVar1._6_2_;
    auVar2._8_2_ = auVar4._8_2_ + auVar1._8_2_;
    auVar2._10_2_ = auVar4._10_2_ + auVar1._10_2_;
    auVar2._12_2_ = auVar4._12_2_ + auVar1._12_2_;
    auVar2._14_2_ = auVar4._14_2_ + auVar1._14_2_;
    auVar11 = vpsllw_avx(auVar11,2);
    auVar11 = vpsubw_avx(auVar11,auVar2);
    auVar11 = vpmullw_avx(auVar11,auVar7);
    auVar1._0_2_ = auVar11._0_2_ + auVar6._0_2_ + auVar5._0_2_ + ff_pw_16._0_2_;
    auVar1._2_2_ = auVar11._2_2_ + auVar6._2_2_ + auVar5._2_2_ + ff_pw_16._2_2_;
    auVar1._4_2_ = auVar11._4_2_ + auVar6._4_2_ + auVar5._4_2_ + ff_pw_16._4_2_;
    auVar1._6_2_ = auVar11._6_2_ + auVar6._6_2_ + auVar5._6_2_ + ff_pw_16._6_2_;
    auVar1._8_2_ = auVar11._8_2_ + auVar6._8_2_ + auVar5._8_2_ + ff_pw_16._8_2_;
    auVar1._10_2_ = auVar11._10_2_ + auVar6._10_2_ + auVar5._10_2_ + ff_pw_16._10_2_;
    auVar1._12_2_ = auVar11._12_2_ + auVar6._12_2_ + auVar5._12_2_ + ff_pw_16._12_2_;
    auVar1._14_2_ = auVar11._14_2_ + auVar6._14_2_ + auVar5._14_2_ + ff_pw_16._14_2_;
    auVar11 = vpsraw_avx(auVar1,5);
    auVar11 = vpackuswb_avx(auVar11,auVar11);
    *puVar9 = auVar11._0_8_;
    lVar8 = lVar8 + param_3;
    puVar9 = (undefined8 *)((long)puVar9 + param_3);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel8_mc10_ssse3(ulong *param_1,ulong *param_2,long param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  auVar6 = ff_pw_5;
  puVar7 = param_2;
  iVar8 = 8;
  do {
    auVar10 = vlddqu_avx(*(undefined1 (*) [16])((long)puVar7 + -2));
    auVar4 = vpunpckhbw_avx(auVar10,(undefined1  [16])0x0);
    auVar5 = vpunpcklbw_avx(auVar10,(undefined1  [16])0x0);
    auVar2 = vpalignr_avx(auVar4,auVar5,2);
    auVar3 = vpalignr_avx(auVar4,auVar5,4);
    auVar11 = vpalignr_avx(auVar4,auVar5,6);
    auVar12 = vpalignr_avx(auVar4,auVar5,8);
    auVar4 = vpalignr_avx(auVar4,auVar5,10);
    auVar10._0_2_ = auVar11._0_2_ + auVar3._0_2_;
    auVar10._2_2_ = auVar11._2_2_ + auVar3._2_2_;
    auVar10._4_2_ = auVar11._4_2_ + auVar3._4_2_;
    auVar10._6_2_ = auVar11._6_2_ + auVar3._6_2_;
    auVar10._8_2_ = auVar11._8_2_ + auVar3._8_2_;
    auVar10._10_2_ = auVar11._10_2_ + auVar3._10_2_;
    auVar10._12_2_ = auVar11._12_2_ + auVar3._12_2_;
    auVar10._14_2_ = auVar11._14_2_ + auVar3._14_2_;
    auVar3._0_2_ = auVar12._0_2_ + auVar2._0_2_;
    auVar3._2_2_ = auVar12._2_2_ + auVar2._2_2_;
    auVar3._4_2_ = auVar12._4_2_ + auVar2._4_2_;
    auVar3._6_2_ = auVar12._6_2_ + auVar2._6_2_;
    auVar3._8_2_ = auVar12._8_2_ + auVar2._8_2_;
    auVar3._10_2_ = auVar12._10_2_ + auVar2._10_2_;
    auVar3._12_2_ = auVar12._12_2_ + auVar2._12_2_;
    auVar3._14_2_ = auVar12._14_2_ + auVar2._14_2_;
    auVar10 = vpsllw_avx(auVar10,2);
    auVar10 = vpsubw_avx(auVar10,auVar3);
    auVar10 = vpmullw_avx(auVar10,auVar6);
    auVar2._0_2_ = auVar10._0_2_ + auVar5._0_2_ + auVar4._0_2_ + ff_pw_16._0_2_;
    auVar2._2_2_ = auVar10._2_2_ + auVar5._2_2_ + auVar4._2_2_ + ff_pw_16._2_2_;
    auVar2._4_2_ = auVar10._4_2_ + auVar5._4_2_ + auVar4._4_2_ + ff_pw_16._4_2_;
    auVar2._6_2_ = auVar10._6_2_ + auVar5._6_2_ + auVar4._6_2_ + ff_pw_16._6_2_;
    auVar2._8_2_ = auVar10._8_2_ + auVar5._8_2_ + auVar4._8_2_ + ff_pw_16._8_2_;
    auVar2._10_2_ = auVar10._10_2_ + auVar5._10_2_ + auVar4._10_2_ + ff_pw_16._10_2_;
    auVar2._12_2_ = auVar10._12_2_ + auVar5._12_2_ + auVar4._12_2_ + ff_pw_16._12_2_;
    auVar2._14_2_ = auVar10._14_2_ + auVar5._14_2_ + auVar4._14_2_ + ff_pw_16._14_2_;
    auVar10 = vpsraw_avx(auVar2,5);
    auVar10 = vpackuswb_avx(auVar10,auVar10);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = *param_2;
    auVar10 = vpavgb_avx(auVar10,auVar11);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = *param_1;
    auVar10 = vpavgb_avx(auVar10,auVar12);
    *param_1 = auVar10._0_8_;
    puVar7 = (ulong *)((long)puVar7 + param_3);
    param_1 = (ulong *)((long)param_1 + param_3);
    param_2 = (ulong *)((long)param_2 + param_3);
    iVar9 = iVar8 + -1;
    bVar1 = 0 < iVar8;
    iVar8 = iVar9;
  } while (iVar9 != 0 && bVar1);
  return;
}


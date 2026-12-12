/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel8_mc10_ssse3(undefined8 *param_1,ulong *param_2,long param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong *puVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  auVar7 = ff_pw_5;
  puVar8 = param_2;
  iVar9 = 8;
  do {
    auVar11 = vlddqu_avx(*(undefined1 (*) [16])((long)puVar8 + -2));
    auVar5 = vpunpckhbw_avx(auVar11,(undefined1  [16])0x0);
    auVar6 = vpunpcklbw_avx(auVar11,(undefined1  [16])0x0);
    auVar2 = vpalignr_avx(auVar5,auVar6,2);
    auVar3 = vpalignr_avx(auVar5,auVar6,4);
    auVar12 = vpalignr_avx(auVar5,auVar6,6);
    auVar4 = vpalignr_avx(auVar5,auVar6,8);
    auVar5 = vpalignr_avx(auVar5,auVar6,10);
    auVar11._0_2_ = auVar12._0_2_ + auVar3._0_2_;
    auVar11._2_2_ = auVar12._2_2_ + auVar3._2_2_;
    auVar11._4_2_ = auVar12._4_2_ + auVar3._4_2_;
    auVar11._6_2_ = auVar12._6_2_ + auVar3._6_2_;
    auVar11._8_2_ = auVar12._8_2_ + auVar3._8_2_;
    auVar11._10_2_ = auVar12._10_2_ + auVar3._10_2_;
    auVar11._12_2_ = auVar12._12_2_ + auVar3._12_2_;
    auVar11._14_2_ = auVar12._14_2_ + auVar3._14_2_;
    auVar3._0_2_ = auVar4._0_2_ + auVar2._0_2_;
    auVar3._2_2_ = auVar4._2_2_ + auVar2._2_2_;
    auVar3._4_2_ = auVar4._4_2_ + auVar2._4_2_;
    auVar3._6_2_ = auVar4._6_2_ + auVar2._6_2_;
    auVar3._8_2_ = auVar4._8_2_ + auVar2._8_2_;
    auVar3._10_2_ = auVar4._10_2_ + auVar2._10_2_;
    auVar3._12_2_ = auVar4._12_2_ + auVar2._12_2_;
    auVar3._14_2_ = auVar4._14_2_ + auVar2._14_2_;
    auVar11 = vpsllw_avx(auVar11,2);
    auVar11 = vpsubw_avx(auVar11,auVar3);
    auVar11 = vpmullw_avx(auVar11,auVar7);
    auVar2._0_2_ = auVar11._0_2_ + auVar6._0_2_ + auVar5._0_2_ + ff_pw_16._0_2_;
    auVar2._2_2_ = auVar11._2_2_ + auVar6._2_2_ + auVar5._2_2_ + ff_pw_16._2_2_;
    auVar2._4_2_ = auVar11._4_2_ + auVar6._4_2_ + auVar5._4_2_ + ff_pw_16._4_2_;
    auVar2._6_2_ = auVar11._6_2_ + auVar6._6_2_ + auVar5._6_2_ + ff_pw_16._6_2_;
    auVar2._8_2_ = auVar11._8_2_ + auVar6._8_2_ + auVar5._8_2_ + ff_pw_16._8_2_;
    auVar2._10_2_ = auVar11._10_2_ + auVar6._10_2_ + auVar5._10_2_ + ff_pw_16._10_2_;
    auVar2._12_2_ = auVar11._12_2_ + auVar6._12_2_ + auVar5._12_2_ + ff_pw_16._12_2_;
    auVar2._14_2_ = auVar11._14_2_ + auVar6._14_2_ + auVar5._14_2_ + ff_pw_16._14_2_;
    auVar11 = vpsraw_avx(auVar2,5);
    auVar11 = vpackuswb_avx(auVar11,auVar11);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = *param_2;
    auVar11 = vpavgb_avx(auVar11,auVar12);
    *param_1 = auVar11._0_8_;
    puVar8 = (ulong *)((long)puVar8 + param_3);
    param_1 = (undefined8 *)((long)param_1 + param_3);
    param_2 = (ulong *)((long)param_2 + param_3);
    iVar10 = iVar9 + -1;
    bVar1 = 0 < iVar9;
    iVar9 = iVar10;
  } while (iVar10 != 0 && bVar1);
  return;
}


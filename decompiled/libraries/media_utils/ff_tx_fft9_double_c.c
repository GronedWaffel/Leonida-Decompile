/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft9_double_c(undefined8 param_1,double *param_2,double *param_3,ulong param_4)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  double dVar8;
  double dVar10;
  undefined1 auVar9 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  double dVar17;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar18;
  undefined1 auVar19 [16];
  double dVar21;
  undefined1 auVar20 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar25;
  undefined1 auVar26 [16];
  double dVar28;
  undefined1 auVar27 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  double dVar31;
  double dVar32;
  
  auVar11 = *(undefined1 (*) [16])(param_3 + 0x10);
  auVar20 = *(undefined1 (*) [16])(param_3 + 2);
  auVar9 = *(undefined1 (*) [16])(param_3 + 4);
  auVar2 = *(undefined1 (*) [16])(param_3 + 6);
  dVar18 = *param_3;
  dVar21 = param_3[1];
  uVar7 = param_4 >> 4;
  auVar3 = vsubpd_avx(auVar20,auVar11);
  auVar22._0_8_ = auVar20._0_8_ + auVar11._0_8_;
  auVar22._8_8_ = auVar20._8_8_ + auVar11._8_8_;
  auVar11 = *(undefined1 (*) [16])(param_3 + 0xe);
  auVar19 = vsubpd_avx(auVar9,auVar11);
  auVar26._0_8_ = auVar9._0_8_ + auVar11._0_8_;
  auVar26._8_8_ = auVar9._8_8_ + auVar11._8_8_;
  auVar11 = *(undefined1 (*) [16])(param_3 + 0xc);
  auVar20 = *(undefined1 (*) [16])(param_3 + 8);
  auVar9 = vsubpd_avx(auVar2,auVar11);
  dVar8 = auVar2._0_8_ + auVar11._0_8_;
  dVar10 = auVar2._8_8_ + auVar11._8_8_;
  auVar11 = *(undefined1 (*) [16])(param_3 + 10);
  dVar31 = dVar18 + dVar8;
  dVar32 = dVar21 + dVar10;
  auVar30._0_8_ = auVar20._0_8_ + auVar11._0_8_;
  auVar30._8_8_ = auVar20._8_8_ + auVar11._8_8_;
  auVar11 = vsubpd_avx(auVar20,auVar11);
  auVar20 = vsubpd_avx(auVar22,auVar30);
  auVar2 = vsubpd_avx(auVar26,auVar30);
  auVar4 = vsubpd_avx(auVar3,auVar11);
  auVar3 = vsubpd_avx(auVar3,auVar19);
  dVar14 = auVar19._0_8_ + auVar11._0_8_;
  dVar17 = auVar19._8_8_ + auVar11._8_8_;
  dVar25 = auVar30._0_8_ + auVar26._0_8_ + auVar22._0_8_;
  dVar28 = auVar30._8_8_ + auVar26._8_8_ + auVar22._8_8_;
  auVar19._0_8_ = auVar11._0_8_ + auVar3._0_8_;
  auVar19._8_8_ = auVar11._8_8_ + auVar3._8_8_;
  auVar11 = vshufpd_avx(auVar19,auVar19,1);
  *param_2 = dVar31 + dVar25;
  param_2[1] = dVar32 + dVar28;
  uVar6 = ff_tx_tab_9_double._56_8_;
  uVar5 = ff_tx_tab_9_double._32_8_;
  auVar29._0_8_ = (double)ff_tx_tab_9_double._8_8_ * auVar11._0_8_;
  auVar29._8_8_ = (double)ff_tx_tab_9_double._8_8_ * auVar11._8_8_;
  auVar24._0_8_ = (double)ff_tx_tab_9_double._8_8_ * auVar9._0_8_;
  auVar24._8_8_ = (double)ff_tx_tab_9_double._8_8_ * auVar9._8_8_;
  auVar9._0_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar8 + dVar18;
  auVar9._8_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar10 + dVar21;
  auVar27._0_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar25 + dVar31;
  auVar27._8_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar28 + dVar32;
  dVar18 = auVar20._0_8_ * (double)ff_tx_tab_9_double._16_8_ +
           auVar2._0_8_ * (double)ff_tx_tab_9_double._40_8_;
  dVar21 = auVar20._8_8_ * (double)ff_tx_tab_9_double._16_8_ +
           auVar2._8_8_ * (double)ff_tx_tab_9_double._40_8_;
  auVar23._0_8_ =
       auVar4._0_8_ * (double)ff_tx_tab_9_double._24_8_ + (double)ff_tx_tab_9_double._32_8_ * dVar14
  ;
  auVar23._8_8_ =
       auVar4._8_8_ * (double)ff_tx_tab_9_double._24_8_ + (double)ff_tx_tab_9_double._32_8_ * dVar17
  ;
  auVar12._0_8_ = auVar9._0_8_ + dVar18;
  auVar12._8_8_ = auVar9._8_8_ + dVar21;
  auVar11._0_8_ = auVar24._0_8_ + auVar23._0_8_;
  auVar11._8_8_ = auVar24._8_8_ + auVar23._8_8_;
  auVar11 = vshufpd_avx(auVar11,auVar11,1);
  auVar3 = vsubpd_avx(auVar12,auVar11);
  dVar8 = (double)ff_tx_tab_9_double._40_8_ * auVar20._0_8_ -
          (double)ff_tx_tab_9_double._48_8_ * auVar2._0_8_;
  dVar10 = (double)ff_tx_tab_9_double._40_8_ * auVar20._8_8_ -
           (double)ff_tx_tab_9_double._48_8_ * auVar2._8_8_;
  pdVar1 = (double *)((long)param_2 + (param_4 & 0xfffffffffffffff0));
  *pdVar1 = auVar11._0_8_ + auVar12._0_8_;
  pdVar1[1] = auVar3._8_8_;
  auVar2 = vsubpd_avx(auVar27,auVar29);
  auVar20._0_8_ = dVar8 + dVar18;
  auVar20._8_8_ = dVar10 + dVar21;
  auVar15._0_8_ = (double)uVar5 * auVar4._0_8_ - (double)uVar6 * dVar14;
  auVar15._8_8_ = (double)uVar5 * auVar4._8_8_ - (double)uVar6 * dVar17;
  auVar13._0_8_ = dVar8 + auVar9._0_8_;
  auVar13._8_8_ = dVar10 + auVar9._8_8_;
  auVar19 = vsubpd_avx(auVar9,auVar20);
  auVar20 = vsubpd_avx(auVar15,auVar24);
  auVar9 = vsubpd_avx(auVar15,auVar23);
  auVar20 = vshufpd_avx(auVar20,auVar20,1);
  auVar16._0_8_ = auVar24._0_8_ + auVar9._0_8_;
  auVar16._8_8_ = auVar24._8_8_ + auVar9._8_8_;
  auVar4 = vsubpd_avx(auVar13,auVar20);
  auVar9 = vshufpd_avx(auVar16,auVar16,1);
  auVar15 = vsubpd_avx(auVar19,auVar9);
  param_2[uVar7 * 4] = auVar20._0_8_ + auVar13._0_8_;
  (param_2 + uVar7 * 4)[1] = auVar4._8_8_;
  param_2[uVar7 * 6] = auVar27._0_8_ + auVar29._0_8_;
  (param_2 + uVar7 * 6)[1] = auVar2._8_8_;
  param_2[uVar7 * 8] = auVar19._0_8_ + auVar9._0_8_;
  (param_2 + uVar7 * 8)[1] = auVar15._8_8_;
  param_2[uVar7 * 10] = auVar15._0_8_;
  (param_2 + uVar7 * 10)[1] = auVar19._8_8_ + auVar9._8_8_;
  param_2[uVar7 * 0xc] = auVar2._0_8_;
  (param_2 + uVar7 * 0xc)[1] = auVar27._8_8_ + auVar29._8_8_;
  param_2[uVar7 * 0xe] = auVar4._0_8_;
  (param_2 + uVar7 * 0xe)[1] = auVar20._8_8_ + auVar13._8_8_;
  param_2[uVar7 * 0x10] = auVar3._0_8_;
  (param_2 + uVar7 * 0x10)[1] = auVar11._8_8_ + auVar12._8_8_;
  return;
}


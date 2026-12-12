/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft7_double_c(undefined8 param_1,double *param_2,double *param_3,ulong param_4)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  ulong uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar16;
  undefined1 auVar15 [16];
  double dVar17;
  double dVar19;
  undefined1 auVar18 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  auVar2 = *(undefined1 (*) [16])(param_3 + 0xc);
  auVar23 = *(undefined1 (*) [16])(param_3 + 2);
  auVar9 = *(undefined1 (*) [16])(param_3 + 4);
  dVar5 = *param_3;
  dVar6 = param_3[1];
  auVar3 = *(undefined1 (*) [16])(param_3 + 6);
  auVar10 = vsubpd_avx(auVar23,auVar2);
  dVar14 = auVar23._0_8_ + auVar2._0_8_;
  dVar16 = auVar23._8_8_ + auVar2._8_8_;
  auVar2 = *(undefined1 (*) [16])(param_3 + 10);
  auVar4 = vsubpd_avx(auVar9,auVar2);
  dVar12 = auVar9._0_8_ + auVar2._0_8_;
  dVar13 = auVar9._8_8_ + auVar2._8_8_;
  auVar2 = *(undefined1 (*) [16])(param_3 + 8);
  auVar9 = vsubpd_avx(auVar3,auVar2);
  dVar17 = auVar3._0_8_ + auVar2._0_8_;
  dVar19 = auVar3._8_8_ + auVar2._8_8_;
  *param_2 = dVar17 + dVar5 + dVar14 + dVar12;
  param_2[1] = dVar19 + dVar6 + dVar16 + dVar13;
  auVar2._8_8_ = ff_tx_tab_7_double._40_8_;
  auVar2._0_8_ = ff_tx_tab_7_double._32_8_;
  auVar3._8_8_ = ff_tx_tab_7_double._16_8_;
  auVar3._0_8_ = ff_tx_tab_7_double._8_8_;
  auVar2 = vshufpd_avx(auVar3,auVar2,1);
  auVar11._0_8_ =
       -(auVar2._0_8_ * dVar12) -
       (-((double)ff_tx_tab_7_double._0_8_ * dVar14) + (double)ff_tx_tab_7_double._32_8_ * dVar17);
  auVar11._8_8_ =
       -(auVar2._8_8_ * dVar19) -
       (-((double)ff_tx_tab_7_double._0_8_ * dVar16) + (double)ff_tx_tab_7_double._16_8_ * dVar13);
  dVar8 = auVar4._0_8_;
  auVar23._0_8_ =
       (double)ff_tx_tab_7_double._8_8_ * auVar10._0_8_ + dVar8 * (double)ff_tx_tab_7_double._24_8_;
  auVar23._8_8_ =
       (double)ff_tx_tab_7_double._40_8_ * auVar9._8_8_ +
       auVar4._8_8_ * (double)ff_tx_tab_7_double._24_8_;
  auVar2 = vshufpd_avx(auVar10,auVar9,1);
  auVar23 = vshufpd_avx(auVar23,auVar23,1);
  auVar21._0_8_ = (double)ff_tx_tab_7_double._8_8_ * auVar2._0_8_ + auVar23._0_8_;
  auVar21._8_8_ = (double)ff_tx_tab_7_double._40_8_ * auVar2._8_8_ + auVar23._8_8_;
  auVar2 = vshufpd_avx(auVar3,auVar3,3);
  auVar22._0_8_ =
       -(dVar17 * auVar2._0_8_) -
       (-((double)ff_tx_tab_7_double._0_8_ * dVar12) + (double)ff_tx_tab_7_double._32_8_ * dVar14);
  auVar22._8_8_ =
       -(dVar19 * auVar2._8_8_) -
       (-((double)ff_tx_tab_7_double._0_8_ * dVar13) + (double)ff_tx_tab_7_double._32_8_ * dVar16);
  auVar15._0_8_ =
       -(dVar12 * (double)ff_tx_tab_7_double._32_8_) -
       (-((double)ff_tx_tab_7_double._0_8_ * dVar17) + (double)ff_tx_tab_7_double._16_8_ * dVar14);
  auVar15._8_8_ =
       -(dVar13 * (double)ff_tx_tab_7_double._32_8_) -
       (-((double)ff_tx_tab_7_double._0_8_ * dVar19) + (double)ff_tx_tab_7_double._16_8_ * dVar16);
  auVar2 = vshufpd_avx(auVar10,auVar10,1);
  uVar7 = param_4 >> 4;
  auVar18._0_8_ =
       -(dVar8 * (double)ff_tx_tab_7_double._8_8_) +
       auVar10._0_8_ * (double)ff_tx_tab_7_double._40_8_ +
       auVar9._0_8_ * (double)ff_tx_tab_7_double._24_8_;
  auVar18._8_8_ =
       -(auVar4._8_8_ * (double)ff_tx_tab_7_double._8_8_) +
       auVar10._8_8_ * (double)ff_tx_tab_7_double._40_8_ +
       auVar9._8_8_ * (double)ff_tx_tab_7_double._24_8_;
  auVar23 = vshufpd_avx(auVar9,auVar9,1);
  auVar20._0_8_ =
       (double)ff_tx_tab_7_double._40_8_ * dVar8 + (double)ff_tx_tab_7_double._8_8_ * auVar9._0_8_;
  auVar20._8_8_ = 0;
  auVar9 = vshufpd_avx(auVar4,auVar4,1);
  auVar9._0_8_ = (double)ff_tx_tab_7_double._8_8_ * auVar23._0_8_ +
                 auVar9._0_8_ * (double)ff_tx_tab_7_double._40_8_;
  auVar9._8_8_ = 0;
  auVar23 = vshufpd_avx(auVar18,auVar18,1);
  auVar9 = vunpcklpd_avx(auVar9,auVar20);
  auVar10._0_8_ = -((double)ff_tx_tab_7_double._24_8_ * auVar2._0_8_) + auVar9._0_8_;
  auVar10._8_8_ = -((double)ff_tx_tab_7_double._24_8_ * auVar2._8_8_) + auVar9._8_8_;
  auVar2 = vsubpd_avx(auVar11,auVar21);
  auVar9 = vsubpd_avx(auVar22,auVar23);
  auVar3 = vsubpd_avx(auVar15,auVar10);
  pdVar1 = (double *)((long)param_2 + (param_4 & 0xfffffffffffffff0));
  *pdVar1 = dVar5 + auVar21._0_8_ + auVar11._0_8_;
  pdVar1[1] = dVar6 + auVar2._8_8_;
  param_2[uVar7 * 4] = dVar5 + auVar3._0_8_;
  (param_2 + uVar7 * 4)[1] = dVar6 + auVar15._8_8_ + auVar10._8_8_;
  param_2[uVar7 * 6] = dVar5 + auVar22._0_8_ + auVar23._0_8_;
  (param_2 + uVar7 * 6)[1] = dVar6 + auVar9._8_8_;
  param_2[uVar7 * 8] = auVar9._0_8_ + dVar5;
  (param_2 + uVar7 * 8)[1] = auVar22._8_8_ + auVar23._8_8_ + dVar6;
  param_2[uVar7 * 10] = auVar15._0_8_ + auVar10._0_8_ + dVar5;
  (param_2 + uVar7 * 10)[1] = dVar6 + auVar3._8_8_;
  param_2[uVar7 * 0xc] = dVar5 + auVar2._0_8_;
  (param_2 + uVar7 * 0xc)[1] = auVar21._8_8_ + auVar11._8_8_ + dVar6;
  return;
}


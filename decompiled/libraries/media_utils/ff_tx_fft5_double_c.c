/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft5_double_c(undefined8 param_1,double *param_2,double *param_3,ulong param_4)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  ulong uVar7;
  double dVar8;
  double dVar10;
  undefined1 auVar9 [16];
  double dVar11;
  double dVar13;
  undefined1 auVar12 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  auVar15 = *(undefined1 (*) [16])(param_3 + 8);
  auVar2 = *(undefined1 (*) [16])(param_3 + 2);
  dVar5 = *param_3;
  dVar6 = param_3[1];
  auVar3 = *(undefined1 (*) [16])(param_3 + 4);
  auVar12 = *(undefined1 (*) [16])(param_3 + 6);
  uVar7 = param_4 >> 4;
  auVar4 = vsubpd_avx(auVar2,auVar15);
  dVar8 = auVar2._0_8_ + auVar15._0_8_;
  dVar10 = auVar2._8_8_ + auVar15._8_8_;
  auVar2 = vsubpd_avx(auVar3,auVar12);
  dVar11 = auVar3._0_8_ + auVar12._0_8_;
  dVar13 = auVar3._8_8_ + auVar12._8_8_;
  *param_2 = dVar5 + dVar8 + dVar11;
  param_2[1] = dVar6 + dVar10 + dVar13;
  auVar14._0_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar8 - (double)ff_tx_tab_53_double._16_8_ * dVar11;
  auVar14._8_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar10 - (double)ff_tx_tab_53_double._16_8_ * dVar13;
  auVar15._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar4._0_8_ +
       (double)ff_tx_tab_53_double._48_8_ * auVar2._0_8_;
  auVar15._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar4._8_8_ +
       (double)ff_tx_tab_53_double._48_8_ * auVar2._8_8_;
  auVar9._0_8_ = (double)ff_tx_tab_53_double._0_8_ * dVar11 -
                 (double)ff_tx_tab_53_double._16_8_ * dVar8;
  auVar9._8_8_ = (double)ff_tx_tab_53_double._0_8_ * dVar13 -
                 (double)ff_tx_tab_53_double._16_8_ * dVar10;
  auVar15 = vshufpd_avx(auVar15,auVar15,1);
  auVar12._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar2._0_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar4._0_8_;
  auVar12._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar2._8_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar4._8_8_;
  auVar3 = vsubpd_avx(auVar14,auVar15);
  auVar2 = vshufpd_avx(auVar12,auVar12,1);
  auVar12 = vsubpd_avx(auVar9,auVar2);
  pdVar1 = (double *)((long)param_2 + (param_4 & 0xfffffffffffffff0));
  *pdVar1 = dVar5 + auVar15._0_8_ + auVar14._0_8_;
  pdVar1[1] = dVar6 + auVar3._8_8_;
  param_2[uVar7 * 4] = dVar5 + auVar12._0_8_;
  (param_2 + uVar7 * 4)[1] = dVar6 + auVar9._8_8_ + auVar2._8_8_;
  param_2[uVar7 * 6] = dVar5 + auVar9._0_8_ + auVar2._0_8_;
  (param_2 + uVar7 * 6)[1] = dVar6 + auVar12._8_8_;
  param_2[uVar7 * 8] = auVar3._0_8_ + dVar5;
  (param_2 + uVar7 * 8)[1] = auVar15._8_8_ + auVar14._8_8_ + dVar6;
  return;
}


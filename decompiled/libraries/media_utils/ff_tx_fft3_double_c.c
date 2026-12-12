/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft3_double_c(undefined8 param_1,double *param_2,undefined1 (*param_3) [16],ulong param_4
                        )

{
  double *pdVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar6;
  undefined1 auVar5 [16];
  undefined1 auVar7 [16];
  
  auVar5 = param_3[1];
  auVar2 = param_3[2];
  auVar3 = *param_3;
  auVar7 = vsubpd_avx(auVar5,auVar2);
  dVar4 = auVar5._0_8_ + auVar2._0_8_;
  dVar6 = auVar5._8_8_ + auVar2._8_8_;
  auVar5 = vshufpd_avx(auVar7,auVar7,1);
  *param_2 = auVar3._0_8_ + dVar4;
  param_2[1] = auVar3._8_8_ + dVar6;
  auVar7._0_8_ = auVar5._0_8_ * (double)ff_tx_tab_53_double._64_8_;
  auVar7._8_8_ = auVar5._8_8_ * (double)ff_tx_tab_53_double._72_8_;
  auVar5._0_8_ = dVar4 * (double)ff_tx_tab_53_double._80_8_;
  auVar5._8_8_ = dVar6 * (double)ff_tx_tab_53_double._80_8_;
  auVar5 = vsubpd_avx(auVar3,auVar5);
  auVar2 = vsubpd_avx(auVar5,auVar7);
  pdVar1 = (double *)((long)param_2 + (param_4 & 0xfffffffffffffff0));
  *pdVar1 = auVar5._0_8_ + auVar7._0_8_;
  pdVar1[1] = auVar2._8_8_;
  param_2[(param_4 >> 4) * 4] = auVar2._0_8_;
  (param_2 + (param_4 >> 4) * 4)[1] = auVar5._8_8_ + auVar7._8_8_;
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft3_float_c(undefined8 param_1,undefined8 *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar10;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  uVar1 = param_3[1];
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar1;
  uVar2 = param_3[2];
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar2;
  uVar3 = *param_3;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar3;
  auVar7 = vsubps_avx(auVar7,auVar11);
  fVar6 = (float)uVar1 + (float)uVar2;
  fVar10 = (float)(uVar1 >> 0x20) + (float)(uVar2 >> 0x20);
  auVar12._0_4_ = (float)uVar3 + fVar6;
  auVar12._4_4_ = (float)(uVar3 >> 0x20) + fVar10;
  auVar12._8_8_ = 0;
  auVar7 = vshufps_avx(auVar7,auVar7,0xe1);
  uVar4 = vmovlps_avx(auVar12);
  *param_2 = uVar4;
  auVar8._0_4_ = fVar6 * (float)ff_tx_tab_53_float._40_4_;
  auVar8._4_4_ = fVar10 * (float)ff_tx_tab_53_float._40_4_;
  auVar8._8_4_ = (float)ff_tx_tab_53_float._40_4_ * 0.0;
  auVar8._12_4_ = (float)ff_tx_tab_53_float._40_4_ * 0.0;
  auVar13._0_4_ = auVar7._0_4_ * (float)ff_tx_tab_53_float._32_8_;
  auVar13._4_4_ = auVar7._4_4_ * SUB84(ff_tx_tab_53_float._32_8_,4);
  auVar13._8_4_ = auVar7._8_4_ * 0.0;
  auVar13._12_4_ = auVar7._12_4_ * 0.0;
  auVar7 = vsubps_avx(auVar5,auVar8);
  auVar9._0_4_ = auVar7._0_4_ + auVar13._0_4_;
  auVar9._4_4_ = auVar7._4_4_ + auVar13._4_4_;
  auVar9._8_4_ = auVar7._8_4_ + auVar13._8_4_;
  auVar9._12_4_ = auVar7._12_4_ + auVar13._12_4_;
  auVar5 = vsubps_avx(auVar7,auVar13);
  auVar7 = vblendps_avx(auVar9,auVar5,2);
  auVar5 = vblendps_avx(auVar5,auVar9,2);
  uVar4 = vmovlps_avx(auVar7);
  *(undefined8 *)((long)param_2 + (param_4 & 0xfffffffffffffff8)) = uVar4;
  uVar4 = vmovlps_avx(auVar5);
  param_2[(param_4 >> 3) * 2] = uVar4;
  return;
}


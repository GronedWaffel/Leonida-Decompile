/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft5_float_c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  float fVar7;
  float fVar9;
  undefined1 auVar8 [16];
  float fVar10;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  uVar1 = param_3[4];
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar1;
  uVar2 = param_3[1];
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar2;
  uVar3 = param_3[2];
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar3;
  uVar4 = param_3[3];
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar4;
  uVar6 = param_4 >> 3;
  auVar8 = vsubps_avx(auVar15,auVar11);
  fVar10 = (float)uVar2 + (float)uVar1;
  fVar14 = (float)(uVar2 >> 0x20) + (float)(uVar1 >> 0x20);
  auVar15 = vsubps_avx(auVar18,auVar22);
  fVar17 = (float)uVar3 + (float)uVar4;
  fVar21 = (float)(uVar3 >> 0x20) + (float)(uVar4 >> 0x20);
  fVar7 = (float)*param_3;
  fVar9 = (float)((ulong)*param_3 >> 0x20);
  auVar23._0_4_ = fVar7 + fVar10 + fVar17;
  auVar23._4_4_ = fVar9 + fVar14 + fVar21;
  auVar23._8_8_ = 0;
  uVar5 = vmovlps_avx(auVar23);
  *param_2 = uVar5;
  auVar24._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar10 - (float)ff_tx_tab_53_float._8_4_ * fVar17;
  auVar24._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar14 - (float)ff_tx_tab_53_float._8_4_ * fVar21;
  auVar24._8_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar24._12_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar27._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar8._0_4_ +
       (float)ff_tx_tab_53_float._24_4_ * auVar15._0_4_;
  auVar27._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar8._4_4_ +
       (float)ff_tx_tab_53_float._24_4_ * auVar15._4_4_;
  auVar27._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar8._8_4_ +
       (float)ff_tx_tab_53_float._24_4_ * auVar15._8_4_;
  auVar27._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar8._12_4_ +
       (float)ff_tx_tab_53_float._24_4_ * auVar15._12_4_;
  auVar12._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar17 - (float)ff_tx_tab_53_float._8_4_ * fVar10;
  auVar12._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar21 - (float)ff_tx_tab_53_float._8_4_ * fVar14;
  auVar12._8_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar12._12_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar11 = vshufps_avx(auVar27,auVar27,0xe1);
  auVar19._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._0_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar8._0_4_;
  auVar19._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._4_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar8._4_4_;
  auVar19._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._8_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar8._8_4_;
  auVar19._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._12_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar8._12_4_;
  auVar8 = vsubps_avx(auVar24,auVar11);
  auVar25._0_4_ = auVar11._0_4_ + auVar24._0_4_;
  auVar25._4_4_ = auVar11._4_4_ + auVar24._4_4_;
  auVar25._8_4_ = auVar11._8_4_ + auVar24._8_4_;
  auVar25._12_4_ = auVar11._12_4_ + auVar24._12_4_;
  auVar11 = vblendps_avx(auVar8,auVar25,2);
  auVar8 = vblendps_avx(auVar25,auVar8,2);
  auVar26._0_4_ = fVar7 + auVar8._0_4_;
  auVar26._4_4_ = fVar9 + auVar8._4_4_;
  auVar26._8_4_ = auVar8._8_4_ + 0.0;
  auVar26._12_4_ = auVar8._12_4_ + 0.0;
  auVar8 = vshufps_avx(auVar19,auVar19,0xe1);
  auVar20._0_4_ = auVar12._0_4_ + auVar8._0_4_;
  auVar20._4_4_ = auVar12._4_4_ + auVar8._4_4_;
  auVar20._8_4_ = auVar12._8_4_ + auVar8._8_4_;
  auVar20._12_4_ = auVar12._12_4_ + auVar8._12_4_;
  auVar15 = vsubps_avx(auVar12,auVar8);
  uVar5 = vmovlps_avx(auVar26);
  *(undefined8 *)((long)param_2 + (param_4 & 0xfffffffffffffff8)) = uVar5;
  auVar8 = vblendps_avx(auVar20,auVar15,2);
  auVar15 = vblendps_avx(auVar15,auVar20,2);
  auVar13._0_4_ = fVar7 + auVar15._0_4_;
  auVar13._4_4_ = fVar9 + auVar15._4_4_;
  auVar13._8_4_ = auVar15._8_4_ + 0.0;
  auVar13._12_4_ = auVar15._12_4_ + 0.0;
  auVar16._0_4_ = fVar7 + auVar8._0_4_;
  auVar16._4_4_ = fVar9 + auVar8._4_4_;
  auVar16._8_4_ = auVar8._8_4_ + 0.0;
  auVar16._12_4_ = auVar8._12_4_ + 0.0;
  auVar8._0_4_ = auVar11._0_4_ + fVar7;
  auVar8._4_4_ = auVar11._4_4_ + fVar9;
  auVar8._8_4_ = auVar11._8_4_ + 0.0;
  auVar8._12_4_ = auVar11._12_4_ + 0.0;
  uVar5 = vmovlps_avx(auVar13);
  param_2[uVar6 * 2] = uVar5;
  uVar5 = vmovlps_avx(auVar16);
  param_2[uVar6 * 3] = uVar5;
  uVar5 = vmovlps_avx(auVar8);
  param_2[uVar6 * 4] = uVar5;
  return;
}


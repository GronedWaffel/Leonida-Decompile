/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_fft7_float_c(undefined8 param_1,undefined8 *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  
  uVar8 = param_3[6];
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar8;
  uVar1 = param_3[1];
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar1;
  uVar2 = param_3[2];
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar2;
  uVar3 = *param_3;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar3;
  uVar4 = param_3[3];
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar4;
  auVar28._0_4_ = (float)uVar1 + (float)uVar8;
  auVar28._4_4_ = (float)(uVar1 >> 0x20) + (float)(uVar8 >> 0x20);
  auVar28._8_8_ = 0;
  auVar23 = vsubps_avx(auVar14,auVar11);
  uVar8 = param_3[5];
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar8;
  auVar11 = vmovshdup_avx(auVar28);
  auVar32._0_4_ = (float)uVar2 + (float)uVar8;
  auVar32._4_4_ = (float)(uVar2 >> 0x20) + (float)(uVar8 >> 0x20);
  auVar32._8_8_ = 0;
  auVar25 = vsubps_avx(auVar18,auVar15);
  uVar8 = param_3[4];
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar8;
  auVar14 = vmovshdup_avx(auVar32);
  auVar34._0_4_ = (float)uVar4 + (float)uVar8;
  auVar34._4_4_ = (float)(uVar4 >> 0x20) + (float)(uVar8 >> 0x20);
  auVar34._8_8_ = 0;
  auVar19 = vsubps_avx(auVar22,auVar19);
  fVar6 = (float)uVar3;
  fVar7 = (float)(uVar3 >> 0x20);
  auVar15 = vmovshdup_avx(auVar34);
  auVar20._0_4_ = auVar34._0_4_ + auVar32._0_4_ + auVar28._0_4_ + fVar6;
  auVar20._4_4_ = auVar34._4_4_ + auVar32._4_4_ + auVar28._4_4_ + fVar7;
  auVar20._8_8_ = 0;
  auVar27._0_4_ = (float)((uint)auVar28._0_4_ ^ _UNK_005e4a4c);
  auVar27._4_4_ = (uint)auVar28._4_4_ ^ _UNK_005e4a4c;
  auVar27._8_4_ = _UNK_005e4a4c;
  auVar27._12_4_ = _UNK_005e4a4c;
  uVar5 = vmovlps_avx(auVar20);
  *param_2 = uVar5;
  auVar18 = vshufps_avx(auVar27,auVar27,0xf5);
  fVar21 = -((float)ff_tx_tab_7_float._16_4_ * auVar15._0_4_) -
           (-((float)ff_tx_tab_7_float._0_4_ * auVar11._0_4_) +
           (float)ff_tx_tab_7_float._8_4_ * auVar14._0_4_);
  fVar17 = -((float)ff_tx_tab_7_float._8_4_ * auVar32._0_4_) -
           (-((float)ff_tx_tab_7_float._0_4_ * auVar28._0_4_) +
           (float)ff_tx_tab_7_float._16_4_ * auVar34._0_4_);
  auVar11 = vmovshdup_avx(auVar19);
  fVar24 = -((float)ff_tx_tab_7_float._16_4_ * auVar32._0_4_) +
           (float)ff_tx_tab_7_float._0_4_ * auVar34._0_4_ +
           (float)ff_tx_tab_7_float._8_4_ * auVar27._0_4_;
  auVar29._0_4_ =
       -((float)ff_tx_tab_7_float._8_4_ * auVar34._0_4_) -
       (-((float)ff_tx_tab_7_float._0_4_ * auVar32._0_4_) +
       (float)ff_tx_tab_7_float._16_4_ * auVar28._0_4_);
  auVar29._4_4_ =
       -((float)ff_tx_tab_7_float._8_4_ * auVar34._4_4_) -
       (-((float)ff_tx_tab_7_float._0_4_ * auVar32._4_4_) +
       (float)ff_tx_tab_7_float._16_4_ * auVar28._4_4_);
  auVar29._8_4_ =
       -((float)ff_tx_tab_7_float._8_4_ * 0.0) -
       (-((float)ff_tx_tab_7_float._0_4_ * 0.0) + (float)ff_tx_tab_7_float._16_4_ * 0.0);
  auVar29._12_4_ =
       -((float)ff_tx_tab_7_float._8_4_ * 0.0) -
       (-((float)ff_tx_tab_7_float._0_4_ * 0.0) + (float)ff_tx_tab_7_float._16_4_ * 0.0);
  auVar16 = vmovshdup_avx(auVar25);
  fVar26 = -((float)ff_tx_tab_7_float._16_4_ * auVar14._0_4_) +
           (float)ff_tx_tab_7_float._0_4_ * auVar15._0_4_ +
           (float)ff_tx_tab_7_float._8_4_ * auVar18._0_4_;
  uVar8 = param_4 >> 3;
  fVar13 = auVar19._0_4_;
  fVar10 = auVar25._0_4_;
  fVar12 = auVar23._0_4_;
  fVar36 = -((float)ff_tx_tab_7_float._12_4_ * fVar12) +
           (float)ff_tx_tab_7_float._20_4_ * fVar10 + (float)ff_tx_tab_7_float._4_4_ * fVar13;
  fVar35 = (float)ff_tx_tab_7_float._20_4_ * fVar13 +
           (float)ff_tx_tab_7_float._4_4_ * fVar12 + (float)ff_tx_tab_7_float._12_4_ * fVar10;
  auVar14 = vmovshdup_avx(auVar23);
  fVar33 = (float)ff_tx_tab_7_float._4_4_ * auVar14._0_4_ +
           (float)ff_tx_tab_7_float._20_4_ * auVar11._0_4_ +
           auVar16._0_4_ * (float)ff_tx_tab_7_float._12_4_;
  fVar31 = -((float)ff_tx_tab_7_float._12_4_ * auVar14._0_4_) +
           (float)ff_tx_tab_7_float._4_4_ * auVar11._0_4_ +
           auVar16._0_4_ * (float)ff_tx_tab_7_float._20_4_;
  auVar16._0_4_ =
       -((float)ff_tx_tab_7_float._4_4_ * fVar10) +
       (float)ff_tx_tab_7_float._20_4_ * fVar12 + (float)ff_tx_tab_7_float._12_4_ * fVar13;
  auVar16._4_4_ =
       -((float)ff_tx_tab_7_float._4_4_ * auVar25._4_4_) +
       (float)ff_tx_tab_7_float._20_4_ * auVar23._4_4_ +
       (float)ff_tx_tab_7_float._12_4_ * auVar19._4_4_;
  auVar16._8_4_ =
       -((float)ff_tx_tab_7_float._4_4_ * auVar25._8_4_) +
       (float)ff_tx_tab_7_float._20_4_ * auVar23._8_4_ +
       (float)ff_tx_tab_7_float._12_4_ * auVar19._8_4_;
  auVar16._12_4_ =
       -((float)ff_tx_tab_7_float._4_4_ * auVar25._12_4_) +
       (float)ff_tx_tab_7_float._20_4_ * auVar23._12_4_ +
       (float)ff_tx_tab_7_float._12_4_ * auVar19._12_4_;
  auVar11 = vshufps_avx(auVar16,auVar16,0xe1);
  auVar14 = vsubps_avx(auVar29,auVar11);
  auVar30._0_4_ = auVar29._0_4_ + auVar11._0_4_;
  auVar30._4_4_ = auVar29._4_4_ + auVar11._4_4_;
  auVar30._8_4_ = auVar29._8_4_ + auVar11._8_4_;
  auVar30._12_4_ = auVar29._12_4_ + auVar11._12_4_;
  *(float *)((long)param_2 + (param_4 & 0xfffffffffffffff8)) = fVar33 + fVar17 + fVar6;
  auVar11 = vmovshdup_avx(auVar9);
  fVar10 = auVar11._0_4_;
  *(float *)((long)param_2 + (param_4 & 0xfffffffffffffff8) + 4) = fVar10 + (fVar21 - fVar35);
  *(float *)(param_2 + uVar8 * 2) = (fVar24 - fVar31) + fVar6;
  auVar11 = vblendps_avx(auVar30,auVar14,2);
  *(float *)((long)param_2 + uVar8 * 0x10 + 4) = fVar10 + fVar36 + fVar26;
  auVar14 = vblendps_avx(auVar14,auVar30,2);
  auVar25._0_4_ = fVar6 + auVar11._0_4_;
  auVar25._4_4_ = fVar7 + auVar11._4_4_;
  auVar25._8_4_ = auVar11._8_4_ + 0.0;
  auVar25._12_4_ = auVar11._12_4_ + 0.0;
  auVar23._0_4_ = fVar6 + auVar14._0_4_;
  auVar23._4_4_ = fVar7 + auVar14._4_4_;
  auVar23._8_4_ = auVar14._8_4_ + 0.0;
  auVar23._12_4_ = auVar14._12_4_ + 0.0;
  uVar5 = vmovlps_avx(auVar25);
  param_2[uVar8 * 3] = uVar5;
  uVar5 = vmovlps_avx(auVar23);
  param_2[uVar8 * 4] = uVar5;
  *(float *)(param_2 + uVar8 * 5) = fVar6 + fVar31 + fVar24;
  *(float *)((long)param_2 + uVar8 * 0x28 + 4) = fVar10 + (fVar26 - fVar36);
  *(float *)(param_2 + uVar8 * 6) = fVar6 + (fVar17 - fVar33);
  *(float *)((long)param_2 + uVar8 * 0x30 + 4) = fVar10 + fVar35 + fVar21;
  return;
}


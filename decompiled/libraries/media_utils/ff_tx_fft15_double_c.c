/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft15_double_c
               (undefined8 param_1,double *param_2,undefined1 (*param_3) [16],ulong param_4)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  double dVar10;
  double dVar15;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  double dVar16;
  double dVar21;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar22;
  double dVar28;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar29;
  double dVar35;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double dVar41;
  double dVar43;
  undefined1 auVar42 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  
  uVar8 = ff_tx_tab_53_double._80_8_;
  uVar7 = ff_tx_tab_53_double._72_8_;
  uVar6 = ff_tx_tab_53_double._64_8_;
  auVar23 = param_3[1];
  auVar24 = param_3[2];
  auVar26 = param_3[0xb];
  auVar5 = param_3[0xe];
  auVar2 = param_3[3];
  auVar34 = param_3[6];
  auVar3 = *param_3;
  dVar53 = *(double *)param_3[1] + *(double *)param_3[2];
  dVar54 = *(double *)(param_3[1] + 8) + *(double *)(param_3[2] + 8);
  auVar32 = param_3[4];
  auVar18 = param_3[5];
  dVar41 = auVar3._0_8_ + dVar53;
  dVar43 = auVar3._8_8_ + dVar54;
  dVar55 = *(double *)param_3[4] + *(double *)param_3[5];
  dVar56 = *(double *)(param_3[4] + 8) + *(double *)(param_3[5] + 8);
  auVar12 = param_3[7];
  auVar13 = param_3[8];
  auVar48._0_8_ = auVar2._0_8_ + dVar55;
  auVar48._8_8_ = auVar2._8_8_ + dVar56;
  dVar51 = *(double *)param_3[7] + *(double *)param_3[8];
  dVar52 = *(double *)(param_3[7] + 8) + *(double *)(param_3[8] + 8);
  auVar20 = param_3[10];
  auVar19 = param_3[9];
  auVar46._0_8_ = *(double *)param_3[6] + dVar51;
  auVar46._8_8_ = *(double *)(param_3[6] + 8) + dVar52;
  dVar29 = *(double *)param_3[10] + *(double *)param_3[0xb];
  dVar35 = *(double *)(param_3[10] + 8) + *(double *)(param_3[0xb] + 8);
  auVar33 = param_3[0xd];
  auVar27 = param_3[0xc];
  uVar9 = param_4 >> 4;
  auVar44._0_8_ = *(double *)param_3[9] + dVar29;
  auVar44._8_8_ = *(double *)(param_3[9] + 8) + dVar35;
  dVar22 = *(double *)param_3[0xd] + *(double *)param_3[0xe];
  dVar28 = *(double *)(param_3[0xd] + 8) + *(double *)(param_3[0xe] + 8);
  auVar37._0_8_ = *(double *)param_3[0xc] + dVar22;
  auVar37._8_8_ = *(double *)(param_3[0xc] + 8) + dVar28;
  dVar16 = auVar46._0_8_ + auVar44._0_8_;
  dVar21 = auVar46._8_8_ + auVar44._8_8_;
  dVar10 = auVar48._0_8_ + auVar37._0_8_;
  dVar15 = auVar48._8_8_ + auVar37._8_8_;
  *param_2 = dVar41 + dVar10 + dVar16;
  param_2[1] = dVar43 + dVar15 + dVar21;
  auVar36._0_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar10 - (double)ff_tx_tab_53_double._16_8_ * dVar16;
  auVar36._8_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar15 - (double)ff_tx_tab_53_double._16_8_ * dVar21;
  auVar4 = vsubpd_avx(auVar46,auVar44);
  auVar11._0_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar16 - (double)ff_tx_tab_53_double._16_8_ * dVar10;
  auVar11._8_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar21 - (double)ff_tx_tab_53_double._16_8_ * dVar15;
  auVar14 = vsubpd_avx(auVar48,auVar37);
  auVar38._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar14._0_8_ +
       auVar4._0_8_ * (double)ff_tx_tab_53_double._48_8_;
  auVar38._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar14._8_8_ +
       auVar4._8_8_ * (double)ff_tx_tab_53_double._48_8_;
  auVar30._0_8_ = dVar53 * (double)uVar8;
  auVar30._8_8_ = dVar54 * (double)uVar8;
  auVar17._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar4._0_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar14._0_8_;
  auVar17._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar4._8_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar14._8_8_;
  auVar14 = vsubpd_avx(auVar3,auVar30);
  auVar4 = vsubpd_avx(auVar23,auVar24);
  auVar3 = vshufpd_avx(auVar17,auVar17,1);
  auVar4 = vshufpd_avx(auVar4,auVar4,1);
  auVar23._0_8_ = (double)uVar6 * auVar4._0_8_;
  auVar23._8_8_ = (double)uVar7 * auVar4._8_8_;
  auVar4 = vsubpd_avx(auVar14,auVar23);
  dVar21 = auVar14._0_8_ + auVar23._0_8_;
  dVar53 = auVar14._8_8_ + auVar23._8_8_;
  auVar31._0_8_ = dVar55 * (double)uVar8;
  auVar31._8_8_ = dVar56 * (double)uVar8;
  auVar14 = vsubpd_avx(auVar32,auVar18);
  auVar23 = vsubpd_avx(auVar2,auVar31);
  auVar2 = vshufpd_avx(auVar14,auVar14,1);
  auVar24._0_8_ = (double)uVar6 * auVar2._0_8_;
  auVar24._8_8_ = (double)uVar7 * auVar2._8_8_;
  auVar14 = vsubpd_avx(auVar23,auVar24);
  dVar54 = auVar23._0_8_ + auVar24._0_8_;
  dVar16 = auVar23._8_8_ + auVar24._8_8_;
  auVar32._0_8_ = (double)uVar8 * dVar51;
  auVar32._8_8_ = (double)uVar8 * dVar52;
  auVar2 = vsubpd_avx(auVar12,auVar13);
  auVar23 = vsubpd_avx(auVar34,auVar32);
  auVar2 = vshufpd_avx(auVar2,auVar2,1);
  auVar25._0_8_ = (double)uVar6 * auVar2._0_8_;
  auVar25._8_8_ = (double)uVar7 * auVar2._8_8_;
  auVar34 = vsubpd_avx(auVar23,auVar25);
  dVar51 = auVar23._0_8_ + auVar25._0_8_;
  auVar2 = vshufpd_avx(auVar38,auVar38,1);
  auVar24 = vsubpd_avx(auVar36,auVar2);
  auVar39._8_8_ = auVar34._8_8_;
  auVar39._0_8_ = dVar51;
  param_2[uVar9 * 0xc] = dVar41 + auVar36._0_8_ + auVar2._0_8_;
  (param_2 + uVar9 * 0xc)[1] = dVar43 + auVar24._8_8_;
  auVar32 = vsubpd_avx(auVar11,auVar3);
  param_2[uVar9 * 0x18] = dVar41 + auVar32._0_8_;
  (param_2 + uVar9 * 0x18)[1] = dVar43 + auVar11._8_8_ + auVar3._8_8_;
  auVar18._0_8_ = (double)uVar8 * dVar29;
  auVar18._8_8_ = (double)uVar8 * dVar35;
  param_2[uVar9 * 6] = dVar41 + auVar11._0_8_ + auVar3._0_8_;
  (param_2 + uVar9 * 6)[1] = dVar43 + auVar32._8_8_;
  dVar29 = auVar4._8_8_;
  auVar45._8_8_ = auVar14._8_8_;
  auVar45._0_8_ = dVar54;
  param_2[uVar9 * 0x12] = dVar41 + auVar24._0_8_;
  (param_2 + uVar9 * 0x12)[1] = dVar43 + auVar36._8_8_ + auVar2._8_8_;
  auVar2 = vsubpd_avx(auVar20,auVar26);
  auVar24 = vsubpd_avx(auVar19,auVar18);
  auVar2 = vshufpd_avx(auVar2,auVar2,1);
  auVar12._0_8_ = (double)uVar6 * auVar2._0_8_;
  auVar12._8_8_ = (double)uVar7 * auVar2._8_8_;
  auVar32 = vsubpd_avx(auVar24,auVar12);
  dVar15 = auVar24._0_8_ + auVar12._0_8_;
  auVar19._0_8_ = (double)uVar8 * dVar22;
  auVar19._8_8_ = (double)uVar8 * dVar28;
  auVar2 = vsubpd_avx(auVar33,auVar5);
  auVar5 = vsubpd_avx(auVar27,auVar19);
  auVar2 = vshufpd_avx(auVar2,auVar2,1);
  auVar13._0_8_ = (double)uVar6 * auVar2._0_8_;
  auVar13._8_8_ = (double)uVar7 * auVar2._8_8_;
  auVar2 = vsubpd_avx(auVar5,auVar13);
  dVar10 = auVar5._0_8_ + auVar13._0_8_;
  auVar26._8_8_ = auVar32._8_8_;
  auVar26._0_8_ = dVar15;
  dVar28 = dVar51 + dVar15;
  dVar35 = auVar34._8_8_ + auVar32._8_8_;
  auVar3 = vsubpd_avx(auVar39,auVar26);
  auVar49._8_8_ = auVar2._8_8_;
  auVar49._0_8_ = dVar10;
  dVar54 = dVar10 + dVar54;
  dVar22 = auVar2._8_8_ + auVar14._8_8_;
  param_2[uVar9 * 0x14] = dVar54 + dVar21 + dVar28;
  (param_2 + uVar9 * 0x14)[1] = dVar22 + dVar29 + dVar35;
  auVar20._0_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar54 - (double)ff_tx_tab_53_double._16_8_ * dVar28;
  auVar20._8_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar22 - (double)ff_tx_tab_53_double._16_8_ * dVar35;
  auVar47._0_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar28 - (double)ff_tx_tab_53_double._16_8_ * dVar54;
  auVar47._8_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar35 - (double)ff_tx_tab_53_double._16_8_ * dVar22;
  auVar19 = vsubpd_avx(auVar45,auVar49);
  auVar50._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar3._0_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar19._0_8_;
  auVar50._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar3._8_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar19._8_8_;
  auVar33._8_8_ = dVar16;
  auVar33._0_8_ = auVar14._0_8_;
  auVar27._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar19._0_8_ +
       auVar3._0_8_ * (double)ff_tx_tab_53_double._48_8_;
  auVar27._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar19._8_8_ +
       auVar3._8_8_ * (double)ff_tx_tab_53_double._48_8_;
  dVar22 = auVar4._0_8_;
  auVar3 = vshufpd_avx(auVar50,auVar50,1);
  auVar19 = vsubpd_avx(auVar47,auVar3);
  auVar4 = vshufpd_avx(auVar27,auVar27,1);
  auVar18 = vsubpd_avx(auVar20,auVar4);
  pdVar1 = (double *)((long)param_2 + (param_4 & 0xfffffffffffffff0));
  *pdVar1 = dVar21 + auVar20._0_8_ + auVar4._0_8_;
  pdVar1[1] = dVar29 + auVar18._8_8_;
  param_2[uVar9 * 0xe] = dVar21 + auVar19._0_8_;
  (param_2 + uVar9 * 0xe)[1] = dVar29 + auVar47._8_8_ + auVar3._8_8_;
  auVar5._8_8_ = auVar5._8_8_ + auVar13._8_8_;
  auVar5._0_8_ = dVar10;
  auVar2 = vblendpd_avx(auVar2,auVar5,2);
  param_2[uVar9 * 0x1a] = dVar21 + auVar47._0_8_ + auVar3._0_8_;
  (param_2 + uVar9 * 0x1a)[1] = dVar29 + auVar19._8_8_;
  auVar3._8_8_ = auVar24._8_8_ + auVar12._8_8_;
  auVar3._0_8_ = dVar15;
  auVar3 = vblendpd_avx(auVar32,auVar3,2);
  param_2[uVar9 * 8] = dVar21 + auVar18._0_8_;
  (param_2 + uVar9 * 8)[1] = dVar29 + auVar20._8_8_ + auVar4._8_8_;
  auVar4._8_8_ = auVar23._8_8_ + auVar25._8_8_;
  auVar4._0_8_ = dVar51;
  auVar4 = vblendpd_avx(auVar34,auVar4,2);
  dVar10 = auVar14._0_8_ + auVar2._0_8_;
  dVar16 = dVar16 + auVar2._8_8_;
  auVar2 = vsubpd_avx(auVar33,auVar2);
  dVar15 = auVar4._0_8_ + auVar3._0_8_;
  dVar21 = auVar4._8_8_ + auVar3._8_8_;
  auVar3 = vsubpd_avx(auVar4,auVar3);
  param_2[uVar9 * 10] = dVar22 + dVar10 + dVar15;
  (param_2 + uVar9 * 10)[1] = dVar53 + dVar16 + dVar21;
  auVar34._0_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar10 - (double)ff_tx_tab_53_double._16_8_ * dVar15;
  auVar34._8_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar16 - (double)ff_tx_tab_53_double._16_8_ * dVar21;
  auVar40._0_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar15 - (double)ff_tx_tab_53_double._16_8_ * dVar10;
  auVar40._8_8_ =
       (double)ff_tx_tab_53_double._0_8_ * dVar21 - (double)ff_tx_tab_53_double._16_8_ * dVar16;
  auVar42._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar3._0_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar2._0_8_;
  auVar42._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar3._8_8_ -
       (double)ff_tx_tab_53_double._48_8_ * auVar2._8_8_;
  auVar14._0_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar2._0_8_ +
       auVar3._0_8_ * (double)ff_tx_tab_53_double._48_8_;
  auVar14._8_8_ =
       (double)ff_tx_tab_53_double._32_8_ * auVar2._8_8_ +
       auVar3._8_8_ * (double)ff_tx_tab_53_double._48_8_;
  auVar2 = vshufpd_avx(auVar42,auVar42,1);
  auVar4 = vsubpd_avx(auVar40,auVar2);
  auVar3 = vshufpd_avx(auVar14,auVar14,1);
  auVar14 = vsubpd_avx(auVar34,auVar3);
  param_2[uVar9 * 0x16] = dVar22 + auVar34._0_8_ + auVar3._0_8_;
  (param_2 + uVar9 * 0x16)[1] = dVar53 + auVar14._8_8_;
  param_2[uVar9 * 4] = dVar22 + auVar4._0_8_;
  (param_2 + uVar9 * 4)[1] = dVar53 + auVar40._8_8_ + auVar2._8_8_;
  param_2[uVar9 * 0x10] = dVar22 + auVar40._0_8_ + auVar2._0_8_;
  (param_2 + uVar9 * 0x10)[1] = dVar53 + auVar4._8_8_;
  param_2[uVar9 * 0x1c] = dVar22 + auVar14._0_8_;
  (param_2 + uVar9 * 0x1c)[1] = dVar53 + auVar34._8_8_ + auVar3._8_8_;
  return;
}


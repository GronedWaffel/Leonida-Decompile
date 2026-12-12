/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_9xM_fwd_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  float fVar37;
  float fVar38;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar39;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar46;
  float fVar50;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  float afStack_78 [2];
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  
  uVar9 = _UNK_005e4a4c;
  lVar5 = *(long *)(param_1 + 4);
  piVar16 = *(int **)(param_1 + 8);
  iVar2 = *param_1;
  lVar6 = *(long *)(param_1 + 2);
  iVar3 = *piVar16;
  lVar22 = (long)iVar3;
  iVar7 = iVar3 * 9;
  if (0 < lVar22) {
    lVar13 = *(long *)(piVar16 + 2);
    lVar17 = *(long *)(param_1 + 6);
    iVar8 = iVar3 * 0x1b;
    lVar12 = 0;
    lVar19 = lVar6;
    do {
      lVar21 = 0;
      do {
        uVar4 = *(uint *)(lVar19 + lVar21 * 4);
        fVar23 = *(float *)(param_3 + (long)(int)(uVar4 + iVar7) * 4);
        uVar18 = ~uVar4;
        if ((int)uVar4 < iVar7) {
          fVar23 = *(float *)(param_3 + (long)(int)(iVar7 + uVar18) * 4) - fVar23;
          fVar28 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar4 + iVar8) * 4) +
                                 *(float *)(param_3 + (long)(int)(uVar18 + iVar8) * 4)) ^ uVar9);
        }
        else {
          fVar28 = *(float *)(param_3 + (ulong)(uVar4 + iVar3 * -9) * 4) -
                   *(float *)(param_3 + (long)(int)(uVar18 + iVar8) * 4);
          fVar23 = (float)((uint)(fVar23 + *(float *)(param_3 +
                                                     (long)(int)(iVar3 * 0x2d + uVar18) * 4)) ^
                          uVar9);
        }
        fVar32 = *(float *)(lVar5 + 4 + (long)((int)uVar4 >> 1) * 8);
        fVar37 = *(float *)(lVar5 + (long)((int)uVar4 >> 1) * 8);
        afStack_78[lVar21 * 2 + 1] = fVar23 * fVar37 - fVar28 * fVar32;
        afStack_78[lVar21 * 2] = fVar23 * fVar32 + fVar28 * fVar37;
        lVar21 = lVar21 + 1;
      } while (lVar21 != 9);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = uStack_38;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = uStack_70;
      auVar33._8_8_ = 0;
      auVar33._0_8_ = uStack_68;
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uStack_60;
      lVar19 = lVar19 + 0x24;
      lVar20 = (long)*(int *)(lVar13 + lVar12 * 4);
      lVar12 = lVar12 + 1;
      auVar24 = vsubps_avx(auVar29,auVar24);
      auVar47._0_4_ = (float)uStack_70 + (float)uStack_38;
      auVar47._4_4_ = (float)(uStack_70 >> 0x20) + (float)(uStack_38 >> 0x20);
      auVar47._8_8_ = 0;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = uStack_40;
      auVar30._8_8_ = 0;
      auVar30._0_8_ = uStack_58;
      lVar21 = lVar17 + lVar20 * 8;
      auVar25 = vsubps_avx(auVar33,auVar25);
      auVar56._0_4_ = (float)uStack_68 + (float)uStack_40;
      auVar56._4_4_ = (float)(uStack_68 >> 0x20) + (float)(uStack_40 >> 0x20);
      auVar56._8_8_ = 0;
      auVar34._8_8_ = 0;
      auVar34._0_8_ = uStack_50;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uStack_48;
      auVar60._0_4_ = (float)uStack_58 + (float)uStack_50;
      auVar60._4_4_ = (float)(uStack_58 >> 0x20) + (float)(uStack_50 >> 0x20);
      auVar60._8_8_ = 0;
      auVar26 = vsubps_avx(auVar40,auVar26);
      fVar23 = (float)uStack_60 + (float)uStack_48;
      fVar28 = (float)(uStack_60 >> 0x20) + (float)(uStack_48 >> 0x20);
      auVar29 = vsubps_avx(auVar30,auVar34);
      auVar30 = vsubps_avx(auVar47,auVar60);
      fVar61 = afStack_78[0] + fVar23;
      fVar62 = afStack_78[1] + fVar28;
      auVar31 = vsubps_avx(auVar56,auVar60);
      auVar33 = vsubps_avx(auVar24,auVar29);
      auVar24 = vsubps_avx(auVar24,auVar25);
      fVar32 = auVar25._0_4_ + auVar29._0_4_;
      fVar37 = auVar25._4_4_ + auVar29._4_4_;
      fVar38 = auVar25._8_4_ + auVar29._8_4_;
      fVar39 = auVar25._12_4_ + auVar29._12_4_;
      fVar46 = auVar60._0_4_ + auVar56._0_4_ + auVar47._0_4_;
      fVar50 = auVar60._4_4_ + auVar56._4_4_ + auVar47._4_4_;
      auVar51._0_4_ = auVar24._0_4_ + auVar29._0_4_;
      auVar51._4_4_ = auVar24._4_4_ + auVar29._4_4_;
      auVar51._8_4_ = auVar24._8_4_ + auVar29._8_4_;
      auVar51._12_4_ = auVar24._12_4_ + auVar29._12_4_;
      auVar57._0_4_ = fVar61 + fVar46;
      auVar57._4_4_ = fVar62 + fVar50;
      auVar57._8_8_ = 0;
      auVar24 = vshufps_avx(auVar51,auVar51,0xe1);
      uVar1 = vmovlps_avx(auVar57);
      *(undefined8 *)(lVar17 + lVar20 * 8) = uVar1;
      uVar11 = ff_tx_tab_9_float._28_4_;
      uVar10 = ff_tx_tab_9_float._16_4_;
      auVar59._0_4_ = auVar24._0_4_ * (float)ff_tx_tab_9_float._4_4_;
      auVar59._4_4_ = auVar24._4_4_ * (float)ff_tx_tab_9_float._4_4_;
      auVar59._8_4_ = auVar24._8_4_ * (float)ff_tx_tab_9_float._4_4_;
      auVar59._12_4_ = auVar24._12_4_ * (float)ff_tx_tab_9_float._4_4_;
      auVar58._0_4_ = (float)ff_tx_tab_9_float._4_4_ * auVar26._0_4_;
      auVar58._4_4_ = (float)ff_tx_tab_9_float._4_4_ * auVar26._4_4_;
      auVar58._8_4_ = (float)ff_tx_tab_9_float._4_4_ * auVar26._8_4_;
      auVar58._12_4_ = (float)ff_tx_tab_9_float._4_4_ * auVar26._12_4_;
      auVar48._0_4_ = (float)ff_tx_tab_9_float._0_4_ * fVar46 + fVar61;
      auVar48._4_4_ = (float)ff_tx_tab_9_float._0_4_ * fVar50 + fVar62;
      auVar48._8_4_ = (float)ff_tx_tab_9_float._0_4_ * 0.0 + 0.0;
      auVar48._12_4_ = (float)ff_tx_tab_9_float._0_4_ * 0.0 + 0.0;
      auVar27._0_4_ = (float)ff_tx_tab_9_float._0_4_ * fVar23 + afStack_78[0];
      auVar27._4_4_ = (float)ff_tx_tab_9_float._0_4_ * fVar28 + afStack_78[1];
      auVar27._8_4_ = (float)ff_tx_tab_9_float._0_4_ * 0.0 + 0.0;
      auVar27._12_4_ = (float)ff_tx_tab_9_float._0_4_ * 0.0 + 0.0;
      fVar23 = auVar30._0_4_ * (float)ff_tx_tab_9_float._8_4_ +
               auVar31._0_4_ * (float)ff_tx_tab_9_float._20_4_;
      fVar28 = auVar30._4_4_ * (float)ff_tx_tab_9_float._8_4_ +
               auVar31._4_4_ * (float)ff_tx_tab_9_float._20_4_;
      fVar46 = auVar30._8_4_ * (float)ff_tx_tab_9_float._8_4_ +
               auVar31._8_4_ * (float)ff_tx_tab_9_float._20_4_;
      fVar50 = auVar30._12_4_ * (float)ff_tx_tab_9_float._8_4_ +
               auVar31._12_4_ * (float)ff_tx_tab_9_float._20_4_;
      auVar55._0_4_ =
           auVar33._0_4_ * (float)ff_tx_tab_9_float._12_4_ +
           (float)ff_tx_tab_9_float._16_4_ * fVar32;
      auVar55._4_4_ =
           auVar33._4_4_ * (float)ff_tx_tab_9_float._12_4_ +
           (float)ff_tx_tab_9_float._16_4_ * fVar37;
      auVar55._8_4_ =
           auVar33._8_4_ * (float)ff_tx_tab_9_float._12_4_ +
           (float)ff_tx_tab_9_float._16_4_ * fVar38;
      auVar55._12_4_ =
           auVar33._12_4_ * (float)ff_tx_tab_9_float._12_4_ +
           (float)ff_tx_tab_9_float._16_4_ * fVar39;
      auVar52._0_4_ = auVar27._0_4_ + fVar23;
      auVar52._4_4_ = auVar27._4_4_ + fVar28;
      auVar52._8_4_ = auVar27._8_4_ + fVar46;
      auVar52._12_4_ = auVar27._12_4_ + fVar50;
      auVar44._0_4_ = auVar58._0_4_ + auVar55._0_4_;
      auVar44._4_4_ = auVar58._4_4_ + auVar55._4_4_;
      auVar44._8_4_ = auVar58._8_4_ + auVar55._8_4_;
      auVar44._12_4_ = auVar58._12_4_ + auVar55._12_4_;
      auVar24 = vshufps_avx(auVar44,auVar44,0xe1);
      auVar45._0_4_ = auVar52._0_4_ + auVar24._0_4_;
      auVar45._4_4_ = auVar52._4_4_ + auVar24._4_4_;
      auVar45._8_4_ = auVar52._8_4_ + auVar24._8_4_;
      auVar45._12_4_ = auVar52._12_4_ + auVar24._12_4_;
      auVar26 = vsubps_avx(auVar52,auVar24);
      fVar61 = (float)ff_tx_tab_9_float._20_4_ * auVar30._0_4_ -
               (float)ff_tx_tab_9_float._24_4_ * auVar31._0_4_;
      fVar62 = (float)ff_tx_tab_9_float._20_4_ * auVar30._4_4_ -
               (float)ff_tx_tab_9_float._24_4_ * auVar31._4_4_;
      fVar53 = (float)ff_tx_tab_9_float._20_4_ * auVar30._8_4_ -
               (float)ff_tx_tab_9_float._24_4_ * auVar31._8_4_;
      fVar54 = (float)ff_tx_tab_9_float._20_4_ * auVar30._12_4_ -
               (float)ff_tx_tab_9_float._24_4_ * auVar31._12_4_;
      auVar24 = vblendps_avx(auVar45,auVar26,2);
      uVar1 = vmovlps_avx(auVar24);
      *(undefined8 *)(lVar21 + lVar22 * 8) = uVar1;
      auVar41._0_4_ = auVar59._0_4_ + auVar48._0_4_;
      auVar41._4_4_ = auVar59._4_4_ + auVar48._4_4_;
      auVar41._8_4_ = auVar59._8_4_ + auVar48._8_4_;
      auVar41._12_4_ = auVar59._12_4_ + auVar48._12_4_;
      auVar25 = vsubps_avx(auVar48,auVar59);
      auVar24 = vblendps_avx(auVar41,auVar25,2);
      auVar25 = vblendps_avx(auVar25,auVar41,2);
      uVar1 = vmovlps_avx(auVar24);
      *(undefined8 *)(lVar22 * 0x18 + lVar21) = uVar1;
      auVar35._0_4_ = (float)uVar10 * auVar33._0_4_ - (float)uVar11 * fVar32;
      auVar35._4_4_ = (float)uVar10 * auVar33._4_4_ - (float)uVar11 * fVar37;
      auVar35._8_4_ = (float)uVar10 * auVar33._8_4_ - (float)uVar11 * fVar38;
      auVar35._12_4_ = (float)uVar10 * auVar33._12_4_ - (float)uVar11 * fVar39;
      auVar31._0_4_ = fVar61 + auVar27._0_4_;
      auVar31._4_4_ = fVar62 + auVar27._4_4_;
      auVar31._8_4_ = fVar53 + auVar27._8_4_;
      auVar31._12_4_ = fVar54 + auVar27._12_4_;
      uVar1 = vmovlps_avx(auVar25);
      *(undefined8 *)(lVar22 * 0x30 + lVar21) = uVar1;
      auVar24 = vsubps_avx(auVar35,auVar58);
      auVar25 = vsubps_avx(auVar35,auVar55);
      auVar24 = vshufps_avx(auVar24,auVar24,0xe1);
      auVar36._0_4_ = auVar58._0_4_ + auVar25._0_4_;
      auVar36._4_4_ = auVar58._4_4_ + auVar25._4_4_;
      auVar36._8_4_ = auVar58._8_4_ + auVar25._8_4_;
      auVar36._12_4_ = auVar58._12_4_ + auVar25._12_4_;
      auVar49._0_4_ = auVar31._0_4_ + auVar24._0_4_;
      auVar49._4_4_ = auVar31._4_4_ + auVar24._4_4_;
      auVar49._8_4_ = auVar31._8_4_ + auVar24._8_4_;
      auVar49._12_4_ = auVar31._12_4_ + auVar24._12_4_;
      auVar29 = vsubps_avx(auVar31,auVar24);
      auVar25 = vshufps_avx(auVar36,auVar36,0xe1);
      auVar24 = vblendps_avx(auVar49,auVar29,2);
      uVar1 = vmovlps_avx(auVar24);
      *(undefined8 *)(lVar22 * 0x10 + lVar21) = uVar1;
      auVar42._0_4_ = fVar61 + fVar23;
      auVar42._4_4_ = fVar62 + fVar28;
      auVar42._8_4_ = fVar53 + fVar46;
      auVar42._12_4_ = fVar54 + fVar50;
      auVar24 = vsubps_avx(auVar27,auVar42);
      auVar43._0_4_ = auVar24._0_4_ + auVar25._0_4_;
      auVar43._4_4_ = auVar24._4_4_ + auVar25._4_4_;
      auVar43._8_4_ = auVar24._8_4_ + auVar25._8_4_;
      auVar43._12_4_ = auVar24._12_4_ + auVar25._12_4_;
      auVar25 = vsubps_avx(auVar24,auVar25);
      auVar24 = vblendps_avx(auVar43,auVar25,2);
      auVar25 = vblendps_avx(auVar25,auVar43,2);
      uVar1 = vmovlps_avx(auVar24);
      *(undefined8 *)(lVar22 * 0x20 + lVar21) = uVar1;
      uVar1 = vmovlps_avx(auVar25);
      *(undefined8 *)(lVar22 * 0x28 + lVar21) = uVar1;
      auVar24 = vblendps_avx(auVar29,auVar49,2);
      uVar1 = vmovlps_avx(auVar24);
      *(undefined8 *)(lVar22 * 0x38 + lVar21) = uVar1;
      auVar24 = vblendps_avx(auVar26,auVar45,2);
      uVar1 = vmovlps_avx(auVar24);
      *(undefined8 *)(lVar22 * 0x40 + lVar21) = uVar1;
    } while (lVar12 != lVar22);
    piVar16 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar16,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar13 = lVar22 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar22 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar22 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar22 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar22 * 0x28 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar22 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar22 * 0x38 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar22 = lVar22 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar22,lVar22,8);
  if (0 < iVar2 >> 2) {
    param_4 = param_4 >> 2;
    uVar14 = (ulong)(uint)(iVar2 >> 2);
    lVar13 = (uVar14 * 8 + 4) * param_4;
    lVar17 = param_4 * uVar14;
    lVar19 = (uVar14 * 2 + -2) * param_4;
    lVar12 = (uVar14 * 8 + -4) * param_4;
    lVar6 = lVar6 + (long)iVar7 * 4;
    lVar22 = *(long *)(param_1 + 6);
    uVar15 = uVar14;
    do {
      lVar20 = (long)*(int *)(lVar6 + uVar15 * 4);
      lVar21 = (long)*(int *)(lVar6 + -4 + uVar14 * 4);
      fVar23 = *(float *)(lVar22 + 4 + lVar20 * 8);
      fVar28 = *(float *)(lVar22 + lVar20 * 8);
      fVar32 = *(float *)(lVar22 + lVar21 * 8);
      fVar37 = *(float *)(lVar22 + 4 + lVar21 * 8);
      *(float *)(param_2 + lVar12) =
           fVar28 * *(float *)(lVar5 + 4 + uVar15 * 8) - fVar23 * *(float *)(lVar5 + uVar15 * 8);
      lVar12 = lVar12 + param_4 * -8;
      lVar21 = uVar15 * 8;
      lVar20 = uVar15 * 8;
      uVar15 = uVar15 + 1;
      *(float *)(param_2 + lVar17 * 8) =
           fVar28 * *(float *)(lVar5 + lVar20) + fVar23 * *(float *)(lVar5 + 4 + lVar21);
      lVar17 = lVar17 + param_4;
      *(float *)(param_2 + lVar13) =
           fVar32 * *(float *)(lVar5 + -4 + uVar14 * 8) -
           fVar37 * *(float *)(lVar5 + -8 + uVar14 * 8);
      lVar13 = lVar13 + param_4 * 8;
      *(float *)(param_2 + lVar19 * 4) =
           fVar32 * *(float *)(lVar5 + -8 + uVar14 * 8) +
           fVar37 * *(float *)(lVar5 + -4 + uVar14 * 8);
      lVar19 = lVar19 + param_4 * -2;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  return;
}


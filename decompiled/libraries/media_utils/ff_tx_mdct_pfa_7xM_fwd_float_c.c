/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_7xM_fwd_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  float fVar41;
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  uVar13 = _UNK_005e4a4c;
  lVar6 = *(long *)(param_1 + 4);
  piVar22 = *(int **)(param_1 + 8);
  iVar3 = *param_1;
  lVar7 = *(long *)(param_1 + 2);
  iVar4 = *piVar22;
  lVar29 = (long)iVar4;
  iVar11 = iVar4 * 7;
  if (0 < lVar29) {
    lVar15 = *(long *)(piVar22 + 2);
    lVar25 = *(long *)(param_1 + 6);
    lVar26 = 0;
    iVar12 = iVar4 * 0x15;
    iVar18 = iVar4 * 0x23;
    puVar14 = (uint *)(lVar7 + 0x18);
    do {
      uVar5 = puVar14[-6];
      fVar45 = *(float *)(param_3 + (long)(int)(uVar5 + iVar11) * 4);
      uVar19 = ~uVar5;
      if ((int)uVar5 < iVar11) {
        fVar45 = *(float *)(param_3 + (long)(int)(iVar11 + uVar19) * 4) - fVar45;
        fVar35 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar5 + iVar12) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar19 + iVar12) * 4)) ^ uVar13);
      }
      else {
        fVar35 = *(float *)(param_3 + (ulong)(uVar5 + iVar4 * -7) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar19 + iVar12) * 4);
        fVar45 = (float)((uint)(fVar45 + *(float *)(param_3 + (long)(int)(iVar18 + uVar19) * 4)) ^
                        uVar13);
      }
      uVar19 = puVar14[-5];
      fVar38 = *(float *)(param_3 + (long)(int)(uVar19 + iVar11) * 4);
      uVar20 = ~uVar19;
      if ((int)uVar19 < iVar11) {
        fVar38 = *(float *)(param_3 + (long)(int)(iVar11 + uVar20) * 4) - fVar38;
        fVar39 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar19 + iVar12) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar20 + iVar12) * 4)) ^ uVar13);
      }
      else {
        fVar39 = *(float *)(param_3 + (ulong)(uVar19 + iVar4 * -7) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar20 + iVar12) * 4);
        fVar38 = (float)((uint)(fVar38 + *(float *)(param_3 + (long)(int)(iVar18 + uVar20) * 4)) ^
                        uVar13);
      }
      uVar20 = puVar14[-4];
      fVar41 = *(float *)(param_3 + (long)(int)(uVar20 + iVar11) * 4);
      uVar23 = ~uVar20;
      if ((int)uVar20 < iVar11) {
        fVar41 = *(float *)(param_3 + (long)(int)(iVar11 + uVar23) * 4) - fVar41;
        fVar43 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar20 + iVar12) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar23 + iVar12) * 4)) ^ uVar13);
      }
      else {
        fVar43 = *(float *)(param_3 + (ulong)(uVar20 + iVar4 * -7) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar23 + iVar12) * 4);
        fVar41 = (float)((uint)(fVar41 + *(float *)(param_3 + (long)(int)(iVar18 + uVar23) * 4)) ^
                        uVar13);
      }
      uVar23 = puVar14[-3];
      fVar44 = *(float *)(param_3 + (long)(int)(uVar23 + iVar11) * 4);
      uVar24 = ~uVar23;
      if ((int)uVar23 < iVar11) {
        fVar44 = *(float *)(param_3 + (long)(int)(iVar11 + uVar24) * 4) - fVar44;
        fVar46 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar23 + iVar12) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar24 + iVar12) * 4)) ^ uVar13);
      }
      else {
        fVar46 = *(float *)(param_3 + (ulong)(uVar23 + iVar4 * -7) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar24 + iVar12) * 4);
        fVar44 = (float)((uint)(fVar44 + *(float *)(param_3 + (long)(int)(iVar18 + uVar24) * 4)) ^
                        uVar13);
      }
      uVar24 = puVar14[-2];
      uVar27 = ~uVar24;
      fVar48 = *(float *)(param_3 + (long)(int)(uVar24 + iVar11) * 4);
      if ((int)uVar24 < iVar11) {
        fVar48 = *(float *)(param_3 + (long)(int)(iVar11 + uVar27) * 4) - fVar48;
        fVar49 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar24 + iVar12) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar27 + iVar12) * 4)) ^ uVar13);
      }
      else {
        fVar49 = *(float *)(param_3 + (ulong)(uVar24 + iVar4 * -7) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar27 + iVar12) * 4);
        fVar48 = (float)((uint)(fVar48 + *(float *)(param_3 + (long)(int)(iVar18 + uVar27) * 4)) ^
                        uVar13);
      }
      uVar27 = puVar14[-1];
      fVar52 = *(float *)(param_3 + (long)(int)(uVar27 + iVar11) * 4);
      uVar28 = ~uVar27;
      if ((int)uVar27 < iVar11) {
        fVar52 = *(float *)(param_3 + (long)(int)(iVar11 + uVar28) * 4) - fVar52;
        fVar53 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar27 + iVar12) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar28 + iVar12) * 4)) ^ uVar13);
      }
      else {
        fVar53 = *(float *)(param_3 + (ulong)(uVar27 + iVar4 * -7) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar28 + iVar12) * 4);
        fVar52 = (float)((uint)(fVar52 + *(float *)(param_3 + (long)(int)(iVar18 + uVar28) * 4)) ^
                        uVar13);
      }
      fVar1 = *(float *)(lVar6 + 4 + (long)((int)uVar5 >> 1) * 8);
      fVar36 = *(float *)(lVar6 + (long)((int)uVar5 >> 1) * 8);
      fVar37 = fVar45 * fVar36 - fVar1 * fVar35;
      fVar36 = fVar45 * fVar1 + fVar36 * fVar35;
      fVar45 = *(float *)(lVar6 + (long)((int)uVar19 >> 1) * 8);
      fVar35 = *(float *)(lVar6 + 4 + (long)((int)uVar19 >> 1) * 8);
      uVar5 = *puVar14;
      auVar40 = vinsertps_avx(ZEXT416((uint)fVar36),ZEXT416((uint)fVar37),0x10);
      fVar1 = *(float *)(lVar6 + 4 + (long)((int)uVar20 >> 1) * 8);
      auVar32 = vinsertps_avx(ZEXT416((uint)(fVar38 * fVar35 + fVar45 * fVar39)),
                              ZEXT416((uint)(fVar38 * fVar45 - fVar35 * fVar39)),0x10);
      fVar45 = *(float *)(lVar6 + (long)((int)uVar20 >> 1) * 8);
      fVar35 = *(float *)(lVar6 + 4 + (long)((int)uVar23 >> 1) * 8);
      fVar38 = *(float *)(lVar6 + (long)((int)uVar23 >> 1) * 8);
      uVar19 = ~uVar5;
      auVar33 = vinsertps_avx(ZEXT416((uint)(fVar41 * fVar1 + fVar43 * fVar45)),
                              ZEXT416((uint)(fVar41 * fVar45 - fVar1 * fVar43)),0x10);
      fVar45 = *(float *)(lVar6 + 4 + (long)((int)uVar24 >> 1) * 8);
      fVar39 = *(float *)(lVar6 + (long)((int)uVar24 >> 1) * 8);
      auVar34 = vinsertps_avx(ZEXT416((uint)(fVar44 * fVar35 + fVar46 * fVar38)),
                              ZEXT416((uint)(fVar44 * fVar38 - fVar46 * fVar35)),0x10);
      fVar35 = *(float *)(lVar6 + (long)((int)uVar27 >> 1) * 8);
      auVar8 = vinsertps_avx(ZEXT416((uint)(fVar48 * fVar45 + fVar49 * fVar39)),
                             ZEXT416((uint)(fVar48 * fVar39 - fVar49 * fVar45)),0x10);
      fVar45 = *(float *)(lVar6 + 4 + (long)((int)uVar27 >> 1) * 8);
      auVar9 = vinsertps_avx(ZEXT416((uint)(fVar52 * fVar45 + fVar53 * fVar35)),
                             ZEXT416((uint)(fVar52 * fVar35 - fVar53 * fVar45)),0x10);
      fVar45 = *(float *)(param_3 + (long)(int)(uVar5 + iVar11) * 4);
      if ((int)uVar5 < iVar11) {
        fVar45 = *(float *)(param_3 + (long)(int)(iVar11 + uVar19) * 4) - fVar45;
        fVar35 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar5 + iVar12) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar19 + iVar12) * 4)) ^ uVar13);
      }
      else {
        fVar35 = *(float *)(param_3 + (ulong)(uVar5 + iVar4 * -7) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar19 + iVar12) * 4);
        fVar45 = (float)((uint)(fVar45 + *(float *)(param_3 + (long)(int)(iVar18 + uVar19) * 4)) ^
                        uVar13);
      }
      fStack_58 = auVar40._0_4_;
      fStack_54 = auVar40._4_4_;
      fStack_50 = auVar40._8_4_;
      fStack_4c = auVar40._12_4_;
      auVar55._0_4_ = auVar34._0_4_ + auVar8._0_4_;
      auVar55._4_4_ = auVar34._4_4_ + auVar8._4_4_;
      auVar55._8_4_ = auVar34._8_4_ + auVar8._8_4_;
      auVar55._12_4_ = auVar34._12_4_ + auVar8._12_4_;
      puVar14 = puVar14 + 7;
      fVar38 = *(float *)(lVar6 + 4 + (long)((int)uVar5 >> 1) * 8);
      fVar39 = *(float *)(lVar6 + (long)((int)uVar5 >> 1) * 8);
      lVar21 = (long)*(int *)(lVar15 + lVar26 * 4);
      lVar26 = lVar26 + 1;
      auVar40 = vinsertps_avx(ZEXT416((uint)(fVar45 * fVar38 + fVar35 * fVar39)),
                              ZEXT416((uint)(fVar45 * fVar39 - fVar35 * fVar38)),0x10);
      auVar54._0_4_ = auVar9._0_4_ + auVar33._0_4_;
      auVar54._4_4_ = auVar9._4_4_ + auVar33._4_4_;
      auVar54._8_4_ = auVar9._8_4_ + auVar33._8_4_;
      auVar54._12_4_ = auVar9._12_4_ + auVar33._12_4_;
      auVar51._0_4_ = auVar40._0_4_ + auVar32._0_4_;
      auVar51._4_4_ = auVar40._4_4_ + auVar32._4_4_;
      auVar51._8_4_ = auVar40._8_4_ + auVar32._8_4_;
      auVar51._12_4_ = auVar40._12_4_ + auVar32._12_4_;
      auVar10 = vsubps_avx(auVar32,auVar40);
      auVar9 = vsubps_avx(auVar33,auVar9);
      auVar8 = vsubps_avx(auVar34,auVar8);
      auVar40 = vmovshdup_avx(auVar55);
      auVar32 = vmovshdup_avx(auVar54);
      auVar33 = vmovshdup_avx(auVar51);
      auVar50._0_4_ = (float)((uint)auVar51._0_4_ ^ uVar13);
      auVar50._4_4_ = (uint)auVar51._4_4_ ^ uVar13;
      auVar50._8_4_ = (uint)auVar51._8_4_ ^ uVar13;
      auVar50._12_4_ = (uint)auVar51._12_4_ ^ uVar13;
      auVar42._0_4_ = auVar55._0_4_ + auVar54._0_4_ + auVar51._0_4_ + fStack_58;
      auVar42._4_4_ = auVar55._4_4_ + auVar54._4_4_ + auVar51._4_4_ + fStack_54;
      auVar42._8_4_ = auVar55._8_4_ + auVar54._8_4_ + auVar51._8_4_ + fStack_50;
      auVar42._12_4_ = auVar55._12_4_ + auVar54._12_4_ + auVar51._12_4_ + fStack_4c;
      uVar2 = vmovlps_avx(auVar42);
      *(undefined8 *)(lVar25 + lVar21 * 8) = uVar2;
      lVar21 = lVar25 + lVar21 * 8;
      auVar34 = vshufps_avx(auVar50,auVar50,0xf5);
      fVar41 = -((float)ff_tx_tab_7_float._16_4_ * auVar40._0_4_) -
               (-((float)ff_tx_tab_7_float._0_4_ * auVar33._0_4_) +
               auVar32._0_4_ * (float)ff_tx_tab_7_float._8_4_);
      fVar48 = -((float)ff_tx_tab_7_float._16_4_ * auVar54._0_4_) +
               (float)ff_tx_tab_7_float._0_4_ * auVar55._0_4_ +
               auVar50._0_4_ * (float)ff_tx_tab_7_float._8_4_;
      fVar43 = -((float)ff_tx_tab_7_float._16_4_ * auVar32._0_4_) +
               (float)ff_tx_tab_7_float._0_4_ * auVar40._0_4_ +
               (float)ff_tx_tab_7_float._8_4_ * auVar34._0_4_;
      auVar40 = vmovshdup_avx(auVar9);
      fVar46 = -((float)ff_tx_tab_7_float._8_4_ * auVar54._0_4_) -
               (-((float)ff_tx_tab_7_float._0_4_ * auVar51._0_4_) +
               (float)ff_tx_tab_7_float._16_4_ * auVar55._0_4_);
      auVar32 = vmovshdup_avx(auVar8);
      auVar47._0_4_ =
           -((float)ff_tx_tab_7_float._8_4_ * auVar55._0_4_) -
           (-((float)ff_tx_tab_7_float._0_4_ * auVar54._0_4_) +
           (float)ff_tx_tab_7_float._16_4_ * auVar51._0_4_);
      auVar47._4_4_ =
           -((float)ff_tx_tab_7_float._8_4_ * auVar55._4_4_) -
           (-((float)ff_tx_tab_7_float._0_4_ * auVar54._4_4_) +
           (float)ff_tx_tab_7_float._16_4_ * auVar51._4_4_);
      auVar47._8_4_ =
           -((float)ff_tx_tab_7_float._8_4_ * auVar55._8_4_) -
           (-((float)ff_tx_tab_7_float._0_4_ * auVar54._8_4_) +
           (float)ff_tx_tab_7_float._16_4_ * auVar51._8_4_);
      auVar47._12_4_ =
           -((float)ff_tx_tab_7_float._8_4_ * auVar55._12_4_) -
           (-((float)ff_tx_tab_7_float._0_4_ * auVar54._12_4_) +
           (float)ff_tx_tab_7_float._16_4_ * auVar51._12_4_);
      fVar39 = auVar8._0_4_;
      fVar35 = auVar9._0_4_;
      fVar44 = auVar10._0_4_;
      fVar38 = -((float)ff_tx_tab_7_float._12_4_ * fVar44) +
               (float)ff_tx_tab_7_float._20_4_ * fVar35 + (float)ff_tx_tab_7_float._4_4_ * fVar39;
      fVar52 = (float)ff_tx_tab_7_float._20_4_ * fVar39 +
               (float)ff_tx_tab_7_float._4_4_ * fVar44 + (float)ff_tx_tab_7_float._12_4_ * fVar35;
      auVar33 = vmovshdup_avx(auVar10);
      fVar49 = -((float)ff_tx_tab_7_float._12_4_ * auVar33._0_4_) +
               (float)ff_tx_tab_7_float._4_4_ * auVar32._0_4_ +
               auVar40._0_4_ * (float)ff_tx_tab_7_float._20_4_;
      fVar45 = (float)ff_tx_tab_7_float._4_4_ * auVar33._0_4_ +
               (float)ff_tx_tab_7_float._20_4_ * auVar32._0_4_ +
               (float)ff_tx_tab_7_float._12_4_ * auVar40._0_4_;
      auVar40._0_4_ =
           -((float)ff_tx_tab_7_float._4_4_ * fVar35) +
           (float)ff_tx_tab_7_float._20_4_ * fVar44 + (float)ff_tx_tab_7_float._12_4_ * fVar39;
      auVar40._4_4_ =
           -((float)ff_tx_tab_7_float._4_4_ * auVar9._4_4_) +
           (float)ff_tx_tab_7_float._20_4_ * auVar10._4_4_ +
           (float)ff_tx_tab_7_float._12_4_ * auVar8._4_4_;
      auVar40._8_4_ =
           -((float)ff_tx_tab_7_float._4_4_ * auVar9._8_4_) +
           (float)ff_tx_tab_7_float._20_4_ * auVar10._8_4_ +
           (float)ff_tx_tab_7_float._12_4_ * auVar8._8_4_;
      auVar40._12_4_ =
           -((float)ff_tx_tab_7_float._4_4_ * auVar9._12_4_) +
           (float)ff_tx_tab_7_float._20_4_ * auVar10._12_4_ +
           (float)ff_tx_tab_7_float._12_4_ * auVar8._12_4_;
      auVar40 = vshufps_avx(auVar40,auVar40,0xe1);
      auVar32 = vsubps_avx(auVar47,auVar40);
      auVar33._0_4_ = auVar47._0_4_ + auVar40._0_4_;
      auVar33._4_4_ = auVar47._4_4_ + auVar40._4_4_;
      auVar33._8_4_ = auVar47._8_4_ + auVar40._8_4_;
      auVar33._12_4_ = auVar47._12_4_ + auVar40._12_4_;
      *(float *)(lVar21 + lVar29 * 8) = fVar36 + fVar46 + fVar45;
      *(float *)(lVar21 + 4 + lVar29 * 8) = fVar37 + (fVar41 - fVar52);
      *(float *)(lVar29 * 0x10 + lVar21) = fVar36 + (fVar48 - fVar49);
      *(float *)(lVar29 * 0x10 + 4 + lVar21) = fVar37 + fVar43 + fVar38;
      auVar40 = vblendps_avx(auVar32,auVar33,2);
      auVar32 = vblendps_avx(auVar33,auVar32,2);
      auVar34._0_4_ = fStack_58 + auVar32._0_4_;
      auVar34._4_4_ = fStack_54 + auVar32._4_4_;
      auVar34._8_4_ = fStack_50 + auVar32._8_4_;
      auVar34._12_4_ = fStack_4c + auVar32._12_4_;
      auVar32._0_4_ = fStack_58 + auVar40._0_4_;
      auVar32._4_4_ = fStack_54 + auVar40._4_4_;
      auVar32._8_4_ = fStack_50 + auVar40._8_4_;
      auVar32._12_4_ = fStack_4c + auVar40._12_4_;
      uVar2 = vmovlps_avx(auVar34);
      *(undefined8 *)(lVar29 * 0x18 + lVar21) = uVar2;
      uVar2 = vmovlps_avx(auVar32);
      *(undefined8 *)(lVar29 * 0x20 + lVar21) = uVar2;
      *(float *)(lVar29 * 0x28 + lVar21) = fVar36 + fVar48 + fVar49;
      *(float *)(lVar29 * 0x28 + 4 + lVar21) = fVar37 + (fVar43 - fVar38);
      *(float *)(lVar29 * 0x30 + lVar21) = fVar36 + (fVar46 - fVar45);
      *(float *)(lVar29 * 0x30 + 4 + lVar21) = fVar37 + fVar52 + fVar41;
    } while (lVar29 != lVar26);
    piVar22 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar22,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar15 = lVar29 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  lVar15 = lVar29 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  lVar15 = lVar29 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  lVar15 = lVar29 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  lVar15 = lVar29 * 0x28 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  lVar29 = lVar29 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar29,lVar29,8);
  if (0 < iVar3 >> 2) {
    param_4 = param_4 >> 2;
    uVar16 = (ulong)(uint)(iVar3 >> 2);
    lVar15 = (uVar16 * 8 + 4) * param_4;
    lVar25 = param_4 * uVar16;
    lVar26 = (uVar16 * 2 + -2) * param_4;
    lVar21 = (uVar16 * 8 + -4) * param_4;
    lVar7 = lVar7 + (long)iVar11 * 4;
    lVar29 = *(long *)(param_1 + 6);
    uVar17 = uVar16;
    do {
      lVar30 = (long)*(int *)(lVar7 + uVar17 * 4);
      lVar31 = (long)*(int *)(lVar7 + -4 + uVar16 * 4);
      fVar45 = *(float *)(lVar29 + 4 + lVar30 * 8);
      fVar35 = *(float *)(lVar29 + lVar30 * 8);
      fVar38 = *(float *)(lVar29 + lVar31 * 8);
      fVar39 = *(float *)(lVar29 + 4 + lVar31 * 8);
      *(float *)(param_2 + lVar21) =
           fVar35 * *(float *)(lVar6 + 4 + uVar17 * 8) - fVar45 * *(float *)(lVar6 + uVar17 * 8);
      lVar21 = lVar21 + param_4 * -8;
      lVar30 = uVar17 * 8;
      lVar31 = uVar17 * 8;
      uVar17 = uVar17 + 1;
      *(float *)(param_2 + lVar25 * 8) =
           fVar35 * *(float *)(lVar6 + lVar31) + fVar45 * *(float *)(lVar6 + 4 + lVar30);
      lVar25 = lVar25 + param_4;
      *(float *)(param_2 + lVar15) =
           fVar38 * *(float *)(lVar6 + -4 + uVar16 * 8) -
           fVar39 * *(float *)(lVar6 + -8 + uVar16 * 8);
      lVar15 = lVar15 + param_4 * 8;
      *(float *)(param_2 + lVar26 * 4) =
           fVar38 * *(float *)(lVar6 + -8 + uVar16 * 8) +
           fVar39 * *(float *)(lVar6 + -4 + uVar16 * 8);
      lVar26 = lVar26 + param_4 * -2;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  return;
}


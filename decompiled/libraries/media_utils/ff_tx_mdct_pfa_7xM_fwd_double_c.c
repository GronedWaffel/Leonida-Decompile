/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_7xM_fwd_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  uint *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  int *piVar27;
  int iVar28;
  long lVar29;
  int *piVar30;
  long lVar31;
  long lVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  double dVar45;
  double dVar46;
  double dVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  double dVar52;
  double dVar56;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  double dVar57;
  double dVar58;
  double dVar59;
  undefined1 auVar60 [16];
  double dVar62;
  undefined1 auVar61 [16];
  double dVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  
  lVar29 = *(long *)(param_1 + 4);
  piVar27 = *(int **)(param_1 + 8);
  iVar6 = *param_1;
  lVar15 = *(long *)(param_1 + 2);
  iVar7 = *piVar27;
  lVar31 = (long)iVar7;
  iVar11 = iVar7 * 7;
  if (0 < lVar31) {
    lVar16 = *(long *)(piVar27 + 2);
    iVar28 = iVar7 * 0x23;
    puVar14 = (uint *)(lVar15 + 0x18);
    lVar17 = 0;
    iVar12 = iVar7 * 0x15;
    lVar9 = *(long *)(param_1 + 6);
    uVar19 = _UNK_005b1e70;
    do {
      uVar8 = puVar14[-6];
      uVar20 = ~uVar8;
      dVar33 = *(double *)(param_3 + (long)(int)(uVar8 + iVar11) * 8);
      if ((int)uVar8 < iVar11) {
        dVar33 = *(double *)(param_3 + (long)(int)(iVar11 + uVar20) * 8) - dVar33;
        dVar40 = (double)(uVar19 ^ (ulong)(*(double *)(param_3 + (long)(int)(uVar8 + iVar12) * 8) +
                                          *(double *)(param_3 + (long)(int)(uVar20 + iVar12) * 8)));
      }
      else {
        dVar40 = *(double *)(param_3 + (ulong)(uVar8 + iVar7 * -7) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar20 + iVar12) * 8);
        dVar33 = (double)(uVar19 ^ (ulong)(dVar33 + *(double *)
                                                     (param_3 + (long)(int)(iVar28 + uVar20) * 8)));
      }
      uVar20 = puVar14[-5];
      uVar21 = ~uVar20;
      dVar45 = *(double *)(param_3 + (long)(int)(uVar20 + iVar11) * 8);
      if ((int)uVar20 < iVar11) {
        dVar45 = *(double *)(param_3 + (long)(int)(iVar11 + uVar21) * 8) - dVar45;
        dVar46 = (double)(uVar19 ^ (ulong)(*(double *)(param_3 + (long)(int)(uVar20 + iVar12) * 8) +
                                          *(double *)(param_3 + (long)(int)(uVar21 + iVar12) * 8)));
      }
      else {
        dVar46 = *(double *)(param_3 + (ulong)(uVar20 + iVar7 * -7) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar21 + iVar12) * 8);
        dVar45 = (double)(uVar19 ^ (ulong)(dVar45 + *(double *)
                                                     (param_3 + (long)(int)(iVar28 + uVar21) * 8)));
      }
      uVar21 = puVar14[-4];
      uVar22 = ~uVar21;
      dVar56 = *(double *)(param_3 + (long)(int)(uVar21 + iVar11) * 8);
      if ((int)uVar21 < iVar11) {
        dVar56 = *(double *)(param_3 + (long)(int)(iVar11 + uVar22) * 8) - dVar56;
        dVar47 = (double)(uVar19 ^ (ulong)(*(double *)(param_3 + (long)(int)(uVar21 + iVar12) * 8) +
                                          *(double *)(param_3 + (long)(int)(uVar22 + iVar12) * 8)));
      }
      else {
        dVar47 = *(double *)(param_3 + (ulong)(uVar21 + iVar7 * -7) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar22 + iVar12) * 8);
        dVar56 = (double)(uVar19 ^ (ulong)(dVar56 + *(double *)
                                                     (param_3 + (long)(int)(iVar28 + uVar22) * 8)));
      }
      uVar22 = puVar14[-3];
      uVar23 = ~uVar22;
      dVar58 = *(double *)(param_3 + (long)(int)(uVar22 + iVar11) * 8);
      if ((int)uVar22 < iVar11) {
        dVar58 = *(double *)(param_3 + (long)(int)(iVar11 + uVar23) * 8) - dVar58;
        dVar52 = (double)(uVar19 ^ (ulong)(*(double *)(param_3 + (long)(int)(uVar22 + iVar12) * 8) +
                                          *(double *)(param_3 + (long)(int)(uVar23 + iVar12) * 8)));
      }
      else {
        dVar52 = *(double *)(param_3 + (ulong)(uVar22 + iVar7 * -7) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar23 + iVar12) * 8);
        dVar58 = (double)(uVar19 ^ (ulong)(dVar58 + *(double *)
                                                     (param_3 + (long)(int)(iVar28 + uVar23) * 8)));
      }
      uVar23 = puVar14[-2];
      uVar24 = ~uVar23;
      dVar62 = *(double *)(param_3 + (long)(int)(uVar23 + iVar11) * 8);
      if ((int)uVar23 < iVar11) {
        dVar62 = *(double *)(param_3 + (long)(int)(iVar11 + uVar24) * 8) - dVar62;
        dVar57 = (double)(uVar19 ^ (ulong)(*(double *)(param_3 + (long)(int)(uVar23 + iVar12) * 8) +
                                          *(double *)(param_3 + (long)(int)(uVar24 + iVar12) * 8)));
      }
      else {
        dVar57 = *(double *)(param_3 + (ulong)(uVar23 + iVar7 * -7) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar24 + iVar12) * 8);
        dVar62 = (double)(uVar19 ^ (ulong)(dVar62 + *(double *)
                                                     (param_3 + (long)(int)(iVar28 + uVar24) * 8)));
      }
      uVar24 = puVar14[-1];
      dVar59 = *(double *)(param_3 + (long)(int)(uVar24 + iVar11) * 8);
      uVar25 = ~uVar24;
      if ((int)uVar24 < iVar11) {
        dVar59 = *(double *)(param_3 + (long)(int)(iVar11 + uVar25) * 8) - dVar59;
        dVar63 = (double)(uVar19 ^ (ulong)(*(double *)(param_3 + (long)(int)(uVar24 + iVar12) * 8) +
                                          *(double *)(param_3 + (long)(int)(uVar25 + iVar12) * 8)));
      }
      else {
        dVar59 = (double)(uVar19 ^ (ulong)(dVar59 + *(double *)
                                                     (param_3 + (long)(int)(iVar28 + uVar25) * 8)));
        dVar63 = *(double *)(param_3 + (ulong)(uVar24 + iVar7 * -7) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar25 + iVar12) * 8);
      }
      lVar26 = (long)((int)uVar8 >> 1) * 0x10;
      lVar18 = (long)((int)uVar24 >> 1) * 0x10;
      dVar3 = *(double *)(lVar29 + 8 + lVar26);
      dVar4 = *(double *)(lVar29 + lVar26);
      lVar26 = (long)((int)uVar20 >> 1) * 0x10;
      auVar41._0_8_ = dVar33 * dVar3 + dVar40 * dVar4;
      auVar41._8_8_ = 0;
      dVar5 = *(double *)(lVar29 + 8 + lVar26);
      auVar44._0_8_ = dVar33 * dVar4 - dVar3 * dVar40;
      auVar44._8_8_ = 0;
      dVar33 = *(double *)(lVar29 + lVar26);
      lVar26 = (long)((int)uVar21 >> 1) * 0x10;
      auVar10 = vunpcklpd_avx(auVar41,auVar44);
      dVar40 = *(double *)(lVar29 + 8 + lVar18);
      auVar68._0_8_ = dVar45 * dVar33 - dVar5 * dVar46;
      auVar68._8_8_ = 0;
      dVar3 = *(double *)(lVar29 + 8 + lVar26);
      auVar35._0_8_ = dVar45 * dVar5 + dVar46 * dVar33;
      auVar35._8_8_ = 0;
      auVar35 = vunpcklpd_avx(auVar35,auVar68);
      dVar33 = *(double *)(lVar29 + lVar26);
      lVar26 = (long)((int)uVar22 >> 1) * 0x10;
      auVar65._0_8_ = dVar56 * dVar33 - dVar47 * dVar3;
      auVar65._8_8_ = 0;
      auVar36._0_8_ = dVar56 * dVar3 + dVar47 * dVar33;
      auVar36._8_8_ = 0;
      dVar33 = *(double *)(lVar29 + 8 + lVar26);
      auVar36 = vunpcklpd_avx(auVar36,auVar65);
      dVar45 = *(double *)(lVar29 + lVar26);
      lVar26 = (long)((int)uVar23 >> 1) * 0x10;
      auVar49._0_8_ = dVar58 * dVar45 - dVar52 * dVar33;
      auVar49._8_8_ = 0;
      auVar37._0_8_ = dVar58 * dVar33 + dVar52 * dVar45;
      auVar37._8_8_ = 0;
      auVar37 = vunpcklpd_avx(auVar37,auVar49);
      dVar33 = *(double *)(lVar29 + 8 + lVar26);
      dVar45 = *(double *)(lVar29 + lVar26);
      uVar8 = *puVar14;
      auVar51._0_8_ = dVar62 * dVar45 - dVar57 * dVar33;
      auVar51._8_8_ = 0;
      auVar38._0_8_ = dVar62 * dVar33 + dVar57 * dVar45;
      auVar38._8_8_ = 0;
      auVar38 = vunpcklpd_avx(auVar38,auVar51);
      dVar33 = *(double *)(lVar29 + lVar18);
      auVar55._0_8_ = dVar59 * dVar33 - dVar63 * dVar40;
      auVar55._8_8_ = 0;
      auVar39._0_8_ = dVar59 * dVar40 + dVar63 * dVar33;
      auVar39._8_8_ = 0;
      auVar39 = vunpcklpd_avx(auVar39,auVar55);
      dVar33 = *(double *)(param_3 + (long)(int)(uVar8 + iVar11) * 8);
      uVar20 = ~uVar8;
      if ((int)uVar8 < iVar11) {
        dVar33 = *(double *)(param_3 + (long)(int)(iVar11 + uVar20) * 8) - dVar33;
        dVar40 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar8 + iVar12) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar20 + iVar12) * 8)) ^
                         _UNK_005b1e70);
      }
      else {
        dVar40 = *(double *)(param_3 + (ulong)(uVar8 + iVar7 * -7) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar20 + iVar12) * 8);
        dVar33 = (double)((ulong)(dVar33 + *(double *)(param_3 + (long)(int)(iVar28 + uVar20) * 8))
                         ^ _UNK_005b1e70);
      }
      puVar14 = puVar14 + 7;
      lVar18 = (long)((int)uVar8 >> 1) * 0x10;
      dVar45 = *(double *)(lVar29 + 8 + lVar18);
      dVar46 = *(double *)(lVar29 + lVar18);
      lVar18 = lVar17 * 4;
      lVar17 = lVar17 + 1;
      lVar18 = (long)*(int *)(lVar16 + lVar18) * 0x10;
      auVar60._0_8_ = dVar33 * dVar46 - dVar40 * dVar45;
      auVar60._8_8_ = 0;
      auVar50._0_8_ = dVar33 * dVar45 + dVar40 * dVar46;
      auVar50._8_8_ = 0;
      auVar49 = vunpcklpd_avx(auVar50,auVar60);
      dVar52 = auVar37._0_8_ + auVar38._0_8_;
      dVar62 = auVar37._8_8_ + auVar38._8_8_;
      dVar47 = auVar35._0_8_ + auVar49._0_8_;
      dVar58 = auVar35._8_8_ + auVar49._8_8_;
      auVar49 = vsubpd_avx(auVar35,auVar49);
      auVar51 = vsubpd_avx(auVar36,auVar39);
      dVar46 = auVar39._0_8_ + auVar36._0_8_;
      dVar56 = auVar39._8_8_ + auVar36._8_8_;
      auVar36 = vsubpd_avx(auVar37,auVar38);
      dVar33 = auVar10._0_8_;
      dVar40 = auVar10._8_8_;
      pdVar1 = (double *)(lVar9 + lVar18);
      *pdVar1 = dVar52 + dVar46 + dVar47 + dVar33;
      pdVar1[1] = dVar62 + dVar56 + dVar58 + dVar40;
      uVar19 = _UNK_005b1e70;
      lVar18 = lVar9 + lVar18;
      auVar10._8_8_ = ff_tx_tab_7_double._40_8_;
      auVar10._0_8_ = ff_tx_tab_7_double._32_8_;
      auVar13._8_8_ = ff_tx_tab_7_double._16_8_;
      auVar13._0_8_ = ff_tx_tab_7_double._8_8_;
      auVar10 = vshufpd_avx(auVar13,auVar10,1);
      auVar48._0_8_ =
           -(auVar10._0_8_ * dVar46) -
           (-((double)ff_tx_tab_7_double._0_8_ * dVar47) +
           (double)ff_tx_tab_7_double._32_8_ * dVar52);
      auVar48._8_8_ =
           -(auVar10._8_8_ * dVar62) -
           (-((double)ff_tx_tab_7_double._0_8_ * dVar58) +
           (double)ff_tx_tab_7_double._16_8_ * dVar56);
      dVar45 = auVar51._0_8_;
      auVar66._0_8_ =
           (double)ff_tx_tab_7_double._8_8_ * auVar49._0_8_ +
           dVar45 * (double)ff_tx_tab_7_double._24_8_;
      auVar66._8_8_ =
           (double)ff_tx_tab_7_double._40_8_ * auVar36._8_8_ +
           auVar51._8_8_ * (double)ff_tx_tab_7_double._24_8_;
      auVar10 = vshufpd_avx(auVar66,auVar66,1);
      auVar35 = vshufpd_avx(auVar49,auVar36,1);
      auVar67._0_8_ = (double)ff_tx_tab_7_double._8_8_ * auVar35._0_8_ + auVar10._0_8_;
      auVar67._8_8_ = (double)ff_tx_tab_7_double._40_8_ * auVar35._8_8_ + auVar10._8_8_;
      auVar10 = vshufpd_avx(auVar13,auVar13,3);
      auVar34._0_8_ =
           -(dVar52 * auVar10._0_8_) -
           (-((double)ff_tx_tab_7_double._0_8_ * dVar46) +
           dVar47 * (double)ff_tx_tab_7_double._32_8_);
      auVar34._8_8_ =
           -(dVar62 * auVar10._8_8_) -
           (-((double)ff_tx_tab_7_double._0_8_ * dVar56) +
           dVar58 * (double)ff_tx_tab_7_double._32_8_);
      auVar61._0_8_ =
           -(dVar46 * (double)ff_tx_tab_7_double._32_8_) -
           (-((double)ff_tx_tab_7_double._0_8_ * dVar52) +
           dVar47 * (double)ff_tx_tab_7_double._16_8_);
      auVar61._8_8_ =
           -(dVar56 * (double)ff_tx_tab_7_double._32_8_) -
           (-((double)ff_tx_tab_7_double._0_8_ * dVar62) +
           dVar58 * (double)ff_tx_tab_7_double._16_8_);
      auVar64._0_8_ =
           -(dVar45 * (double)ff_tx_tab_7_double._8_8_) +
           auVar49._0_8_ * (double)ff_tx_tab_7_double._40_8_ +
           auVar36._0_8_ * (double)ff_tx_tab_7_double._24_8_;
      auVar64._8_8_ =
           -(auVar51._8_8_ * (double)ff_tx_tab_7_double._8_8_) +
           auVar49._8_8_ * (double)ff_tx_tab_7_double._40_8_ +
           auVar36._8_8_ * (double)ff_tx_tab_7_double._24_8_;
      auVar53._0_8_ =
           (double)ff_tx_tab_7_double._40_8_ * dVar45 +
           (double)ff_tx_tab_7_double._8_8_ * auVar36._0_8_;
      auVar53._8_8_ = 0;
      auVar10 = vshufpd_avx(auVar51,auVar51,1);
      auVar35 = vshufpd_avx(auVar36,auVar36,1);
      auVar36 = vsubpd_avx(auVar48,auVar67);
      auVar42._0_8_ =
           (double)ff_tx_tab_7_double._8_8_ * auVar35._0_8_ +
           auVar10._0_8_ * (double)ff_tx_tab_7_double._40_8_;
      auVar42._8_8_ = 0;
      auVar10 = vshufpd_avx(auVar49,auVar49,1);
      auVar35 = vunpcklpd_avx(auVar42,auVar53);
      auVar54._0_8_ = auVar67._0_8_ + auVar48._0_8_;
      auVar54._8_8_ = auVar67._8_8_ + auVar48._8_8_;
      auVar43._0_8_ = -((double)ff_tx_tab_7_double._24_8_ * auVar10._0_8_) + auVar35._0_8_;
      auVar43._8_8_ = -((double)ff_tx_tab_7_double._24_8_ * auVar10._8_8_) + auVar35._8_8_;
      auVar10 = vshufpd_avx(auVar64,auVar64,1);
      auVar35 = vsubpd_avx(auVar34,auVar10);
      pdVar1 = (double *)(lVar31 * 0x10 + lVar18);
      *pdVar1 = dVar33 + auVar54._0_8_;
      pdVar1[1] = dVar40 + auVar36._8_8_;
      auVar37 = vsubpd_avx(auVar61,auVar43);
      pdVar1 = (double *)(lVar31 * 0x20 + lVar18);
      *pdVar1 = auVar37._0_8_ + dVar33;
      pdVar1[1] = auVar61._8_8_ + auVar43._8_8_ + dVar40;
      pdVar1 = (double *)(lVar31 * 0x30 + lVar18);
      *pdVar1 = dVar33 + auVar34._0_8_ + auVar10._0_8_;
      pdVar1[1] = dVar40 + auVar35._8_8_;
      pdVar1 = (double *)(lVar31 * 0x40 + lVar18);
      *pdVar1 = auVar35._0_8_ + dVar33;
      pdVar1[1] = auVar34._8_8_ + auVar10._8_8_ + dVar40;
      *(double *)(lVar31 * 0x50 + lVar18) = auVar41._0_8_ + auVar61._0_8_ + auVar43._0_8_;
      auVar10 = vshufpd_avx(auVar37,auVar37,1);
      *(double *)(lVar31 * 0x50 + 8 + lVar18) = auVar44._0_8_ + auVar10._0_8_;
      *(double *)(lVar31 * 0x60 + lVar18) = auVar41._0_8_ + auVar36._0_8_;
      auVar10 = vshufpd_avx(auVar54,auVar54,1);
      *(double *)(lVar31 * 0x60 + 8 + lVar18) = auVar44._0_8_ + auVar10._0_8_;
    } while (lVar31 != lVar17);
    piVar27 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))
            (piVar27,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),0x10);
  lVar16 = lVar31 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar16,lVar16,0x10);
  lVar16 = lVar31 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar16,lVar16,0x10);
  lVar16 = lVar31 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar16,lVar16,0x10);
  lVar16 = lVar31 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar16,lVar16,0x10);
  lVar16 = lVar31 * 0x50 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar16,lVar16,0x10);
  lVar31 = lVar31 * 0x60 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  if (0 < iVar6 >> 2) {
    uVar19 = (ulong)(uint)(iVar6 >> 2);
    lVar31 = lVar29 + 8;
    lVar29 = lVar29 + -8;
    lVar9 = *(long *)(param_1 + 6);
    lVar16 = uVar19 * 4 + (long)iVar11 * 4;
    param_4 = param_4 >> 3;
    piVar27 = (int *)(lVar15 + lVar16);
    lVar17 = uVar19 * 0x10;
    lVar18 = (lVar17 + 8) * param_4;
    lVar26 = (lVar17 + -8) * param_4;
    piVar30 = (int *)(lVar15 + -4 + lVar16);
    lVar32 = 0;
    lVar16 = (uVar19 * 2 + -2) * param_4 * 8;
    lVar15 = param_4 * uVar19 * 0x10;
    do {
      iVar6 = *piVar27;
      iVar7 = *piVar30;
      piVar27 = piVar27 + 1;
      piVar30 = piVar30 + -1;
      lVar32 = lVar32 + 0x10;
      dVar33 = *(double *)(lVar9 + 8 + (long)iVar6 * 0x10);
      dVar40 = *(double *)(lVar9 + (long)iVar6 * 0x10);
      dVar45 = *(double *)(lVar9 + (long)iVar7 * 0x10);
      dVar46 = *(double *)(lVar9 + 8 + (long)iVar7 * 0x10);
      *(double *)(param_2 + lVar26) =
           dVar40 * *(double *)(lVar31 + lVar17) - dVar33 * *(double *)(lVar31 + -8 + lVar17);
      lVar26 = lVar26 + param_4 * -0x10;
      pdVar1 = (double *)(lVar31 + lVar17);
      lVar2 = lVar31 + -8;
      lVar31 = lVar31 + 0x10;
      *(double *)(param_2 + lVar15) = dVar40 * *(double *)(lVar2 + lVar17) + dVar33 * *pdVar1;
      lVar15 = lVar15 + param_4 * 0x10;
      *(double *)(param_2 + lVar18) =
           dVar45 * *(double *)(lVar29 + lVar17) - dVar46 * *(double *)(lVar29 + -8 + lVar17);
      lVar18 = lVar18 + param_4 * 0x10;
      pdVar1 = (double *)(lVar29 + lVar17);
      lVar2 = lVar29 + -8;
      lVar29 = lVar29 + -0x10;
      *(double *)(param_2 + lVar16) = dVar45 * *(double *)(lVar2 + lVar17) + dVar46 * *pdVar1;
      lVar16 = lVar16 + param_4 * -0x10;
    } while (lVar17 != lVar32);
  }
  return;
}


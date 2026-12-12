/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_9xM_fwd_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int *piVar24;
  long lVar25;
  double dVar26;
  undefined1 auVar27 [16];
  double dVar28;
  undefined1 auVar29 [16];
  double dVar30;
  double dVar33;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  double dVar36;
  undefined1 auVar37 [16];
  double dVar39;
  undefined1 auVar38 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  double dVar47;
  double dVar48;
  double adStack_c8 [2];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  uVar17 = _UNK_005b1e70;
  lVar16 = *(long *)(param_1 + 4);
  piVar18 = *(int **)(param_1 + 8);
  iVar4 = *param_1;
  lVar14 = *(long *)(param_1 + 2);
  iVar5 = *piVar18;
  lVar21 = (long)iVar5;
  iVar10 = iVar5 * 9;
  if (0 < lVar21) {
    lVar15 = *(long *)(piVar18 + 2);
    lVar7 = *(long *)(param_1 + 6);
    iVar11 = iVar5 * 0x1b;
    lVar25 = 0;
    lVar23 = lVar14;
    do {
      lVar22 = 0;
      do {
        uVar6 = *(uint *)(lVar23 + lVar22);
        dVar26 = *(double *)(param_3 + (long)(int)(uVar6 + iVar10) * 8);
        uVar19 = ~uVar6;
        if ((int)uVar6 < iVar10) {
          dVar26 = *(double *)(param_3 + (long)(int)(iVar10 + uVar19) * 8) - dVar26;
          dVar28 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar6 + iVar11) * 8) +
                                   *(double *)(param_3 + (long)(int)(uVar19 + iVar11) * 8)) ^ uVar17
                           );
        }
        else {
          dVar28 = *(double *)(param_3 + (ulong)(uVar6 + iVar5 * -9) * 8) -
                   *(double *)(param_3 + (long)(int)(uVar19 + iVar11) * 8);
          dVar26 = (double)((ulong)(dVar26 + *(double *)
                                              (param_3 + (long)(int)(iVar5 * 0x2d + uVar19) * 8)) ^
                           uVar17);
        }
        lVar20 = (long)((int)uVar6 >> 1) * 0x10;
        dVar30 = *(double *)(lVar16 + 8 + lVar20);
        dVar33 = *(double *)(lVar16 + lVar20);
        *(double *)(auStack_b8 + lVar22 * 4 + -8) = dVar26 * dVar33 - dVar28 * dVar30;
        *(double *)((long)adStack_c8 + lVar22 * 4) = dVar26 * dVar30 + dVar28 * dVar33;
        lVar22 = lVar22 + 4;
      } while (lVar22 != 0x24);
      lVar23 = lVar23 + 0x24;
      lVar22 = lVar25 * 4;
      lVar25 = lVar25 + 1;
      auVar35 = vsubpd_avx(auStack_b8,auStack_48);
      auVar37._0_8_ = auStack_b8._0_8_ + auStack_48._0_8_;
      auVar37._8_8_ = auStack_b8._8_8_ + auStack_48._8_8_;
      lVar20 = (long)*(int *)(lVar15 + lVar22) * 0x10;
      lVar22 = lVar7 + lVar20;
      auVar40 = vsubpd_avx(auStack_a8,auStack_58);
      auVar43._0_8_ = auStack_a8._0_8_ + auStack_58._0_8_;
      auVar43._8_8_ = auStack_a8._8_8_ + auStack_58._8_8_;
      auVar46._0_8_ = auStack_88._0_8_ + auStack_78._0_8_;
      auVar46._8_8_ = auStack_88._8_8_ + auStack_78._8_8_;
      auVar31 = vsubpd_avx(auStack_98,auStack_68);
      dVar26 = auStack_98._0_8_ + auStack_68._0_8_;
      dVar28 = auStack_98._8_8_ + auStack_68._8_8_;
      auVar8 = vsubpd_avx(auStack_88,auStack_78);
      auVar9 = vsubpd_avx(auVar37,auVar46);
      dVar47 = adStack_c8[0] + dVar26;
      dVar48 = adStack_c8[1] + dVar28;
      auVar32 = vsubpd_avx(auVar43,auVar46);
      auVar34 = vsubpd_avx(auVar35,auVar8);
      auVar35 = vsubpd_avx(auVar35,auVar40);
      dVar30 = auVar40._0_8_ + auVar8._0_8_;
      dVar33 = auVar40._8_8_ + auVar8._8_8_;
      dVar36 = auVar46._0_8_ + auVar43._0_8_ + auVar37._0_8_;
      dVar39 = auVar46._8_8_ + auVar43._8_8_ + auVar37._8_8_;
      auVar40._0_8_ = auVar35._0_8_ + auVar8._0_8_;
      auVar40._8_8_ = auVar35._8_8_ + auVar8._8_8_;
      auVar35 = vshufpd_avx(auVar40,auVar40,1);
      pdVar1 = (double *)(lVar7 + lVar20);
      *pdVar1 = dVar47 + dVar36;
      pdVar1[1] = dVar48 + dVar39;
      uVar13 = ff_tx_tab_9_double._56_8_;
      uVar12 = ff_tx_tab_9_double._32_8_;
      auVar45._0_8_ = auVar35._0_8_ * (double)ff_tx_tab_9_double._8_8_;
      auVar45._8_8_ = auVar35._8_8_ * (double)ff_tx_tab_9_double._8_8_;
      auVar44._0_8_ = (double)ff_tx_tab_9_double._8_8_ * auVar31._0_8_;
      auVar44._8_8_ = (double)ff_tx_tab_9_double._8_8_ * auVar31._8_8_;
      auVar38._0_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar36 + dVar47;
      auVar38._8_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar39 + dVar48;
      auVar27._0_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar26 + adStack_c8[0];
      auVar27._8_8_ = (double)ff_tx_tab_9_double._0_8_ * dVar28 + adStack_c8[1];
      dVar26 = auVar9._0_8_ * (double)ff_tx_tab_9_double._16_8_ +
               auVar32._0_8_ * (double)ff_tx_tab_9_double._40_8_;
      dVar28 = auVar9._8_8_ * (double)ff_tx_tab_9_double._16_8_ +
               auVar32._8_8_ * (double)ff_tx_tab_9_double._40_8_;
      auVar42._0_8_ =
           auVar34._0_8_ * (double)ff_tx_tab_9_double._24_8_ +
           (double)ff_tx_tab_9_double._32_8_ * dVar30;
      auVar42._8_8_ =
           auVar34._8_8_ * (double)ff_tx_tab_9_double._24_8_ +
           (double)ff_tx_tab_9_double._32_8_ * dVar33;
      auVar41._0_8_ = auVar27._0_8_ + dVar26;
      auVar41._8_8_ = auVar27._8_8_ + dVar28;
      auVar35._0_8_ = auVar44._0_8_ + auVar42._0_8_;
      auVar35._8_8_ = auVar44._8_8_ + auVar42._8_8_;
      auVar35 = vshufpd_avx(auVar35,auVar35,1);
      auVar8 = vsubpd_avx(auVar41,auVar35);
      dVar36 = (double)ff_tx_tab_9_double._40_8_ * auVar9._0_8_ -
               (double)ff_tx_tab_9_double._48_8_ * auVar32._0_8_;
      dVar39 = (double)ff_tx_tab_9_double._40_8_ * auVar9._8_8_ -
               (double)ff_tx_tab_9_double._48_8_ * auVar32._8_8_;
      pdVar1 = (double *)(lVar21 * 0x10 + lVar22);
      *pdVar1 = auVar41._0_8_ + auVar35._0_8_;
      pdVar1[1] = auVar8._8_8_;
      auVar40 = vsubpd_avx(auVar38,auVar45);
      pdVar1 = (double *)(lVar21 * 0x30 + lVar22);
      *pdVar1 = auVar45._0_8_ + auVar38._0_8_;
      pdVar1[1] = auVar40._8_8_;
      auVar31._0_8_ = (double)uVar12 * auVar34._0_8_ - (double)uVar13 * dVar30;
      auVar31._8_8_ = (double)uVar12 * auVar34._8_8_ - (double)uVar13 * dVar33;
      auVar29._0_8_ = dVar36 + auVar27._0_8_;
      auVar29._8_8_ = dVar39 + auVar27._8_8_;
      puVar2 = (undefined8 *)(lVar21 * 0x60 + lVar22);
      *puVar2 = auVar40._0_8_;
      puVar2[1] = auVar45._8_8_ + auVar38._8_8_;
      auVar40 = vsubpd_avx(auVar31,auVar44);
      auVar31 = vsubpd_avx(auVar31,auVar42);
      auVar40 = vshufpd_avx(auVar40,auVar40,1);
      auVar32._0_8_ = auVar44._0_8_ + auVar31._0_8_;
      auVar32._8_8_ = auVar44._8_8_ + auVar31._8_8_;
      auVar9 = vsubpd_avx(auVar29,auVar40);
      auVar31 = vshufpd_avx(auVar32,auVar32,1);
      pdVar1 = (double *)(lVar21 * 0x20 + lVar22);
      *pdVar1 = auVar29._0_8_ + auVar40._0_8_;
      pdVar1[1] = auVar9._8_8_;
      auVar34._0_8_ = dVar36 + dVar26;
      auVar34._8_8_ = dVar39 + dVar28;
      auVar32 = vsubpd_avx(auVar27,auVar34);
      auVar34 = vsubpd_avx(auVar32,auVar31);
      pdVar1 = (double *)(lVar21 * 0x40 + lVar22);
      *pdVar1 = auVar32._0_8_ + auVar31._0_8_;
      pdVar1[1] = auVar34._8_8_;
      puVar2 = (undefined8 *)(lVar21 * 0x50 + lVar22);
      *puVar2 = auVar34._0_8_;
      puVar2[1] = auVar32._8_8_ + auVar31._8_8_;
      puVar2 = (undefined8 *)(lVar21 * 0x70 + lVar22);
      *puVar2 = auVar9._0_8_;
      puVar2[1] = auVar29._8_8_ + auVar40._8_8_;
      puVar2 = (undefined8 *)(lVar21 * 0x80 + lVar22);
      *puVar2 = auVar8._0_8_;
      puVar2[1] = auVar41._8_8_ + auVar35._8_8_;
    } while (lVar25 != lVar21);
    piVar18 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))
            (piVar18,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),0x10);
  lVar15 = lVar21 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar21 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar21 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar21 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar21 * 0x50 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar21 * 0x60 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar21 * 0x70 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar21 = lVar21 * 0x80 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar21,lVar21,0x10);
  if (0 < iVar4 >> 2) {
    uVar17 = (ulong)(uint)(iVar4 >> 2);
    lVar7 = *(long *)(param_1 + 6);
    lVar21 = lVar16 + 8;
    lVar16 = lVar16 + -8;
    lVar15 = uVar17 * 4 + (long)iVar10 * 4;
    param_4 = param_4 >> 3;
    piVar18 = (int *)(lVar14 + lVar15);
    piVar24 = (int *)(lVar14 + -4 + lVar15);
    lVar23 = uVar17 * 0x10;
    lVar25 = (lVar23 + 8) * param_4;
    lVar22 = (lVar23 + -8) * param_4;
    lVar20 = 0;
    lVar15 = (uVar17 * 2 + -2) * param_4 * 8;
    lVar14 = param_4 * uVar17 * 0x10;
    do {
      iVar4 = *piVar18;
      iVar5 = *piVar24;
      piVar18 = piVar18 + 1;
      piVar24 = piVar24 + -1;
      lVar20 = lVar20 + 0x10;
      dVar26 = *(double *)(lVar7 + 8 + (long)iVar4 * 0x10);
      dVar28 = *(double *)(lVar7 + (long)iVar4 * 0x10);
      dVar30 = *(double *)(lVar7 + (long)iVar5 * 0x10);
      dVar33 = *(double *)(lVar7 + 8 + (long)iVar5 * 0x10);
      *(double *)(param_2 + lVar22) =
           dVar28 * *(double *)(lVar21 + lVar23) - dVar26 * *(double *)(lVar21 + -8 + lVar23);
      lVar22 = lVar22 + param_4 * -0x10;
      pdVar1 = (double *)(lVar21 + lVar23);
      lVar3 = lVar21 + -8;
      lVar21 = lVar21 + 0x10;
      *(double *)(param_2 + lVar14) = dVar28 * *(double *)(lVar3 + lVar23) + dVar26 * *pdVar1;
      lVar14 = lVar14 + param_4 * 0x10;
      *(double *)(param_2 + lVar25) =
           dVar30 * *(double *)(lVar16 + lVar23) - dVar33 * *(double *)(lVar16 + -8 + lVar23);
      lVar25 = lVar25 + param_4 * 0x10;
      pdVar1 = (double *)(lVar16 + lVar23);
      lVar3 = lVar16 + -8;
      lVar16 = lVar16 + -0x10;
      *(double *)(param_2 + lVar15) = dVar30 * *(double *)(lVar3 + lVar23) + dVar33 * *pdVar1;
      lVar15 = lVar15 + param_4 * -0x10;
    } while (lVar23 != lVar20);
  }
  return;
}


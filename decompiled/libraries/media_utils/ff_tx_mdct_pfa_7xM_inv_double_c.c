/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_7xM_inv_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  double *pdVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int *piVar13;
  ulong uVar14;
  int *piVar15;
  double *pdVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  double *pdVar22;
  long lVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  
  pdVar22 = *(double **)(param_1 + 4);
  piVar15 = *(int **)(param_1 + 8);
  lVar7 = *(long *)(param_1 + 2);
  iVar5 = *piVar15;
  lVar17 = (long)iVar5;
  iVar12 = *param_1 >> 1;
  uVar9 = *param_1 >> 2;
  lVar23 = lVar17 * 0x10;
  if (0 < iVar12) {
    param_4 = param_4 >> 3;
    piVar15 = *(int **)(piVar15 + 2);
    lVar20 = 0;
    lVar1 = param_3 + (~(lVar17 * 2) + lVar23) * param_4 * 8;
    lVar11 = *(long *)(param_1 + 6);
    do {
      lVar18 = (long)*(int *)(lVar7 + 4 + lVar20 * 4);
      lVar10 = (long)*(int *)(lVar7 + lVar20 * 4);
      dVar25 = *(double *)(param_3 + lVar18 * param_4 * 8);
      lVar19 = (long)*(int *)(lVar7 + 8 + lVar20 * 4);
      dVar37 = *(double *)(param_3 + lVar10 * param_4 * 8);
      dVar35 = *(double *)(lVar1 + -lVar10 * param_4 * 8);
      dVar36 = *(double *)(lVar1 + -lVar18 * param_4 * 8);
      lVar21 = (long)*(int *)(lVar7 + 0x18 + lVar20 * 4);
      dVar40 = *(double *)(param_3 + lVar19 * param_4 * 8);
      lVar18 = (long)*(int *)(lVar7 + 0xc + lVar20 * 4);
      dVar24 = *(double *)(lVar1 + -lVar19 * param_4 * 8);
      lVar10 = (long)*(int *)(lVar7 + 0x14 + lVar20 * 4);
      dVar2 = *(double *)(param_3 + lVar18 * param_4 * 8);
      lVar19 = (long)*(int *)(lVar7 + 0x10 + lVar20 * 4);
      lVar20 = lVar20 + 7;
      dVar3 = *(double *)(lVar1 + -lVar18 * param_4 * 8);
      dVar4 = *(double *)(param_3 + lVar19 * param_4 * 8);
      dVar29 = *(double *)(param_3 + lVar10 * param_4 * 8);
      dVar33 = *(double *)(lVar1 + -lVar10 * param_4 * 8);
      dVar39 = *(double *)(param_3 + lVar21 * param_4 * 8);
      dVar26 = dVar35 * *pdVar22 - pdVar22[1] * dVar37;
      dVar34 = *(double *)(lVar1 + -lVar21 * param_4 * 8);
      dVar27 = dVar35 * pdVar22[1] + *pdVar22 * dVar37;
      dVar30 = dVar36 * pdVar22[3] + dVar25 * pdVar22[2];
      dVar35 = dVar36 * pdVar22[2] - pdVar22[3] * dVar25;
      dVar31 = dVar24 * pdVar22[4] - dVar40 * pdVar22[5];
      dVar36 = dVar24 * pdVar22[5] + dVar40 * pdVar22[4];
      dVar32 = dVar3 * pdVar22[7] + dVar2 * pdVar22[6];
      dVar40 = dVar3 * pdVar22[6] - dVar2 * pdVar22[7];
      dVar28 = dVar33 * pdVar22[0xb] + dVar29 * pdVar22[10];
      dVar29 = dVar33 * pdVar22[10] - dVar29 * pdVar22[0xb];
      dVar33 = dVar34 * pdVar22[0xc] - dVar39 * pdVar22[0xd];
      dVar37 = dVar34 * pdVar22[0xd] + dVar39 * pdVar22[0xc];
      pdVar8 = pdVar22 + 9;
      dVar25 = *(double *)(lVar1 + -lVar19 * param_4 * 8);
      pdVar16 = pdVar22 + 8;
      iVar6 = *piVar15;
      piVar15 = piVar15 + 1;
      pdVar22 = pdVar22 + 0xe;
      lVar10 = (long)iVar6 * 0x10;
      dVar24 = dVar25 * *pdVar16 - dVar4 * *pdVar8;
      dVar2 = dVar30 - dVar37;
      dVar37 = dVar37 + dVar30;
      dVar39 = dVar25 * *pdVar8 + dVar4 * *pdVar16;
      dVar3 = dVar35 - dVar33;
      dVar35 = dVar35 + dVar33;
      dVar25 = dVar31 + dVar29;
      dVar31 = dVar31 - dVar29;
      dVar4 = dVar36 - dVar28;
      dVar36 = dVar36 + dVar28;
      dVar29 = dVar40 - dVar24;
      dVar40 = dVar40 + dVar24;
      dVar24 = dVar32 + dVar39;
      dVar32 = dVar32 - dVar39;
      *(double *)(lVar11 + lVar10) = dVar40 + dVar25 + dVar35 + dVar26;
      *(double *)(lVar11 + 8 + lVar10) = dVar24 + dVar37 + dVar27 + dVar36;
      lVar10 = lVar11 + lVar10;
      dVar33 = -((double)ff_tx_tab_7_double._16_8_ * dVar25) -
               (-((double)ff_tx_tab_7_double._0_8_ * dVar35) +
               dVar40 * (double)ff_tx_tab_7_double._32_8_);
      dVar39 = -((double)ff_tx_tab_7_double._32_8_ * dVar25) -
               (-((double)ff_tx_tab_7_double._0_8_ * dVar40) +
               dVar35 * (double)ff_tx_tab_7_double._16_8_);
      dVar34 = -((double)ff_tx_tab_7_double._16_8_ * dVar40) -
               (-((double)ff_tx_tab_7_double._0_8_ * dVar25) +
               dVar35 * (double)ff_tx_tab_7_double._32_8_);
      dVar30 = -((double)ff_tx_tab_7_double._32_8_ * dVar36) -
               (-((double)ff_tx_tab_7_double._0_8_ * dVar24) +
               dVar37 * (double)ff_tx_tab_7_double._16_8_);
      dVar28 = -((double)ff_tx_tab_7_double._32_8_ * dVar24) -
               (-((double)ff_tx_tab_7_double._0_8_ * dVar37) +
               (double)ff_tx_tab_7_double._16_8_ * dVar36);
      dVar38 = -((double)ff_tx_tab_7_double._16_8_ * dVar24) -
               (-((double)ff_tx_tab_7_double._0_8_ * dVar36) +
               dVar37 * (double)ff_tx_tab_7_double._32_8_);
      dVar24 = -((double)ff_tx_tab_7_double._8_8_ * dVar4) +
               (double)ff_tx_tab_7_double._40_8_ * dVar2 +
               dVar32 * (double)ff_tx_tab_7_double._24_8_;
      dVar25 = -((double)ff_tx_tab_7_double._24_8_ * dVar3) +
               (double)ff_tx_tab_7_double._40_8_ * dVar31 +
               (double)ff_tx_tab_7_double._8_8_ * dVar29;
      dVar40 = (double)ff_tx_tab_7_double._40_8_ * dVar29 +
               (double)ff_tx_tab_7_double._8_8_ * dVar3 + dVar31 * (double)ff_tx_tab_7_double._24_8_
      ;
      dVar36 = -((double)ff_tx_tab_7_double._8_8_ * dVar31) +
               (double)ff_tx_tab_7_double._40_8_ * dVar3 +
               dVar29 * (double)ff_tx_tab_7_double._24_8_;
      dVar37 = (double)ff_tx_tab_7_double._8_8_ * dVar2 +
               (double)ff_tx_tab_7_double._40_8_ * dVar32 +
               dVar4 * (double)ff_tx_tab_7_double._24_8_;
      dVar35 = -((double)ff_tx_tab_7_double._24_8_ * dVar2) +
               (double)ff_tx_tab_7_double._8_8_ * dVar32 + (double)ff_tx_tab_7_double._40_8_ * dVar4
      ;
      *(double *)(lVar23 + lVar10) = dVar26 + dVar33 + dVar37;
      *(double *)(lVar23 + 8 + lVar10) = dVar27 + (dVar28 - dVar40);
      *(double *)(lVar17 * 0x20 + lVar10) = dVar26 + (dVar39 - dVar35);
      *(double *)(lVar17 * 0x20 + 8 + lVar10) = dVar27 + dVar30 + dVar25;
      *(double *)(lVar17 * 0x30 + lVar10) = dVar26 + dVar34 + dVar24;
      *(double *)(lVar17 * 0x30 + 8 + lVar10) = dVar27 + (dVar38 - dVar36);
      *(double *)(lVar17 * 0x40 + lVar10) = dVar26 + (dVar34 - dVar24);
      *(double *)(lVar17 * 0x40 + 8 + lVar10) = dVar27 + dVar38 + dVar36;
      *(double *)(lVar17 * 0x50 + lVar10) = dVar26 + dVar39 + dVar35;
      *(double *)(lVar17 * 0x50 + 8 + lVar10) = dVar27 + (dVar30 - dVar25);
      *(double *)(lVar17 * 0x60 + lVar10) = dVar26 + (dVar33 - dVar37);
      *(double *)(lVar17 * 0x60 + 8 + lVar10) = dVar27 + dVar28 + dVar40;
    } while ((int)lVar20 < iVar12);
    piVar15 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))
            (piVar15,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),0x10);
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),lVar23 + *(long *)(param_1 + 6),
             lVar23 + *(long *)(param_1 + 6),0x10);
  lVar23 = lVar17 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar23,lVar23,0x10);
  lVar23 = lVar17 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar23,lVar23,0x10);
  lVar23 = lVar17 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar23,lVar23,0x10);
  lVar23 = lVar17 * 0x50 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar23,lVar23,0x10);
  lVar17 = lVar17 * 0x60 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar17,lVar17,0x10);
  if (0 < (int)uVar9) {
    uVar14 = (ulong)uVar9;
    lVar17 = param_2 + 8;
    param_2 = param_2 + -8;
    lVar20 = 0;
    lVar1 = *(long *)(param_1 + 6);
    lVar11 = uVar14 * 0x10;
    lVar23 = uVar14 * 4 + (long)(iVar5 * 7) * 4;
    piVar13 = (int *)(lVar7 + lVar23);
    piVar15 = (int *)(lVar7 + -4 + lVar23);
    pdVar8 = pdVar22;
    do {
      pdVar16 = pdVar8 + -2;
      iVar5 = *piVar15;
      dVar25 = pdVar8[uVar14 * 2 + -1];
      iVar12 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar15 = piVar15 + -1;
      lVar20 = lVar20 + 0x10;
      dVar37 = *(double *)(lVar1 + (long)iVar5 * 0x10);
      dVar35 = *(double *)(lVar1 + 8 + (long)iVar5 * 0x10);
      dVar36 = *(double *)(lVar1 + (long)iVar12 * 0x10);
      dVar40 = *(double *)(lVar1 + 8 + (long)iVar12 * 0x10);
      *(double *)(param_2 + -8 + lVar11) = dVar35 * dVar25 - dVar37 * pdVar16[uVar14 * 2];
      *(double *)(lVar17 + lVar11) = dVar35 * pdVar16[uVar14 * 2] + dVar37 * dVar25;
      dVar25 = pdVar22[uVar14 * 2 + 1];
      *(double *)(lVar17 + -8 + lVar11) = dVar40 * dVar25 - dVar36 * pdVar22[uVar14 * 2];
      lVar17 = lVar17 + 0x10;
      pdVar8 = pdVar22 + uVar14 * 2;
      pdVar22 = pdVar22 + 2;
      *(double *)(param_2 + lVar11) = dVar40 * *pdVar8 + dVar36 * dVar25;
      param_2 = param_2 + -0x10;
      pdVar8 = pdVar16;
    } while (lVar11 != lVar20);
  }
  return;
}


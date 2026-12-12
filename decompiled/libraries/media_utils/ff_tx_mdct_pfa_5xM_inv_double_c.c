/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_5xM_inv_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double dVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  int *piVar14;
  double *pdVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  pdVar19 = *(double **)(param_1 + 4);
  piVar12 = *(int **)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 2);
  iVar2 = *piVar12;
  lVar17 = (long)iVar2;
  iVar16 = *param_1 >> 1;
  uVar10 = *param_1 >> 2;
  if (0 < iVar16) {
    param_4 = param_4 >> 3;
    piVar12 = *(int **)(piVar12 + 2);
    lVar5 = *(long *)(param_1 + 6);
    lVar11 = 0;
    lVar9 = param_3 + (lVar17 * 10 + -1) * param_4 * 8;
    do {
      lVar7 = (long)*(int *)(lVar4 + lVar11 * 4);
      lVar18 = (long)*(int *)(lVar4 + 0x10 + lVar11 * 4);
      dVar23 = *(double *)(param_3 + lVar7 * param_4 * 8);
      lVar8 = (long)*(int *)(lVar4 + 4 + lVar11 * 4);
      dVar25 = *(double *)(lVar9 + -lVar7 * param_4 * 8);
      dVar29 = *(double *)(param_3 + lVar8 * param_4 * 8);
      lVar7 = (long)*(int *)(lVar4 + 8 + lVar11 * 4);
      dVar28 = *(double *)(lVar9 + -lVar8 * param_4 * 8);
      dVar21 = dVar25 * pdVar19[1] + *pdVar19 * dVar23;
      dVar20 = dVar25 * *pdVar19 - pdVar19[1] * dVar23;
      dVar23 = *(double *)(param_3 + lVar7 * param_4 * 8);
      lVar8 = (long)*(int *)(lVar4 + 0xc + lVar11 * 4);
      lVar11 = lVar11 + 5;
      dVar25 = *(double *)(lVar9 + -lVar7 * param_4 * 8);
      dVar30 = dVar28 * pdVar19[2] - pdVar19[3] * dVar29;
      dVar1 = *(double *)(param_3 + lVar8 * param_4 * 8);
      iVar3 = *piVar12;
      piVar12 = piVar12 + 1;
      dVar22 = dVar28 * pdVar19[3] + dVar29 * pdVar19[2];
      dVar29 = *(double *)(lVar9 + -lVar8 * param_4 * 8);
      lVar8 = (long)iVar3 * 0x10;
      dVar28 = *(double *)(lVar9 + -lVar18 * param_4 * 8);
      lVar7 = lVar5 + lVar8;
      dVar24 = dVar25 * pdVar19[4] - pdVar19[5] * dVar23;
      dVar26 = dVar25 * pdVar19[5] + dVar23 * pdVar19[4];
      dVar25 = dVar29 * pdVar19[6] - dVar1 * pdVar19[7];
      dVar29 = dVar29 * pdVar19[7] + dVar1 * pdVar19[6];
      dVar23 = *(double *)(param_3 + lVar18 * param_4 * 8);
      pdVar6 = pdVar19 + 9;
      pdVar15 = pdVar19 + 8;
      pdVar19 = pdVar19 + 10;
      dVar31 = dVar28 * *pdVar15 - *pdVar6 * dVar23;
      dVar27 = dVar28 * *pdVar6 + dVar23 * *pdVar15;
      dVar23 = dVar24 + dVar25;
      dVar24 = dVar24 - dVar25;
      dVar1 = dVar26 - dVar29;
      dVar25 = dVar30 + dVar31;
      dVar30 = dVar30 - dVar31;
      dVar29 = dVar29 + dVar26;
      dVar28 = dVar22 + dVar27;
      dVar22 = dVar22 - dVar27;
      *(double *)(lVar5 + lVar8) = dVar25 + dVar20 + dVar23;
      *(double *)(lVar5 + 8 + lVar8) = dVar28 + dVar21 + dVar29;
      dVar26 = (double)ff_tx_tab_53_double._0_8_ * dVar23 -
               dVar25 * (double)ff_tx_tab_53_double._16_8_;
      dVar32 = (double)ff_tx_tab_53_double._0_8_ * dVar29 -
               dVar28 * (double)ff_tx_tab_53_double._16_8_;
      dVar28 = (double)ff_tx_tab_53_double._0_8_ * dVar28 -
               dVar29 * (double)ff_tx_tab_53_double._16_8_;
      dVar27 = (double)ff_tx_tab_53_double._0_8_ * dVar25 -
               dVar23 * (double)ff_tx_tab_53_double._16_8_;
      dVar31 = (double)ff_tx_tab_53_double._32_8_ * dVar1 -
               (double)ff_tx_tab_53_double._48_8_ * dVar22;
      dVar29 = (double)ff_tx_tab_53_double._32_8_ * dVar22 +
               (double)ff_tx_tab_53_double._48_8_ * dVar1;
      dVar23 = (double)ff_tx_tab_53_double._32_8_ * dVar24 -
               (double)ff_tx_tab_53_double._48_8_ * dVar30;
      dVar25 = (double)ff_tx_tab_53_double._32_8_ * dVar30 +
               (double)ff_tx_tab_53_double._48_8_ * dVar24;
      *(double *)(lVar17 * 0x10 + lVar7) = dVar20 + dVar27 + dVar29;
      *(double *)(lVar17 * 0x10 + 8 + lVar7) = dVar21 + (dVar28 - dVar25);
      *(double *)(lVar17 * 0x20 + lVar7) = dVar20 + (dVar26 - dVar31);
      *(double *)(lVar17 * 0x20 + 8 + lVar7) = dVar21 + dVar32 + dVar23;
      *(double *)(lVar17 * 0x30 + lVar7) = dVar26 + dVar31 + dVar20;
      *(double *)(lVar17 * 0x30 + 8 + lVar7) = (dVar32 - dVar23) + dVar21;
      *(double *)(lVar17 * 0x40 + lVar7) = dVar20 + (dVar27 - dVar29);
      *(double *)(lVar17 * 0x40 + 8 + lVar7) = dVar21 + dVar28 + dVar25;
    } while ((int)lVar11 < iVar16);
    piVar12 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))
            (piVar12,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),0x10);
  lVar9 = lVar17 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,0x10);
  lVar9 = lVar17 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,0x10);
  lVar9 = lVar17 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,0x10);
  lVar17 = lVar17 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar17,lVar17,0x10);
  if (0 < (int)uVar10) {
    uVar13 = (ulong)uVar10;
    lVar17 = param_2 + 8;
    param_2 = param_2 + -8;
    lVar7 = 0;
    lVar5 = *(long *)(param_1 + 6);
    lVar9 = uVar13 * 4 + (long)(iVar2 * 5) * 4;
    lVar11 = uVar13 * 0x10;
    piVar12 = (int *)(lVar4 + lVar9);
    piVar14 = (int *)(lVar4 + -4 + lVar9);
    pdVar6 = pdVar19;
    do {
      pdVar15 = pdVar6 + -2;
      iVar2 = *piVar14;
      dVar23 = pdVar6[uVar13 * 2 + -1];
      iVar16 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar14 = piVar14 + -1;
      lVar7 = lVar7 + 0x10;
      dVar25 = *(double *)(lVar5 + (long)iVar2 * 0x10);
      dVar29 = *(double *)(lVar5 + 8 + (long)iVar2 * 0x10);
      dVar28 = *(double *)(lVar5 + (long)iVar16 * 0x10);
      dVar1 = *(double *)(lVar5 + 8 + (long)iVar16 * 0x10);
      *(double *)(param_2 + -8 + lVar11) = dVar29 * dVar23 - dVar25 * pdVar15[uVar13 * 2];
      *(double *)(lVar17 + lVar11) = dVar29 * pdVar15[uVar13 * 2] + dVar25 * dVar23;
      dVar23 = pdVar19[uVar13 * 2 + 1];
      *(double *)(lVar17 + -8 + lVar11) = dVar1 * dVar23 - dVar28 * pdVar19[uVar13 * 2];
      lVar17 = lVar17 + 0x10;
      pdVar6 = pdVar19 + uVar13 * 2;
      pdVar19 = pdVar19 + 2;
      *(double *)(param_2 + lVar11) = dVar1 * *pdVar6 + dVar28 * dVar23;
      param_2 = param_2 + -0x10;
      pdVar6 = pdVar15;
    } while (lVar11 != lVar7);
  }
  return;
}


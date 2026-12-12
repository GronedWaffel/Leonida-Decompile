/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_3xM_inv_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  int *piVar11;
  ulong uVar12;
  int *piVar13;
  double *pdVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  
  pdVar19 = *(double **)(param_1 + 4);
  piVar11 = *(int **)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 2);
  iVar3 = *piVar11;
  lVar16 = (long)iVar3;
  iVar8 = *param_1 >> 1;
  uVar10 = *param_1 >> 2;
  if (0 < iVar8) {
    param_4 = param_4 >> 3;
    piVar11 = *(int **)(piVar11 + 2);
    lVar6 = *(long *)(param_1 + 6);
    lVar15 = 0;
    lVar9 = param_3 + (lVar16 * 6 + -1) * param_4 * 8;
    do {
      lVar17 = (long)*(int *)(lVar5 + lVar15 * 4);
      pdVar7 = pdVar19 + 5;
      dVar1 = *(double *)(param_3 + lVar17 * param_4 * 8);
      lVar18 = (long)*(int *)(lVar5 + 4 + lVar15 * 4);
      dVar2 = *(double *)(lVar9 + -lVar17 * param_4 * 8);
      dVar20 = dVar2 * *pdVar19 - dVar1 * pdVar19[1];
      dVar22 = *(double *)(param_3 + lVar18 * param_4 * 8);
      dVar21 = dVar2 * pdVar19[1] + dVar1 * *pdVar19;
      lVar17 = (long)*(int *)(lVar5 + 8 + lVar15 * 4);
      dVar1 = *(double *)(lVar9 + -lVar18 * param_4 * 8);
      lVar15 = lVar15 + 3;
      dVar24 = dVar1 * pdVar19[2] - dVar22 * pdVar19[3];
      dVar2 = *(double *)(param_3 + lVar17 * param_4 * 8);
      dVar22 = dVar1 * pdVar19[3] + dVar22 * pdVar19[2];
      pdVar14 = pdVar19 + 4;
      dVar1 = *(double *)(lVar9 + -lVar17 * param_4 * 8);
      iVar4 = *piVar11;
      piVar11 = piVar11 + 1;
      pdVar19 = pdVar19 + 6;
      lVar18 = (long)iVar4 * 0x10;
      lVar17 = lVar6 + lVar18;
      dVar25 = dVar1 * *pdVar14 - dVar2 * *pdVar7;
      dVar23 = dVar1 * *pdVar7 + dVar2 * *pdVar14;
      dVar1 = dVar25 + dVar24;
      dVar2 = dVar22 + dVar23;
      *(double *)(lVar6 + lVar18) = dVar20 + dVar1;
      *(double *)(lVar6 + 8 + lVar18) = dVar21 + dVar2;
      dVar22 = (dVar22 - dVar23) * (double)ff_tx_tab_53_double._64_8_;
      dVar23 = (dVar24 - dVar25) * (double)ff_tx_tab_53_double._72_8_;
      dVar20 = dVar20 - dVar1 * (double)ff_tx_tab_53_double._80_8_;
      dVar21 = dVar21 - dVar2 * (double)ff_tx_tab_53_double._80_8_;
      *(double *)(lVar16 * 0x10 + lVar17) = dVar22 + dVar20;
      *(double *)(lVar16 * 0x10 + 8 + lVar17) = dVar21 - dVar23;
      *(double *)(lVar16 * 0x20 + lVar17) = dVar20 - dVar22;
      *(double *)(lVar16 * 0x20 + 8 + lVar17) = dVar23 + dVar21;
    } while ((int)lVar15 < iVar8);
    piVar11 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))
            (piVar11,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),0x10);
  lVar9 = lVar16 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,0x10);
  lVar16 = lVar16 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar16,lVar16,0x10);
  if (0 < (int)uVar10) {
    uVar12 = (ulong)uVar10;
    lVar16 = param_2 + 8;
    param_2 = param_2 + -8;
    lVar17 = 0;
    lVar6 = *(long *)(param_1 + 6);
    lVar9 = uVar12 * 4 + (long)(iVar3 * 3) * 4;
    lVar15 = uVar12 * 0x10;
    piVar11 = (int *)(lVar5 + lVar9);
    piVar13 = (int *)(lVar5 + -4 + lVar9);
    pdVar7 = pdVar19;
    do {
      pdVar14 = pdVar7 + -2;
      iVar3 = *piVar13;
      dVar1 = pdVar7[uVar12 * 2 + -1];
      iVar8 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar13 = piVar13 + -1;
      lVar17 = lVar17 + 0x10;
      dVar2 = *(double *)(lVar6 + (long)iVar3 * 0x10);
      dVar22 = *(double *)(lVar6 + 8 + (long)iVar3 * 0x10);
      dVar23 = *(double *)(lVar6 + (long)iVar8 * 0x10);
      dVar20 = *(double *)(lVar6 + 8 + (long)iVar8 * 0x10);
      *(double *)(param_2 + -8 + lVar15) = dVar22 * dVar1 - dVar2 * pdVar14[uVar12 * 2];
      *(double *)(lVar16 + lVar15) = dVar22 * pdVar14[uVar12 * 2] + dVar2 * dVar1;
      dVar1 = pdVar19[uVar12 * 2 + 1];
      *(double *)(lVar16 + -8 + lVar15) = dVar20 * dVar1 - dVar23 * pdVar19[uVar12 * 2];
      lVar16 = lVar16 + 0x10;
      pdVar7 = pdVar19 + uVar12 * 2;
      pdVar19 = pdVar19 + 2;
      *(double *)(param_2 + lVar15) = dVar20 * *pdVar7 + dVar23 * dVar1;
      param_2 = param_2 + -0x10;
      pdVar7 = pdVar14;
    } while (lVar15 != lVar17);
  }
  return;
}


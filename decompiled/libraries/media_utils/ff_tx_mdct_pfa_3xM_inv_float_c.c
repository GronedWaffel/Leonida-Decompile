/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_3xM_inv_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  int *piVar10;
  ulong uVar11;
  int *piVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  pfVar18 = *(float **)(param_1 + 4);
  piVar10 = *(int **)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 2);
  iVar3 = *piVar10;
  lVar15 = (long)iVar3;
  iVar7 = *param_1 >> 1;
  uVar9 = *param_1 >> 2;
  if (0 < iVar7) {
    param_4 = param_4 >> 2;
    piVar10 = *(int **)(piVar10 + 2);
    lVar5 = *(long *)(param_1 + 6);
    lVar14 = 0;
    lVar8 = param_3 + (lVar15 * 6 + -1) * param_4 * 4;
    do {
      lVar16 = (long)*(int *)(lVar4 + lVar14 * 4);
      pfVar6 = pfVar18 + 5;
      fVar1 = *(float *)(param_3 + lVar16 * param_4 * 4);
      lVar17 = (long)*(int *)(lVar4 + 4 + lVar14 * 4);
      fVar2 = *(float *)(lVar8 + -lVar16 * param_4 * 4);
      fVar19 = fVar2 * *pfVar18 - fVar1 * pfVar18[1];
      fVar21 = *(float *)(param_3 + lVar17 * param_4 * 4);
      fVar20 = fVar2 * pfVar18[1] + fVar1 * *pfVar18;
      lVar16 = (long)*(int *)(lVar4 + 8 + lVar14 * 4);
      fVar1 = *(float *)(lVar8 + -lVar17 * param_4 * 4);
      lVar14 = lVar14 + 3;
      fVar23 = fVar1 * pfVar18[2] - fVar21 * pfVar18[3];
      fVar2 = *(float *)(param_3 + lVar16 * param_4 * 4);
      fVar21 = fVar1 * pfVar18[3] + fVar21 * pfVar18[2];
      pfVar13 = pfVar18 + 4;
      fVar1 = *(float *)(lVar8 + -lVar16 * param_4 * 4);
      lVar17 = (long)*piVar10;
      piVar10 = piVar10 + 1;
      pfVar18 = pfVar18 + 6;
      lVar16 = lVar5 + lVar17 * 8;
      fVar24 = fVar1 * *pfVar13 - fVar2 * *pfVar6;
      fVar22 = fVar1 * *pfVar6 + fVar2 * *pfVar13;
      fVar1 = fVar24 + fVar23;
      fVar2 = fVar21 + fVar22;
      *(float *)(lVar5 + lVar17 * 8) = fVar19 + fVar1;
      *(float *)(lVar5 + 4 + lVar17 * 8) = fVar20 + fVar2;
      fVar21 = (fVar21 - fVar22) * (float)ff_tx_tab_53_float._32_4_;
      fVar22 = (fVar23 - fVar24) * (float)ff_tx_tab_53_float._36_4_;
      fVar19 = fVar19 - fVar1 * (float)ff_tx_tab_53_float._40_4_;
      fVar20 = fVar20 - fVar2 * (float)ff_tx_tab_53_float._40_4_;
      *(float *)(lVar16 + lVar15 * 8) = fVar21 + fVar19;
      *(float *)(lVar16 + 4 + lVar15 * 8) = fVar20 - fVar22;
      *(float *)(lVar15 * 0x10 + lVar16) = fVar19 - fVar21;
      *(float *)(lVar15 * 0x10 + 4 + lVar16) = fVar22 + fVar20;
    } while ((int)lVar14 < iVar7);
    piVar10 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar10,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar8 = lVar15 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar8,lVar8,8);
  lVar15 = lVar15 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  if (0 < (int)uVar9) {
    uVar11 = (ulong)uVar9;
    lVar15 = param_2 + 4;
    param_2 = param_2 + -4;
    lVar16 = 0;
    lVar14 = *(long *)(param_1 + 6);
    lVar5 = uVar11 * 8;
    lVar8 = uVar11 * 4 + (long)(iVar3 * 3) * 4;
    piVar10 = (int *)(lVar4 + lVar8);
    piVar12 = (int *)(lVar4 + -4 + lVar8);
    pfVar6 = pfVar18;
    do {
      pfVar13 = pfVar6 + -2;
      iVar3 = *piVar12;
      fVar1 = pfVar6[uVar11 * 2 + -1];
      iVar7 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar12 = piVar12 + -1;
      lVar16 = lVar16 + 8;
      fVar2 = *(float *)(lVar14 + (long)iVar3 * 8);
      fVar21 = *(float *)(lVar14 + 4 + (long)iVar3 * 8);
      fVar22 = *(float *)(lVar14 + (long)iVar7 * 8);
      fVar19 = *(float *)(lVar14 + 4 + (long)iVar7 * 8);
      *(float *)(param_2 + -4 + lVar5) = fVar21 * fVar1 - fVar2 * pfVar13[uVar11 * 2];
      *(float *)(lVar15 + lVar5) = fVar21 * pfVar13[uVar11 * 2] + fVar2 * fVar1;
      fVar1 = pfVar18[uVar11 * 2 + 1];
      *(float *)(lVar15 + -4 + lVar5) = fVar19 * fVar1 - fVar22 * pfVar18[uVar11 * 2];
      lVar15 = lVar15 + 8;
      pfVar6 = pfVar18 + uVar11 * 2;
      pfVar18 = pfVar18 + 2;
      *(float *)(param_2 + lVar5) = fVar19 * *pfVar6 + fVar22 * fVar1;
      param_2 = param_2 + -8;
      pfVar6 = pfVar13;
    } while (lVar5 - lVar16 != 0);
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_5xM_inv_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  pfVar17 = *(float **)(param_1 + 4);
  piVar9 = *(int **)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 2);
  iVar1 = *piVar9;
  lVar15 = (long)iVar1;
  iVar13 = *param_1 >> 1;
  uVar7 = *param_1 >> 2;
  if (0 < iVar13) {
    param_4 = param_4 >> 2;
    piVar9 = *(int **)(piVar9 + 2);
    lVar3 = *(long *)(param_1 + 6);
    lVar8 = 0;
    lVar6 = param_3 + (lVar15 * 10 + -1) * param_4 * 4;
    do {
      lVar16 = (long)*(int *)(lVar2 + lVar8 * 4);
      lVar14 = (long)*(int *)(lVar2 + 0xc + lVar8 * 4);
      fVar21 = *(float *)(param_3 + lVar16 * param_4 * 4);
      fVar29 = *(float *)(lVar6 + -lVar16 * param_4 * 4);
      lVar16 = (long)*(int *)(lVar2 + 4 + lVar8 * 4);
      fVar24 = *(float *)(param_3 + lVar16 * param_4 * 4);
      lVar5 = (long)*(int *)(lVar2 + 8 + lVar8 * 4);
      fVar18 = fVar29 * *pfVar17 - pfVar17[1] * fVar21;
      fVar19 = fVar29 * pfVar17[1] + *pfVar17 * fVar21;
      fVar21 = *(float *)(lVar6 + -lVar16 * param_4 * 4);
      fVar29 = *(float *)(param_3 + lVar5 * param_4 * 4);
      lVar16 = (long)*(int *)(lVar2 + 0x10 + lVar8 * 4);
      lVar8 = lVar8 + 5;
      fVar23 = *(float *)(lVar6 + -lVar5 * param_4 * 4);
      fVar28 = fVar21 * pfVar17[2] - pfVar17[3] * fVar24;
      fVar22 = fVar21 * pfVar17[3] + fVar24 * pfVar17[2];
      fVar21 = *(float *)(param_3 + lVar14 * param_4 * 4);
      fVar24 = *(float *)(lVar6 + -lVar14 * param_4 * 4);
      fVar25 = *(float *)(lVar6 + -lVar16 * param_4 * 4);
      fVar20 = fVar23 * pfVar17[4] - pfVar17[5] * fVar29;
      fVar26 = fVar23 * pfVar17[5] + fVar29 * pfVar17[4];
      fVar23 = fVar24 * pfVar17[6] - fVar21 * pfVar17[7];
      fVar27 = fVar24 * pfVar17[7] + fVar21 * pfVar17[6];
      fVar21 = *(float *)(param_3 + lVar16 * param_4 * 4);
      pfVar4 = pfVar17 + 9;
      pfVar12 = pfVar17 + 8;
      lVar16 = (long)*piVar9;
      piVar9 = piVar9 + 1;
      pfVar17 = pfVar17 + 10;
      fVar29 = fVar25 * *pfVar12 - *pfVar4 * fVar21;
      fVar25 = fVar25 * *pfVar4 + fVar21 * *pfVar12;
      fVar21 = fVar28 + fVar29;
      fVar28 = fVar28 - fVar29;
      fVar29 = fVar20 + fVar23;
      fVar24 = fVar27 + fVar26;
      fVar20 = fVar20 - fVar23;
      fVar26 = fVar26 - fVar27;
      fVar23 = fVar22 + fVar25;
      fVar22 = fVar22 - fVar25;
      *(float *)(lVar3 + lVar16 * 8) = fVar21 + fVar18 + fVar29;
      *(float *)(lVar3 + 4 + lVar16 * 8) = fVar23 + fVar19 + fVar24;
      lVar16 = lVar3 + lVar16 * 8;
      fVar25 = (float)ff_tx_tab_53_float._0_4_ * fVar29 - fVar21 * (float)ff_tx_tab_53_float._8_4_;
      fVar31 = (float)ff_tx_tab_53_float._0_4_ * fVar24 - fVar23 * (float)ff_tx_tab_53_float._8_4_;
      fVar23 = (float)ff_tx_tab_53_float._0_4_ * fVar23 - fVar24 * (float)ff_tx_tab_53_float._8_4_;
      fVar27 = (float)ff_tx_tab_53_float._0_4_ * fVar21 - fVar29 * (float)ff_tx_tab_53_float._8_4_;
      fVar30 = (float)ff_tx_tab_53_float._16_4_ * fVar26 - (float)ff_tx_tab_53_float._24_4_ * fVar22
      ;
      fVar24 = (float)ff_tx_tab_53_float._16_4_ * fVar22 + (float)ff_tx_tab_53_float._24_4_ * fVar26
      ;
      fVar29 = (float)ff_tx_tab_53_float._16_4_ * fVar20 - (float)ff_tx_tab_53_float._24_4_ * fVar28
      ;
      fVar21 = (float)ff_tx_tab_53_float._16_4_ * fVar28 + (float)ff_tx_tab_53_float._24_4_ * fVar20
      ;
      *(float *)(lVar16 + lVar15 * 8) = fVar18 + fVar27 + fVar24;
      *(float *)(lVar16 + 4 + lVar15 * 8) = fVar19 + (fVar23 - fVar21);
      *(float *)(lVar15 * 0x10 + lVar16) = fVar18 + (fVar25 - fVar30);
      *(float *)(lVar15 * 0x10 + 4 + lVar16) = fVar19 + fVar31 + fVar29;
      *(float *)(lVar15 * 0x18 + lVar16) = fVar25 + fVar30 + fVar18;
      *(float *)(lVar15 * 0x18 + 4 + lVar16) = (fVar31 - fVar29) + fVar19;
      *(float *)(lVar15 * 0x20 + lVar16) = fVar18 + (fVar27 - fVar24);
      *(float *)(lVar15 * 0x20 + 4 + lVar16) = fVar19 + fVar23 + fVar21;
    } while ((int)lVar8 < iVar13);
    piVar9 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar9,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar6 = lVar15 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar6,lVar6,8);
  lVar6 = lVar15 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar6,lVar6,8);
  lVar6 = lVar15 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar6,lVar6,8);
  lVar15 = lVar15 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  if (0 < (int)uVar7) {
    uVar10 = (ulong)uVar7;
    lVar15 = param_2 + 4;
    param_2 = param_2 + -4;
    lVar16 = 0;
    lVar8 = *(long *)(param_1 + 6);
    lVar3 = uVar10 * 8;
    lVar6 = uVar10 * 4 + (long)(iVar1 * 5) * 4;
    piVar9 = (int *)(lVar2 + lVar6);
    piVar11 = (int *)(lVar2 + -4 + lVar6);
    pfVar4 = pfVar17;
    do {
      pfVar12 = pfVar4 + -2;
      iVar1 = *piVar11;
      fVar21 = pfVar4[uVar10 * 2 + -1];
      iVar13 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + -1;
      lVar16 = lVar16 + 8;
      fVar29 = *(float *)(lVar8 + (long)iVar1 * 8);
      fVar24 = *(float *)(lVar8 + 4 + (long)iVar1 * 8);
      fVar23 = *(float *)(lVar8 + (long)iVar13 * 8);
      fVar25 = *(float *)(lVar8 + 4 + (long)iVar13 * 8);
      *(float *)(param_2 + -4 + lVar3) = fVar24 * fVar21 - fVar29 * pfVar12[uVar10 * 2];
      *(float *)(lVar15 + lVar3) = fVar24 * pfVar12[uVar10 * 2] + fVar29 * fVar21;
      fVar21 = pfVar17[uVar10 * 2 + 1];
      *(float *)(lVar15 + -4 + lVar3) = fVar25 * fVar21 - fVar23 * pfVar17[uVar10 * 2];
      lVar15 = lVar15 + 8;
      pfVar4 = pfVar17 + uVar10 * 2;
      pfVar17 = pfVar17 + 2;
      *(float *)(param_2 + lVar3) = fVar25 * *pfVar4 + fVar23 * fVar21;
      param_2 = param_2 + -8;
      pfVar4 = pfVar12;
    } while (lVar3 - lVar16 != 0);
  }
  return;
}


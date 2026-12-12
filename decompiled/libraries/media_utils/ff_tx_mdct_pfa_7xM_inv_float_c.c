/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_7xM_inv_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float fVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  
  pfVar16 = *(float **)(param_1 + 4);
  piVar11 = *(int **)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 2);
  iVar2 = *piVar11;
  lVar18 = (long)iVar2;
  iVar12 = *param_1 >> 1;
  uVar6 = *param_1 >> 2;
  lVar8 = lVar18 * 0x10;
  if (0 < iVar12) {
    param_4 = param_4 >> 2;
    lVar4 = *(long *)(param_1 + 6);
    piVar11 = *(int **)(piVar11 + 2);
    lVar17 = 0;
    lVar7 = param_3 + (~(lVar18 * 2) + lVar8) * param_4 * 4;
    do {
      lVar19 = (long)*(int *)(lVar3 + 4 + lVar17 * 4);
      lVar14 = (long)*(int *)(lVar3 + lVar17 * 4);
      fVar24 = *(float *)(param_3 + lVar14 * param_4 * 4);
      fVar27 = *(float *)(param_3 + lVar19 * param_4 * 4);
      lVar15 = (long)*(int *)(lVar3 + 8 + lVar17 * 4);
      lVar20 = (long)*(int *)(lVar3 + 0xc + lVar17 * 4);
      fVar33 = *(float *)(lVar7 + -lVar19 * param_4 * 4);
      lVar19 = (long)*(int *)(lVar3 + 0x10 + lVar17 * 4);
      fVar38 = *(float *)(lVar7 + -lVar14 * param_4 * 4);
      fVar39 = *(float *)(param_3 + lVar15 * param_4 * 4);
      fVar32 = *(float *)(param_3 + lVar20 * param_4 * 4);
      fVar1 = *(float *)(param_3 + lVar19 * param_4 * 4);
      fVar28 = *(float *)(lVar7 + -lVar15 * param_4 * 4);
      lVar14 = (long)*(int *)(lVar3 + 0x14 + lVar17 * 4);
      fVar26 = *(float *)(lVar7 + -lVar20 * param_4 * 4);
      fVar23 = *(float *)(param_3 + lVar14 * param_4 * 4);
      fVar25 = *(float *)(lVar7 + -lVar14 * param_4 * 4);
      lVar14 = (long)*(int *)(lVar3 + 0x18 + lVar17 * 4);
      lVar17 = lVar17 + 7;
      fVar21 = fVar38 * *pfVar16 - pfVar16[1] * fVar24;
      fVar30 = *(float *)(param_3 + lVar14 * param_4 * 4);
      fVar22 = fVar38 * pfVar16[1] + *pfVar16 * fVar24;
      fVar24 = *(float *)(lVar7 + -lVar14 * param_4 * 4);
      fVar35 = fVar33 * pfVar16[3] + fVar27 * pfVar16[2];
      fVar29 = fVar33 * pfVar16[2] - fVar27 * pfVar16[3];
      fVar31 = fVar28 * pfVar16[4] - pfVar16[5] * fVar39;
      fVar38 = fVar28 * pfVar16[5] + pfVar16[4] * fVar39;
      fVar39 = fVar26 * pfVar16[6] - fVar32 * pfVar16[7];
      fVar32 = fVar26 * pfVar16[7] + fVar32 * pfVar16[6];
      fVar28 = fVar25 * pfVar16[10] - fVar23 * pfVar16[0xb];
      fVar27 = *(float *)(lVar7 + -lVar19 * param_4 * 4);
      lVar14 = (long)*piVar11;
      piVar11 = piVar11 + 1;
      fVar26 = fVar25 * pfVar16[0xb] + fVar23 * pfVar16[10];
      fVar33 = fVar24 * pfVar16[0xc] - fVar30 * pfVar16[0xd];
      fVar30 = fVar24 * pfVar16[0xd] + pfVar16[0xc] * fVar30;
      pfVar5 = pfVar16 + 9;
      pfVar13 = pfVar16 + 8;
      pfVar16 = pfVar16 + 0xe;
      fVar24 = fVar35 + fVar30;
      fVar23 = fVar27 * *pfVar13 - fVar1 * *pfVar5;
      fVar25 = fVar27 * *pfVar5 + *pfVar13 * fVar1;
      fVar1 = fVar29 - fVar33;
      fVar33 = fVar33 + fVar29;
      fVar27 = fVar31 + fVar28;
      fVar35 = fVar35 - fVar30;
      fVar31 = fVar31 - fVar28;
      fVar28 = fVar38 - fVar26;
      fVar38 = fVar38 + fVar26;
      fVar26 = fVar39 - fVar23;
      fVar39 = fVar39 + fVar23;
      fVar23 = fVar32 - fVar25;
      fVar32 = fVar32 + fVar25;
      *(float *)(lVar4 + lVar14 * 8) = fVar27 + fVar33 + fVar21 + fVar39;
      *(float *)(lVar4 + 4 + lVar14 * 8) = fVar32 + fVar38 + fVar24 + fVar22;
      fVar25 = -((float)ff_tx_tab_7_float._8_4_ * fVar27) -
               (-((float)ff_tx_tab_7_float._0_4_ * fVar33) +
               (float)ff_tx_tab_7_float._16_4_ * fVar39);
      fVar36 = -((float)ff_tx_tab_7_float._16_4_ * fVar38) -
               (-((float)ff_tx_tab_7_float._0_4_ * fVar32) + fVar24 * (float)ff_tx_tab_7_float._8_4_
               );
      fVar30 = -((float)ff_tx_tab_7_float._16_4_ * fVar27) -
               (-((float)ff_tx_tab_7_float._0_4_ * fVar39) + fVar33 * (float)ff_tx_tab_7_float._8_4_
               );
      fVar29 = -((float)ff_tx_tab_7_float._8_4_ * fVar39) -
               (-((float)ff_tx_tab_7_float._0_4_ * fVar27) +
               fVar33 * (float)ff_tx_tab_7_float._16_4_);
      fVar34 = -((float)ff_tx_tab_7_float._16_4_ * fVar32) -
               (-((float)ff_tx_tab_7_float._0_4_ * fVar24) + fVar38 * (float)ff_tx_tab_7_float._8_4_
               );
      fVar37 = -((float)ff_tx_tab_7_float._8_4_ * fVar32) -
               (-((float)ff_tx_tab_7_float._0_4_ * fVar38) +
               fVar24 * (float)ff_tx_tab_7_float._16_4_);
      lVar14 = lVar4 + lVar14 * 8;
      fVar33 = -((float)ff_tx_tab_7_float._4_4_ * fVar28) +
               (float)ff_tx_tab_7_float._20_4_ * fVar35 + fVar23 * (float)ff_tx_tab_7_float._12_4_;
      fVar32 = -((float)ff_tx_tab_7_float._12_4_ * fVar1) +
               (float)ff_tx_tab_7_float._20_4_ * fVar31 + (float)ff_tx_tab_7_float._4_4_ * fVar26;
      fVar24 = -((float)ff_tx_tab_7_float._12_4_ * fVar35) +
               (float)ff_tx_tab_7_float._4_4_ * fVar23 + (float)ff_tx_tab_7_float._20_4_ * fVar28;
      fVar27 = (float)ff_tx_tab_7_float._4_4_ * fVar35 +
               (float)ff_tx_tab_7_float._20_4_ * fVar23 + fVar28 * (float)ff_tx_tab_7_float._12_4_;
      fVar39 = (float)ff_tx_tab_7_float._20_4_ * fVar26 +
               (float)ff_tx_tab_7_float._4_4_ * fVar1 + fVar31 * (float)ff_tx_tab_7_float._12_4_;
      fVar38 = -((float)ff_tx_tab_7_float._4_4_ * fVar31) +
               (float)ff_tx_tab_7_float._20_4_ * fVar1 + fVar26 * (float)ff_tx_tab_7_float._12_4_;
      *(float *)(lVar14 + lVar18 * 8) = fVar21 + fVar25 + fVar27;
      *(float *)(lVar14 + 4 + lVar18 * 8) = fVar22 + (fVar34 - fVar39);
      *(float *)(lVar8 + lVar14) = fVar21 + (fVar30 - fVar24);
      *(float *)(lVar8 + 4 + lVar14) = fVar22 + fVar36 + fVar32;
      *(float *)(lVar18 * 0x18 + lVar14) = fVar21 + fVar29 + fVar33;
      *(float *)(lVar18 * 0x18 + 4 + lVar14) = fVar22 + (fVar37 - fVar38);
      *(float *)(lVar18 * 0x20 + lVar14) = fVar21 + (fVar29 - fVar33);
      *(float *)(lVar18 * 0x20 + 4 + lVar14) = fVar22 + fVar37 + fVar38;
      *(float *)(lVar18 * 0x28 + lVar14) = fVar21 + fVar30 + fVar24;
      *(float *)(lVar18 * 0x28 + 4 + lVar14) = fVar22 + (fVar36 - fVar32);
      *(float *)(lVar18 * 0x30 + lVar14) = fVar21 + (fVar25 - fVar27);
      *(float *)(lVar18 * 0x30 + 4 + lVar14) = fVar22 + fVar34 + fVar39;
    } while ((int)lVar17 < iVar12);
    piVar11 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar11,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar7 = lVar18 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar7,lVar7,8);
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),lVar8 + *(long *)(param_1 + 6),
             lVar8 + *(long *)(param_1 + 6),8);
  lVar8 = lVar18 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar8,lVar8,8);
  lVar8 = lVar18 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar8,lVar8,8);
  lVar8 = lVar18 * 0x28 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar8,lVar8,8);
  lVar8 = lVar18 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar8,lVar8,8);
  if (0 < (int)uVar6) {
    uVar10 = (ulong)uVar6;
    lVar8 = param_2 + 4;
    param_2 = param_2 + -4;
    lVar17 = 0;
    lVar7 = uVar10 * 8;
    lVar4 = *(long *)(param_1 + 6);
    lVar18 = uVar10 * 4 + (long)(iVar2 * 7) * 4;
    piVar9 = (int *)(lVar3 + lVar18);
    piVar11 = (int *)(lVar3 + -4 + lVar18);
    pfVar5 = pfVar16;
    do {
      pfVar13 = pfVar5 + -2;
      iVar2 = *piVar11;
      fVar24 = pfVar5[uVar10 * 2 + -1];
      iVar12 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + -1;
      lVar17 = lVar17 + 8;
      fVar27 = *(float *)(lVar4 + (long)iVar2 * 8);
      fVar33 = *(float *)(lVar4 + 4 + (long)iVar2 * 8);
      fVar38 = *(float *)(lVar4 + (long)iVar12 * 8);
      fVar39 = *(float *)(lVar4 + 4 + (long)iVar12 * 8);
      *(float *)(param_2 + -4 + lVar7) = fVar33 * fVar24 - fVar27 * pfVar13[uVar10 * 2];
      *(float *)(lVar8 + lVar7) = fVar33 * pfVar13[uVar10 * 2] + fVar27 * fVar24;
      fVar24 = pfVar16[uVar10 * 2 + 1];
      *(float *)(lVar8 + -4 + lVar7) = fVar39 * fVar24 - fVar38 * pfVar16[uVar10 * 2];
      lVar8 = lVar8 + 8;
      pfVar5 = pfVar16 + uVar10 * 2;
      pfVar16 = pfVar16 + 2;
      *(float *)(param_2 + lVar7) = fVar39 * *pfVar5 + fVar38 * fVar24;
      param_2 = param_2 + -8;
      pfVar5 = pfVar13;
    } while (lVar7 - lVar17 != 0);
  }
  return;
}


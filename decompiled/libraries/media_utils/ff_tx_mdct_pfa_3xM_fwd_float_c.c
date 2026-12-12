/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_3xM_fwd_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  uVar11 = _UNK_005e4a4c;
  lVar5 = *(long *)(param_1 + 4);
  piVar6 = *(int **)(param_1 + 8);
  iVar2 = *param_1;
  lVar7 = *(long *)(param_1 + 2);
  iVar3 = *piVar6;
  lVar23 = (long)iVar3;
  iVar8 = iVar3 * 3;
  if (lVar23 < 1) {
    lVar14 = *(long *)(param_1 + 6);
  }
  else {
    lVar20 = *(long *)(piVar6 + 2);
    lVar14 = *(long *)(param_1 + 6);
    puVar21 = (uint *)(lVar7 + 8);
    iVar9 = iVar3 * 9;
    lVar19 = 0;
    iVar10 = iVar3 * 0xf;
    do {
      uVar4 = puVar21[-2];
      fVar25 = *(float *)(param_3 + (long)(int)(uVar4 + iVar8) * 4);
      uVar12 = ~uVar4;
      if ((int)uVar4 < iVar8) {
        fVar25 = *(float *)(param_3 + (long)(int)(iVar8 + uVar12) * 4) - fVar25;
        fVar27 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar4 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar12 + iVar9) * 4)) ^ uVar11);
      }
      else {
        fVar27 = *(float *)(param_3 + (ulong)(uVar4 + iVar3 * -3) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar12 + iVar9) * 4);
        fVar25 = (float)((uint)(fVar25 + *(float *)(param_3 + (long)(int)(iVar10 + uVar12) * 4)) ^
                        uVar11);
      }
      uVar12 = puVar21[-1];
      fVar32 = *(float *)(param_3 + (long)(int)(uVar12 + iVar8) * 4);
      uVar17 = ~uVar12;
      if ((int)uVar12 < iVar8) {
        fVar32 = *(float *)(param_3 + (long)(int)(iVar8 + uVar17) * 4) - fVar32;
        fVar28 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar12 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar17 + iVar9) * 4)) ^ uVar11);
      }
      else {
        fVar28 = *(float *)(param_3 + (ulong)(uVar12 + iVar3 * -3) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar17 + iVar9) * 4);
        fVar32 = (float)((uint)(fVar32 + *(float *)(param_3 + (long)(int)(iVar10 + uVar17) * 4)) ^
                        uVar11);
      }
      uVar17 = *puVar21;
      fVar29 = *(float *)(param_3 + (long)(int)(uVar17 + iVar8) * 4);
      uVar18 = ~uVar17;
      if ((int)uVar17 < iVar8) {
        fVar29 = *(float *)(param_3 + (long)(int)(iVar8 + uVar18) * 4) - fVar29;
        fVar31 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar17 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar18 + iVar9) * 4)) ^ uVar11);
      }
      else {
        fVar31 = *(float *)(param_3 + (ulong)(uVar17 + iVar3 * -3) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar18 + iVar9) * 4);
        fVar29 = (float)((uint)(fVar29 + *(float *)(param_3 + (long)(int)(iVar10 + uVar18) * 4)) ^
                        uVar11);
      }
      puVar21 = puVar21 + 3;
      fVar26 = *(float *)(lVar5 + 4 + (long)((int)uVar4 >> 1) * 8);
      fVar33 = *(float *)(lVar5 + (long)((int)uVar4 >> 1) * 8);
      fVar30 = fVar25 * fVar33 - fVar26 * fVar27;
      fVar1 = *(float *)(lVar5 + 4 + (long)((int)uVar12 >> 1) * 8);
      fVar26 = fVar25 * fVar26 + fVar33 * fVar27;
      fVar25 = *(float *)(lVar5 + (long)((int)uVar12 >> 1) * 8);
      fVar33 = fVar32 * fVar25 - fVar1 * fVar28;
      fVar27 = *(float *)(lVar5 + 4 + (long)((int)uVar17 >> 1) * 8);
      fVar28 = fVar32 * fVar1 + fVar28 * fVar25;
      fVar25 = *(float *)(lVar5 + (long)((int)uVar17 >> 1) * 8);
      lVar13 = (long)*(int *)(lVar20 + lVar19 * 4);
      lVar19 = lVar19 + 1;
      lVar22 = lVar14 + lVar13 * 8;
      fVar32 = fVar29 * fVar25 - fVar31 * fVar27;
      fVar29 = fVar29 * fVar27 + fVar31 * fVar25;
      fVar25 = fVar33 + fVar32;
      fVar27 = fVar28 + fVar29;
      *(float *)(lVar14 + lVar13 * 8) = fVar26 + fVar27;
      *(float *)(lVar14 + 4 + lVar13 * 8) = fVar30 + fVar25;
      fVar32 = (fVar33 - fVar32) * (float)ff_tx_tab_53_float._32_4_;
      fVar28 = (fVar28 - fVar29) * (float)ff_tx_tab_53_float._36_4_;
      fVar25 = (float)ff_tx_tab_53_float._40_4_ * fVar25;
      fVar26 = fVar26 - (float)ff_tx_tab_53_float._40_4_ * fVar27;
      *(float *)(lVar22 + lVar23 * 8) = fVar32 + fVar26;
      fVar30 = fVar30 - fVar25;
      *(float *)(lVar22 + 4 + lVar23 * 8) = fVar30 - fVar28;
      *(float *)(lVar23 * 0x10 + lVar22) = fVar26 - fVar32;
      *(float *)(lVar23 * 0x10 + 4 + lVar22) = fVar28 + fVar30;
    } while (lVar23 != lVar19);
  }
  (**(code **)(param_1 + 10))(piVar6,lVar14,lVar14,8);
  lVar14 = lVar23 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar14,lVar14,8);
  lVar23 = lVar23 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar23,lVar23,8);
  if (0 < iVar2 >> 2) {
    param_4 = param_4 >> 2;
    uVar15 = (ulong)(uint)(iVar2 >> 2);
    lVar14 = (uVar15 * 8 + 4) * param_4;
    lVar20 = param_4 * uVar15;
    lVar19 = (uVar15 * 2 + -2) * param_4;
    lVar22 = (uVar15 * 8 + -4) * param_4;
    lVar7 = lVar7 + (long)iVar8 * 4;
    lVar23 = *(long *)(param_1 + 6);
    uVar16 = uVar15;
    do {
      lVar24 = (long)*(int *)(lVar7 + uVar16 * 4);
      lVar13 = (long)*(int *)(lVar7 + -4 + uVar15 * 4);
      fVar25 = *(float *)(lVar23 + 4 + lVar24 * 8);
      fVar27 = *(float *)(lVar23 + lVar24 * 8);
      fVar32 = *(float *)(lVar23 + lVar13 * 8);
      fVar28 = *(float *)(lVar23 + 4 + lVar13 * 8);
      *(float *)(param_2 + lVar22) =
           fVar27 * *(float *)(lVar5 + 4 + uVar16 * 8) - fVar25 * *(float *)(lVar5 + uVar16 * 8);
      lVar22 = lVar22 + param_4 * -8;
      lVar13 = uVar16 * 8;
      lVar24 = uVar16 * 8;
      uVar16 = uVar16 + 1;
      *(float *)(param_2 + lVar20 * 8) =
           fVar27 * *(float *)(lVar5 + lVar24) + fVar25 * *(float *)(lVar5 + 4 + lVar13);
      lVar20 = lVar20 + param_4;
      *(float *)(param_2 + lVar14) =
           fVar32 * *(float *)(lVar5 + -4 + uVar15 * 8) -
           fVar28 * *(float *)(lVar5 + -8 + uVar15 * 8);
      lVar14 = lVar14 + param_4 * 8;
      *(float *)(param_2 + lVar19 * 4) =
           fVar32 * *(float *)(lVar5 + -8 + uVar15 * 8) +
           fVar28 * *(float *)(lVar5 + -4 + uVar15 * 8);
      lVar19 = lVar19 + param_4 * -2;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  return;
}


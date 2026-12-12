/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_3xM_inv_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int *piVar31;
  
  piVar31 = *(int **)(param_1 + 4);
  piVar12 = *(int **)(param_1 + 8);
  lVar29 = *(long *)(param_1 + 2);
  iVar3 = *piVar12;
  lVar15 = (long)iVar3;
  iVar21 = *param_1 >> 1;
  uVar18 = *param_1 >> 2;
  if (0 < iVar21) {
    param_4 = param_4 >> 2;
    piVar12 = *(int **)(piVar12 + 2);
    lVar17 = param_3 + (lVar15 * 6 + -1) * param_4 * 4;
    lVar5 = *(long *)(param_1 + 6);
    lVar11 = 0;
    do {
      piVar20 = piVar31 + 1;
      piVar7 = piVar31 + 3;
      piVar22 = piVar31 + 2;
      lVar9 = (long)*(int *)(lVar29 + lVar11 * 4);
      lVar10 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar30 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      iVar4 = *piVar31;
      lVar9 = (long)*(int *)(lVar29 + 4 + lVar11 * 4);
      lVar27 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar26 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      piVar1 = piVar31 + 5;
      piVar2 = piVar31 + 4;
      piVar31 = piVar31 + 6;
      lVar9 = (long)*(int *)(lVar29 + 8 + lVar11 * 4);
      lVar16 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar9 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      iVar25 = (int)((ulong)(*piVar22 * lVar27 + 0x40000000 + *piVar7 * lVar26) >> 0x1f);
      lVar28 = (long)*piVar12;
      iVar8 = (int)((*piVar22 * lVar26 - *piVar7 * lVar27) + 0x40000000U >> 0x1f);
      piVar12 = piVar12 + 1;
      iVar13 = (int)((ulong)(*piVar2 * lVar16 + 0x40000000 + *piVar1 * lVar9) >> 0x1f);
      iVar14 = iVar13 + iVar25;
      iVar23 = (int)((*piVar2 * lVar9 - *piVar1 * lVar16) + 0x40000000U >> 0x1f);
      iVar24 = iVar23 + iVar8;
      iVar6 = (int)((ulong)(iVar4 * lVar10 + 0x40000000 + *piVar20 * lVar30) >> 0x1f);
      iVar4 = (int)((iVar4 * lVar30 - *piVar20 * lVar10) + 0x40000000U >> 0x1f);
      *(int *)(lVar5 + lVar28 * 8) = iVar24 + iVar4;
      *(int *)(lVar5 + 4 + lVar28 * 8) = iVar14 + iVar6;
      lVar9 = lVar5 + lVar28 * 8;
      lVar26 = (long)(iVar25 - iVar13) * (long)(int)ff_tx_tab_53_int32._32_4_;
      lVar10 = (long)iVar24 * (long)(int)ff_tx_tab_53_int32._40_4_;
      lVar27 = (long)(int)ff_tx_tab_53_int32._40_4_ * (long)iVar14;
      lVar16 = (long)(iVar8 - iVar23) * (long)(int)ff_tx_tab_53_int32._36_4_;
      *(int *)(lVar9 + lVar15 * 8) = iVar4 - (int)((ulong)(lVar26 + 0x40000000 + lVar10) >> 0x1f);
      *(int *)(lVar9 + 4 + lVar15 * 8) = iVar6 - (int)((lVar27 - lVar16) + 0x40000000U >> 0x1f);
      *(int *)(lVar15 * 0x10 + lVar9) = iVar4 - (int)((lVar10 - lVar26) + 0x40000000U >> 0x1f);
      *(int *)(lVar15 * 0x10 + 4 + lVar9) =
           iVar6 - (int)((ulong)(lVar16 + 0x40000000 + lVar27) >> 0x1f);
      lVar11 = lVar11 + 3;
    } while ((int)lVar11 < iVar21);
    piVar12 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar12,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar17 = lVar15 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar17,lVar17,8);
  lVar15 = lVar15 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  if (0 < (int)uVar18) {
    lVar11 = *(long *)(param_1 + 6);
    uVar19 = (ulong)uVar18;
    lVar15 = param_2 + 4;
    lVar9 = 0;
    lVar5 = uVar19 * 8;
    lVar17 = uVar19 * 4 + (long)(iVar3 * 3) * 4;
    piVar12 = (int *)(lVar29 + lVar17);
    piVar20 = (int *)(lVar29 + -4 + lVar17);
    lVar29 = param_2 + -4;
    piVar7 = piVar31;
    do {
      piVar22 = piVar7 + -2;
      iVar3 = *piVar20;
      iVar21 = piVar7[uVar19 * 2 + -1];
      iVar4 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar20 = piVar20 + -1;
      lVar9 = lVar9 + 8;
      lVar26 = (long)*(int *)(lVar11 + 4 + (long)iVar3 * 8);
      lVar17 = (long)*(int *)(lVar11 + (long)iVar3 * 8);
      lVar16 = (long)*(int *)(lVar11 + 4 + (long)iVar4 * 8);
      lVar10 = (long)*(int *)(lVar11 + (long)iVar4 * 8);
      *(int *)(lVar29 + -4 + lVar5) =
           (int)((iVar21 * lVar26 - piVar22[uVar19 * 2] * lVar17) + 0x40000000U >> 0x1f);
      *(int *)(lVar15 + lVar5) =
           (int)((ulong)(iVar21 * lVar17 + 0x40000000 + piVar22[uVar19 * 2] * lVar26) >> 0x1f);
      iVar3 = piVar31[uVar19 * 2 + 1];
      *(int *)(lVar15 + -4 + lVar5) =
           (int)((iVar3 * lVar16 - piVar31[uVar19 * 2] * lVar10) + 0x40000000U >> 0x1f);
      lVar15 = lVar15 + 8;
      piVar7 = piVar31 + uVar19 * 2;
      piVar31 = piVar31 + 2;
      *(int *)(lVar29 + lVar5) =
           (int)((ulong)(iVar3 * lVar10 + 0x40000000 + *piVar7 * lVar16) >> 0x1f);
      lVar29 = lVar29 + -8;
      piVar7 = piVar22;
    } while (lVar5 - lVar9 != 0);
  }
  return;
}


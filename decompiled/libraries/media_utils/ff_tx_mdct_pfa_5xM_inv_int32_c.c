/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_5xM_inv_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  int *piVar27;
  long lVar28;
  ulong uVar29;
  int *piVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  long lVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  int *piVar43;
  int *piStack_88;
  
  piVar43 = *(int **)(param_1 + 4);
  piVar30 = *(int **)(param_1 + 8);
  lVar20 = *(long *)(param_1 + 2);
  iVar5 = *piVar30;
  lVar38 = (long)iVar5;
  iVar11 = *param_1 >> 1;
  uVar40 = *param_1 >> 2;
  if (0 < iVar11) {
    param_4 = param_4 >> 2;
    lVar17 = param_3 + (lVar38 * 10 + -1) * param_4 * 4;
    lVar7 = *(long *)(param_1 + 6);
    lVar10 = 0;
    piStack_88 = *(int **)(piVar30 + 2);
    do {
      iVar35 = piVar43[1];
      iVar6 = *piVar43;
      lVar9 = (long)*(int *)(lVar20 + lVar10 * 4);
      lVar23 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar12 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      piVar30 = piVar43 + 3;
      piVar27 = piVar43 + 2;
      lVar9 = (long)*(int *)(lVar20 + 4 + lVar10 * 4);
      lVar13 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar24 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      lVar9 = (long)*(int *)(lVar20 + 8 + lVar10 * 4);
      piVar8 = piVar43 + 4;
      lVar14 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar25 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      piVar32 = piVar43 + 5;
      piVar1 = piVar43 + 7;
      piVar2 = piVar43 + 6;
      lVar9 = (long)*(int *)(lVar20 + 0xc + lVar10 * 4);
      lVar15 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar26 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      lVar9 = (long)*(int *)(lVar20 + 0x10 + lVar10 * 4);
      piVar3 = piVar43 + 9;
      piVar4 = piVar43 + 8;
      piVar43 = piVar43 + 10;
      lVar16 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar28 = (long)*(int *)(lVar17 + -lVar9 * param_4 * 4);
      iVar34 = (int)((*piVar8 * lVar25 - *piVar32 * lVar14) + 0x40000000U >> 0x1f);
      iVar18 = (int)((*piVar2 * lVar26 - *piVar1 * lVar15) + 0x40000000U >> 0x1f);
      iVar19 = iVar18 + iVar34;
      iVar31 = (int)((ulong)(*piVar27 * lVar13 + 0x40000000 + *piVar30 * lVar24) >> 0x1f);
      lVar9 = (long)*piStack_88;
      iVar33 = (int)((*piVar27 * lVar24 - *piVar30 * lVar13) + 0x40000000U >> 0x1f);
      iVar41 = (int)((ulong)(*piVar8 * lVar14 + 0x40000000 + *piVar32 * lVar25) >> 0x1f);
      iVar21 = (int)((ulong)(*piVar2 * lVar15 + 0x40000000 + *piVar1 * lVar26) >> 0x1f);
      iVar22 = iVar21 + iVar41;
      iVar42 = (int)((ulong)(*piVar4 * lVar16 + 0x40000000 + *piVar3 * lVar28) >> 0x1f);
      iVar39 = iVar42 + iVar31;
      iVar36 = (int)((*piVar4 * lVar28 - *piVar3 * lVar16) + 0x40000000U >> 0x1f);
      iVar37 = iVar36 + iVar33;
      lVar15 = (long)(iVar31 - iVar42);
      iVar31 = (int)((iVar6 * lVar12 - iVar35 * lVar23) + 0x40000000U >> 0x1f);
      *(int *)(lVar7 + lVar9 * 8) = iVar37 + iVar31 + iVar19;
      iVar35 = (int)((ulong)(iVar6 * lVar23 + 0x40000000 + iVar35 * lVar12) >> 0x1f);
      *(int *)(lVar7 + 4 + lVar9 * 8) = iVar39 + iVar35 + iVar22;
      lVar16 = (long)(int)ff_tx_tab_53_int32._0_4_;
      lVar23 = (long)(int)ff_tx_tab_53_int32._8_4_;
      lVar13 = (long)(int)ff_tx_tab_53_int32._24_4_;
      iVar42 = (int)((iVar37 * lVar16 - iVar19 * lVar23) + 0x40000000U >> 0x1f) + iVar31;
      iVar31 = (int)((lVar16 * iVar19 - lVar23 * iVar37) + 0x40000000U >> 0x1f) + iVar31;
      lVar24 = (long)(int)ff_tx_tab_53_int32._16_4_;
      lVar25 = (long)(iVar41 - iVar21);
      lVar12 = (long)(iVar33 - iVar36);
      lVar14 = (long)(iVar34 - iVar18);
      iVar21 = (int)((lVar25 * lVar24 - lVar15 * lVar13) + 0x40000000U >> 0x1f);
      lVar9 = lVar7 + lVar9 * 8;
      iVar6 = (int)((ulong)(lVar15 * lVar24 + 0x40000000 + lVar25 * lVar13) >> 0x1f);
      iVar34 = (int)((lVar16 * iVar39 - lVar23 * iVar22) + 0x40000000U >> 0x1f) + iVar35;
      *(int *)(lVar9 + lVar38 * 8) = iVar42 + iVar6;
      iVar35 = (int)((lVar16 * iVar22 - lVar23 * iVar39) + 0x40000000U >> 0x1f) + iVar35;
      iVar19 = (int)((ulong)(lVar12 * lVar24 + 0x40000000 + lVar14 * lVar13) >> 0x1f);
      *(int *)(lVar9 + 4 + lVar38 * 8) = iVar34 - iVar19;
      *(int *)(lVar38 * 0x10 + lVar9) = iVar31 - iVar21;
      iVar18 = (int)((lVar14 * lVar24 - lVar12 * lVar13) + 0x40000000U >> 0x1f);
      *(int *)(lVar38 * 0x10 + 4 + lVar9) = iVar35 + iVar18;
      *(int *)(lVar38 * 0x18 + lVar9) = iVar31 + iVar21;
      *(int *)(lVar38 * 0x18 + 4 + lVar9) = iVar35 - iVar18;
      *(int *)(lVar38 * 0x20 + lVar9) = iVar42 - iVar6;
      *(int *)(lVar38 * 0x20 + 4 + lVar9) = iVar34 + iVar19;
      lVar10 = lVar10 + 5;
      piStack_88 = piStack_88 + 1;
    } while ((int)lVar10 < iVar11);
    piVar30 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar30,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar17 = lVar38 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar17,lVar17,8);
  lVar17 = lVar38 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar17,lVar17,8);
  lVar17 = lVar38 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar17,lVar17,8);
  lVar38 = lVar38 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar38,lVar38,8);
  if (0 < (int)uVar40) {
    lVar10 = *(long *)(param_1 + 6);
    uVar29 = (ulong)uVar40;
    lVar38 = param_2 + 4;
    lVar9 = 0;
    lVar7 = uVar29 * 8;
    lVar17 = uVar29 * 4 + (long)(iVar5 * 5) * 4;
    piVar27 = (int *)(lVar20 + lVar17);
    piVar30 = (int *)(lVar20 + -4 + lVar17);
    lVar20 = param_2 + -4;
    piVar8 = piVar43;
    do {
      piVar32 = piVar8 + -2;
      iVar5 = *piVar30;
      iVar11 = piVar8[uVar29 * 2 + -1];
      iVar35 = *piVar27;
      piVar27 = piVar27 + 1;
      piVar30 = piVar30 + -1;
      lVar9 = lVar9 + 8;
      lVar17 = (long)*(int *)(lVar10 + 4 + (long)iVar5 * 8);
      lVar14 = (long)*(int *)(lVar10 + (long)iVar5 * 8);
      lVar13 = (long)*(int *)(lVar10 + 4 + (long)iVar35 * 8);
      lVar12 = (long)*(int *)(lVar10 + (long)iVar35 * 8);
      *(int *)(lVar20 + -4 + lVar7) =
           (int)((iVar11 * lVar17 - piVar32[uVar29 * 2] * lVar14) + 0x40000000U >> 0x1f);
      *(int *)(lVar38 + lVar7) =
           (int)((ulong)(iVar11 * lVar14 + 0x40000000 + piVar32[uVar29 * 2] * lVar17) >> 0x1f);
      iVar5 = piVar43[uVar29 * 2 + 1];
      *(int *)(lVar38 + -4 + lVar7) =
           (int)((iVar5 * lVar13 - piVar43[uVar29 * 2] * lVar12) + 0x40000000U >> 0x1f);
      lVar38 = lVar38 + 8;
      piVar8 = piVar43 + uVar29 * 2;
      piVar43 = piVar43 + 2;
      *(int *)(lVar20 + lVar7) =
           (int)((ulong)(iVar5 * lVar12 + 0x40000000 + *piVar8 * lVar13) >> 0x1f);
      lVar20 = lVar20 + -8;
      piVar8 = piVar32;
    } while (lVar7 - lVar9 != 0);
  }
  return;
}


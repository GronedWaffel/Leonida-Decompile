/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_3xM_fwd_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  uint *puVar34;
  long lVar35;
  long lVar36;
  int iVar37;
  long lVar38;
  int iVar39;
  
  lVar4 = *(long *)(param_1 + 4);
  piVar5 = *(int **)(param_1 + 8);
  iVar1 = *param_1;
  lVar6 = *(long *)(param_1 + 2);
  iVar2 = *piVar5;
  lVar36 = (long)iVar2;
  iVar7 = iVar2 * 3;
  if (lVar36 < 1) {
    lVar15 = *(long *)(param_1 + 6);
  }
  else {
    lVar29 = *(long *)(piVar5 + 2);
    lVar15 = *(long *)(param_1 + 6);
    iVar8 = iVar2 * 9;
    puVar34 = (uint *)(lVar6 + 8);
    lVar35 = 0;
    iVar9 = iVar2 * 0xf;
    do {
      uVar3 = puVar34[-2];
      uVar18 = ~uVar3;
      iVar25 = *(int *)(param_3 + (long)(int)(uVar3 + iVar7) * 4);
      iVar20 = *(int *)(param_3 + (long)(int)(iVar8 + uVar18) * 4);
      if ((int)uVar3 < iVar7) {
        iVar25 = *(int *)(param_3 + (long)(int)(uVar18 + iVar7) * 4) - iVar25;
        iVar20 = -(iVar20 + *(int *)(param_3 + (long)(int)(uVar3 + iVar8) * 4));
      }
      else {
        iVar20 = *(int *)(param_3 + (ulong)(uVar3 + iVar2 * -3) * 4) - iVar20;
        iVar25 = -(iVar25 + *(int *)(param_3 + (long)(int)(uVar18 + iVar9) * 4));
      }
      uVar18 = puVar34[-1];
      uVar19 = ~uVar18;
      iVar30 = *(int *)(param_3 + (long)(int)(uVar18 + iVar7) * 4);
      iVar10 = *(int *)(param_3 + (long)(int)(iVar8 + uVar19) * 4);
      if ((int)uVar18 < iVar7) {
        iVar30 = *(int *)(param_3 + (long)(int)(uVar19 + iVar7) * 4) - iVar30;
        iVar10 = -(iVar10 + *(int *)(param_3 + (long)(int)(uVar18 + iVar8) * 4));
      }
      else {
        iVar30 = -(iVar30 + *(int *)(param_3 + (long)(int)(uVar19 + iVar9) * 4));
        iVar10 = *(int *)(param_3 + (ulong)(uVar18 + iVar2 * -3) * 4) - iVar10;
      }
      lVar22 = (long)(iVar25 + 0x20 >> 6);
      lVar26 = (long)(iVar20 + 0x20 >> 6);
      lVar14 = (long)*(int *)(lVar4 + (long)((int)uVar3 >> 1) * 8);
      lVar12 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar3 >> 1) * 8);
      lVar28 = (long)(iVar30 + 0x20 >> 6);
      lVar33 = (long)(iVar10 + 0x20 >> 6);
      lVar23 = (long)*(int *)(lVar4 + (long)((int)uVar18 >> 1) * 8);
      lVar13 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar18 >> 1) * 8);
      uVar3 = *puVar34;
      uVar18 = ~uVar3;
      iVar25 = *(int *)(param_3 + (long)(int)(uVar3 + iVar7) * 4);
      iVar20 = *(int *)(param_3 + (long)(int)(iVar8 + uVar18) * 4);
      if ((int)uVar3 < iVar7) {
        iVar25 = *(int *)(param_3 + (long)(int)(uVar18 + iVar7) * 4) - iVar25;
        iVar20 = -(iVar20 + *(int *)(param_3 + (long)(int)(uVar3 + iVar8) * 4));
      }
      else {
        iVar20 = *(int *)(param_3 + (ulong)(uVar3 + iVar2 * -3) * 4) - iVar20;
        iVar25 = -(iVar25 + *(int *)(param_3 + (long)(int)(uVar18 + iVar9) * 4));
      }
      puVar34 = puVar34 + 3;
      lVar38 = (long)(iVar25 + 0x20 >> 6);
      lVar21 = (long)(iVar20 + 0x20 >> 6);
      lVar31 = (long)*(int *)(lVar4 + (long)((int)uVar3 >> 1) * 8);
      lVar11 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar3 >> 1) * 8);
      lVar32 = (long)*(int *)(lVar29 + lVar35 * 4);
      iVar24 = (int)((lVar23 * lVar28 - lVar13 * lVar33) + 0x40000000U >> 0x1f);
      lVar35 = lVar35 + 1;
      iVar39 = (int)((lVar31 * lVar38 - lVar11 * lVar21) + 0x40000000U >> 0x1f);
      iVar37 = iVar24 + iVar39;
      iVar27 = (int)((ulong)(lVar23 * lVar33 + 0x40000000 + lVar13 * lVar28) >> 0x1f);
      iVar30 = (int)((ulong)(lVar31 * lVar21 + 0x40000000 + lVar11 * lVar38) >> 0x1f);
      iVar10 = iVar30 + iVar27;
      iVar25 = (int)((ulong)(lVar14 * lVar26 + 0x40000000 + lVar12 * lVar22) >> 0x1f);
      *(int *)(lVar15 + lVar32 * 8) = iVar10 + iVar25;
      iVar20 = (int)((lVar14 * lVar22 - lVar12 * lVar26) + 0x40000000U >> 0x1f);
      *(int *)(lVar15 + 4 + lVar32 * 8) = iVar37 + iVar20;
      lVar12 = lVar15 + lVar32 * 8;
      lVar14 = (long)(iVar24 - iVar39) * (long)(int)ff_tx_tab_53_int32._32_4_;
      lVar22 = (long)(iVar27 - iVar30) * (long)(int)ff_tx_tab_53_int32._36_4_;
      lVar13 = (long)iVar10 * (long)(int)ff_tx_tab_53_int32._40_4_;
      lVar23 = (long)(int)ff_tx_tab_53_int32._40_4_ * (long)iVar37;
      *(int *)(lVar12 + lVar36 * 8) = iVar25 - (int)((ulong)(lVar14 + 0x40000000 + lVar13) >> 0x1f);
      *(int *)(lVar12 + 4 + lVar36 * 8) = iVar20 - (int)((lVar23 - lVar22) + 0x40000000U >> 0x1f);
      *(int *)(lVar36 * 0x10 + lVar12) = iVar25 - (int)((lVar13 - lVar14) + 0x40000000U >> 0x1f);
      *(int *)(lVar36 * 0x10 + 4 + lVar12) =
           iVar20 - (int)((ulong)(lVar22 + 0x40000000 + lVar23) >> 0x1f);
    } while (lVar36 != lVar35);
  }
  (**(code **)(param_1 + 10))(piVar5,lVar15,lVar15,8);
  lVar15 = lVar36 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,8);
  lVar36 = lVar36 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar36,lVar36,8);
  if (0 < iVar1 >> 2) {
    uVar16 = (ulong)(uint)(iVar1 >> 2);
    param_4 = param_4 >> 2;
    lVar15 = (uVar16 * 8 + 4) * param_4;
    lVar29 = param_4 * uVar16;
    lVar35 = (uVar16 * 2 + -2) * param_4;
    lVar12 = (uVar16 * 8 + -4) * param_4;
    lVar6 = lVar6 + (long)iVar7 * 4;
    lVar36 = *(long *)(param_1 + 6);
    uVar17 = uVar16;
    do {
      lVar14 = (long)*(int *)(lVar6 + uVar17 * 4);
      lVar13 = (long)*(int *)(lVar6 + -4 + uVar16 * 4);
      lVar22 = (long)*(int *)(lVar36 + lVar14 * 8);
      lVar23 = (long)*(int *)(lVar36 + 4 + lVar14 * 8);
      lVar26 = (long)*(int *)(lVar36 + 4 + lVar13 * 8);
      lVar28 = (long)*(int *)(lVar36 + lVar13 * 8);
      *(int *)(param_2 + lVar12) =
           (int)((*(int *)(lVar4 + 4 + uVar17 * 8) * lVar22 - *(int *)(lVar4 + uVar17 * 8) * lVar23)
                 + 0x40000000U >> 0x1f);
      lVar14 = uVar17 * 8;
      lVar13 = uVar17 * 8;
      uVar17 = uVar17 + 1;
      *(int *)(param_2 + lVar29 * 8) =
           (int)((ulong)(*(int *)(lVar4 + lVar14) * lVar22 + 0x40000000 +
                        *(int *)(lVar4 + 4 + lVar13) * lVar23) >> 0x1f);
      *(int *)(param_2 + lVar15) =
           (int)((*(int *)(lVar4 + -4 + uVar16 * 8) * lVar28 -
                 *(int *)(lVar4 + -8 + uVar16 * 8) * lVar26) + 0x40000000U >> 0x1f);
      lVar29 = lVar29 + param_4;
      *(int *)(param_2 + lVar35 * 4) =
           (int)((ulong)(*(int *)(lVar4 + -8 + uVar16 * 8) * lVar28 + 0x40000000 +
                        *(int *)(lVar4 + -4 + uVar16 * 8) * lVar26) >> 0x1f);
      lVar35 = lVar35 + param_4 * -2;
      lVar15 = lVar15 + param_4 * 8;
      lVar12 = lVar12 + param_4 * -8;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  return;
}


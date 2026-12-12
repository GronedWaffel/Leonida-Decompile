/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_5xM_fwd_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  long lVar30;
  long lVar31;
  int *piVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  int iVar43;
  long lVar44;
  int iVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  int iVar50;
  uint uVar51;
  int iVar52;
  long lVar53;
  uint *puVar54;
  
  lVar4 = *(long *)(param_1 + 4);
  piVar32 = *(int **)(param_1 + 8);
  iVar1 = *param_1;
  iVar2 = *piVar32;
  lVar49 = (long)iVar2;
  lVar5 = *(long *)(param_1 + 2);
  iVar6 = iVar2 * 5;
  if (0 < lVar49) {
    lVar19 = *(long *)(piVar32 + 2);
    iVar8 = iVar2 * 0xf;
    puVar54 = (uint *)(lVar5 + 0x10);
    iVar7 = iVar2 * 0x19;
    lVar35 = *(long *)(param_1 + 6);
    lVar12 = 0;
    do {
      uVar3 = puVar54[-4];
      uVar27 = ~uVar3;
      iVar38 = *(int *)(param_3 + (long)(int)(uVar3 + iVar6) * 4);
      iVar26 = *(int *)(param_3 + (long)(int)(iVar8 + uVar27) * 4);
      if ((int)uVar3 < iVar6) {
        iVar38 = *(int *)(param_3 + (long)(int)(uVar27 + iVar6) * 4) - iVar38;
        iVar26 = -(iVar26 + *(int *)(param_3 + (long)(int)(uVar3 + iVar8) * 4));
      }
      else {
        iVar26 = *(int *)(param_3 + (ulong)(uVar3 + iVar2 * -5) * 4) - iVar26;
        iVar38 = -(iVar38 + *(int *)(param_3 + (long)(int)(uVar27 + iVar7) * 4));
      }
      uVar27 = puVar54[-3];
      uVar28 = ~uVar27;
      iVar29 = *(int *)(param_3 + (long)(int)(uVar27 + iVar6) * 4);
      iVar9 = *(int *)(param_3 + (long)(int)(iVar8 + uVar28) * 4);
      if ((int)uVar27 < iVar6) {
        iVar29 = *(int *)(param_3 + (long)(int)(uVar28 + iVar6) * 4) - iVar29;
        iVar9 = -(iVar9 + *(int *)(param_3 + (long)(int)(uVar27 + iVar8) * 4));
      }
      else {
        iVar29 = -(iVar29 + *(int *)(param_3 + (long)(int)(uVar28 + iVar7) * 4));
        iVar9 = *(int *)(param_3 + (ulong)(uVar27 + iVar2 * -5) * 4) - iVar9;
      }
      uVar28 = puVar54[-2];
      uVar10 = ~uVar28;
      iVar21 = *(int *)(param_3 + (long)(int)(uVar28 + iVar6) * 4);
      iVar11 = *(int *)(param_3 + (long)(int)(iVar8 + uVar10) * 4);
      if ((int)uVar28 < iVar6) {
        iVar21 = *(int *)(param_3 + (long)(int)(uVar10 + iVar6) * 4) - iVar21;
        iVar11 = -(iVar11 + *(int *)(param_3 + (long)(int)(uVar28 + iVar8) * 4));
      }
      else {
        iVar11 = *(int *)(param_3 + (ulong)(uVar28 + iVar2 * -5) * 4) - iVar11;
        iVar21 = -(iVar21 + *(int *)(param_3 + (long)(int)(uVar10 + iVar7) * 4));
      }
      uVar10 = puVar54[-1];
      uVar51 = ~uVar10;
      iVar52 = *(int *)(param_3 + (long)(int)(uVar10 + iVar6) * 4);
      iVar25 = *(int *)(param_3 + (long)(int)(iVar8 + uVar51) * 4);
      if ((int)uVar10 < iVar6) {
        iVar52 = *(int *)(param_3 + (long)(int)(uVar51 + iVar6) * 4) - iVar52;
        iVar25 = -(iVar25 + *(int *)(param_3 + (long)(int)(iVar8 + uVar10) * 4));
      }
      else {
        iVar52 = -(iVar52 + *(int *)(param_3 + (long)(int)(uVar51 + iVar7) * 4));
        iVar25 = *(int *)(param_3 + (ulong)(uVar10 + iVar2 * -5) * 4) - iVar25;
      }
      lVar39 = (long)(iVar38 + 0x20 >> 6);
      lVar34 = (long)(iVar26 + 0x20 >> 6);
      lVar30 = (long)(iVar29 + 0x20 >> 6);
      lVar31 = (long)(iVar9 + 0x20 >> 6);
      lVar13 = (long)(iVar11 + 0x20 >> 6);
      lVar47 = (long)*(int *)(lVar4 + (long)((int)uVar3 >> 1) * 8);
      lVar15 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar3 >> 1) * 8);
      lVar40 = (long)*(int *)(lVar4 + (long)((int)uVar27 >> 1) * 8);
      lVar16 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar27 >> 1) * 8);
      lVar44 = (long)(iVar21 + 0x20 >> 6);
      lVar23 = (long)(iVar25 + 0x20 >> 6);
      lVar41 = (long)*(int *)(lVar4 + (long)((int)uVar28 >> 1) * 8);
      lVar17 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar28 >> 1) * 8);
      lVar42 = (long)*(int *)(lVar4 + (long)((int)uVar10 >> 1) * 8);
      lVar18 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar10 >> 1) * 8);
      lVar48 = (long)(iVar52 + 0x20 >> 6);
      uVar3 = *puVar54;
      uVar27 = ~uVar3;
      iVar38 = *(int *)(param_3 + (long)(int)(uVar3 + iVar6) * 4);
      iVar26 = *(int *)(param_3 + (long)(int)(iVar8 + uVar27) * 4);
      if ((int)uVar3 < iVar6) {
        iVar38 = *(int *)(param_3 + (long)(int)(uVar27 + iVar6) * 4) - iVar38;
        iVar26 = -(iVar26 + *(int *)(param_3 + (long)(int)(iVar8 + uVar3) * 4));
      }
      else {
        iVar38 = -(iVar38 + *(int *)(param_3 + (long)(int)(uVar27 + iVar7) * 4));
        iVar26 = *(int *)(param_3 + (ulong)(uVar3 + iVar2 * -5) * 4) - iVar26;
      }
      lVar53 = (long)(iVar26 + 0x20 >> 6);
      lVar22 = (long)(iVar38 + 0x20 >> 6);
      lVar46 = (long)*(int *)(lVar4 + (long)((int)uVar3 >> 1) * 8);
      lVar14 = (long)*(int *)(lVar4 + 4 + (long)((int)uVar3 >> 1) * 8);
      iVar26 = (int)((ulong)(lVar41 * lVar13 + 0x40000000 + lVar17 * lVar44) >> 0x1f);
      iVar50 = (int)((ulong)(lVar42 * lVar23 + 0x40000000 + lVar18 * lVar48) >> 0x1f);
      iVar29 = iVar26 + iVar50;
      iVar11 = (int)((lVar41 * lVar44 - lVar17 * lVar13) + 0x40000000U >> 0x1f);
      iVar43 = (int)((lVar42 * lVar48 - lVar18 * lVar23) + 0x40000000U >> 0x1f);
      lVar13 = (long)*(int *)(lVar19 + lVar12 * 4);
      iVar52 = (int)((ulong)(lVar40 * lVar31 + 0x40000000 + lVar16 * lVar30) >> 0x1f);
      iVar25 = (int)((lVar40 * lVar30 - lVar16 * lVar31) + 0x40000000U >> 0x1f);
      iVar9 = (int)((ulong)(lVar46 * lVar53 + 0x40000000 + lVar14 * lVar22) >> 0x1f);
      iVar45 = iVar52 + iVar9;
      iVar36 = (int)((lVar46 * lVar22 - lVar14 * lVar53) + 0x40000000U >> 0x1f);
      iVar37 = iVar36 + iVar25;
      iVar33 = iVar43 + iVar11;
      iVar21 = (int)((ulong)(lVar47 * lVar34 + 0x40000000 + lVar15 * lVar39) >> 0x1f);
      *(int *)(lVar35 + lVar13 * 8) = iVar21 + iVar45 + iVar29;
      iVar38 = (int)((lVar47 * lVar39 - lVar15 * lVar34) + 0x40000000U >> 0x1f);
      *(int *)(lVar35 + 4 + lVar13 * 8) = iVar37 + iVar38 + iVar33;
      lVar15 = (long)(int)ff_tx_tab_53_int32._0_4_;
      lVar30 = (long)(int)ff_tx_tab_53_int32._8_4_;
      lVar23 = (long)(int)ff_tx_tab_53_int32._16_4_;
      lVar17 = (long)(iVar11 - iVar43);
      lVar34 = (long)(iVar25 - iVar36);
      lVar31 = (long)(int)ff_tx_tab_53_int32._24_4_;
      lVar16 = (long)(iVar52 - iVar9);
      lVar18 = (long)(iVar26 - iVar50);
      lVar13 = lVar35 + lVar13 * 8;
      iVar9 = (int)((lVar15 * iVar37 - lVar30 * iVar33) + 0x40000000U >> 0x1f) + iVar38;
      iVar38 = (int)((lVar15 * iVar33 - lVar30 * iVar37) + 0x40000000U >> 0x1f) + iVar38;
      iVar11 = (int)((ulong)(lVar16 * lVar23 + 0x40000000 + lVar18 * lVar31) >> 0x1f);
      iVar52 = (int)((iVar45 * lVar15 - iVar29 * lVar30) + 0x40000000U >> 0x1f) + iVar21;
      iVar21 = (int)((lVar15 * iVar29 - lVar30 * iVar45) + 0x40000000U >> 0x1f) + iVar21;
      iVar26 = (int)((ulong)(lVar34 * lVar23 + 0x40000000 + lVar17 * lVar31) >> 0x1f);
      iVar25 = (int)((lVar17 * lVar23 - lVar34 * lVar31) + 0x40000000U >> 0x1f);
      *(int *)(lVar13 + lVar49 * 8) = iVar52 + iVar26;
      *(int *)(lVar13 + 4 + lVar49 * 8) = iVar9 - iVar11;
      *(int *)(lVar49 * 0x10 + lVar13) = iVar21 - iVar25;
      iVar29 = (int)((lVar18 * lVar23 - lVar16 * lVar31) + 0x40000000U >> 0x1f);
      *(int *)(lVar49 * 0x10 + 4 + lVar13) = iVar38 + iVar29;
      *(int *)(lVar49 * 0x18 + lVar13) = iVar21 + iVar25;
      *(int *)(lVar49 * 0x18 + 4 + lVar13) = iVar38 - iVar29;
      *(int *)(lVar49 * 0x20 + lVar13) = iVar52 - iVar26;
      *(int *)(lVar49 * 0x20 + 4 + lVar13) = iVar9 + iVar11;
      puVar54 = puVar54 + 5;
      lVar12 = lVar12 + 1;
    } while (lVar49 != lVar12);
    piVar32 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar32,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar19 = lVar49 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar19,lVar19,8);
  lVar19 = lVar49 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar19,lVar19,8);
  lVar19 = lVar49 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar19,lVar19,8);
  lVar49 = lVar49 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar49,lVar49,8);
  if (0 < iVar1 >> 2) {
    param_4 = param_4 >> 2;
    uVar20 = (ulong)(uint)(iVar1 >> 2);
    lVar35 = param_4 * uVar20;
    lVar12 = (uVar20 * 2 + -2) * param_4;
    lVar13 = (uVar20 * 8 + -4) * param_4;
    lVar5 = lVar5 + (long)iVar6 * 4;
    lVar49 = *(long *)(param_1 + 6);
    lVar19 = (uVar20 * 8 + 4) * param_4;
    uVar24 = uVar20;
    do {
      lVar16 = (long)*(int *)(lVar5 + uVar24 * 4);
      lVar15 = (long)*(int *)(lVar5 + -4 + uVar20 * 4);
      lVar18 = (long)*(int *)(lVar49 + lVar16 * 8);
      lVar17 = (long)*(int *)(lVar49 + 4 + lVar16 * 8);
      lVar30 = (long)*(int *)(lVar49 + lVar15 * 8);
      lVar23 = (long)*(int *)(lVar49 + 4 + lVar15 * 8);
      *(int *)(param_2 + lVar13) =
           (int)((*(int *)(lVar4 + 4 + uVar24 * 8) * lVar18 - *(int *)(lVar4 + uVar24 * 8) * lVar17)
                 + 0x40000000U >> 0x1f);
      lVar16 = uVar24 * 8;
      lVar15 = uVar24 * 8;
      uVar24 = uVar24 + 1;
      *(int *)(param_2 + lVar35 * 8) =
           (int)((ulong)(*(int *)(lVar4 + lVar15) * lVar18 + 0x40000000 +
                        *(int *)(lVar4 + 4 + lVar16) * lVar17) >> 0x1f);
      *(int *)(param_2 + lVar19) =
           (int)((*(int *)(lVar4 + -4 + uVar20 * 8) * lVar30 -
                 *(int *)(lVar4 + -8 + uVar20 * 8) * lVar23) + 0x40000000U >> 0x1f);
      lVar35 = lVar35 + param_4;
      lVar19 = lVar19 + param_4 * 8;
      lVar13 = lVar13 + param_4 * -8;
      *(int *)(param_2 + lVar12 * 4) =
           (int)((ulong)(*(int *)(lVar4 + -8 + uVar20 * 8) * lVar30 + 0x40000000 +
                        *(int *)(lVar4 + -4 + uVar20 * 8) * lVar23) >> 0x1f);
      lVar12 = lVar12 + param_4 * -2;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  return;
}


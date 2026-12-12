/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_5xM_fwd_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  int *piVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  int *piVar27;
  uint *puVar28;
  long lVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dStack_48;
  
  lVar26 = *(long *)(param_1 + 4);
  piVar20 = *(int **)(param_1 + 8);
  iVar6 = *param_1;
  lVar14 = *(long *)(param_1 + 2);
  iVar7 = *piVar20;
  lVar25 = (long)iVar7;
  iVar10 = iVar7 * 5;
  if (lVar25 < 1) {
    lVar15 = *(long *)(param_1 + 6);
  }
  else {
    lVar9 = *(long *)(piVar20 + 2);
    lVar15 = *(long *)(param_1 + 6);
    iVar12 = iVar7 * 0xf;
    puVar28 = (uint *)(lVar14 + 0x10);
    iVar11 = iVar7 * 0x19;
    lVar13 = 0;
    do {
      uVar8 = puVar28[-4];
      dVar30 = *(double *)(param_3 + (long)(int)(uVar8 + iVar10) * 8);
      uVar17 = ~uVar8;
      if ((int)uVar8 < iVar10) {
        dVar30 = *(double *)(param_3 + (long)(int)(iVar10 + uVar17) * 8) - dVar30;
        dVar33 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar8 + iVar12) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar17 + iVar12) * 8)) ^
                         _UNK_005b1e70);
      }
      else {
        dVar33 = *(double *)(param_3 + (ulong)(uVar8 + iVar7 * -5) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar17 + iVar12) * 8);
        dVar30 = (double)((ulong)(dVar30 + *(double *)(param_3 + (long)(int)(iVar11 + uVar17) * 8))
                         ^ _UNK_005b1e70);
      }
      uVar17 = puVar28[-3];
      dStack_48 = *(double *)(param_3 + (long)(int)(uVar17 + iVar10) * 8);
      uVar18 = ~uVar17;
      if ((int)uVar17 < iVar10) {
        dStack_48 = *(double *)(param_3 + (long)(int)(iVar10 + uVar18) * 8) - dStack_48;
        dVar34 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar17 + iVar12) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar18 + iVar12) * 8)) ^
                         _UNK_005b1e70);
      }
      else {
        dVar34 = *(double *)(param_3 + (ulong)(uVar17 + iVar7 * -5) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar18 + iVar12) * 8);
        dStack_48 = (double)((ulong)(dStack_48 +
                                    *(double *)(param_3 + (long)(int)(iVar11 + uVar18) * 8)) ^
                            _UNK_005b1e70);
      }
      uVar18 = puVar28[-2];
      uVar21 = ~uVar18;
      dVar37 = *(double *)(param_3 + (long)(int)(uVar18 + iVar10) * 8);
      if ((int)uVar18 < iVar10) {
        dVar37 = *(double *)(param_3 + (long)(int)(iVar10 + uVar21) * 8) - dVar37;
        dVar38 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar18 + iVar12) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar21 + iVar12) * 8)) ^
                         _UNK_005b1e70);
      }
      else {
        dVar38 = *(double *)(param_3 + (ulong)(uVar18 + iVar7 * -5) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar21 + iVar12) * 8);
        dVar37 = (double)((ulong)(dVar37 + *(double *)(param_3 + (long)(int)(iVar11 + uVar21) * 8))
                         ^ _UNK_005b1e70);
      }
      uVar21 = puVar28[-1];
      uVar23 = ~uVar21;
      dVar39 = *(double *)(param_3 + (long)(int)(uVar21 + iVar10) * 8);
      if ((int)uVar21 < iVar10) {
        dVar39 = *(double *)(param_3 + (long)(int)(iVar10 + uVar23) * 8) - dVar39;
        dVar41 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar21 + iVar12) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar23 + iVar12) * 8)) ^
                         _UNK_005b1e70);
      }
      else {
        dVar41 = *(double *)(param_3 + (ulong)(uVar21 + iVar7 * -5) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar23 + iVar12) * 8);
        dVar39 = (double)((ulong)(dVar39 + *(double *)(param_3 + (long)(int)(iVar11 + uVar23) * 8))
                         ^ _UNK_005b1e70);
      }
      uVar23 = *puVar28;
      dVar42 = *(double *)(param_3 + (long)(int)(uVar23 + iVar10) * 8);
      uVar24 = ~uVar23;
      if ((int)uVar23 < iVar10) {
        dVar42 = *(double *)(param_3 + (long)(int)(iVar10 + uVar24) * 8) - dVar42;
        dVar44 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar23 + iVar12) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar24 + iVar12) * 8)) ^
                         _UNK_005b1e70);
      }
      else {
        dVar42 = (double)((ulong)(dVar42 + *(double *)(param_3 + (long)(int)(iVar11 + uVar24) * 8))
                         ^ _UNK_005b1e70);
        dVar44 = *(double *)(param_3 + (ulong)(uVar23 + iVar7 * -5) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar24 + iVar12) * 8);
      }
      puVar28 = puVar28 + 5;
      lVar22 = (long)((int)uVar8 >> 1) * 0x10;
      lVar19 = (long)((int)uVar18 >> 1) * 0x10;
      dVar43 = *(double *)(lVar26 + 8 + lVar22);
      dVar36 = *(double *)(lVar26 + lVar22);
      dVar35 = *(double *)(lVar26 + lVar19);
      dVar3 = *(double *)(lVar26 + 8 + lVar19);
      lVar22 = (long)((int)uVar17 >> 1) * 0x10;
      lVar19 = (long)((int)uVar21 >> 1) * 0x10;
      dVar4 = *(double *)(lVar26 + 8 + lVar22);
      dVar5 = *(double *)(lVar26 + lVar22);
      dVar40 = dVar30 * dVar36 - dVar43 * dVar33;
      dVar32 = dVar30 * dVar43 + dVar36 * dVar33;
      dVar30 = *(double *)(lVar26 + lVar19);
      dVar31 = dStack_48 * dVar5 - dVar4 * dVar34;
      dVar33 = *(double *)(lVar26 + 8 + lVar19);
      dVar43 = dStack_48 * dVar4 + dVar34 * dVar5;
      lVar19 = (long)((int)uVar23 >> 1) * 0x10;
      dVar36 = dVar37 * dVar3 + dVar38 * dVar35;
      dVar34 = *(double *)(lVar26 + 8 + lVar19);
      dVar38 = dVar37 * dVar35 - dVar38 * dVar3;
      dVar37 = *(double *)(lVar26 + lVar19);
      lVar19 = lVar13 * 4;
      lVar13 = lVar13 + 1;
      dVar35 = dVar39 * dVar30 - dVar41 * dVar33;
      dVar33 = dVar39 * dVar33 + dVar41 * dVar30;
      lVar19 = (long)*(int *)(lVar9 + lVar19) * 0x10;
      dVar39 = dVar42 * dVar37 - dVar44 * dVar34;
      dVar30 = dVar33 + dVar36;
      dVar36 = dVar36 - dVar33;
      dVar34 = dVar42 * dVar34 + dVar44 * dVar37;
      dVar33 = dVar31 + dVar39;
      dVar31 = dVar31 - dVar39;
      dVar37 = dVar43 - dVar34;
      dVar43 = dVar43 + dVar34;
      dVar34 = dVar38 + dVar35;
      dVar38 = dVar38 - dVar35;
      *(double *)(lVar15 + lVar19) = dVar32 + dVar43 + dVar30;
      *(double *)(lVar15 + 8 + lVar19) = dVar40 + dVar33 + dVar34;
      lVar19 = lVar15 + lVar19;
      dVar41 = (double)ff_tx_tab_53_double._0_8_ * dVar30 -
               (double)ff_tx_tab_53_double._16_8_ * dVar43;
      dVar42 = (double)ff_tx_tab_53_double._0_8_ * dVar43 -
               dVar30 * (double)ff_tx_tab_53_double._16_8_;
      dVar39 = (double)ff_tx_tab_53_double._0_8_ * dVar33 -
               dVar34 * (double)ff_tx_tab_53_double._16_8_;
      dVar30 = (double)ff_tx_tab_53_double._0_8_ * dVar34 -
               dVar33 * (double)ff_tx_tab_53_double._16_8_;
      dVar44 = (double)ff_tx_tab_53_double._32_8_ * dVar38 -
               (double)ff_tx_tab_53_double._48_8_ * dVar31;
      dVar34 = (double)ff_tx_tab_53_double._32_8_ * dVar31 +
               (double)ff_tx_tab_53_double._48_8_ * dVar38;
      dVar33 = (double)ff_tx_tab_53_double._32_8_ * dVar36 -
               (double)ff_tx_tab_53_double._48_8_ * dVar37;
      dVar37 = (double)ff_tx_tab_53_double._32_8_ * dVar37 +
               (double)ff_tx_tab_53_double._48_8_ * dVar36;
      *(double *)(lVar25 * 0x10 + lVar19) = dVar32 + dVar42 + dVar34;
      *(double *)(lVar25 * 0x10 + 8 + lVar19) = dVar40 + (dVar39 - dVar37);
      *(double *)(lVar25 * 0x20 + lVar19) = dVar32 + (dVar41 - dVar44);
      *(double *)(lVar25 * 0x20 + 8 + lVar19) = dVar40 + dVar30 + dVar33;
      *(double *)(lVar25 * 0x30 + lVar19) = dVar41 + dVar44 + dVar32;
      *(double *)(lVar25 * 0x30 + 8 + lVar19) = dVar40 + (dVar30 - dVar33);
      *(double *)(lVar25 * 0x40 + lVar19) = dVar32 + (dVar42 - dVar34);
      *(double *)(lVar25 * 0x40 + 8 + lVar19) = dVar40 + dVar39 + dVar37;
    } while (lVar25 != lVar13);
  }
  (**(code **)(param_1 + 10))(piVar20,lVar15,lVar15,0x10);
  lVar15 = lVar25 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar25 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar15 = lVar25 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar15,lVar15,0x10);
  lVar25 = lVar25 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,0x10);
  if (0 < iVar6 >> 2) {
    param_4 = param_4 >> 3;
    uVar16 = (ulong)(uint)(iVar6 >> 2);
    lVar9 = *(long *)(param_1 + 6);
    lVar25 = lVar26 + 8;
    lVar26 = lVar26 + -8;
    lVar13 = uVar16 * 0x10;
    lVar15 = uVar16 * 4 + (long)iVar10 * 4;
    lVar22 = (lVar13 + -8) * param_4;
    lVar19 = (lVar13 + 8) * param_4;
    piVar20 = (int *)(lVar14 + lVar15);
    piVar27 = (int *)(lVar14 + -4 + lVar15);
    lVar29 = 0;
    lVar14 = param_4 * uVar16 * 0x10;
    lVar15 = (uVar16 * 2 + -2) * param_4 * 8;
    do {
      iVar6 = *piVar20;
      iVar7 = *piVar27;
      piVar20 = piVar20 + 1;
      piVar27 = piVar27 + -1;
      lVar29 = lVar29 + 0x10;
      dVar30 = *(double *)(lVar9 + 8 + (long)iVar6 * 0x10);
      dVar33 = *(double *)(lVar9 + (long)iVar6 * 0x10);
      dVar34 = *(double *)(lVar9 + (long)iVar7 * 0x10);
      dVar37 = *(double *)(lVar9 + 8 + (long)iVar7 * 0x10);
      *(double *)(param_2 + lVar22) =
           dVar33 * *(double *)(lVar25 + lVar13) - dVar30 * *(double *)(lVar25 + -8 + lVar13);
      lVar22 = lVar22 + param_4 * -0x10;
      pdVar1 = (double *)(lVar25 + lVar13);
      lVar2 = lVar25 + -8;
      lVar25 = lVar25 + 0x10;
      *(double *)(param_2 + lVar14) = dVar33 * *(double *)(lVar2 + lVar13) + dVar30 * *pdVar1;
      lVar14 = lVar14 + param_4 * 0x10;
      *(double *)(param_2 + lVar19) =
           dVar34 * *(double *)(lVar26 + lVar13) - dVar37 * *(double *)(lVar26 + -8 + lVar13);
      lVar19 = lVar19 + param_4 * 0x10;
      pdVar1 = (double *)(lVar26 + lVar13);
      lVar2 = lVar26 + -8;
      lVar26 = lVar26 + -0x10;
      *(double *)(param_2 + lVar15) = dVar34 * *(double *)(lVar2 + lVar13) + dVar37 * *pdVar1;
      lVar15 = lVar15 + param_4 * -0x10;
    } while (lVar13 != lVar29);
  }
  return;
}


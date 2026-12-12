/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_3xM_fwd_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  int *piVar24;
  long lVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  
  uVar15 = _UNK_005b1e70;
  piVar20 = *(int **)(param_1 + 8);
  iVar4 = *param_1;
  lVar13 = *(long *)(param_1 + 2);
  lVar23 = *(long *)(param_1 + 4);
  iVar5 = *piVar20;
  lVar22 = (long)iVar5;
  iVar8 = iVar5 * 3;
  if (lVar22 < 1) {
    lVar14 = *(long *)(param_1 + 6);
  }
  else {
    lVar7 = *(long *)(piVar20 + 2);
    lVar14 = *(long *)(param_1 + 6);
    puVar21 = (uint *)(lVar13 + 8);
    iVar9 = iVar5 * 9;
    lVar19 = 0;
    iVar10 = iVar5 * 0xf;
    do {
      uVar6 = puVar21[-2];
      dVar26 = *(double *)(param_3 + (long)(int)(uVar6 + iVar8) * 8);
      uVar11 = ~uVar6;
      if ((int)uVar6 < iVar8) {
        dVar26 = *(double *)(param_3 + (long)(int)(iVar8 + uVar11) * 8) - dVar26;
        dVar28 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar6 + iVar9) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar11 + iVar9) * 8)) ^ uVar15);
      }
      else {
        dVar28 = *(double *)(param_3 + (ulong)(uVar6 + iVar5 * -3) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar11 + iVar9) * 8);
        dVar26 = (double)((ulong)(dVar26 + *(double *)(param_3 + (long)(int)(iVar10 + uVar11) * 8))
                         ^ uVar15);
      }
      uVar11 = puVar21[-1];
      dVar33 = *(double *)(param_3 + (long)(int)(uVar11 + iVar8) * 8);
      uVar16 = ~uVar11;
      if ((int)uVar11 < iVar8) {
        dVar33 = *(double *)(param_3 + (long)(int)(iVar8 + uVar16) * 8) - dVar33;
        dVar29 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar11 + iVar9) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar16 + iVar9) * 8)) ^ uVar15);
      }
      else {
        dVar29 = *(double *)(param_3 + (ulong)(uVar11 + iVar5 * -3) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar16 + iVar9) * 8);
        dVar33 = (double)((ulong)(dVar33 + *(double *)(param_3 + (long)(int)(iVar10 + uVar16) * 8))
                         ^ uVar15);
      }
      uVar16 = *puVar21;
      dVar30 = *(double *)(param_3 + (long)(int)(uVar16 + iVar8) * 8);
      uVar17 = ~uVar16;
      if ((int)uVar16 < iVar8) {
        dVar30 = *(double *)(param_3 + (long)(int)(iVar8 + uVar17) * 8) - dVar30;
        dVar32 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar16 + iVar9) * 8) +
                                 *(double *)(param_3 + (long)(int)(uVar17 + iVar9) * 8)) ^ uVar15);
      }
      else {
        dVar32 = *(double *)(param_3 + (ulong)(uVar16 + iVar5 * -3) * 8) -
                 *(double *)(param_3 + (long)(int)(uVar17 + iVar9) * 8);
        dVar30 = (double)((ulong)(dVar30 + *(double *)(param_3 + (long)(int)(iVar10 + uVar17) * 8))
                         ^ uVar15);
      }
      puVar21 = puVar21 + 3;
      lVar18 = (long)((int)uVar6 >> 1) * 0x10;
      lVar12 = (long)((int)uVar11 >> 1) * 0x10;
      dVar27 = *(double *)(lVar23 + 8 + lVar18);
      dVar34 = *(double *)(lVar23 + lVar18);
      dVar31 = dVar26 * dVar34 - dVar27 * dVar28;
      dVar3 = *(double *)(lVar23 + 8 + lVar12);
      dVar27 = dVar26 * dVar27 + dVar34 * dVar28;
      dVar26 = *(double *)(lVar23 + lVar12);
      lVar12 = (long)((int)uVar16 >> 1) * 0x10;
      dVar34 = dVar33 * dVar26 - dVar3 * dVar29;
      dVar28 = *(double *)(lVar23 + 8 + lVar12);
      dVar29 = dVar33 * dVar3 + dVar29 * dVar26;
      dVar26 = *(double *)(lVar23 + lVar12);
      lVar12 = lVar19 * 4;
      lVar19 = lVar19 + 1;
      lVar18 = (long)*(int *)(lVar7 + lVar12) * 0x10;
      lVar12 = lVar14 + lVar18;
      dVar33 = dVar30 * dVar26 - dVar32 * dVar28;
      dVar30 = dVar30 * dVar28 + dVar32 * dVar26;
      dVar26 = dVar34 + dVar33;
      dVar28 = dVar29 + dVar30;
      *(double *)(lVar14 + lVar18) = dVar27 + dVar28;
      *(double *)(lVar14 + 8 + lVar18) = dVar31 + dVar26;
      dVar33 = (dVar34 - dVar33) * (double)ff_tx_tab_53_double._64_8_;
      dVar29 = (dVar29 - dVar30) * (double)ff_tx_tab_53_double._72_8_;
      dVar26 = (double)ff_tx_tab_53_double._80_8_ * dVar26;
      dVar27 = dVar27 - (double)ff_tx_tab_53_double._80_8_ * dVar28;
      *(double *)(lVar22 * 0x10 + lVar12) = dVar33 + dVar27;
      dVar31 = dVar31 - dVar26;
      *(double *)(lVar22 * 0x10 + 8 + lVar12) = dVar31 - dVar29;
      *(double *)(lVar22 * 0x20 + lVar12) = dVar27 - dVar33;
      *(double *)(lVar22 * 0x20 + 8 + lVar12) = dVar29 + dVar31;
    } while (lVar22 != lVar19);
  }
  (**(code **)(param_1 + 10))(piVar20,lVar14,lVar14,0x10);
  lVar14 = lVar22 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar14,lVar14,0x10);
  lVar22 = lVar22 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar22,lVar22,0x10);
  if (0 < iVar4 >> 2) {
    param_4 = param_4 >> 3;
    uVar15 = (ulong)(uint)(iVar4 >> 2);
    lVar7 = *(long *)(param_1 + 6);
    lVar22 = lVar23 + 8;
    lVar23 = lVar23 + -8;
    lVar19 = uVar15 * 0x10;
    lVar14 = uVar15 * 4 + (long)iVar8 * 4;
    lVar12 = (lVar19 + 8) * param_4;
    lVar18 = (lVar19 + -8) * param_4;
    piVar20 = (int *)(lVar13 + lVar14);
    piVar24 = (int *)(lVar13 + -4 + lVar14);
    lVar25 = 0;
    lVar13 = param_4 * uVar15 * 0x10;
    lVar14 = (uVar15 * 2 + -2) * param_4 * 8;
    do {
      iVar4 = *piVar20;
      iVar5 = *piVar24;
      piVar20 = piVar20 + 1;
      piVar24 = piVar24 + -1;
      lVar25 = lVar25 + 0x10;
      dVar26 = *(double *)(lVar7 + 8 + (long)iVar4 * 0x10);
      dVar28 = *(double *)(lVar7 + (long)iVar4 * 0x10);
      dVar33 = *(double *)(lVar7 + (long)iVar5 * 0x10);
      dVar29 = *(double *)(lVar7 + 8 + (long)iVar5 * 0x10);
      *(double *)(param_2 + lVar18) =
           dVar28 * *(double *)(lVar22 + lVar19) - dVar26 * *(double *)(lVar22 + -8 + lVar19);
      lVar18 = lVar18 + param_4 * -0x10;
      pdVar1 = (double *)(lVar22 + lVar19);
      lVar2 = lVar22 + -8;
      lVar22 = lVar22 + 0x10;
      *(double *)(param_2 + lVar13) = dVar28 * *(double *)(lVar2 + lVar19) + dVar26 * *pdVar1;
      lVar13 = lVar13 + param_4 * 0x10;
      *(double *)(param_2 + lVar12) =
           dVar33 * *(double *)(lVar23 + lVar19) - dVar29 * *(double *)(lVar23 + -8 + lVar19);
      lVar12 = lVar12 + param_4 * 0x10;
      pdVar1 = (double *)(lVar23 + lVar19);
      lVar2 = lVar23 + -8;
      lVar23 = lVar23 + -0x10;
      *(double *)(param_2 + lVar14) = dVar33 * *(double *)(lVar2 + lVar19) + dVar29 * *pdVar1;
      lVar14 = lVar14 + param_4 * -0x10;
    } while (lVar19 != lVar25);
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_5xM_fwd_float_c(int *param_1,long param_2,long param_3,ulong param_4)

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
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  uint *puVar24;
  long lVar25;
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
  float fVar40;
  float fVar41;
  
  uVar10 = _UNK_005e4a4c;
  lVar4 = *(long *)(param_1 + 4);
  piVar5 = *(int **)(param_1 + 8);
  iVar1 = *param_1;
  lVar6 = *(long *)(param_1 + 2);
  iVar2 = *piVar5;
  lVar23 = (long)iVar2;
  iVar7 = iVar2 * 5;
  if (lVar23 < 1) {
    lVar13 = *(long *)(param_1 + 6);
  }
  else {
    lVar18 = *(long *)(piVar5 + 2);
    lVar13 = *(long *)(param_1 + 6);
    iVar9 = iVar2 * 0xf;
    puVar24 = (uint *)(lVar6 + 0x10);
    lVar15 = 0;
    iVar8 = iVar2 * 0x19;
    do {
      uVar3 = puVar24[-4];
      fVar27 = *(float *)(param_3 + (long)(int)(uVar3 + iVar7) * 4);
      uVar11 = ~uVar3;
      if ((int)uVar3 < iVar7) {
        fVar27 = *(float *)(param_3 + (long)(int)(iVar7 + uVar11) * 4) - fVar27;
        fVar29 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar3 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar11 + iVar9) * 4)) ^ uVar10);
      }
      else {
        fVar29 = *(float *)(param_3 + (ulong)(uVar3 + iVar2 * -5) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar11 + iVar9) * 4);
        fVar27 = (float)((uint)(fVar27 + *(float *)(param_3 + (long)(int)(iVar8 + uVar11) * 4)) ^
                        uVar10);
      }
      uVar11 = puVar24[-3];
      fVar26 = *(float *)(param_3 + (long)(int)(uVar11 + iVar7) * 4);
      uVar12 = ~uVar11;
      if ((int)uVar11 < iVar7) {
        fVar26 = *(float *)(param_3 + (long)(int)(iVar7 + uVar12) * 4) - fVar26;
        fVar31 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar11 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar12 + iVar9) * 4)) ^ uVar10);
      }
      else {
        fVar31 = *(float *)(param_3 + (ulong)(uVar11 + iVar2 * -5) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar12 + iVar9) * 4);
        fVar26 = (float)((uint)(fVar26 + *(float *)(param_3 + (long)(int)(iVar8 + uVar12) * 4)) ^
                        uVar10);
      }
      uVar12 = puVar24[-2];
      fVar38 = *(float *)(param_3 + (long)(int)(uVar12 + iVar7) * 4);
      uVar19 = ~uVar12;
      if ((int)uVar12 < iVar7) {
        fVar38 = *(float *)(param_3 + (long)(int)(iVar7 + uVar19) * 4) - fVar38;
        fVar34 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar12 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar19 + iVar9) * 4)) ^ uVar10);
      }
      else {
        fVar34 = *(float *)(param_3 + (ulong)(uVar12 + iVar2 * -5) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar19 + iVar9) * 4);
        fVar38 = (float)((uint)(fVar38 + *(float *)(param_3 + (long)(int)(iVar8 + uVar19) * 4)) ^
                        uVar10);
      }
      uVar19 = puVar24[-1];
      fVar33 = *(float *)(param_3 + (long)(int)(uVar19 + iVar7) * 4);
      uVar20 = ~uVar19;
      if ((int)uVar19 < iVar7) {
        fVar33 = *(float *)(param_3 + (long)(int)(iVar7 + uVar20) * 4) - fVar33;
        fVar36 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar19 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar20 + iVar9) * 4)) ^ uVar10);
      }
      else {
        fVar36 = *(float *)(param_3 + (ulong)(uVar19 + iVar2 * -5) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar20 + iVar9) * 4);
        fVar33 = (float)((uint)(fVar33 + *(float *)(param_3 + (long)(int)(iVar8 + uVar20) * 4)) ^
                        uVar10);
      }
      uVar20 = *puVar24;
      fVar37 = *(float *)(param_3 + (long)(int)(uVar20 + iVar7) * 4);
      uVar21 = ~uVar20;
      if ((int)uVar20 < iVar7) {
        fVar37 = *(float *)(param_3 + (long)(int)(iVar7 + uVar21) * 4) - fVar37;
        fVar41 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar20 + iVar9) * 4) +
                               *(float *)(param_3 + (long)(int)(uVar21 + iVar9) * 4)) ^ uVar10);
      }
      else {
        fVar41 = *(float *)(param_3 + (ulong)(uVar20 + iVar2 * -5) * 4) -
                 *(float *)(param_3 + (long)(int)(uVar21 + iVar9) * 4);
        fVar37 = (float)((uint)(fVar37 + *(float *)(param_3 + (long)(int)(iVar8 + uVar21) * 4)) ^
                        uVar10);
      }
      puVar24 = puVar24 + 5;
      fVar30 = *(float *)(lVar4 + 4 + (long)((int)uVar3 >> 1) * 8);
      fVar39 = *(float *)(lVar4 + (long)((int)uVar3 >> 1) * 8);
      fVar35 = fVar27 * fVar39 - fVar30 * fVar29;
      fVar28 = fVar27 * fVar30 + fVar39 * fVar29;
      fVar27 = *(float *)(lVar4 + 4 + (long)((int)uVar11 >> 1) * 8);
      fVar29 = *(float *)(lVar4 + (long)((int)uVar11 >> 1) * 8);
      fVar30 = fVar26 * fVar27 + fVar29 * fVar31;
      fVar26 = fVar26 * fVar29 - fVar27 * fVar31;
      fVar27 = *(float *)(lVar4 + 4 + (long)((int)uVar12 >> 1) * 8);
      fVar29 = *(float *)(lVar4 + (long)((int)uVar12 >> 1) * 8);
      fVar39 = fVar38 * fVar29 - fVar27 * fVar34;
      fVar32 = fVar38 * fVar27 + fVar34 * fVar29;
      fVar27 = *(float *)(lVar4 + 4 + (long)((int)uVar19 >> 1) * 8);
      fVar29 = *(float *)(lVar4 + (long)((int)uVar19 >> 1) * 8);
      fVar40 = fVar33 * fVar29 - fVar36 * fVar27;
      fVar31 = fVar33 * fVar27 + fVar36 * fVar29;
      fVar27 = *(float *)(lVar4 + 4 + (long)((int)uVar20 >> 1) * 8);
      fVar29 = *(float *)(lVar4 + (long)((int)uVar20 >> 1) * 8);
      lVar17 = (long)*(int *)(lVar18 + lVar15 * 4);
      lVar15 = lVar15 + 1;
      lVar22 = lVar13 + lVar17 * 8;
      fVar38 = fVar37 * fVar27 + fVar41 * fVar29;
      fVar34 = fVar37 * fVar29 - fVar41 * fVar27;
      fVar27 = fVar39 + fVar40;
      fVar29 = fVar38 + fVar30;
      fVar30 = fVar30 - fVar38;
      fVar38 = fVar26 - fVar34;
      fVar26 = fVar26 + fVar34;
      fVar34 = fVar32 - fVar31;
      fVar31 = fVar31 + fVar32;
      fVar39 = fVar39 - fVar40;
      *(float *)(lVar13 + lVar17 * 8) = fVar28 + fVar29 + fVar31;
      *(float *)(lVar13 + 4 + lVar17 * 8) = fVar35 + fVar26 + fVar27;
      fVar41 = (float)ff_tx_tab_53_float._0_4_ * fVar31 - (float)ff_tx_tab_53_float._8_4_ * fVar29;
      fVar33 = (float)ff_tx_tab_53_float._0_4_ * fVar29 - (float)ff_tx_tab_53_float._8_4_ * fVar31;
      fVar31 = (float)ff_tx_tab_53_float._0_4_ * fVar27 - (float)ff_tx_tab_53_float._8_4_ * fVar26;
      fVar36 = (float)ff_tx_tab_53_float._0_4_ * fVar26 - (float)ff_tx_tab_53_float._8_4_ * fVar27;
      fVar37 = (float)ff_tx_tab_53_float._16_4_ * fVar39 - (float)ff_tx_tab_53_float._24_4_ * fVar38
      ;
      fVar26 = (float)ff_tx_tab_53_float._16_4_ * fVar38 + fVar39 * (float)ff_tx_tab_53_float._24_4_
      ;
      fVar29 = (float)ff_tx_tab_53_float._16_4_ * fVar34 - (float)ff_tx_tab_53_float._24_4_ * fVar30
      ;
      fVar27 = (float)ff_tx_tab_53_float._16_4_ * fVar30 + (float)ff_tx_tab_53_float._24_4_ * fVar34
      ;
      *(float *)(lVar22 + lVar23 * 8) = fVar28 + fVar26 + fVar33;
      *(float *)(lVar22 + 4 + lVar23 * 8) = fVar35 + (fVar36 - fVar27);
      *(float *)(lVar23 * 0x10 + lVar22) = (fVar41 - fVar37) + fVar28;
      *(float *)(lVar23 * 0x10 + 4 + lVar22) = fVar35 + fVar31 + fVar29;
      *(float *)(lVar23 * 0x18 + lVar22) = fVar41 + fVar37 + fVar28;
      *(float *)(lVar23 * 0x18 + 4 + lVar22) = fVar35 + (fVar31 - fVar29);
      *(float *)(lVar23 * 0x20 + lVar22) = fVar28 + (fVar33 - fVar26);
      *(float *)(lVar23 * 0x20 + 4 + lVar22) = fVar35 + fVar36 + fVar27;
    } while (lVar23 != lVar15);
  }
  (**(code **)(param_1 + 10))(piVar5,lVar13,lVar13,8);
  lVar13 = lVar23 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar23 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar13 = lVar23 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar13,lVar13,8);
  lVar23 = lVar23 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar23,lVar23,8);
  if (0 < iVar1 >> 2) {
    param_4 = param_4 >> 2;
    uVar14 = (ulong)(uint)(iVar1 >> 2);
    lVar13 = (uVar14 * 8 + 4) * param_4;
    lVar18 = param_4 * uVar14;
    lVar15 = (uVar14 * 2 + -2) * param_4;
    lVar22 = (uVar14 * 8 + -4) * param_4;
    lVar6 = lVar6 + (long)iVar7 * 4;
    lVar23 = *(long *)(param_1 + 6);
    uVar16 = uVar14;
    do {
      lVar17 = (long)*(int *)(lVar6 + uVar16 * 4);
      lVar25 = (long)*(int *)(lVar6 + -4 + uVar14 * 4);
      fVar27 = *(float *)(lVar23 + 4 + lVar17 * 8);
      fVar29 = *(float *)(lVar23 + lVar17 * 8);
      fVar26 = *(float *)(lVar23 + lVar25 * 8);
      fVar31 = *(float *)(lVar23 + 4 + lVar25 * 8);
      *(float *)(param_2 + lVar22) =
           fVar29 * *(float *)(lVar4 + 4 + uVar16 * 8) - fVar27 * *(float *)(lVar4 + uVar16 * 8);
      lVar22 = lVar22 + param_4 * -8;
      lVar17 = uVar16 * 8;
      lVar25 = uVar16 * 8;
      uVar16 = uVar16 + 1;
      *(float *)(param_2 + lVar18 * 8) =
           fVar29 * *(float *)(lVar4 + lVar25) + fVar27 * *(float *)(lVar4 + 4 + lVar17);
      lVar18 = lVar18 + param_4;
      *(float *)(param_2 + lVar13) =
           fVar26 * *(float *)(lVar4 + -4 + uVar14 * 8) -
           fVar31 * *(float *)(lVar4 + -8 + uVar14 * 8);
      lVar13 = lVar13 + param_4 * 8;
      *(float *)(param_2 + lVar15 * 4) =
           fVar26 * *(float *)(lVar4 + -8 + uVar14 * 8) +
           fVar31 * *(float *)(lVar4 + -4 + uVar14 * 8);
      lVar15 = lVar15 + param_4 * -2;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  return;
}


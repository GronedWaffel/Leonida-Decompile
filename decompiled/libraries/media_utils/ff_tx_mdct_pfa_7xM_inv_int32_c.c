/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_7xM_inv_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  ulong uVar32;
  int *piVar33;
  int iVar34;
  int *piVar35;
  long lVar36;
  int iVar37;
  long lVar38;
  int iVar39;
  int iVar40;
  int *piVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  int iVar46;
  int iVar47;
  long lVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  int *piStack_b8;
  
  piVar41 = *(int **)(param_1 + 4);
  piVar30 = *(int **)(param_1 + 8);
  lVar28 = *(long *)(param_1 + 2);
  iVar1 = *piVar30;
  lVar42 = (long)iVar1;
  iVar17 = *param_1 >> 1;
  uVar5 = *param_1 >> 2;
  lVar52 = lVar42 * 0x10;
  if (0 < iVar17) {
    param_4 = param_4 >> 2;
    lVar23 = param_3 + (~(lVar42 * 2) + lVar52) * param_4 * 4;
    lVar3 = *(long *)(param_1 + 6);
    lVar11 = 0;
    piStack_b8 = *(int **)(piVar30 + 2);
    do {
      iVar51 = *piVar41;
      iVar2 = piVar41[1];
      lVar9 = (long)*(int *)(lVar28 + lVar11 * 4);
      lVar10 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar12 = (long)*(int *)(lVar23 + -lVar9 * param_4 * 4);
      lVar9 = (long)*(int *)(lVar28 + 4 + lVar11 * 4);
      lVar20 = (long)*(int *)(param_3 + lVar9 * param_4 * 4);
      lVar9 = (long)*(int *)(lVar23 + -lVar9 * param_4 * 4);
      lVar13 = (long)*(int *)(lVar28 + 8 + lVar11 * 4);
      lVar14 = (long)*(int *)(param_3 + lVar13 * param_4 * 4);
      lVar21 = (long)*(int *)(lVar23 + -lVar13 * param_4 * 4);
      lVar13 = (long)*(int *)(lVar28 + 0xc + lVar11 * 4);
      lVar15 = (long)*(int *)(param_3 + lVar13 * param_4 * 4);
      lVar22 = (long)*(int *)(lVar23 + -lVar13 * param_4 * 4);
      lVar13 = (long)*(int *)(lVar28 + 0x10 + lVar11 * 4);
      lVar53 = (long)*(int *)(param_3 + lVar13 * param_4 * 4);
      lVar48 = (long)*(int *)(lVar23 + -lVar13 * param_4 * 4);
      lVar13 = (long)*(int *)(lVar28 + 0x14 + lVar11 * 4);
      lVar54 = (long)*(int *)(lVar23 + -lVar13 * param_4 * 4);
      lVar13 = (long)*(int *)(param_3 + lVar13 * param_4 * 4);
      lVar16 = (long)*(int *)(lVar28 + 0x18 + lVar11 * 4);
      lVar43 = (long)*(int *)(param_3 + lVar16 * param_4 * 4);
      lVar16 = (long)*(int *)(lVar23 + -lVar16 * param_4 * 4);
      iVar6 = (int)((piVar41[2] * lVar9 - piVar41[3] * lVar20) + 0x40000000U >> 0x1f);
      iVar37 = (int)((piVar41[6] * lVar22 - piVar41[7] * lVar15) + 0x40000000U >> 0x1f);
      iVar24 = (int)((piVar41[8] * lVar48 - piVar41[9] * lVar53) + 0x40000000U >> 0x1f);
      iVar25 = iVar24 + iVar37;
      iVar49 = (int)((piVar41[0xc] * lVar16 - piVar41[0xd] * lVar43) + 0x40000000U >> 0x1f);
      iVar50 = iVar49 + iVar6;
      iVar27 = (int)((ulong)(piVar41[2] * lVar20 + 0x40000000 + piVar41[3] * lVar9) >> 0x1f);
      iVar39 = (int)((ulong)(piVar41[0xc] * lVar43 + 0x40000000 + piVar41[0xd] * lVar16) >> 0x1f);
      iVar40 = iVar39 + iVar27;
      iVar34 = (int)((piVar41[4] * lVar21 - piVar41[5] * lVar14) + 0x40000000U >> 0x1f);
      iVar46 = (int)((piVar41[10] * lVar54 - piVar41[0xb] * lVar13) + 0x40000000U >> 0x1f);
      iVar47 = iVar46 + iVar34;
      iVar29 = (int)((ulong)(piVar41[4] * lVar14 + 0x40000000 + piVar41[5] * lVar21) >> 0x1f);
      iVar18 = (int)((ulong)(piVar41[10] * lVar13 + 0x40000000 + piVar41[0xb] * lVar54) >> 0x1f);
      iVar19 = iVar18 + iVar29;
      iVar26 = (int)((iVar51 * lVar12 - iVar2 * lVar10) + 0x40000000U >> 0x1f);
      iVar31 = (int)((ulong)(piVar41[6] * lVar15 + 0x40000000 + piVar41[7] * lVar22) >> 0x1f);
      iVar7 = (int)((ulong)(piVar41[8] * lVar53 + 0x40000000 + piVar41[9] * lVar48) >> 0x1f);
      iVar8 = iVar7 + iVar31;
      lVar54 = (long)*piStack_b8;
      *(int *)(lVar3 + lVar54 * 8) = iVar47 + iVar25 + iVar50 + iVar26;
      iVar51 = (int)((ulong)(iVar51 * lVar10 + 0x40000000 + iVar2 * lVar12) >> 0x1f);
      lVar14 = (long)(iVar31 - iVar7);
      lVar21 = (long)(iVar6 - iVar49);
      lVar10 = (long)(iVar37 - iVar24);
      lVar22 = (long)(iVar27 - iVar39);
      *(int *)(lVar3 + 4 + lVar54 * 8) = iVar19 + iVar8 + iVar40 + iVar51;
      lVar48 = (long)iVar50;
      lVar36 = (long)(int)ff_tx_tab_7_int32._12_4_;
      lVar38 = (long)(int)ff_tx_tab_7_int32._20_4_;
      lVar55 = (long)(int)ff_tx_tab_7_int32._0_4_;
      lVar44 = (long)(int)ff_tx_tab_7_int32._16_4_;
      lVar43 = (long)iVar47;
      lVar15 = (long)(int)ff_tx_tab_7_int32._8_4_;
      lVar9 = (long)iVar25;
      lVar53 = (long)iVar8;
      lVar20 = (long)iVar19;
      lVar12 = (long)iVar40;
      lVar45 = (long)(int)ff_tx_tab_7_int32._4_4_;
      lVar16 = (long)(iVar29 - iVar18);
      lVar13 = (long)(iVar34 - iVar46);
      iVar25 = (int)((lVar55 * lVar48 - (lVar15 * lVar43 + lVar44 * lVar9)) + 0x40000000U >> 0x1f) +
               iVar26;
      iVar19 = (int)((lVar55 * lVar9 - (lVar15 * lVar48 + lVar43 * lVar44)) + 0x40000000U >> 0x1f) +
               iVar26;
      iVar26 = (int)((lVar55 * lVar43 - (lVar9 * lVar15 + lVar48 * lVar44)) + 0x40000000U >> 0x1f) +
               iVar26;
      lVar9 = lVar3 + lVar54 * 8;
      iVar31 = (int)((lVar55 * lVar12 - (lVar15 * lVar20 + lVar44 * lVar53)) + 0x40000000U >> 0x1f)
               + iVar51;
      iVar29 = (int)((lVar55 * lVar53 - (lVar15 * lVar12 + lVar20 * lVar44)) + 0x40000000U >> 0x1f)
               + iVar51;
      iVar51 = (int)((lVar55 * lVar20 - (lVar15 * lVar53 + lVar44 * lVar12)) + 0x40000000U >> 0x1f)
               + iVar51;
      iVar7 = (int)((ulong)(lVar22 * lVar45 + 0x40000000 + lVar16 * lVar36 + lVar14 * lVar38) >>
                   0x1f);
      *(int *)(lVar9 + lVar42 * 8) = iVar7 + iVar25;
      iVar18 = (int)((ulong)(lVar21 * lVar45 + 0x40000000 + lVar10 * lVar38 + lVar13 * lVar36) >>
                    0x1f);
      *(int *)(lVar9 + 4 + lVar42 * 8) = iVar31 - iVar18;
      iVar8 = (int)((ulong)((lVar16 * lVar38 - lVar22 * lVar36) + 0x40000000 + lVar14 * lVar45) >>
                   0x1f);
      *(int *)(lVar52 + lVar9) = iVar19 - iVar8;
      iVar2 = (int)((ulong)((lVar13 * lVar38 - lVar21 * lVar36) + 0x40000000 + lVar10 * lVar45) >>
                   0x1f);
      *(int *)(lVar52 + 4 + lVar9) = iVar29 + iVar2;
      piVar41 = piVar41 + 0xe;
      iVar6 = (int)(((lVar14 * lVar36 + lVar22 * lVar38) - lVar16 * lVar45) + 0x40000000U >> 0x1f);
      *(int *)(lVar42 * 0x18 + lVar9) = iVar26 + iVar6;
      iVar24 = (int)(((lVar10 * lVar36 + lVar21 * lVar38) - lVar13 * lVar45) + 0x40000000U >> 0x1f);
      *(int *)(lVar42 * 0x18 + 4 + lVar9) = iVar51 - iVar24;
      *(int *)(lVar42 * 0x20 + lVar9) = iVar26 - iVar6;
      *(int *)(lVar42 * 0x20 + 4 + lVar9) = iVar51 + iVar24;
      *(int *)(lVar42 * 0x28 + lVar9) = iVar19 + iVar8;
      *(int *)(lVar42 * 0x28 + 4 + lVar9) = iVar29 - iVar2;
      *(int *)(lVar42 * 0x30 + lVar9) = iVar25 - iVar7;
      *(int *)(lVar42 * 0x30 + 4 + lVar9) = iVar31 + iVar18;
      lVar11 = lVar11 + 7;
      piStack_b8 = piStack_b8 + 1;
    } while ((int)lVar11 < iVar17);
    piVar30 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar30,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar23 = lVar42 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar23,lVar23,8);
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),lVar52 + *(long *)(param_1 + 6),
             lVar52 + *(long *)(param_1 + 6),8);
  lVar52 = lVar42 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar52,lVar52,8);
  lVar52 = lVar42 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar52,lVar52,8);
  lVar52 = lVar42 * 0x28 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar52,lVar52,8);
  lVar42 = lVar42 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar42,lVar42,8);
  if (0 < (int)uVar5) {
    lVar3 = *(long *)(param_1 + 6);
    uVar32 = (ulong)uVar5;
    lVar11 = 0;
    lVar23 = uVar32 * 8;
    lVar52 = uVar32 * 4 + (long)(iVar1 * 7) * 4;
    lVar42 = param_2 + 4;
    piVar30 = (int *)(lVar28 + lVar52);
    piVar33 = (int *)(lVar28 + -4 + lVar52);
    lVar28 = param_2 + -4;
    piVar4 = piVar41;
    do {
      piVar35 = piVar4 + -2;
      iVar1 = *piVar33;
      iVar17 = piVar4[uVar32 * 2 + -1];
      iVar51 = *piVar30;
      piVar30 = piVar30 + 1;
      piVar33 = piVar33 + -1;
      lVar11 = lVar11 + 8;
      lVar52 = (long)*(int *)(lVar3 + 4 + (long)iVar1 * 8);
      lVar12 = (long)*(int *)(lVar3 + (long)iVar1 * 8);
      lVar10 = (long)*(int *)(lVar3 + 4 + (long)iVar51 * 8);
      lVar9 = (long)*(int *)(lVar3 + (long)iVar51 * 8);
      *(int *)(lVar28 + -4 + lVar23) =
           (int)((iVar17 * lVar52 - piVar35[uVar32 * 2] * lVar12) + 0x40000000U >> 0x1f);
      *(int *)(lVar42 + lVar23) =
           (int)((ulong)(iVar17 * lVar12 + 0x40000000 + piVar35[uVar32 * 2] * lVar52) >> 0x1f);
      iVar1 = piVar41[uVar32 * 2 + 1];
      *(int *)(lVar42 + -4 + lVar23) =
           (int)((iVar1 * lVar10 - piVar41[uVar32 * 2] * lVar9) + 0x40000000U >> 0x1f);
      lVar42 = lVar42 + 8;
      piVar4 = piVar41 + uVar32 * 2;
      piVar41 = piVar41 + 2;
      *(int *)(lVar28 + lVar23) =
           (int)((ulong)(iVar1 * lVar9 + 0x40000000 + *piVar4 * lVar10) >> 0x1f);
      lVar28 = lVar28 + -8;
      piVar4 = piVar35;
    } while (lVar23 - lVar11 != 0);
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_9xM_fwd_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  int iVar34;
  long lVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  int iVar39;
  long lVar40;
  long lVar41;
  long lStack_128;
  int aiStack_108 [20];
  int *piStack_b8;
  long lStack_b0;
  long lStack_a8;
  ulong uStack_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  ulong uStack_50;
  ulong uStack_48;
  long lStack_40;
  long lStack_38;
  
  lVar3 = *(long *)(param_1 + 4);
  piVar20 = *(int **)(param_1 + 8);
  iVar1 = *param_1;
  iVar2 = *piVar20;
  lVar37 = (long)iVar2;
  lStack_a8 = *(long *)(param_1 + 2);
  iVar4 = iVar2 * 9;
  if (0 < lVar37) {
    lStack_60 = *(long *)(piVar20 + 2);
    lVar9 = *(long *)(param_1 + 6);
    uVar5 = iVar2 * 0x1b;
    uStack_a0 = (ulong)uVar5;
    lStack_128 = 0;
    lStack_68 = lVar37 * 0x10;
    lStack_70 = lVar37 * 0x18;
    lStack_88 = lVar37 * 0x30;
    lStack_80 = lVar37 * 0x28;
    lStack_98 = lVar37 * 0x40;
    lStack_78 = lVar37 * 0x20;
    lStack_90 = lVar37 * 0x38;
    lVar8 = lStack_a8;
    do {
      lStack_38 = lVar8;
      lVar8 = 0;
      do {
        uVar25 = *(uint *)(lStack_38 + lVar8 * 4);
        uVar17 = ~uVar25;
        iVar18 = *(int *)(param_3 + (long)(int)(uVar25 + iVar4) * 4);
        iVar21 = *(int *)(param_3 + (long)(int)(uVar5 + uVar17) * 4);
        if ((int)uVar25 < iVar4) {
          iVar18 = *(int *)(param_3 + (long)(int)(uVar17 + iVar4) * 4) - iVar18;
          iVar21 = -(iVar21 + *(int *)(param_3 + (long)(int)(uVar25 + uVar5) * 4));
        }
        else {
          iVar18 = -(iVar18 + *(int *)(param_3 + (long)(int)(uVar17 + iVar2 * 0x2d) * 4));
          iVar21 = *(int *)(param_3 + (ulong)(uVar25 + iVar2 * -9) * 4) - iVar21;
        }
        lVar19 = (long)(iVar18 + 0x20 >> 6);
        lVar29 = (long)(iVar21 + 0x20 >> 6);
        lVar13 = (long)*(int *)(lVar3 + (long)((int)uVar25 >> 1) * 8);
        lVar6 = (long)*(int *)(lVar3 + 4 + (long)((int)uVar25 >> 1) * 8);
        aiStack_108[lVar8 * 2 + 1] = (int)((lVar13 * lVar19 - lVar6 * lVar29) + 0x40000000U >> 0x1f)
        ;
        aiStack_108[lVar8 * 2] =
             (int)((ulong)(lVar13 * lVar29 + 0x40000000 + lVar6 * lVar19) >> 0x1f);
        lVar8 = lVar8 + 1;
      } while (lVar8 != 9);
      uVar25 = aiStack_108[0xd] + aiStack_108[7];
      uStack_50 = (ulong)uVar25;
      iVar7 = aiStack_108[8] - aiStack_108[10];
      iVar14 = aiStack_108[10] + aiStack_108[8];
      iVar32 = aiStack_108[9] - aiStack_108[0xb];
      iVar26 = aiStack_108[0xb] + aiStack_108[9];
      iVar18 = aiStack_108[0xe] + aiStack_108[4] + aiStack_108[0x10] + aiStack_108[2] + iVar14;
      uStack_48 = (ulong)(uint)aiStack_108[1];
      iVar21 = aiStack_108[0xf] + aiStack_108[5] + aiStack_108[0x11] + aiStack_108[3] + iVar26;
      lStack_40 = (long)*(int *)(lStack_60 + lStack_128 * 4);
      iVar12 = aiStack_108[0xc] + aiStack_108[6] + aiStack_108[0];
      *(int *)(lVar9 + lStack_40 * 8) = iVar18 + iVar12;
      *(uint *)(lVar9 + 4 + lStack_40 * 8) = uVar25 + aiStack_108[1] + iVar21;
      lVar38 = (long)(iVar7 + (aiStack_108[4] - aiStack_108[0xe]));
      lVar13 = (long)(int)ff_tx_tab_9_int32._20_4_;
      lVar8 = (long)(int)ff_tx_tab_9_int32._0_4_;
      lVar6 = (long)((aiStack_108[0x10] + aiStack_108[2]) - iVar14);
      iVar12 = (int)(iVar18 * lVar8 + 0x40000000U >> 0x1f) + iVar12;
      iVar22 = (int)((aiStack_108[0xc] + aiStack_108[6]) * lVar8 + 0x40000000U >> 0x1f) +
               aiStack_108[0];
      iVar21 = (int)(iVar21 * lVar8 + 0x40000000U >> 0x1f) + uVar25 + aiStack_108[1];
      iVar27 = (int)((int)uVar25 * lVar8 + 0x40000000U >> 0x1f) + aiStack_108[1];
      lVar40 = (long)((aiStack_108[0xe] + aiStack_108[4]) - iVar14);
      lVar19 = (long)((aiStack_108[0x11] + aiStack_108[3]) - iVar26);
      lVar29 = (long)((aiStack_108[0xf] + aiStack_108[5]) - iVar26);
      lVar31 = (long)((aiStack_108[2] - aiStack_108[0x10]) - iVar7);
      lVar8 = (long)((aiStack_108[3] - aiStack_108[0x11]) - iVar32);
      lVar35 = (long)(int)ff_tx_tab_9_int32._16_4_;
      lVar33 = (long)(iVar32 + (aiStack_108[5] - aiStack_108[0xf]));
      lVar41 = (long)(int)ff_tx_tab_9_int32._4_4_;
      iVar15 = (int)((lVar31 * lVar35 - lVar38 * (int)ff_tx_tab_9_int32._28_4_) + 0x40000000U >>
                    0x1f);
      iVar34 = (int)((aiStack_108[6] - aiStack_108[0xc]) * lVar41 + 0x40000000U >> 0x1f);
      iVar30 = iVar15 - iVar34;
      iVar18 = (int)((ulong)((int)ff_tx_tab_9_int32._8_4_ * lVar6 + 0x40000000 + lVar13 * lVar40) >>
                    0x1f);
      iVar39 = iVar22 + iVar18;
      iVar14 = (int)((lVar6 * lVar13 - lVar40 * (int)ff_tx_tab_9_int32._24_4_) + 0x40000000U >> 0x1f
                    );
      iVar26 = iVar14 + iVar22;
      iVar22 = iVar22 - (iVar18 + iVar14);
      iVar18 = (int)((ulong)((int)ff_tx_tab_9_int32._8_4_ * lVar19 + 0x40000000 + lVar13 * lVar29)
                    >> 0x1f);
      iVar23 = iVar27 + iVar18;
      iVar14 = (int)((lVar19 * lVar13 - (int)ff_tx_tab_9_int32._24_4_ * lVar29) + 0x40000000U >>
                    0x1f);
      iVar28 = iVar14 + iVar27;
      iVar27 = iVar27 - (iVar18 + iVar14);
      iVar18 = (int)((ulong)((int)ff_tx_tab_9_int32._12_4_ * lVar31 + 0x40000000 + lVar35 * lVar38)
                    >> 0x1f);
      iVar24 = iVar18 + iVar34;
      iVar34 = (iVar15 - iVar18) + iVar34;
      iVar18 = (int)((lVar8 * lVar35 - (int)ff_tx_tab_9_int32._28_4_ * lVar33) + 0x40000000U >> 0x1f
                    );
      iVar36 = (int)((aiStack_108[7] - aiStack_108[0xd]) * lVar41 + 0x40000000U >> 0x1f);
      iVar14 = iVar18 - iVar36;
      iVar15 = (int)((ulong)((int)ff_tx_tab_9_int32._12_4_ * lVar8 + 0x40000000 + lVar35 * lVar33)
                    >> 0x1f);
      iVar16 = iVar15 + iVar36;
      iVar36 = (iVar18 - iVar15) + iVar36;
      lVar8 = lVar9 + lStack_40 * 8;
      *(int *)(lVar8 + lVar37 * 8) = iVar16 + iVar39;
      *(int *)(lVar8 + 4 + lVar37 * 8) = iVar23 - iVar24;
      *(int *)(lStack_68 + lVar8) = iVar14 + iVar26;
      *(int *)(lStack_68 + 4 + lVar8) = iVar28 - iVar30;
      iVar18 = (int)((((aiStack_108[3] - aiStack_108[0x11]) - (aiStack_108[5] - aiStack_108[0xf])) +
                     iVar32) * lVar41 + 0x40000000U >> 0x1f);
      *(int *)(lStack_70 + lVar8) = iVar12 + iVar18;
      iVar7 = (int)((((aiStack_108[2] - aiStack_108[0x10]) - (aiStack_108[4] - aiStack_108[0xe])) +
                    iVar7) * lVar41 + 0x40000000U >> 0x1f);
      *(int *)(lStack_70 + 4 + lVar8) = iVar21 - iVar7;
      *(int *)(lStack_78 + lVar8) = iVar36 + iVar22;
      *(int *)(lStack_78 + 4 + lVar8) = iVar27 - iVar34;
      *(int *)(lStack_80 + lVar8) = iVar22 - iVar36;
      *(int *)(lStack_80 + 4 + lVar8) = iVar34 + iVar27;
      *(int *)(lStack_88 + lVar8) = iVar12 - iVar18;
      *(int *)(lStack_88 + 4 + lVar8) = iVar21 + iVar7;
      *(int *)(lStack_90 + lVar8) = iVar26 - iVar14;
      *(int *)(lStack_90 + 4 + lVar8) = iVar30 + iVar28;
      *(int *)(lStack_98 + lVar8) = iVar39 - iVar16;
      *(int *)(lStack_98 + 4 + lVar8) = iVar24 + iVar23;
      lStack_128 = lStack_128 + 1;
      lVar8 = lStack_38 + 0x24;
    } while (lStack_128 != lVar37);
    piVar20 = *(int **)(param_1 + 8);
    piStack_b8 = param_1;
    lStack_b0 = param_2;
    lStack_58 = lVar37;
  }
  (**(code **)(param_1 + 10))(piVar20,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar9 = lVar37 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,8);
  lVar9 = lVar37 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,8);
  lVar9 = lVar37 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,8);
  lVar9 = lVar37 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,8);
  lVar9 = lVar37 * 0x28 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,8);
  lVar9 = lVar37 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,8);
  lVar9 = lVar37 * 0x38 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar9,lVar9,8);
  lVar37 = lVar37 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar37,lVar37,8);
  if (0 < iVar1 >> 2) {
    uVar10 = (ulong)(uint)(iVar1 >> 2);
    param_4 = param_4 >> 2;
    lVar9 = (uVar10 * 8 + 4) * param_4;
    lVar8 = param_4 * uVar10;
    lVar6 = (uVar10 * 2 + -2) * param_4;
    lVar13 = (uVar10 * 8 + -4) * param_4;
    lStack_a8 = lStack_a8 + (long)iVar4 * 4;
    lVar37 = *(long *)(param_1 + 6);
    uVar11 = uVar10;
    do {
      lVar29 = (long)*(int *)(lStack_a8 + uVar11 * 4);
      lVar19 = (long)*(int *)(lStack_a8 + -4 + uVar10 * 4);
      lVar35 = (long)*(int *)(lVar37 + lVar29 * 8);
      lVar33 = (long)*(int *)(lVar37 + 4 + lVar29 * 8);
      lVar38 = (long)*(int *)(lVar37 + 4 + lVar19 * 8);
      lVar31 = (long)*(int *)(lVar37 + lVar19 * 8);
      *(int *)(param_2 + lVar13) =
           (int)((*(int *)(lVar3 + 4 + uVar11 * 8) * lVar35 - *(int *)(lVar3 + uVar11 * 8) * lVar33)
                 + 0x40000000U >> 0x1f);
      lVar29 = uVar11 * 8;
      lVar19 = uVar11 * 8;
      uVar11 = uVar11 + 1;
      *(int *)(param_2 + lVar8 * 8) =
           (int)((ulong)(*(int *)(lVar3 + lVar29) * lVar35 + 0x40000000 +
                        *(int *)(lVar3 + 4 + lVar19) * lVar33) >> 0x1f);
      *(int *)(param_2 + lVar9) =
           (int)((*(int *)(lVar3 + -4 + uVar10 * 8) * lVar31 -
                 *(int *)(lVar3 + -8 + uVar10 * 8) * lVar38) + 0x40000000U >> 0x1f);
      lVar9 = lVar9 + param_4 * 8;
      lVar8 = lVar8 + param_4;
      lVar13 = lVar13 + param_4 * -8;
      *(int *)(param_2 + lVar6 * 4) =
           (int)((ulong)(*(int *)(lVar3 + -8 + uVar10 * 8) * lVar31 + 0x40000000 +
                        *(int *)(lVar3 + -4 + uVar10 * 8) * lVar38) >> 0x1f);
      lVar6 = lVar6 + param_4 * -2;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  return;
}


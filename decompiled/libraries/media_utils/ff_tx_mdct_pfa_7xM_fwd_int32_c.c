/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_7xM_fwd_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  int *piVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  int iVar34;
  long lVar35;
  long lVar36;
  int iVar37;
  long lVar38;
  int iStack_178;
  long lStack_128;
  uint auStack_108 [16];
  int *piStack_c8;
  long lStack_c0;
  long lStack_b8;
  ulong uStack_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  ulong uStack_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  ulong uStack_48;
  ulong uStack_40;
  long lStack_38;
  
  lVar3 = *(long *)(param_1 + 4);
  piVar25 = *(int **)(param_1 + 8);
  iVar1 = *param_1;
  lStack_b8 = *(long *)(param_1 + 2);
  iVar2 = *piVar25;
  lVar35 = (long)iVar2;
  iVar4 = iVar2 * 7;
  if (0 < lVar35) {
    lStack_80 = *(long *)(piVar25 + 2);
    lVar10 = *(long *)(param_1 + 6);
    lStack_128 = 0;
    uVar5 = iVar2 * 0x15;
    uStack_b0 = (ulong)uVar5;
    lStack_98 = lVar35 * 0x20;
    lStack_90 = lVar35 * 0x18;
    lStack_88 = lVar35 * 0x10;
    lStack_a0 = lVar35 * 0x28;
    lStack_a8 = lVar35 * 0x30;
    lVar9 = lStack_b8;
    do {
      lStack_38 = lVar9;
      lVar9 = 0;
      do {
        uVar20 = *(uint *)(lStack_38 + lVar9 * 4);
        uVar22 = ~uVar20;
        iVar23 = *(int *)(param_3 + (long)(int)(uVar20 + iVar4) * 4);
        iVar6 = *(int *)(param_3 + (long)(int)(uVar5 + uVar22) * 4);
        if ((int)uVar20 < iVar4) {
          iVar23 = *(int *)(param_3 + (long)(int)(uVar22 + iVar4) * 4) - iVar23;
          iVar6 = -(iVar6 + *(int *)(param_3 + (long)(int)(uVar20 + uVar5) * 4));
        }
        else {
          iVar23 = -(iVar23 + *(int *)(param_3 + (long)(int)(uVar22 + iVar2 * 0x23) * 4));
          iVar6 = *(int *)(param_3 + (ulong)(uVar20 + iVar2 * -7) * 4) - iVar6;
        }
        lVar24 = (long)(iVar23 + 0x20 >> 6);
        lVar31 = (long)(iVar6 + 0x20 >> 6);
        lVar28 = (long)*(int *)(lVar3 + (long)((int)uVar20 >> 1) * 8);
        lVar19 = (long)*(int *)(lVar3 + 4 + (long)((int)uVar20 >> 1) * 8);
        auStack_108[lVar9 * 2 + 1] =
             (uint)((lVar28 * lVar24 - lVar19 * lVar31) + 0x40000000U >> 0x1f);
        auStack_108[lVar9 * 2] =
             (uint)((ulong)(lVar28 * lVar31 + 0x40000000 + lVar19 * lVar24) >> 0x1f);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 7);
      uStack_40 = (ulong)auStack_108[0];
      uVar20 = auStack_108[0xb] + auStack_108[5];
      uStack_70 = (ulong)uVar20;
      lStack_50 = (long)*(int *)(lStack_80 + lStack_128 * 4);
      uStack_48 = (ulong)auStack_108[1];
      *(uint *)(lVar10 + lStack_50 * 8) =
           auStack_108[10] + auStack_108[4] + auStack_108[8] + auStack_108[6] +
           auStack_108[0xc] + auStack_108[2] + auStack_108[0];
      *(uint *)(lVar10 + 4 + lStack_50 * 8) =
           uVar20 + auStack_108[9] + auStack_108[7] +
           auStack_108[1] + auStack_108[0xd] + auStack_108[3];
      lVar19 = (long)(int)(auStack_108[3] - auStack_108[0xd]);
      lStack_58 = (long)(int)(auStack_108[7] - auStack_108[9]);
      lStack_68 = (long)(int)(auStack_108[6] - auStack_108[8]);
      lStack_78 = (long)(int)ff_tx_tab_7_int32._20_4_;
      lVar31 = (long)(int)ff_tx_tab_7_int32._12_4_;
      lVar36 = (long)(int)ff_tx_tab_7_int32._8_4_;
      lStack_60 = (long)(int)(auStack_108[2] - auStack_108[0xc]);
      lVar30 = (long)(int)(auStack_108[10] + auStack_108[4]);
      lVar24 = (long)(int)ff_tx_tab_7_int32._16_4_;
      lVar26 = (long)(int)(auStack_108[8] + auStack_108[6]);
      lVar28 = (long)(int)ff_tx_tab_7_int32._0_4_;
      lVar32 = (long)(int)(auStack_108[0xc] + auStack_108[2]);
      lVar33 = (long)(int)uVar20;
      lVar27 = (long)(int)(auStack_108[9] + auStack_108[7]);
      lVar16 = (long)(int)(auStack_108[0xd] + auStack_108[3]);
      lVar17 = (long)(int)(auStack_108[5] - auStack_108[0xb]);
      iVar12 = (int)((lVar28 * lVar33 - (lVar36 * lVar27 + lVar24 * lVar16)) + 0x40000000U >> 0x1f)
               + auStack_108[1];
      lVar38 = (long)(int)ff_tx_tab_7_int32._4_4_;
      lVar18 = (long)(int)(auStack_108[4] - auStack_108[10]);
      iVar29 = (int)((lVar28 * lVar16 - (lVar36 * lVar33 + lVar24 * lVar27)) + 0x40000000U >> 0x1f)
               + auStack_108[1];
      iVar21 = (int)((lVar28 * lVar26 - (lVar36 * lVar32 + lVar30 * lVar24)) + 0x40000000U >> 0x1f)
               + auStack_108[0];
      lVar9 = lVar10 + lStack_50 * 8;
      iVar34 = (int)((lVar28 * lVar27 - (lVar36 * lVar16 + lVar33 * lVar24)) + 0x40000000U >> 0x1f)
               + auStack_108[1];
      iVar6 = (int)((lVar28 * lVar32 - (lVar36 * lVar30 + lVar24 * lVar26)) + 0x40000000U >> 0x1f) +
              auStack_108[0];
      iVar14 = (int)((ulong)(lVar19 * lVar38 + 0x40000000 + lVar31 * lVar17 + lStack_58 * lStack_78)
                    >> 0x1f);
      *(int *)(lVar9 + lVar35 * 8) = iVar14 + iVar6;
      iVar7 = (int)((ulong)(lVar38 * lStack_60 + 0x40000000 +
                           lStack_78 * lStack_68 + lVar31 * lVar18) >> 0x1f);
      *(int *)(lVar9 + 4 + lVar35 * 8) = iVar29 - iVar7;
      iVar37 = (int)((lVar28 * lVar30 - (lVar26 * lVar36 + lVar32 * lVar24)) + 0x40000000U >> 0x1f)
               + auStack_108[0];
      iStack_178 = (int)((ulong)((lStack_78 * lVar17 - lVar31 * lVar19) + 0x40000000 +
                                lVar38 * lStack_58) >> 0x1f);
      *(int *)(lStack_88 + lVar9) = iVar21 - iStack_178;
      iVar15 = (int)((ulong)((lStack_78 * lVar18 - lVar31 * lStack_60) + 0x40000000 +
                            lVar38 * lStack_68) >> 0x1f);
      *(int *)(lStack_88 + 4 + lVar9) = iVar15 + iVar34;
      iVar23 = (int)(((lVar31 * lStack_58 + lStack_78 * lVar19) - lVar17 * lVar38) + 0x40000000U >>
                    0x1f);
      *(int *)(lStack_90 + lVar9) = iVar37 + iVar23;
      iVar8 = (int)(((lVar31 * lStack_68 + lStack_78 * lStack_60) - lVar38 * lVar18) + 0x40000000U
                   >> 0x1f);
      *(int *)(lStack_90 + 4 + lVar9) = iVar12 - iVar8;
      *(int *)(lStack_98 + lVar9) = iVar37 - iVar23;
      *(int *)(lStack_98 + 4 + lVar9) = iVar12 + iVar8;
      *(int *)(lStack_a0 + lVar9) = iVar21 + iStack_178;
      *(int *)(lStack_a0 + 4 + lVar9) = iVar34 - iVar15;
      lStack_128 = lStack_128 + 1;
      *(int *)(lStack_a8 + lVar9) = iVar6 - iVar14;
      *(int *)(lStack_a8 + 4 + lVar9) = iVar29 + iVar7;
      lVar9 = lStack_38 + 0x1c;
    } while (lStack_128 != lVar35);
    piVar25 = *(int **)(param_1 + 8);
    piStack_c8 = param_1;
    lStack_c0 = param_2;
  }
  (**(code **)(param_1 + 10))(piVar25,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar10 = lVar35 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar10,lVar10,8);
  lVar10 = lVar35 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar10,lVar10,8);
  lVar10 = lVar35 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar10,lVar10,8);
  lVar10 = lVar35 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar10,lVar10,8);
  lVar10 = lVar35 * 0x28 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar10,lVar10,8);
  lVar35 = lVar35 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar35,lVar35,8);
  if (0 < iVar1 >> 2) {
    uVar11 = (ulong)(uint)(iVar1 >> 2);
    param_4 = param_4 >> 2;
    lVar10 = (uVar11 * 8 + 4) * param_4;
    lVar9 = param_4 * uVar11;
    lVar19 = (uVar11 * 2 + -2) * param_4;
    lVar24 = (uVar11 * 8 + -4) * param_4;
    lStack_b8 = lStack_b8 + (long)iVar4 * 4;
    lVar35 = *(long *)(param_1 + 6);
    uVar13 = uVar11;
    do {
      lVar31 = (long)*(int *)(lStack_b8 + uVar13 * 4);
      lVar28 = (long)*(int *)(lStack_b8 + -4 + uVar11 * 4);
      lVar17 = (long)*(int *)(lVar35 + lVar31 * 8);
      lVar18 = (long)*(int *)(lVar35 + 4 + lVar31 * 8);
      lVar26 = (long)*(int *)(lVar35 + 4 + lVar28 * 8);
      lVar16 = (long)*(int *)(lVar35 + lVar28 * 8);
      *(int *)(param_2 + lVar24) =
           (int)((*(int *)(lVar3 + 4 + uVar13 * 8) * lVar17 - *(int *)(lVar3 + uVar13 * 8) * lVar18)
                 + 0x40000000U >> 0x1f);
      lVar31 = uVar13 * 8;
      lVar28 = uVar13 * 8;
      uVar13 = uVar13 + 1;
      *(int *)(param_2 + lVar9 * 8) =
           (int)((ulong)(*(int *)(lVar3 + lVar31) * lVar17 + 0x40000000 +
                        *(int *)(lVar3 + 4 + lVar28) * lVar18) >> 0x1f);
      *(int *)(param_2 + lVar10) =
           (int)((*(int *)(lVar3 + -4 + uVar11 * 8) * lVar16 -
                 *(int *)(lVar3 + -8 + uVar11 * 8) * lVar26) + 0x40000000U >> 0x1f);
      lVar10 = lVar10 + param_4 * 8;
      lVar9 = lVar9 + param_4;
      lVar24 = lVar24 + param_4 * -8;
      *(int *)(param_2 + lVar19 * 4) =
           (int)((ulong)(*(int *)(lVar3 + -8 + uVar11 * 8) * lVar16 + 0x40000000 +
                        *(int *)(lVar3 + -4 + uVar11 * 8) * lVar26) >> 0x1f);
      lVar19 = lVar19 + param_4 * -2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}


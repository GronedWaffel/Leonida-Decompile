/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft7_int32_c(undefined8 param_1,int *param_2,int *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  int iVar30;
  long lVar31;
  long lVar32;
  int iVar33;
  int iVar34;
  long lVar35;
  int iVar36;
  int iVar37;
  int iStack_f0;
  
  iVar1 = param_3[2];
  iVar2 = param_3[0xc];
  iVar3 = param_3[3];
  iVar5 = param_3[10];
  iVar19 = param_3[8];
  iVar23 = param_3[9];
  iVar30 = iVar2 + iVar1;
  iVar15 = param_3[0xd];
  iVar7 = iVar15 + iVar3;
  iVar33 = param_3[4];
  iVar22 = iVar5 + iVar33;
  iVar26 = param_3[0xb] + param_3[5];
  iVar37 = param_3[6];
  lVar20 = (long)(param_3[5] - param_3[0xb]);
  iVar34 = iVar19 + iVar37;
  iVar4 = param_3[7];
  iVar36 = iVar23 + iVar4;
  iVar18 = *param_3;
  iVar11 = param_3[1];
  lVar8 = (long)iVar7;
  *param_2 = iVar22 + iVar34 + iVar18 + iVar30;
  lVar13 = (long)iVar34;
  param_2[1] = iVar26 + iVar36 + iVar11 + iVar7;
  lVar16 = (long)iVar30;
  lVar31 = (long)iVar22;
  lVar28 = (long)(int)ff_tx_tab_7_int32._0_4_;
  lVar35 = (long)(int)ff_tx_tab_7_int32._16_4_;
  lVar14 = (long)(int)ff_tx_tab_7_int32._8_4_;
  lVar32 = (long)iVar26;
  lVar24 = (long)iVar36;
  lVar25 = (long)(iVar3 - iVar15);
  lVar6 = (long)(int)ff_tx_tab_7_int32._20_4_;
  iVar15 = (int)((lVar28 * lVar16 - (lVar14 * lVar31 + lVar35 * lVar13)) + 0x40000000U >> 0x1f) +
           iVar18;
  lVar27 = (long)(int)ff_tx_tab_7_int32._12_4_;
  lVar12 = (long)(int)ff_tx_tab_7_int32._4_4_;
  lVar9 = (long)(iVar4 - iVar23);
  lVar17 = (long)(iVar33 - iVar5);
  lVar10 = (long)(iVar37 - iVar19);
  iVar37 = (int)((lVar28 * lVar8 - (lVar14 * lVar32 + lVar35 * lVar24)) + 0x40000000U >> 0x1f) +
           iVar11;
  lVar21 = (long)(iVar1 - iVar2);
  uVar29 = param_4 >> 3;
  iVar1 = (int)((ulong)(lVar25 * lVar12 + 0x40000000 + lVar27 * lVar20 + lVar9 * lVar6) >> 0x1f);
  iVar5 = (int)((ulong)(lVar12 * lVar21 + 0x40000000 + lVar6 * lVar10 + lVar27 * lVar17) >> 0x1f);
  *(int *)((long)param_2 + (param_4 & 0xfffffffffffffff8)) = iVar15 + iVar1;
  *(int *)((long)param_2 + (param_4 & 0xfffffffffffffff8) + 4) = iVar37 - iVar5;
  iVar19 = (int)((lVar28 * lVar13 - (lVar14 * lVar16 + lVar31 * lVar35)) + 0x40000000U >> 0x1f) +
           iVar18;
  iVar23 = (int)((lVar28 * lVar24 - (lVar14 * lVar8 + lVar32 * lVar35)) + 0x40000000U >> 0x1f) +
           iVar11;
  iStack_f0 = (int)((ulong)((lVar6 * lVar20 - lVar27 * lVar25) + 0x40000000 + lVar12 * lVar9) >>
                   0x1f);
  iVar2 = (int)((ulong)((lVar6 * lVar17 - lVar27 * lVar21) + 0x40000000 + lVar12 * lVar10) >> 0x1f);
  param_2[uVar29 * 4] = iVar19 - iStack_f0;
  param_2[uVar29 * 4 + 1] = iVar23 + iVar2;
  iVar18 = (int)((lVar28 * lVar31 - (lVar13 * lVar14 + lVar16 * lVar35)) + 0x40000000U >> 0x1f) +
           iVar18;
  iVar11 = (int)((lVar28 * lVar32 - (lVar14 * lVar24 + lVar35 * lVar8)) + 0x40000000U >> 0x1f) +
           iVar11;
  iVar3 = (int)(((lVar27 * lVar9 + lVar6 * lVar25) - lVar20 * lVar12) + 0x40000000U >> 0x1f);
  param_2[uVar29 * 6] = iVar18 + iVar3;
  iVar33 = (int)(((lVar27 * lVar10 + lVar6 * lVar21) - lVar12 * lVar17) + 0x40000000U >> 0x1f);
  param_2[uVar29 * 6 + 1] = iVar11 - iVar33;
  param_2[uVar29 * 8] = iVar18 - iVar3;
  param_2[uVar29 * 8 + 1] = iVar11 + iVar33;
  param_2[uVar29 * 10] = iVar19 + iStack_f0;
  param_2[uVar29 * 10 + 1] = iVar23 - iVar2;
  param_2[uVar29 * 0xc] = iVar15 - iVar1;
  param_2[uVar29 * 0xc + 1] = iVar37 + iVar5;
  return;
}


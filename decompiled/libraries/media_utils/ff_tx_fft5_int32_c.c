/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft5_int32_c(undefined8 param_1,int *param_2,int *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  
  iVar1 = param_3[2];
  iVar2 = param_3[8];
  iVar4 = param_3[6];
  iVar14 = *param_3;
  iVar16 = param_3[1];
  iVar8 = param_3[7];
  iVar11 = iVar2 + iVar1;
  iVar3 = param_3[9] + param_3[3];
  iVar20 = param_3[4];
  lVar19 = (long)(param_3[3] - param_3[9]);
  iVar13 = iVar4 + iVar20;
  iVar12 = param_3[5];
  *param_2 = iVar11 + iVar14 + iVar13;
  iVar15 = iVar8 + iVar12;
  param_2[1] = iVar3 + iVar16 + iVar15;
  lVar17 = (long)(int)ff_tx_tab_53_int32._8_4_;
  lVar9 = (long)(int)ff_tx_tab_53_int32._0_4_;
  lVar10 = (long)(int)ff_tx_tab_53_int32._24_4_;
  lVar5 = (long)(iVar12 - iVar8);
  lVar21 = (long)(int)ff_tx_tab_53_int32._16_4_;
  iVar12 = (int)((iVar11 * lVar9 - iVar13 * lVar17) + 0x40000000U >> 0x1f) + iVar14;
  uVar18 = param_4 >> 3;
  iVar14 = (int)((lVar9 * iVar13 - lVar17 * iVar11) + 0x40000000U >> 0x1f) + iVar14;
  iVar8 = (int)((lVar9 * iVar3 - lVar17 * iVar15) + 0x40000000U >> 0x1f) + iVar16;
  lVar6 = (long)(iVar1 - iVar2);
  lVar7 = (long)(iVar20 - iVar4);
  iVar4 = (int)((lVar21 * lVar5 - lVar10 * lVar19) + 0x40000000U >> 0x1f);
  iVar1 = (int)((ulong)(lVar19 * lVar21 + 0x40000000 + lVar5 * lVar10) >> 0x1f);
  *(int *)((long)param_2 + (param_4 & 0xfffffffffffffff8)) = iVar12 + iVar1;
  iVar20 = (int)((ulong)(lVar21 * lVar6 + 0x40000000 + lVar10 * lVar7) >> 0x1f);
  *(int *)((long)param_2 + (param_4 & 0xfffffffffffffff8) + 4) = iVar8 - iVar20;
  param_2[uVar18 * 4] = iVar14 - iVar4;
  iVar16 = (int)((lVar9 * iVar15 - lVar17 * iVar3) + 0x40000000U >> 0x1f) + iVar16;
  iVar2 = (int)((lVar21 * lVar7 - lVar10 * lVar6) + 0x40000000U >> 0x1f);
  param_2[uVar18 * 4 + 1] = iVar16 + iVar2;
  param_2[uVar18 * 6] = iVar14 + iVar4;
  param_2[uVar18 * 6 + 1] = iVar16 - iVar2;
  param_2[uVar18 * 8] = iVar12 - iVar1;
  param_2[uVar18 * 8 + 1] = iVar8 + iVar20;
  return;
}


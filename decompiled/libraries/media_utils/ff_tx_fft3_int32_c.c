/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft3_int32_c(undefined8 param_1,int *param_2,int *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  iVar1 = param_3[3];
  iVar2 = param_3[5];
  iVar3 = *param_3;
  iVar4 = param_3[1];
  iVar10 = iVar2 + iVar1;
  iVar5 = param_3[2];
  iVar6 = param_3[4];
  iVar7 = iVar6 + iVar5;
  *param_2 = iVar7 + iVar3;
  param_2[1] = iVar10 + iVar4;
  lVar9 = (long)(iVar1 - iVar2) * (long)(int)ff_tx_tab_53_int32._32_4_;
  lVar11 = (long)(iVar5 - iVar6) * (long)(int)ff_tx_tab_53_int32._36_4_;
  lVar8 = (long)iVar7 * (long)(int)ff_tx_tab_53_int32._40_4_;
  lVar12 = (long)(int)ff_tx_tab_53_int32._40_4_ * (long)iVar10;
  *(int *)((long)param_2 + (param_4 & 0xfffffffffffffff8)) =
       iVar3 - (int)((ulong)(lVar9 + 0x40000000 + lVar8) >> 0x1f);
  *(int *)((long)param_2 + (param_4 & 0xfffffffffffffff8) + 4) =
       iVar4 - (int)((lVar12 - lVar11) + 0x40000000U >> 0x1f);
  param_2[(param_4 >> 3) * 4] = iVar3 - (int)((lVar8 - lVar9) + 0x40000000U >> 0x1f);
  param_2[(param_4 >> 3) * 4 + 1] = iVar4 - (int)((ulong)(lVar11 + 0x40000000 + lVar12) >> 0x1f);
  return;
}


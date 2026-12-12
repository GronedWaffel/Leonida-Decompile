/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2c_int32_c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  iVar1 = *param_1;
  piVar3 = *(int **)(param_1 + 4);
  iVar7 = iVar1 >> 2;
  lVar12 = (long)iVar7;
  (**(code **)(param_1 + 10))();
  iVar2 = param_2[1] + *param_2;
  iVar4 = *param_2 - param_2[1];
  *param_2 = iVar2;
  param_2[1] = iVar4;
  *param_2 = (int)((long)iVar2 * (long)*piVar3 + 0x40000000U >> 0x1f);
  param_2[1] = (int)((long)iVar4 * (long)piVar3[1] + 0x40000000U >> 0x1f);
  param_2[lVar12 * 2] = (int)((long)param_2[lVar12 * 2] * (long)piVar3[2] + 0x40000000U >> 0x1f);
  lVar5 = (long)(iVar1 >> 1);
  param_2[lVar12 * 2 + 1] =
       (int)((long)param_2[lVar12 * 2 + 1] * (long)piVar3[3] + 0x40000000U >> 0x1f);
  if (1 < iVar7) {
    piVar8 = param_2 + lVar5 * 2 + -1;
    lVar9 = 0;
    do {
      iVar2 = *(int *)((long)param_2 + lVar9 * 2 + 8);
      iVar1 = *(int *)((long)param_2 + lVar9 * 2 + 0xc);
      lVar6 = (long)*(int *)((long)piVar3 + lVar9 + 0x24);
      lVar11 = (long)*(int *)((long)piVar3 + lVar9 + lVar12 * 4 + 0x24);
      lVar13 = (long)(iVar2 - piVar8[-1]) * (long)piVar3[7] * 2 + 0x80000000 >> 0x20;
      lVar10 = (long)(*piVar8 + iVar1) * (long)piVar3[6] * 2 + 0x80000000 >> 0x20;
      iVar4 = (int)((ulong)(lVar13 * lVar6 + 0x40000000 + lVar10 * lVar11) >> 0x1f);
      iVar7 = (int)((long)(iVar1 - *piVar8) * (long)piVar3[5] + 0x40000000U >> 0x1f);
      iVar1 = (int)((lVar10 * lVar6 - lVar13 * lVar11) + 0x40000000U >> 0x1f);
      iVar2 = (int)((long)(piVar8[-1] + iVar2) * (long)piVar3[4] + 0x40000000U >> 0x1f);
      *(int *)((long)param_2 + lVar9 * 2 + 8) = iVar1 + iVar2;
      *(int *)((long)param_2 + lVar9 * 2 + 0xc) = iVar4 - iVar7;
      piVar8[-1] = iVar2 - iVar1;
      *piVar8 = iVar4 + iVar7;
      piVar8 = piVar8 + -2;
      lVar9 = lVar9 + 4;
    } while (lVar12 * 4 + -4 != lVar9);
  }
  param_2[lVar5 * 2] = param_2[1];
  param_2[lVar5 * 2 + 1] = 0;
  param_2[1] = 0;
  return;
}


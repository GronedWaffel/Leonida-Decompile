/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_c2r_int32_c(int *param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar6 = *param_1 >> 2;
  lVar3 = (long)(*param_1 >> 1);
  iVar1 = *param_3 + param_3[lVar3 * 2];
  iVar9 = *param_3 - param_3[lVar3 * 2];
  *param_3 = iVar1;
  param_3[1] = iVar9;
  *param_3 = (int)((long)iVar1 * (long)*piVar2 + 0x40000000U >> 0x1f);
  lVar8 = (long)iVar6;
  param_3[1] = (int)((long)iVar9 * (long)piVar2[1] + 0x40000000U >> 0x1f);
  param_3[lVar8 * 2] = (int)((long)param_3[lVar8 * 2] * (long)piVar2[2] + 0x40000000U >> 0x1f);
  param_3[lVar8 * 2 + 1] =
       (int)((long)param_3[lVar8 * 2 + 1] * (long)piVar2[3] + 0x40000000U >> 0x1f);
  if (1 < iVar6) {
    piVar4 = param_3 + lVar3 * 2 + -1;
    lVar3 = 0;
    do {
      iVar1 = *(int *)((long)param_3 + lVar3 * 2 + 8);
      iVar6 = *(int *)((long)param_3 + lVar3 * 2 + 0xc);
      lVar5 = (long)*(int *)((long)piVar2 + lVar3 + 0x24);
      lVar10 = (long)(iVar1 - piVar4[-1]) * (long)piVar2[7] * 2 + 0x80000000 >> 0x20;
      lVar11 = (long)*(int *)((long)piVar2 + lVar3 + lVar8 * 4 + 0x24);
      lVar7 = (long)(*piVar4 + iVar6) * (long)piVar2[6] * 2 + 0x80000000 >> 0x20;
      iVar9 = (int)((ulong)(lVar10 * lVar5 + 0x40000000 + lVar7 * lVar11) >> 0x1f);
      iVar12 = (int)((long)(iVar6 - *piVar4) * (long)piVar2[5] + 0x40000000U >> 0x1f);
      iVar6 = (int)((lVar7 * lVar5 - lVar10 * lVar11) + 0x40000000U >> 0x1f);
      iVar1 = (int)((long)(piVar4[-1] + iVar1) * (long)piVar2[4] + 0x40000000U >> 0x1f);
      *(int *)((long)param_3 + lVar3 * 2 + 8) = iVar6 + iVar1;
      *(int *)((long)param_3 + lVar3 * 2 + 0xc) = iVar9 - iVar12;
      piVar4[-1] = iVar1 - iVar6;
      *piVar4 = iVar9 + iVar12;
      piVar4 = piVar4 + -2;
      lVar3 = lVar3 + 4;
    } while (lVar8 * 4 + -4 != lVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x004fb8fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),param_2,param_3,8,*(code **)(param_1 + 10));
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_dctII_int32_c(int *param_1,int *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  
  iVar1 = *param_1;
  lVar9 = (long)iVar1;
  piVar4 = *(int **)(param_1 + 4);
  if (0 < iVar1 >> 1) {
    uVar6 = 0;
    iVar5 = iVar1;
    do {
      iVar5 = iVar5 + -1;
      iVar2 = *(int *)(param_3 + uVar6 * 4);
      iVar3 = *(int *)(param_3 + (long)iVar5 * 4);
      iVar7 = iVar3 + iVar2 >> 1;
      iVar2 = (int)((long)(iVar2 - iVar3) * (long)piVar4[lVar9 + uVar6] + 0x40000000U >> 0x1f);
      *(int *)(param_3 + uVar6 * 4) = iVar7 + iVar2;
      *(int *)(param_3 + (long)iVar5 * 4) = iVar7 - iVar2;
      uVar6 = uVar6 + 1;
    } while ((uint)(iVar1 >> 1) != uVar6);
  }
  lVar8 = 8;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  iVar5 = param_2[lVar9];
  if (2 < iVar1) {
    lVar9 = lVar9 + 2;
    do {
      iVar1 = piVar4[lVar9 + -4];
      iVar2 = *(int *)((long)piVar4 + lVar8);
      iVar3 = param_2[lVar9 + -4];
      iVar7 = param_2[lVar9 + -3];
      lVar8 = lVar8 + 8;
      param_2[lVar9 + -4] =
           (int)((ulong)((long)iVar7 * (long)iVar2 + 0x40000000 + (long)iVar1 * (long)iVar3) >> 0x1f
                );
      param_2[lVar9 + -3] = iVar5;
      lVar9 = lVar9 + -2;
      iVar5 = (int)(((long)iVar2 * (long)iVar3 - (long)iVar1 * (long)iVar7) + 0x40000000U >> 0x1f) +
              iVar5;
    } while (4 < lVar9);
  }
  *param_2 = (int)((long)*param_2 * (long)*piVar4 + 0x40000000U >> 0x1f);
  param_2[1] = iVar5;
  return;
}


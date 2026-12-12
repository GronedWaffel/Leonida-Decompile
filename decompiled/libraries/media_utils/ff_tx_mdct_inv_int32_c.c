/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_inv_int32_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar5 = *(long *)(param_1 + 4);
  iVar2 = *param_1;
  uVar4 = iVar2 >> 1;
  if (0 < (int)uVar4) {
    param_4 = param_4 >> 2;
    uVar7 = 0;
    lVar3 = *(long *)(param_1 + 2);
    do {
      lVar8 = (long)*(int *)(lVar3 + uVar7 * 4);
      lVar12 = (long)*(int *)(lVar5 + 4 + uVar7 * 8);
      lVar9 = (long)*(int *)(param_3 + lVar8 * param_4 * 4);
      lVar8 = (long)*(int *)(param_3 + (((long)iVar2 & 0x3ffffffffffffffeU) - 1) * param_4 * 4 +
                            -lVar8 * param_4 * 4);
      *(int *)(param_2 + uVar7 * 8) =
           (int)((*(int *)(lVar5 + uVar7 * 8) * lVar8 - lVar12 * lVar9) + 0x40000000U >> 0x1f);
      *(int *)(param_2 + 4 + uVar7 * 8) =
           (int)((ulong)(lVar12 * lVar8 + 0x40000000 + *(int *)(lVar5 + uVar7 * 8) * lVar9) >> 0x1f)
      ;
      uVar7 = uVar7 + 1;
    } while (uVar4 != uVar7);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_2,8);
  if (0 < iVar2 >> 2) {
    lVar3 = param_2 + 4;
    param_2 = param_2 + -4;
    lVar12 = 0;
    lVar8 = lVar5 + (long)(int)uVar4 * 8;
    lVar9 = (ulong)(uint)(iVar2 >> 2) * 8;
    lVar5 = lVar5 + -8 + (long)(int)uVar4 * 8;
    do {
      lVar11 = (long)*(int *)(lVar5 + 4 + lVar9);
      lVar10 = (long)*(int *)(param_2 + -4 + lVar9);
      iVar2 = *(int *)(lVar3 + lVar9);
      lVar6 = (long)*(int *)(lVar3 + -4 + lVar9);
      lVar12 = lVar12 + 8;
      *(int *)(param_2 + -4 + lVar9) =
           (int)((lVar11 * *(int *)(param_2 + lVar9) - *(int *)(lVar5 + lVar9) * lVar10) +
                 0x40000000U >> 0x1f);
      piVar1 = (int *)(lVar5 + lVar9);
      lVar5 = lVar5 + -8;
      *(int *)(lVar3 + lVar9) =
           (int)((ulong)(lVar11 * lVar10 + 0x40000000 +
                        (long)*piVar1 * (long)*(int *)(param_2 + lVar9)) >> 0x1f);
      lVar10 = (long)*(int *)(lVar8 + 4 + lVar9);
      *(int *)(lVar3 + -4 + lVar9) =
           (int)((lVar10 * iVar2 - *(int *)(lVar8 + lVar9) * lVar6) + 0x40000000U >> 0x1f);
      lVar3 = lVar3 + 8;
      piVar1 = (int *)(lVar8 + lVar9);
      lVar8 = lVar8 + 8;
      *(int *)(param_2 + lVar9) =
           (int)((ulong)(lVar10 * lVar6 + 0x40000000 + (long)*piVar1 * (long)iVar2) >> 0x1f);
      param_2 = param_2 + -8;
    } while (lVar9 != lVar12);
  }
  return;
}


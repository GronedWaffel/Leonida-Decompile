/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_dctII_double_c(int *param_1,double *param_2,long param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double *pdVar5;
  double dVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  double dVar11;
  
  dVar11 = _UNK_005e43c8;
  iVar4 = *param_1;
  lVar10 = (long)iVar4;
  pdVar5 = *(double **)(param_1 + 4);
  if (0 < iVar4 >> 1) {
    uVar8 = 0;
    iVar7 = iVar4;
    do {
      iVar7 = iVar7 + -1;
      dVar1 = *(double *)(param_3 + uVar8 * 8);
      dVar2 = *(double *)(param_3 + (long)iVar7 * 8);
      dVar6 = (dVar1 - dVar2) * pdVar5[lVar10 + uVar8];
      dVar1 = (dVar1 + dVar2) * dVar11;
      *(double *)(param_3 + uVar8 * 8) = dVar1 + dVar6;
      *(double *)(param_3 + (long)iVar7 * 8) = dVar1 - dVar6;
      uVar8 = uVar8 + 1;
    } while ((uint)(iVar4 >> 1) != uVar8);
  }
  lVar9 = 0x10;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,0x10);
  dVar11 = param_2[lVar10];
  if (2 < iVar4) {
    lVar10 = lVar10 + 2;
    do {
      dVar1 = pdVar5[lVar10 + -4];
      dVar2 = param_2[lVar10 + -3];
      dVar6 = param_2[lVar10 + -4];
      dVar3 = *(double *)((long)pdVar5 + lVar9);
      lVar9 = lVar9 + 0x10;
      param_2[lVar10 + -4] = dVar3 * dVar2 + dVar6 * dVar1;
      param_2[lVar10 + -3] = dVar11;
      dVar11 = dVar11 + (dVar3 * dVar6 - dVar1 * dVar2);
      lVar10 = lVar10 + -2;
    } while (4 < lVar10);
  }
  *param_2 = *pdVar5 * *param_2;
  param_2[1] = dVar11;
  return;
}


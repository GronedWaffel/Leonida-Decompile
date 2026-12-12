/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_dctII_float_c(int *param_1,float *param_2,long param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  
  fVar11 = _UNK_005e49d0;
  iVar4 = *param_1;
  lVar10 = (long)iVar4;
  pfVar5 = *(float **)(param_1 + 4);
  if (0 < iVar4 >> 1) {
    uVar8 = 0;
    iVar7 = iVar4;
    do {
      iVar7 = iVar7 + -1;
      fVar1 = *(float *)(param_3 + uVar8 * 4);
      fVar2 = *(float *)(param_3 + (long)iVar7 * 4);
      fVar6 = (fVar1 - fVar2) * pfVar5[lVar10 + uVar8];
      fVar1 = (fVar1 + fVar2) * fVar11;
      *(float *)(param_3 + uVar8 * 4) = fVar1 + fVar6;
      *(float *)(param_3 + (long)iVar7 * 4) = fVar1 - fVar6;
      uVar8 = uVar8 + 1;
    } while ((uint)(iVar4 >> 1) != uVar8);
  }
  lVar9 = 8;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,8);
  fVar11 = param_2[lVar10];
  if (2 < iVar4) {
    lVar10 = lVar10 + 2;
    do {
      fVar1 = pfVar5[lVar10 + -4];
      fVar2 = param_2[lVar10 + -3];
      fVar6 = param_2[lVar10 + -4];
      fVar3 = *(float *)((long)pfVar5 + lVar9);
      lVar9 = lVar9 + 8;
      param_2[lVar10 + -4] = fVar3 * fVar2 + fVar6 * fVar1;
      param_2[lVar10 + -3] = fVar11;
      fVar11 = fVar11 + (fVar3 * fVar6 - fVar1 * fVar2);
      lVar10 = lVar10 + -2;
    } while (4 < lVar10);
  }
  *param_2 = *pfVar5 * *param_2;
  param_2[1] = fVar11;
  return;
}


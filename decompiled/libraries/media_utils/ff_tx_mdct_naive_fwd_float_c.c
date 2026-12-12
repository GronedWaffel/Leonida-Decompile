/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_naive_fwd_float_c(uint *param_1,long param_2,long param_3,ulong param_4)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  puVar5 = PTR_cos_0058b880;
  uVar3 = *param_1;
  if (0 < (int)uVar3) {
    dVar2 = *(double *)(param_1 + 0x24);
    iVar7 = 2;
    uVar6 = 0;
    lVar4 = (ulong)uVar3 * 2;
    iVar8 = uVar3 + 1;
    dVar12 = _UNK_005e47d0 / ((double)(int)uVar3 * _UNK_005e40c8);
    do {
      dVar13 = 0.0;
      lVar10 = 0;
      iVar9 = iVar8;
      do {
        fVar1 = *(float *)(param_3 + lVar10 * 4);
        dVar11 = (double)(*(code *)puVar5)(dVar12 * (double)iVar9);
        lVar10 = lVar10 + 1;
        iVar9 = iVar9 + iVar7;
        dVar13 = dVar11 * (double)fVar1 + dVar13;
      } while (lVar4 != lVar10);
      iVar8 = iVar8 + (int)lVar4 + 2;
      iVar7 = iVar7 + 4;
      lVar10 = (param_4 >> 2) * uVar6;
      uVar6 = uVar6 + 1;
      *(float *)(param_2 + lVar10 * 4) = (float)(dVar13 * dVar2);
    } while (uVar6 != uVar3);
  }
  return;
}


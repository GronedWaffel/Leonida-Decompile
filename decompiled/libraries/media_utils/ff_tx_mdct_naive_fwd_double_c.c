/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_naive_fwd_double_c(uint *param_1,long param_2,long param_3,ulong param_4)

{
  double dVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  puVar4 = PTR_cos_0058b880;
  uVar2 = *param_1;
  if (0 < (int)uVar2) {
    dVar1 = *(double *)(param_1 + 0x24);
    iVar6 = 2;
    uVar5 = 0;
    lVar3 = (ulong)uVar2 * 2;
    iVar7 = uVar2 + 1;
    dVar11 = _UNK_005e47d0 / ((double)(int)uVar2 * _UNK_005e40c8);
    do {
      dVar12 = 0.0;
      lVar9 = 0;
      iVar8 = iVar7;
      do {
        dVar10 = (double)(*(code *)puVar4)(dVar11 * (double)iVar8);
        iVar8 = iVar8 + iVar6;
        dVar12 = dVar10 * *(double *)(param_3 + lVar9 * 8) + dVar12;
        lVar9 = lVar9 + 1;
      } while (lVar3 != lVar9);
      iVar7 = iVar7 + (int)lVar3 + 2;
      iVar6 = iVar6 + 4;
      lVar9 = (param_4 >> 3) * uVar5;
      uVar5 = uVar5 + 1;
      *(double *)(param_2 + lVar9 * 8) = dVar12 * dVar1;
    } while (uVar5 != uVar2);
  }
  return;
}


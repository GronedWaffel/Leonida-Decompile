/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_naive_fwd_int32_c(uint *param_1,long param_2,long param_3,ulong param_4)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  puVar5 = PTR_cos_0058b880;
  uVar2 = *param_1;
  if (0 < (int)uVar2) {
    dVar1 = *(double *)(param_1 + 0x24);
    iVar7 = 2;
    uVar10 = 0;
    lVar4 = (ulong)uVar2 * 2;
    iVar8 = uVar2 + 1;
    dVar13 = _UNK_005e47d0 / ((double)(int)uVar2 * _UNK_005e40c8);
    dVar14 = _UNK_005e4508;
    do {
      dVar16 = 0.0;
      lVar11 = 0;
      iVar9 = iVar8;
      dVar15 = dVar14;
      do {
        iVar3 = *(int *)(param_3 + lVar11 * 4);
        dVar12 = (double)(*(code *)puVar5)(dVar13 * (double)iVar9);
        dVar14 = _UNK_005e4508;
        lVar11 = lVar11 + 1;
        iVar9 = iVar9 + iVar7;
        dVar16 = dVar12 * (double)iVar3 * dVar15 + dVar16;
        dVar15 = _UNK_005e4508;
      } while (lVar4 != lVar11);
      lVar11 = (long)ROUND((float)(dVar16 * dVar1 * _UNK_005e4258));
      if (lVar11 < -0x7fffffff) {
        lVar11 = -0x80000000;
      }
      if (0x7ffffffe < lVar11) {
        lVar11 = 0x7fffffff;
      }
      iVar8 = iVar8 + (int)lVar4 + 2;
      iVar7 = iVar7 + 4;
      lVar6 = (param_4 >> 2) * uVar10;
      uVar10 = uVar10 + 1;
      *(int *)(param_2 + lVar6 * 4) = (int)lVar11;
    } while (uVar10 != uVar2);
  }
  return;
}


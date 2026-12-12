/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_fft_naive_small_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  double dVar2;
  double *pdVar3;
  double dVar4;
  double *pdVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  uVar6 = _UNK_005b1e70;
  lVar7 = (long)*param_1;
  if (0 < lVar7) {
    pdVar3 = *(double **)(param_1 + 4);
    lVar9 = 0;
    lVar10 = 0;
    do {
      dVar12 = 0.0;
      dVar13 = 0.0;
      lVar8 = 0;
      pdVar11 = pdVar3;
      do {
        pdVar1 = pdVar11 + 1;
        dVar4 = *pdVar11;
        pdVar5 = pdVar11 + 1;
        dVar2 = *(double *)(param_3 + 8 + lVar8);
        pdVar11 = (double *)((long)pdVar11 + lVar9);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = dVar2 * (double)((ulong)*pdVar1 ^ uVar6);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = dVar4 * dVar2;
        auVar14 = vunpcklpd_avx(auVar14,auVar15);
        pdVar1 = (double *)(param_3 + lVar8);
        lVar8 = lVar8 + 0x10;
        dVar12 = dVar12 + dVar4 * *pdVar1 + auVar14._0_8_;
        dVar13 = dVar13 + *pdVar5 * *pdVar1 + auVar14._8_8_;
      } while (lVar7 << 4 != lVar8);
      lVar9 = lVar9 + 0x10;
      lVar8 = (param_4 >> 4) * lVar10;
      lVar10 = lVar10 + 1;
      pdVar11 = (double *)(param_2 + lVar8 * 0x10);
      *pdVar11 = dVar12;
      pdVar11[1] = dVar13;
    } while (lVar10 != lVar7);
  }
  return;
}


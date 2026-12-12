/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_cbrt_tableinit(void)

{
  double dVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  double dVar5;
  float fVar6;
  
  ff_cbrt_dbl_tableinit(ff_cbrt_tab_internal);
  dVar5 = (double)(*(code *)PTR_cbrt_0058b820)(_UNK_005e40e8);
  lVar2 = 0xfff;
  do {
    dVar1 = *(double *)(ff_cbrt_tab_internal + lVar2 * 8);
    uVar3 = (int)lVar2 * 2 + 1;
    do {
      fVar6 = (float)dVar1;
      dVar1 = (dVar5 + dVar5) * dVar1;
      *(float *)(ff_cbrt_tab_internal + (ulong)uVar3 * 4) = fVar6;
      bVar4 = uVar3 < 0x1000;
      uVar3 = uVar3 * 2;
    } while (bVar4);
    bVar4 = lVar2 != 0;
    lVar2 = lVar2 + -1;
  } while (bVar4);
  ff_cbrt_tab_internal._0_4_ = 0;
  return;
}


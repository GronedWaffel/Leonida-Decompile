/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int png_reciprocal(int param_1)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  auVar3._8_8_ = 0;
  auVar3._0_8_ = _UNK_005e43d8 / (double)param_1 + _UNK_005e43c8;
  auVar3 = vroundsd_avx(auVar3,auVar3,9);
  dVar2 = auVar3._0_8_;
  iVar1 = (int)dVar2;
  if (dVar2 < _UNK_005e46d8) {
    iVar1 = 0;
  }
  if (_UNK_005e4480 < dVar2) {
    iVar1 = 0;
  }
  return iVar1;
}


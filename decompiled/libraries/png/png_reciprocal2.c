/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int png_reciprocal2(int param_1,int param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (_UNK_005e4248 / (double)param_1) / (double)param_2 + _UNK_005e43c8;
    auVar2 = vroundsd_avx(auVar2,auVar2,9);
    dVar1 = auVar2._0_8_;
    if ((dVar1 <= _UNK_005e4480) && (_UNK_005e46d8 <= dVar1)) {
      return (int)dVar1;
    }
  }
  return 0;
}


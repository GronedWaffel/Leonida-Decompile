/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 png_muldiv(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  undefined1 auVar4 [16];
  
  uVar2 = 0;
  iVar1 = 0;
  if (param_4 != 0) {
    if ((param_2 != 0) && (param_3 != 0)) {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = ((double)param_2 * (double)param_3) / (double)param_4 + _UNK_005e43c8;
      auVar4 = vroundsd_avx(auVar4,auVar4,9);
      dVar3 = auVar4._0_8_;
      if (_UNK_005e4480 < dVar3) {
        return 0;
      }
      if (dVar3 < _UNK_005e46d8) {
        return 0;
      }
      iVar1 = (int)dVar3;
    }
    *param_1 = iVar1;
    uVar2 = 1;
  }
  return uVar2;
}


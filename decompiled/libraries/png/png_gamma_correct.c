/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint png_gamma_correct(long param_1,uint param_2,int param_3)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined1 extraout_var [56];
  undefined1 auVar3 [64];
  undefined1 extraout_var_00 [56];
  undefined1 auVar4 [64];
  
  if (*(char *)(param_1 + 0x200) == '\b') {
    if (param_2 - 1 < 0xfe) {
      dVar2 = (double)(*(code *)PTR_pow_0058b738)
                                ((double)(int)param_2 / _UNK_005e4748,
                                 (double)param_3 * _UNK_005e4580);
      auVar3._0_8_ = _UNK_005e4748 * dVar2 + _UNK_005e43c8;
      auVar3._8_56_ = extraout_var;
      auVar1 = vroundsd_avx(auVar3._0_16_,auVar3._0_16_,9);
      param_2 = (uint)auVar1._0_8_;
    }
    param_2 = param_2 & 0xff;
  }
  else if (param_2 - 1 < 0xfffe) {
    dVar2 = (double)(*(code *)PTR_pow_0058b738)
                              ((double)(int)param_2 / _UNK_005e46e0,(double)param_3 * _UNK_005e4580)
    ;
    auVar4._0_8_ = _UNK_005e46e0 * dVar2 + _UNK_005e43c8;
    auVar4._8_56_ = extraout_var_00;
    auVar1 = vroundsd_avx(auVar4._0_16_,auVar4._0_16_,9);
    return (int)auVar1._0_8_;
  }
  return param_2;
}


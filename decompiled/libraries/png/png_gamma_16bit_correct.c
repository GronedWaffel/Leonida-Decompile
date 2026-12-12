/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int png_gamma_16bit_correct(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  double dVar2;
  undefined1 extraout_var [56];
  undefined1 auVar3 [64];
  
  if (param_1 - 1U < 0xfffe) {
    dVar2 = (double)(*(code *)PTR_pow_0058b738)
                              ((double)param_1 / _UNK_005e46e0,(double)param_2 * _UNK_005e4580);
    auVar3._0_8_ = _UNK_005e46e0 * dVar2 + _UNK_005e43c8;
    auVar3._8_56_ = extraout_var;
    auVar1 = vroundsd_avx(auVar3._0_16_,auVar3._0_16_,9);
    param_1 = (int)auVar1._0_8_;
  }
  return param_1;
}


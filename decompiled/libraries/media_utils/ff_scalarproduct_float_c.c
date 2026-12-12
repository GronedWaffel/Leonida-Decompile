/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_scalarproduct_float_c(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  if (0 < (int)param_3) {
    auVar2 = ZEXT816(0);
    uVar1 = 0;
    do {
      auVar2._4_12_ = auVar2._4_12_;
      auVar2._0_4_ = *(float *)(param_1 + uVar1 * 4) * *(float *)(param_2 + uVar1 * 4) +
                     auVar2._0_4_;
      uVar1 = uVar1 + 1;
    } while (param_3 != uVar1);
    return auVar2._0_8_;
  }
  return 0;
}


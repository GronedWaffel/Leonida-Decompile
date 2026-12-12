/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_tx_fft_init_double_c
          (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined4 param_5
          )

{
  undefined8 uVar1;
  
  uVar1 = ff_tx_init_subtx(param_1,2,param_3 & 0x5ffffffffffffffe | 0x2000000000000001);
  if ((int)uVar1 == 0) {
    if (((param_3 & 1) != 0) && (uVar1 = ff_tx_gen_inplace_map(param_1,param_5), (int)uVar1 != 0)) {
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


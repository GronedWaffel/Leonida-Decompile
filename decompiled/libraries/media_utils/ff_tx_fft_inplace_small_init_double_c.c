/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004d9c40) */

undefined8
ff_tx_fft_inplace_small_init_double_c
          (long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,int param_5,
          undefined4 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = av_malloc((long)param_5 << 4);
  *(long *)(param_1 + 0x18) = lVar2;
  if (lVar2 != 0) {
    uVar1 = ff_tx_init_subtx(param_1,2,param_3 & 0x5ffffffffffffffe | 0x2000000000000001,
                             &stack0xffffffffffffffe4,param_5,param_6,param_7);
    if ((int)uVar1 == 0) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xfffffff4;
}


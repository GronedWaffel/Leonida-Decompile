/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void resample_one_int32(long param_1,long param_2,uint param_3,long param_4,long param_5)

{
  ulong uVar1;
  
  if (0 < (int)param_3) {
    uVar1 = 0;
    do {
      *(undefined4 *)(param_1 + uVar1 * 4) = *(undefined4 *)(param_2 + (param_4 >> 0x20) * 4);
      uVar1 = uVar1 + 1;
      param_4 = param_4 + param_5;
    } while (param_3 != uVar1);
  }
  return;
}


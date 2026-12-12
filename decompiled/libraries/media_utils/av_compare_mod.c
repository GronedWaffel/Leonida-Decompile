/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_compare_mod(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = param_3 - 1 & param_1 - param_2;
  uVar2 = 0;
  if (param_3 >> 1 < uVar1) {
    uVar2 = param_3;
  }
  return uVar1 - uVar2;
}


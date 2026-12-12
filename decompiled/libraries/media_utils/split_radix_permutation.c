/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint split_radix_permutation(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 >> 1;
  if ((int)uVar2 < 2) {
    return param_1 & 1;
  }
  if ((uVar2 & param_1) != 0) {
    iVar1 = split_radix_permutation(param_1);
    return iVar1 * 4 + ((uVar2 >> 1 & param_1) == 0 ^ param_3) * -2 + 1;
  }
  iVar1 = split_radix_permutation(param_1);
  return iVar1 * 2;
}


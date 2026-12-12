/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_dict_iterate(int *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  
  lVar1 = 0;
  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      iVar2 = (int)((ulong)(param_2 - *(long *)(param_1 + 2)) >> 4) + 1;
    }
    if (*param_1 <= iVar2) {
      return 0;
    }
    lVar1 = (long)iVar2 * 0x10 + *(long *)(param_1 + 2);
  }
  return lVar1;
}


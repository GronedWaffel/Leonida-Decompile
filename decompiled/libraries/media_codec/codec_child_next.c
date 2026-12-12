/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long codec_child_next(long param_1,long param_2)

{
  long lVar1;
  
  if ((((param_2 != 0) || (*(long *)(param_1 + 0x10) == 0)) ||
      (*(long *)(*(long *)(param_1 + 0x10) + 0x20) == 0)) ||
     (lVar1 = *(long *)(param_1 + 0x20), lVar1 == 0)) {
    lVar1 = 0;
  }
  return lVar1;
}


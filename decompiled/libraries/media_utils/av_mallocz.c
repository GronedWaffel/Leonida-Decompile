/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_mallocz(ulong param_1)

{
  long lVar1;
  int iVar2;
  long lStack_18;
  long lStack_10;
  
  lStack_18 = 0;
  if (max_alloc_size < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    lStack_10 = 0;
    if (max_alloc_size == 0) {
      return 0;
    }
    iVar2 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_10,0x40,1);
    lVar1 = lStack_10;
    if (iVar2 != 0) {
      return 0;
    }
  }
  else {
    iVar2 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_18,0x40,param_1);
    lVar1 = lStack_18;
    if (iVar2 != 0) {
      return 0;
    }
  }
  if (lVar1 == 0) {
    return 0;
  }
  (*(code *)PTR_memset_0058b470)(lVar1,0,param_1);
  return lVar1;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_memdup(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  long lStack_20;
  long lStack_18;
  
  if (param_1 == 0) {
    return 0;
  }
  lStack_20 = 0;
  if (param_2 <= max_alloc_size) {
    if (param_2 == 0) {
      lStack_18 = 0;
      if (max_alloc_size == 0) {
        return 0;
      }
      iVar2 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_18,0x40,1);
      lVar1 = lStack_18;
    }
    else {
      iVar2 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_20,0x40,param_2);
      lVar1 = lStack_20;
    }
    if ((iVar2 == 0) && (lVar1 != 0)) {
      (*(code *)PTR_memcpy_0058b460)(lVar1,param_1,param_2);
      return lVar1;
    }
  }
  return 0;
}


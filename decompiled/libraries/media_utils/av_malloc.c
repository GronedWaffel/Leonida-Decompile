/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_malloc(ulong param_1)

{
  int iVar1;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = 0;
  if (param_1 <= max_alloc_size) {
    if (param_1 == 0) {
      uStack_8 = 0;
      if (max_alloc_size != 0) {
        iVar1 = (*(code *)PTR_posix_memalign_0058b938)(&uStack_8,0x40,1);
        if (iVar1 == 0) {
          return uStack_8;
        }
      }
    }
    else {
      iVar1 = (*(code *)PTR_posix_memalign_0058b938)(&uStack_10,0x40,param_1);
      if (iVar1 == 0) {
        return uStack_10;
      }
    }
  }
  return 0;
}


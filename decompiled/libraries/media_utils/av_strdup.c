/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_strdup(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_1 != 0) {
    lVar1 = (*(code *)PTR_strlen_0058b450)();
    uVar3 = lVar1 + 1;
    if (uVar3 <= max_alloc_size) {
      lVar1 = (*(code *)PTR_malloc_0058b4b8)(uVar3 + (uVar3 == 0));
      if (lVar1 != 0) {
        uVar2 = (*(code *)PTR_memcpy_0058b460)(lVar1,param_1,uVar3);
        return uVar2;
      }
    }
  }
  return 0;
}


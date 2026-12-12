/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_reallocp(long *param_1,ulong param_2)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_1 = 0;
    (*(code *)PTR_free_0058b468)(lVar1);
    return 0;
  }
  if (param_2 <= max_alloc_size) {
    lVar1 = (*(code *)PTR_realloc_0058b678)();
    if (lVar1 != 0) {
      *param_1 = lVar1;
      return 0;
    }
    lVar1 = *param_1;
  }
  *param_1 = 0;
  (*(code *)PTR_free_0058b468)(lVar1);
  return 0xfffffff4;
}


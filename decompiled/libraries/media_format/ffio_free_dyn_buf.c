/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ffio_free_dyn_buf(long *param_1)

{
  long lVar1;
  
  if (*param_1 != 0) {
    av_free(*(undefined8 *)(*(long *)(*param_1 + 0x28) + 0x10));
    lVar1 = *param_1;
    if (lVar1 != 0) {
      av_freep(lVar1 + 0x98);
      av_freep(lVar1 + 0xa0);
    }
    lVar1 = *param_1;
    *param_1 = 0;
    (*(code *)PTR_free_0058b468)(lVar1);
    return;
  }
  return;
}


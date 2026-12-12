/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_frame_free(long *param_1)

{
  long lVar1;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    av_frame_unref(*param_1);
    lVar1 = *param_1;
    *param_1 = 0;
    (*(code *)PTR_free_0058b468)(lVar1);
    return;
  }
  return;
}


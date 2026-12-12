/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_dovi_alloc(long *param_1)

{
  long lVar1;
  
  lVar1 = av_mallocz(9);
  if (param_1 != (long *)0x0) {
    *param_1 = (ulong)(lVar1 != 0) * 9;
  }
  return;
}


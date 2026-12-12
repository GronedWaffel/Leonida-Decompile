/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void resample_free(long *param_1)

{
  if (*param_1 != 0) {
    av_freep(*param_1 + 8);
    av_freep(param_1);
    return;
  }
  return;
}


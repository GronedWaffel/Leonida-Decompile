/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void free_geobtag(long param_1)

{
  av_freep(param_1 + 8);
  av_freep(param_1 + 0x10);
  av_freep(param_1 + 0x18);
  av_freep(param_1 + 0x20);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_muxer_iterate(long *param_1)

{
  long lVar1;
  
  if ((outdev_list != 0) && (lVar1 = *(long *)(outdev_list + *param_1 * 8), lVar1 != 0)) {
    *param_1 = *param_1 + 1;
    return lVar1;
  }
  return 0;
}


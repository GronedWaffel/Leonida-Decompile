/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_demuxer_iterate(long *param_1)

{
  long lVar1;
  undefined1 *puVar2;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    *param_1 = 1;
    return ff_mpegts_demuxer;
  }
  if ((indev_list != 0) &&
     (puVar2 = *(undefined1 **)(indev_list + -8 + lVar1 * 8), puVar2 != (undefined1 *)0x0)) {
    *param_1 = lVar1 + 1;
    return puVar2;
  }
  return (undefined1 *)0x0;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_codec_iterate(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 7) {
    uVar2 = *(undefined8 *)(codec_list + lVar1 * 8);
    *param_1 = lVar1 + 1;
    return uVar2;
  }
  return 0;
}


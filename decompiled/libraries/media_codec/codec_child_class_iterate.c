/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long codec_child_class_iterate(undefined8 param_1)

{
  long lVar1;
  
  do {
    lVar1 = av_codec_iterate(param_1);
    if (lVar1 == 0) {
      return 0;
    }
  } while (*(long *)(lVar1 + 0x20) == 0);
  return *(long *)(lVar1 + 0x20);
}


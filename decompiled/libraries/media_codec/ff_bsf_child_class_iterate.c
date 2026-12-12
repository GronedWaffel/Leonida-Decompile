/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long ff_bsf_child_class_iterate(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *param_1;
  do {
    if (lVar2 == 2) {
      return 0;
    }
    lVar1 = *(long *)(bitstream_filters + lVar2 * 8);
    lVar2 = lVar2 + 1;
    *param_1 = lVar2;
  } while (*(long *)(lVar1 + 0x10) == 0);
  return *(long *)(lVar1 + 0x10);
}


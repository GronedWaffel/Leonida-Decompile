/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * avcodec_get_name(int param_1)

{
  long lVar1;
  
  if (param_1 == 0) {
    return &UNK_005a39a7;
  }
  lVar1 = avcodec_descriptor_get();
  if (lVar1 != 0) {
    return *(undefined **)(lVar1 + 8);
  }
  return &UNK_0058c85f;
}


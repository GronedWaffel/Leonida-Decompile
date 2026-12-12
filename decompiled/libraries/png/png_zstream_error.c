/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_zstream_error(long param_1,int param_2)

{
  if (*(long *)(param_1 + 0x108) != 0) {
    return;
  }
  if (param_2 + 7U < 10) {
    *(undefined **)(param_1 + 0x108) =
         &UNK_00ef75f0 + *(int *)(&UNK_00ef75f0 + (ulong)(param_2 + 7U) * 4);
    return;
  }
  *(undefined **)(param_1 + 0x108) = &UNK_00591575;
  return;
}


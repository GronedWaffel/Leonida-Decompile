/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_swap_alpha(long param_1)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0xce) = *(byte *)(param_1 + 0xce) | 2;
  }
  return;
}


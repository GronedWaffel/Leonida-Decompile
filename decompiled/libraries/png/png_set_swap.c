/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_swap(long param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x200) == '\x10')) {
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) | 0x10;
  }
  return;
}


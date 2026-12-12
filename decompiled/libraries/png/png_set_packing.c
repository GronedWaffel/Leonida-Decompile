/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_packing(long param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x200) < 8)) {
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) | 4;
    *(undefined1 *)(param_1 + 0x201) = 8;
  }
  return;
}


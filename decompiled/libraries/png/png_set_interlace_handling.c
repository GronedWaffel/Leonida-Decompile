/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_set_interlace_handling(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 0) && (*(char *)(param_1 + 0x1fc) != '\0')) {
    *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) | 2;
    uVar1 = 7;
  }
  return uVar1;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_image_error(long param_1,undefined8 param_2)

{
  png_safecat(param_1 + 0x24,0x40,0,param_2);
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
  png_image_free(param_1);
  return 0;
}


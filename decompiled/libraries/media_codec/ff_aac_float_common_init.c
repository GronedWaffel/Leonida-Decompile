/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_aac_float_common_init(void)

{
  if (ff_aac_float_common_init_init_static_once != '\0') {
    return;
  }
  aac_float_common_init();
  ff_aac_float_common_init_init_static_once = 1;
  return;
}


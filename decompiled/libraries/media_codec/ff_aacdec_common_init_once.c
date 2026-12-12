/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_aacdec_common_init_once(void)

{
  if (ff_aacdec_common_init_once_init_static_once != '\0') {
    return;
  }
  aacdec_common_init();
  ff_aacdec_common_init_once_init_static_once = 1;
  return;
}


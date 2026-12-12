/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_mpegaudiodec_common_init_static(void)

{
  if (ff_mpegaudiodec_common_init_static_init_static_once != '\0') {
    return;
  }
  mpegaudiodec_common_init_static();
  ff_mpegaudiodec_common_init_static_init_static_once = 1;
  return;
}


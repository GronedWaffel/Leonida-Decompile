/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void swri_dsd2pcm_init(void)

{
  if (swri_dsd2pcm_init_init_static_once != '\0') {
    return;
  }
  dsd2pcm_ctables_tableinit();
  swri_dsd2pcm_init_init_static_once = 1;
  return;
}


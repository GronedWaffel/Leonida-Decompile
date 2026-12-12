/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_mpa_synth_init_float(void)

{
  if (ff_mpa_synth_init_float_init_static_once != '\0') {
    return;
  }
  mpa_synth_init();
  ff_mpa_synth_init_float_init_static_once = 1;
  return;
}


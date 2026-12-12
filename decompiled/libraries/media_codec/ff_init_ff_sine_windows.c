/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_init_ff_sine_windows(int param_1)

{
  long lVar1;
  
  lVar1 = (long)param_1;
  if (ff_sine_8192[lVar1 + 0x7ffb] == '\0') {
    (**(code **)(ff_astc_profiles + lVar1 * 8 + 0x38))();
    ff_sine_8192[lVar1 + 0x7ffb] = 1;
  }
  return;
}


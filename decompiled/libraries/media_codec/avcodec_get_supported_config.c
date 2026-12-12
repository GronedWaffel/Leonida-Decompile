/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avcodec_get_supported_config(long param_1,long param_2)

{
  if (param_2 == 0) {
    param_2 = *(long *)(param_1 + 0x10);
  }
  if (*(code **)(param_2 + 0xa0) != (code *)0x0) {
    (**(code **)(param_2 + 0xa0))();
    return;
  }
  ff_default_get_supported_config();
  return;
}


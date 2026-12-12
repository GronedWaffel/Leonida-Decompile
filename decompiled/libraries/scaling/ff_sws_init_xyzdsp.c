/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sws_init_xyzdsp(long param_1)

{
  *(code **)(param_1 + 0xce98) = xyz12Torgb48_c;
  *(code **)(param_1 + 0xcea0) = rgb48Toxyz12_c;
  return;
}


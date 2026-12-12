/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * av_color_primaries_name(uint param_1)

{
  undefined *puVar1;
  
  if (param_1 < 0x17) {
    return *(undefined **)(color_primaries_names + (ulong)param_1 * 8);
  }
  puVar1 = (undefined *)0x0;
  if (param_1 == 0x100) {
    puVar1 = &UNK_005ad54e;
  }
  return puVar1;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_color_range_name(uint param_1)

{
  if (param_1 < 3) {
    return color_range_names_rel + *(int *)(color_range_names_rel + (ulong)param_1 * 4);
  }
  return (undefined1 *)0x0;
}


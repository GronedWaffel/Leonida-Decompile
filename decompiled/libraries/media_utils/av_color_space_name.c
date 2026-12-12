/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_color_space_name(uint param_1)

{
  if (param_1 < 0x12) {
    return color_space_names_rel + *(int *)(color_space_names_rel + (ulong)param_1 * 4);
  }
  return (undefined1 *)0x0;
}


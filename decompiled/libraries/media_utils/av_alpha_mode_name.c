/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_alpha_mode_name(uint param_1)

{
  if (param_1 < 3) {
    return alpha_mode_names_rel + *(int *)(alpha_mode_names_rel + (ulong)param_1 * 4);
  }
  return (undefined1 *)0x0;
}


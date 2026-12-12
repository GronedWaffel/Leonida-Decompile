/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_chroma_location_name(uint param_1)

{
  if (param_1 < 7) {
    return chroma_location_names_rel + *(int *)(chroma_location_names_rel + (ulong)param_1 * 4);
  }
  return (undefined1 *)0x0;
}


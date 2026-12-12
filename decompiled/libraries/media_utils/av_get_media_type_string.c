/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * av_get_media_type_string(uint param_1)

{
  if (param_1 < 5) {
    return &UNK_00f20604 + *(int *)(&UNK_00f20604 + (ulong)param_1 * 4);
  }
  return (undefined *)0x0;
}


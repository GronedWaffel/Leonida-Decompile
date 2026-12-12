/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_color_transfer_name(uint param_1)

{
  undefined1 *puVar1;
  
  if (param_1 < 0x13) {
    return color_transfer_names_rel + *(int *)(color_transfer_names_rel + (ulong)param_1 * 4);
  }
  puVar1 = (undefined *)0x0;
  if (param_1 == 0x100) {
    puVar1 = &UNK_005a7c3f;
  }
  return puVar1;
}


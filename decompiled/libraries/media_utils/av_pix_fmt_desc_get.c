/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_pix_fmt_desc_get(uint param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)0x0;
  if (param_1 < 0x10e) {
    puVar1 = av_pix_fmt_descriptors + (ulong)param_1 * 0x70;
  }
  return puVar1;
}


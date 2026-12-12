/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_get_sample_fmt_name(uint param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)0x0;
  if (param_1 < 0xd) {
    puVar1 = sample_fmt_info + (ulong)param_1 * 0x14;
  }
  return puVar1;
}


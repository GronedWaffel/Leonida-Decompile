/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_get_pix_fmt_name(uint param_1)

{
  if (param_1 < 0x10e) {
    return *(undefined8 *)(av_pix_fmt_descriptors + (ulong)param_1 * 0x70);
  }
  return 0;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_get_packed_sample_fmt(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0xd) {
    if ((0x141fUL >> ((ulong)param_1 & 0x3f) & 1) != 0) {
      return param_1;
    }
    uVar1 = *(uint *)(sample_fmt_info + (ulong)param_1 * 0x14 + 0x10);
  }
  return uVar1;
}


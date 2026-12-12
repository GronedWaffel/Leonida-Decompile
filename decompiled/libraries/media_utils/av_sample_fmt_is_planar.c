/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 av_sample_fmt_is_planar(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0xd) {
    uVar1 = *(undefined4 *)(sample_fmt_info + (ulong)param_1 * 0x14 + 0xc);
  }
  return uVar1;
}


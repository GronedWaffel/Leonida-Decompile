/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_get_bytes_per_sample(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 < 0xd) {
    iVar1 = *(int *)(sample_fmt_info + (ulong)param_1 * 0x14 + 8) >> 3;
  }
  return iVar1;
}


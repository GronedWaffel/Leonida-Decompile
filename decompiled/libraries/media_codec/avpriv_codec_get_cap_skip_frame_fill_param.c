/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint avpriv_codec_get_cap_skip_frame_fill_param(long param_1)

{
  return *(uint *)(param_1 + 0x38) >> 3 & 1;
}


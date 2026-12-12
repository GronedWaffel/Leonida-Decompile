/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_codec_is_decoder(long param_1)

{
  if (param_1 != 0) {
    return *(uint *)(param_1 + 0x38) >> 0x18 & 1;
  }
  return 0;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool av_codec_is_encoder(long param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = (*(byte *)(param_1 + 0x3b) & 1) == 0;
  }
  return bVar1;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_get_picture_type_char(uint param_1)

{
  ulong uVar1;
  
  uVar1 = 0x3f;
  if (param_1 < 8) {
    uVar1 = 0x627069534250493fU >> ((ulong)(param_1 * 8) & 0x3f) & 0xffffffff;
  }
  return uVar1;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_channel_layout_describe(undefined8 param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined1 auStack_410 [8];
  uint uStack_408;
  
  uVar1 = 0xffffffea;
  if (param_2 != 0 || param_3 == 0) {
    av_bprint_init_for_buffer(auStack_410);
    uVar1 = av_channel_layout_describe_bprint(param_1,auStack_410);
    if (-1 < (int)uVar1) {
      uVar1 = 0xffffffde;
      if (uStack_408 < 0x7fffffff) {
        uVar1 = (ulong)(uStack_408 + 1);
      }
    }
  }
  return uVar1;
}


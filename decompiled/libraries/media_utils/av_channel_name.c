/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_channel_name(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_410 [8];
  uint uStack_408;
  
  iVar1 = -0x16;
  if (param_1 != 0 || param_2 == 0) {
    av_bprint_init_for_buffer(auStack_410,param_1);
    av_channel_name_bprint(auStack_410,param_3);
    iVar1 = -0x22;
    if (uStack_408 < 0x7fffffff) {
      iVar1 = uStack_408 + 1;
    }
  }
  return iVar1;
}


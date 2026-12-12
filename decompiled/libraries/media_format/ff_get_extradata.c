/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_get_extradata(undefined8 param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  ulong uVar1;
  
  uVar1 = ff_alloc_extradata(param_2,param_4);
  if (-1 < (int)uVar1) {
    uVar1 = ffio_read_size(param_3,*(undefined8 *)(param_2 + 0x10),param_4);
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 & 0xffffffff;
      av_freep(param_2 + 0x10);
      *(undefined4 *)(param_2 + 0x18) = 0;
      av_log(param_1,0x10,&UNK_005990ee,param_4);
    }
  }
  return uVar1;
}


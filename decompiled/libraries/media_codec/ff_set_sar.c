/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_set_sar(long param_1,ulong param_2)

{
  int iVar1;
  
  iVar1 = av_image_check_sar(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),param_2
                            );
  if (-1 < iVar1) {
    *(ulong *)(param_1 + 0x80) = param_2;
    return 0;
  }
  av_log(param_1,0x18,&UNK_0059f784,param_2 & 0xffffffff,param_2 >> 0x20);
  *(undefined8 *)(param_1 + 0x80) = 0x100000000;
  return iVar1;
}


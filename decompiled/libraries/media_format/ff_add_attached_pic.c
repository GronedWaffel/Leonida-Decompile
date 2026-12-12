/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_add_attached_pic(undefined8 param_1,long param_2,undefined8 param_3,long *param_4,
                         undefined4 param_5)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = param_2;
  if ((param_2 == 0) && (lVar2 = avformat_new_stream(param_1,0), lVar2 == 0)) {
    return 0xfffffff4;
  }
  if (param_4 == (long *)0x0) {
    uVar3 = av_get_packet(param_3,lVar2 + 0x60,param_5);
    if ((int)uVar3 < 0) {
      if (param_2 != 0) {
        return uVar3;
      }
      ff_remove_stream(param_1,lVar2);
      return uVar3 & 0xffffffff;
    }
  }
  else {
    av_packet_unref(lVar2 + 0x60);
    lVar1 = *param_4;
    *(long *)(lVar2 + 0x60) = lVar1;
    *(undefined8 *)(lVar2 + 0x78) = *(undefined8 *)(lVar1 + 8);
    *(int *)(lVar2 + 0x80) = *(int *)(lVar1 + 0x10) + -0x40;
    *param_4 = 0;
  }
  *(byte *)(lVar2 + 0x41) = *(byte *)(lVar2 + 0x41) | 4;
  **(undefined4 **)(lVar2 + 0x10) = 0;
  *(undefined4 *)(lVar2 + 0x84) = *(undefined4 *)(lVar2 + 8);
  *(byte *)(lVar2 + 0x88) = *(byte *)(lVar2 + 0x88) | 1;
  return 0;
}


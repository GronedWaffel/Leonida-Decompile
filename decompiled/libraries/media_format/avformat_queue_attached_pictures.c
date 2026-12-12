/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 avformat_queue_attached_pictures(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0;
  }
  uVar3 = 0;
  do {
    lVar1 = *(long *)(*(long *)(param_1 + 0x30) + uVar3 * 8);
    if (((*(byte *)(lVar1 + 0x41) & 4) != 0) && (*(int *)(lVar1 + 0x44) < 0x30)) {
      if (*(int *)(lVar1 + 0x80) < 1) {
        av_log(param_1,0x18,&UNK_0059ee84,uVar3 & 0xffffffff);
      }
      else {
        uVar2 = ff_packet_list_put(param_1 + 0x238,lVar1 + 0x60,av_packet_ref,0);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < *(uint *)(param_1 + 0x2c));
  return 0;
}


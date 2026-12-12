/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong mpegts_read_packet(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x20) = 0xffffffff;
  *(long *)(lVar1 + 0x48) = param_2;
  uVar3 = handle_packets(lVar1,0);
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 & 0xffffffff;
    av_packet_unref(*(undefined8 *)(lVar1 + 0x48));
    lVar4 = 0;
    do {
      lVar2 = *(long *)(lVar1 + 0x2088 + lVar4 * 8);
      if ((((lVar2 != 0) && (*(int *)(lVar2 + 0x1c) == 0)) &&
          (lVar2 = *(long *)(lVar2 + 0x28), *(int *)(lVar2 + 0x30) == 3)) &&
         (0 < *(int *)(lVar2 + 0x34))) {
        uVar3 = new_pes_packet(lVar2,param_2);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        *(undefined4 *)(lVar2 + 0x30) = 4;
        goto code_r0x0018ddc9;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x2000);
  }
  else if ((int)uVar3 == 0) {
code_r0x0018ddc9:
    uVar3 = (ulong)(*(int *)(param_2 + 0x20) >> 0x1f & 0xbebbb1b7);
  }
  return uVar3;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_get_packet(long param_1,long param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  av_init_packet(param_2);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  uVar6 = avio_seek(param_1,0,1);
  *(undefined8 *)(param_2 + 0x48) = uVar6;
  iVar1 = *(int *)(param_2 + 0x20);
  do {
    iVar5 = *(int *)(param_2 + 0x20);
    uVar3 = param_3;
    if (((5000000 < (int)param_3) &&
        (uVar3 = ffio_limit(param_1,param_3), *(long *)(param_1 + 0xe8) < 0)) &&
       (49999999 < (int)uVar3)) {
      uVar3 = 50000000;
    }
    uVar4 = av_grow_packet(param_2,uVar3);
    if ((int)uVar4 < 0) {
joined_r0x00192b61:
      uVar3 = uVar4;
      if (0 < (int)param_3) {
        *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) | 2;
      }
      break;
    }
    uVar4 = avio_read(param_1,*(long *)(param_2 + 0x18) + (long)iVar5,uVar3);
    if (uVar4 != uVar3) {
      av_shrink_packet(param_2,(~((int)uVar4 >> 0x1f) & uVar4) + iVar5);
      goto joined_r0x00192b61;
    }
    uVar4 = param_3 - uVar3;
    bVar2 = (int)uVar3 <= (int)param_3;
    param_3 = uVar4;
  } while (uVar4 != 0 && bVar2);
  iVar5 = *(int *)(param_2 + 0x20);
  if (iVar5 == 0) {
    av_packet_unref(param_2);
    iVar5 = *(int *)(param_2 + 0x20);
  }
  uVar4 = iVar5 - iVar1;
  if (uVar4 != 0 && iVar1 <= iVar5) {
    uVar3 = uVar4;
  }
  return uVar3;
}


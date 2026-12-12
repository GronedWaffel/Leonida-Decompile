/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 mpegts_get_dts(long param_1,int param_2,long *param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lStack_38;
  
  uVar4 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x18);
  uVar1 = *(uint *)(*(long *)(param_1 + 0x18) + 0x10);
  uVar7 = (ulong)(int)uVar1;
  if ((uVar4 | uVar7) >> 0x20 == 0) {
    uVar4 = (uVar4 & 0xffffffff) % (ulong)uVar1;
  }
  else {
    uVar4 = (long)uVar4 % (long)uVar7;
  }
  uVar5 = ~uVar4 + uVar7 + *param_3;
  if ((uVar5 | uVar7) >> 0x20 == 0) {
    uVar7 = (uVar5 & 0xffffffff) % (ulong)uVar1;
  }
  else {
    uVar7 = (long)uVar5 % (long)uVar7;
  }
  uVar8 = 0x8000000000000000;
  lVar6 = (uVar5 - uVar7) + uVar4;
  ff_read_frame_flush(param_1);
  lVar3 = avio_seek(*(undefined8 *)(param_1 + 0x20),lVar6,0);
  if ((lVar3 < 0) || (lVar3 = av_packet_alloc(), lStack_38 = lVar3, lVar3 == 0)) {
    return 0x8000000000000000;
  }
  do {
    if ((param_4 <= lVar6) || (iVar2 = av_read_frame(param_1,lVar3), iVar2 < 0))
    goto code_r0x0018dfb8;
    lVar6 = *(long *)(lVar3 + 0x48);
    if (-1 < lVar6 && *(long *)(lVar3 + 0x10) != -0x8000000000000000) {
      ff_reduce_index(param_1,*(undefined4 *)(lVar3 + 0x24));
      av_add_index_entry(*(undefined8 *)
                          (*(long *)(param_1 + 0x30) + (long)*(int *)(lVar3 + 0x24) * 8),
                         *(undefined8 *)(lVar3 + 0x48),*(undefined8 *)(lVar3 + 0x10),0,0,1);
      lVar6 = *(long *)(lVar3 + 0x48);
      if ((*(int *)(lVar3 + 0x24) == param_2) && (*param_3 <= lVar6)) {
        uVar8 = *(undefined8 *)(lVar3 + 0x10);
        *param_3 = lVar6;
code_r0x0018dfb8:
        av_packet_free(&lStack_38);
        return uVar8;
      }
    }
    av_packet_unref(lVar3);
  } while( true );
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void scte_data_cb(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x14);
  iVar3 = ff_find_stream_index(*(undefined8 *)(lVar1 + 8),*param_1);
  if ((-1 < iVar3) && (lVar4 = *(long *)(lVar1 + 0x48), lVar4 != 0)) {
    av_packet_unref(lVar4);
    *(undefined8 *)(lVar4 + 0x18) = param_2;
    *(undefined4 *)(lVar4 + 0x20) = param_3;
    *(int *)(*(long *)(lVar1 + 0x48) + 0x24) = iVar3;
    lVar4 = av_find_program_from_stream(*(undefined8 *)(lVar1 + 8),0,iVar3);
    if (((lVar4 != 0) &&
        ((((long)*(int *)(lVar4 + 0x30) != -1 && (*(int *)(lVar4 + 8) != 0x30)) &&
         (lVar4 = *(long *)(lVar1 + 0x2088 + (long)*(int *)(lVar4 + 0x30) * 8), lVar4 != 0)))) &&
       (lVar4 = *(long *)(lVar4 + 0x10), lVar4 != -1)) {
      lVar2 = *(long *)(lVar1 + 0x48);
      lVar4 = lVar4 / 300;
      *(long *)(lVar2 + 0x10) = lVar4;
      *(long *)(lVar2 + 8) = lVar4;
    }
    *(undefined4 *)(lVar1 + 0x40) = 1;
  }
  return;
}


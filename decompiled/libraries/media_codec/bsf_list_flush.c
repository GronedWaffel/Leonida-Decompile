/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bsf_list_flush(long param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (0 < *(int *)(lVar1 + 0x10)) {
    lVar4 = 0;
    do {
      lVar2 = *(long *)(*(long *)(lVar1 + 8) + lVar4 * 8);
      *(undefined4 *)(lVar2 + 0x40) = 0;
      av_packet_unref(*(undefined8 *)(lVar2 + 0x38));
      pcVar3 = *(code **)(*(long *)(lVar2 + 8) + 0x38);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(lVar2);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(lVar1 + 0x10));
  }
  *(undefined4 *)(lVar1 + 0x14) = 0;
  return;
}


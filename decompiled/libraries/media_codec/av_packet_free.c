/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_packet_free(long *param_1)

{
  undefined1 (*pauVar1) [32];
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((param_1 != (long *)0x0) &&
     (pauVar1 = (undefined1 (*) [32])*param_1, pauVar1 != (undefined1 (*) [32])0x0)) {
    if (0 < *(int *)(pauVar1[1] + 0x18)) {
      lVar3 = 0;
      lVar2 = 0;
      do {
        av_freep(*(long *)(pauVar1[1] + 0x10) + lVar3);
        lVar2 = lVar2 + 1;
        lVar3 = lVar3 + 0x18;
      } while (lVar2 < *(int *)(pauVar1[1] + 0x18));
    }
    av_freep(pauVar1[1] + 0x10);
    *(undefined4 *)(pauVar1[1] + 0x18) = 0;
    av_buffer_unref(pauVar1[2] + 0x18);
    av_buffer_unref(pauVar1);
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    *pauVar1 = ZEXT1632(auVar4);
    pauVar1[2] = ZEXT1632(auVar4);
    pauVar1[1] = ZEXT1632(auVar4);
    *(undefined8 *)(*pauVar1 + 8) = 0x8000000000000000;
    *(undefined8 *)(*pauVar1 + 0x10) = 0x8000000000000000;
    *(undefined8 *)(pauVar1[2] + 8) = 0xffffffffffffffff;
    *(undefined8 *)pauVar1[3] = 0x100000000;
    av_freep(param_1);
    return;
  }
  return;
}


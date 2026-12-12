/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void uninit(long param_1)

{
  undefined1 (*pauVar1) [32];
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  plVar2 = (long *)(*(long *)(param_1 + 0x48) + 0x10);
  if ((plVar2 != (long *)0x0) &&
     (pauVar1 = (undefined1 (*) [32])*plVar2, pauVar1 != (undefined1 (*) [32])0x0)) {
    if (0 < *(int *)(pauVar1[1] + 0x18)) {
      lVar4 = 0;
      lVar3 = 0;
      do {
        av_freep(*(long *)(pauVar1[1] + 0x10) + lVar4);
        lVar3 = lVar3 + 1;
        lVar4 = lVar4 + 0x18;
      } while (lVar3 < *(int *)(pauVar1[1] + 0x18));
    }
    av_freep(pauVar1[1] + 0x10);
    *(undefined4 *)(pauVar1[1] + 0x18) = 0;
    av_buffer_unref(pauVar1[2] + 0x18);
    av_buffer_unref(pauVar1);
    auVar5._0_12_ = ZEXT812(0);
    auVar5._12_4_ = 0;
    *pauVar1 = ZEXT1632(auVar5);
    pauVar1[2] = ZEXT1632(auVar5);
    pauVar1[1] = ZEXT1632(auVar5);
    *(undefined8 *)(*pauVar1 + 8) = 0x8000000000000000;
    *(undefined8 *)(*pauVar1 + 0x10) = 0x8000000000000000;
    *(undefined8 *)(pauVar1[2] + 8) = 0xffffffffffffffff;
    *(undefined8 *)pauVar1[3] = 0x100000000;
    av_freep(plVar2);
    return;
  }
  return;
}


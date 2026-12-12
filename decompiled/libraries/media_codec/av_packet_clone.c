/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 (*) [32] av_packet_clone(undefined8 param_1)

{
  int iVar1;
  undefined1 (*pauVar2) [32];
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 (*pauStack_38) [32];
  
  pauVar2 = (undefined1 (*) [32])av_malloc(0x68);
  if (pauVar2 == (undefined1 (*) [32])0x0) {
    pauVar2 = (undefined1 (*) [32])0x0;
  }
  else {
    auVar5._0_12_ = ZEXT812(0);
    auVar5._12_4_ = 0;
    *pauVar2 = ZEXT1632(auVar5);
    pauVar2[2] = ZEXT1632(auVar5);
    pauVar2[1] = ZEXT1632(auVar5);
    *(undefined8 *)(*pauVar2 + 8) = 0x8000000000000000;
    *(undefined8 *)(*pauVar2 + 0x10) = 0x8000000000000000;
    *(undefined8 *)(pauVar2[2] + 8) = 0xffffffffffffffff;
    *(undefined8 *)pauVar2[3] = 0x100000000;
    pauStack_38 = pauVar2;
    iVar1 = av_packet_ref(pauVar2,param_1);
    if (iVar1 != 0) {
      if (0 < *(int *)(pauVar2[1] + 0x18)) {
        lVar4 = 0;
        lVar3 = 0;
        do {
          av_freep(*(long *)(pauVar2[1] + 0x10) + lVar4);
          lVar3 = lVar3 + 1;
          lVar4 = lVar4 + 0x18;
        } while (lVar3 < *(int *)(pauVar2[1] + 0x18));
      }
      av_freep(pauVar2[1] + 0x10);
      *(undefined4 *)(pauVar2[1] + 0x18) = 0;
      av_buffer_unref(pauVar2[2] + 0x18);
      av_buffer_unref(pauVar2);
      auVar6._0_12_ = ZEXT812(0);
      auVar6._12_4_ = 0;
      *pauVar2 = ZEXT1632(auVar6);
      pauVar2[2] = ZEXT1632(auVar6);
      pauVar2[1] = ZEXT1632(auVar6);
      *(undefined8 *)(*pauVar2 + 8) = 0x8000000000000000;
      *(undefined8 *)(*pauVar2 + 0x10) = 0x8000000000000000;
      *(undefined8 *)(pauVar2[2] + 8) = 0xffffffffffffffff;
      *(undefined8 *)pauVar2[3] = 0x100000000;
      av_freep(&pauStack_38);
      pauVar2 = pauStack_38;
    }
  }
  return pauVar2;
}


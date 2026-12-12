/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 avio_open_dyn_buf(long *param_1)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  
  pauVar2 = (undefined1 (*) [32])av_mallocz(0x538);
  if (pauVar2 != (undefined1 (*) [32])0x0) {
    puVar1 = pauVar2[9] + 0x14;
    auVar3._0_12_ = ZEXT812(0);
    auVar3._12_4_ = 0;
    *(undefined4 *)(pauVar2[9] + 0x10) = 0x400;
    *(undefined1 (*) [32])(pauVar2[7] + 0x18) = ZEXT1632(auVar3);
    *pauVar2 = ZEXT1632(auVar3);
    auVar4 = ZEXT1632(auVar3);
    pauVar2[5] = auVar4;
    pauVar2[1] = auVar4;
    pauVar2[2] = auVar4;
    pauVar2[4] = auVar4;
    auVar4 = ZEXT1632(auVar3);
    pauVar2[6] = auVar4;
    pauVar2[3] = auVar4;
    pauVar2[7] = auVar4;
    *(undefined1 **)(*pauVar2 + 8) = puVar1;
    *(undefined4 *)(*pauVar2 + 0x10) = 0x400;
    *(undefined4 *)(pauVar2[8] + 8) = 0x400;
    *(undefined1 **)(*pauVar2 + 0x18) = puVar1;
    *(undefined1 **)(pauVar2[5] + 0x18) = puVar1;
    *(undefined1 **)(pauVar2[1] + 8) = pauVar2[8] + 0x18;
    *(undefined1 **)pauVar2[1] = pauVar2[0x29] + 0x14;
    *(undefined4 *)(pauVar2[2] + 0x18) = 1;
    *(code **)(pauVar2[1] + 0x18) = dyn_buf_write;
    *(code **)pauVar2[2] = dyn_buf_seek;
    *(undefined1 (*) [16])(pauVar2[2] + 8) = ZEXT416(0) << 0x20;
    *(undefined4 *)(pauVar2[4] + 0x10) = 1;
    *(undefined4 *)(pauVar2[6] + 0x18) = 0x8000;
    *(undefined1 (*) [16])pauVar2[4] = ZEXT416(0) << 0x20;
    *(undefined4 *)(pauVar2[6] + 0x1c) = 3;
    *(undefined8 *)pauVar2[7] = 0x8000000000000000;
    *param_1 = (long)pauVar2;
    return 0;
  }
  return 0xfffffff4;
}


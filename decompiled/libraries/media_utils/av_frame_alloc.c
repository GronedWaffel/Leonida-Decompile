/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_frame_alloc(void)

{
  undefined1 (*pauVar1) [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  pauVar1 = (undefined1 (*) [32])av_malloc(0x1a8);
  if (pauVar1 != (undefined1 (*) [32])0x0) {
    auVar2._0_12_ = ZEXT812(0);
    auVar2._12_4_ = 0;
    *(undefined8 *)pauVar1[0xd] = 0;
    pauVar1[4] = ZEXT1632(auVar2);
    pauVar1[9] = ZEXT1632(auVar2);
    auVar3 = ZEXT1632(auVar2);
    pauVar1[0xc] = auVar3;
    pauVar1[0xb] = auVar3;
    pauVar1[10] = auVar3;
    pauVar1[8] = auVar3;
    auVar3 = ZEXT1632(auVar2);
    pauVar1[7] = auVar3;
    pauVar1[6] = auVar3;
    pauVar1[5] = auVar3;
    pauVar1[3] = auVar3;
    pauVar1[2] = auVar3;
    pauVar1[1] = auVar3;
    *pauVar1 = auVar3;
    *(undefined8 *)(pauVar1[4] + 0x10) = 0x8000000000000000;
    *(undefined8 *)(pauVar1[4] + 8) = 0x8000000000000000;
    *(undefined8 *)(pauVar1[9] + 0x10) = 0x8000000000000000;
    *(undefined4 *)(pauVar1[4] + 0x1c) = 1;
    *(undefined4 *)pauVar1[4] = 1;
    *(undefined4 *)(pauVar1[3] + 0x14) = 0xffffffff;
    *(undefined1 (**) [32])pauVar1[3] = pauVar1;
    *(undefined8 *)(pauVar1[8] + 0x1c) = 0x200000002;
    *(undefined4 *)(pauVar1[9] + 4) = 2;
    *(undefined4 *)(pauVar1[8] + 0x14) = 0;
  }
  return;
}


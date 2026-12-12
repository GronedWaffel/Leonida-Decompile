/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_packet_alloc(void)

{
  undefined1 (*pauVar1) [32];
  undefined1 auVar2 [16];
  
  pauVar1 = (undefined1 (*) [32])av_malloc(0x68);
  if (pauVar1 != (undefined1 (*) [32])0x0) {
    auVar2._0_12_ = ZEXT812(0);
    auVar2._12_4_ = 0;
    *pauVar1 = ZEXT1632(auVar2);
    pauVar1[2] = ZEXT1632(auVar2);
    pauVar1[1] = ZEXT1632(auVar2);
    *(undefined8 *)(*pauVar1 + 8) = 0x8000000000000000;
    *(undefined8 *)(*pauVar1 + 0x10) = 0x8000000000000000;
    *(undefined8 *)(pauVar1[2] + 8) = 0xffffffffffffffff;
    *(undefined8 *)pauVar1[3] = 0x100000000;
  }
  return;
}


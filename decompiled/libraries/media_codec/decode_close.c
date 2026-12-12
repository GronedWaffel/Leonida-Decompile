/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_close(long param_1)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar1 = *(long *)(param_1 + 0x20);
  lVar6 = 0;
  bVar2 = true;
  do {
    bVar3 = bVar2;
    lVar6 = lVar6 * 0x3370;
    lVar5 = lVar1 + 0x2778 + lVar6;
    if (0 < *(int *)(lVar1 + 0x3cd8 + lVar6)) {
      lVar4 = 0;
      lVar6 = lVar6 + lVar1 + 0x2b10;
      do {
        av_refstruct_unref(lVar6);
        lVar4 = lVar4 + 1;
        lVar6 = lVar6 + 0x48;
      } while (lVar4 < *(int *)(lVar5 + 0x1560));
    }
    av_channel_layout_uninit(lVar5 + 0x338);
    lVar6 = 1;
    bVar2 = false;
  } while (bVar3);
  lVar6 = lVar1 + 0x2a0;
  lVar5 = 0;
  do {
    lVar4 = 0;
    do {
      if (*(long *)(lVar6 + lVar4) != 0) {
        (**(code **)(lVar1 + 0xb0))();
        av_freep(lVar6 + lVar4);
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x200);
    lVar5 = lVar5 + 1;
    lVar6 = lVar6 + 0x200;
  } while (lVar5 != 4);
  av_tx_uninit(lVar1 + 0x24c0);
  av_tx_uninit(lVar1 + 0x24c8);
  av_tx_uninit(lVar1 + 0x24d0);
  av_tx_uninit(lVar1 + 0x24d8);
  av_tx_uninit(lVar1 + 0x24e0);
  av_tx_uninit(lVar1 + 0x24e8);
  av_tx_uninit(lVar1 + 0x24f0);
  av_tx_uninit(lVar1 + 0x24f8);
  av_tx_uninit(lVar1 + 0x2500);
  av_freep(lVar1 + 0x2550);
  return 0;
}


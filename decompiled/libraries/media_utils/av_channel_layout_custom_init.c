/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_channel_layout_custom_init(undefined4 *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  
  if ((int)param_2 < 1) {
    return 0xffffffea;
  }
  lVar1 = av_calloc((ulong)param_2,0x20);
  if (lVar1 != 0) {
    lVar2 = 0;
    do {
      *(undefined4 *)(lVar1 + lVar2) = 0x300;
      lVar2 = lVar2 + 0x20;
    } while ((ulong)param_2 << 5 != lVar2);
    *param_1 = 2;
    param_1[1] = param_2;
    *(long *)(param_1 + 2) = lVar1;
    return 0;
  }
  return 0xfffffff4;
}


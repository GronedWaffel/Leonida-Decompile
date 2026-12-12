/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_alloc_extradata(long param_1,uint param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  av_freep((long *)(param_1 + 0x10));
  uVar1 = 0xffffffea;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (param_2 < 0x7fffffbf) {
    lVar2 = av_malloc(param_2 + 0x40);
    *(long *)(param_1 + 0x10) = lVar2;
    if (lVar2 == 0) {
      return 0xfffffff4;
    }
    *(undefined1 (*) [32])(lVar2 + 0x20 + (ulong)param_2) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [32])(lVar2 + (ulong)param_2) = ZEXT1232(ZEXT812(0));
    uVar1 = 0;
    *(uint *)(param_1 + 0x18) = param_2;
  }
  return uVar1;
}


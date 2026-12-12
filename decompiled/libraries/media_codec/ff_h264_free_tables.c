/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_free_tables(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  av_freep(param_1 + 0x75d0);
  av_freep(param_1 + 0x7978);
  av_freep(param_1 + 0x7970);
  av_freep(param_1 + 0x7980);
  av_freep(param_1 + 0x7988);
  av_freep(param_1 + 0x7990);
  av_freep(param_1 + 0x77b0);
  av_freep(param_1 + 0x8530);
  *(undefined8 *)(param_1 + 0x7950) = 0;
  av_freep(param_1 + 0x7968);
  av_freep(param_1 + 0x7938);
  av_freep(param_1 + 0x7940);
  av_refstruct_unref(param_1 + 0x9068);
  av_refstruct_unref(param_1 + 0x9070);
  av_refstruct_unref(param_1 + 0x9078);
  av_refstruct_unref(param_1 + 0x9080);
  av_freep(param_1 + 0x8c78);
  av_freep(param_1 + 0x8ca8);
  av_freep(param_1 + 0x8cb0);
  av_freep(param_1 + 0x8e38);
  if (0 < *(int *)(param_1 + 0x7550)) {
    lVar3 = 0x6fd8;
    lVar2 = 0;
    do {
      lVar1 = *(long *)(param_1 + 0x7548);
      av_freep(lVar1 + lVar3);
      av_freep(lVar1 + 8 + lVar3);
      av_freep(lVar1 + 0x10 + lVar3);
      av_freep(lVar1 + 0x18 + lVar3);
      auVar4._0_12_ = ZEXT812(0);
      auVar4._12_4_ = 0;
      lVar2 = lVar2 + 1;
      *(undefined1 (*) [16])(lVar1 + 0x20 + lVar3) = auVar4;
      lVar3 = lVar3 + 0x8b20;
    } while (lVar2 < *(int *)(param_1 + 0x7550));
  }
  return;
}


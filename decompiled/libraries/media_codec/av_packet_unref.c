/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_packet_unref(undefined1 (*param_1) [32])

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  if (0 < *(int *)(param_1[1] + 0x18)) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      av_freep(*(long *)(param_1[1] + 0x10) + lVar2);
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x18;
    } while (lVar1 < *(int *)(param_1[1] + 0x18));
  }
  av_freep(param_1[1] + 0x10);
  *(undefined4 *)(param_1[1] + 0x18) = 0;
  av_buffer_unref(param_1[2] + 0x18);
  av_buffer_unref(param_1);
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *param_1 = ZEXT1632(auVar3);
  param_1[2] = ZEXT1632(auVar3);
  param_1[1] = ZEXT1632(auVar3);
  *(undefined8 *)(*param_1 + 8) = 0x8000000000000000;
  *(undefined8 *)(*param_1 + 0x10) = 0x8000000000000000;
  *(undefined8 *)(param_1[2] + 8) = 0xffffffffffffffff;
  *(undefined8 *)param_1[3] = 0x100000000;
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_frame_pool_uninit(undefined1 (*param_1) [32])

{
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = 0x30;
  do {
    av_buffer_pool_uninit(*param_1 + lVar1);
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x50);
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *(undefined1 (*) [32])(param_1[1] + 0x10) = ZEXT1632(auVar2);
  param_1[1] = ZEXT1632(auVar2);
  *param_1 = ZEXT1632(auVar2);
  return;
}


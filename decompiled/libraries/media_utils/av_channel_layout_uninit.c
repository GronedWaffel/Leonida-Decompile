/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_channel_layout_uninit(undefined1 (*param_1) [16])

{
  undefined1 auVar1 [16];
  
  if (*(int *)*param_1 == 2) {
    av_freep(*param_1 + 8);
  }
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *(undefined8 *)param_1[1] = 0;
  *param_1 = auVar1;
  return;
}


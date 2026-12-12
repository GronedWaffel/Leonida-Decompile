/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void swr_free(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    clear_context(lVar1);
    av_channel_layout_uninit(lVar1 + 0xc0);
    av_channel_layout_uninit(lVar1 + 0xd8);
    av_channel_layout_uninit(lVar1 + 0xa8);
    if (*(long *)(lVar1 + 0x3f60) != 0) {
      (**(code **)(*(long *)(lVar1 + 0x3f60) + 8))(lVar1 + 0x3f58);
    }
  }
  lVar1 = *param_1;
  *param_1 = 0;
  (*(code *)PTR_free_0058b468)(lVar1);
  return;
}


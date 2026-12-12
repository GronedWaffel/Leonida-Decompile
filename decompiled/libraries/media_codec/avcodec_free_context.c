/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avcodec_free_context(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    ff_codec_close(lVar1);
    av_freep(lVar1 + 0x48);
    av_freep(lVar1 + 0x2f0);
    av_freep(lVar1 + 0x120);
    av_freep(lVar1 + 0x130);
    av_freep(lVar1 + 0x128);
    av_freep(lVar1 + 0x1c8);
    av_channel_layout_uninit(lVar1 + 0x160);
    av_freep(param_1);
    return;
  }
  return;
}


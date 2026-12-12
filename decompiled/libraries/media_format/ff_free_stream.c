/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_free_stream(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x78) != 0) {
      av_packet_unref(lVar1 + 0x60);
    }
    av_parser_close(*(undefined8 *)(lVar1 + 0x330));
    avcodec_free_context(lVar1 + 0xf8);
    av_bsf_free(lVar1 + 0xe8);
    av_freep(lVar1 + 0x140);
    av_freep(lVar1 + 0x2f8);
    av_packet_free(lVar1 + 0x338);
    av_bsf_free(lVar1 + 0x108);
    if (*(long *)(lVar1 + 0x138) != 0) {
      av_freep(*(long *)(lVar1 + 0x138) + 0x20);
      av_freep(lVar1 + 0x138);
    }
    av_dict_free(lVar1 + 0x50);
    avcodec_parameters_free(lVar1 + 0x10);
    av_freep(lVar1 + 0x18);
    av_freep(param_1);
    return;
  }
  return;
}


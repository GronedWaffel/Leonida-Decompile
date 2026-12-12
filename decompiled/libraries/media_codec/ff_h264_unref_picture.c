/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_unref_picture(long *param_1)

{
  if ((*param_1 != 0) && (*(long *)(*param_1 + 0xb8) != 0)) {
    av_refstruct_unref(param_1 + 0xe);
    ff_thread_release_ext_buffer(param_1 + 1);
    av_frame_unref(param_1[5]);
    av_refstruct_unref(param_1 + 6);
    av_refstruct_unref(param_1 + 0xc);
    av_refstruct_unref(param_1 + 0x5a);
    av_refstruct_unref(param_1 + 8);
    av_refstruct_unref(param_1 + 0xf);
    av_refstruct_unref(param_1 + 9);
    av_refstruct_unref(param_1 + 0x10);
    av_refstruct_unref(param_1 + 0x5d);
    (*(code *)PTR_memset_0058b470)(param_1 + 6,0,0x2c8);
    return;
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_aom_uninit_film_grain_params(undefined4 *param_1)

{
  av_buffer_unref(param_1 + 2);
  av_buffer_unref(param_1 + 4);
  av_buffer_unref(param_1 + 6);
  av_buffer_unref(param_1 + 8);
  av_buffer_unref(param_1 + 10);
  av_buffer_unref(param_1 + 0xc);
  av_buffer_unref(param_1 + 0xe);
  av_buffer_unref(param_1 + 0x10);
  *param_1 = 0;
  return;
}


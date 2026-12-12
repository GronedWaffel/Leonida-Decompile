/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_itut_t35_unref(long param_1)

{
  ff_aom_uninit_film_grain_params(param_1 + 0x38);
  av_buffer_unref(param_1);
  av_buffer_unref(param_1 + 8);
  av_buffer_unref(param_1 + 0x18);
  av_buffer_unref(param_1 + 0x20);
  av_buffer_unref(param_1 + 0x10);
  av_buffer_unref(param_1 + 0x30);
  av_buffer_unref(param_1 + 0x28);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void frame_pool_free(undefined8 param_1,long param_2)

{
  av_buffer_pool_uninit(param_2);
  av_buffer_pool_uninit(param_2 + 8);
  av_buffer_pool_uninit(param_2 + 0x10);
  av_buffer_pool_uninit(param_2 + 0x18);
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 transfer_pool_free(undefined8 param_1)

{
  undefined8 uStack_8;
  
  uStack_8 = param_1;
  av_buffer_unref(&uStack_8);
  return uStack_8;
}


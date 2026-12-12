/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_frame_new_side_data(long param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uStack_18;
  
  uStack_18 = av_buffer_alloc(param_3);
  lVar1 = ff_frame_side_data_add_from_buf(param_1 + 0x108,param_1 + 0x110,param_2,uStack_18);
  if (lVar1 != 0) {
    return lVar1;
  }
  av_buffer_unref(&uStack_18);
  return 0;
}


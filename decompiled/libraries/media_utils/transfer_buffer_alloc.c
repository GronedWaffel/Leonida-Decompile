/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void transfer_buffer_alloc(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lStack_20;
  
  if (*(long *)(param_1 + 0x68) != param_2) {
    if (*(long *)(*(long *)(param_1 + 0x50) + 0x70) == 0) {
      lStack_20 = 0;
      av_buffer_pool_uninit(param_1 + 0x60);
code_r0x004c5c21:
      lVar1 = av_buffer_pool_init(param_2,0);
    }
    else {
      lVar1 = av_buffer_ref(*(undefined8 *)(param_1 + 8));
      lStack_20 = lVar1;
      av_buffer_pool_uninit(param_1 + 0x60);
      if (lVar1 == 0) goto code_r0x004c5c21;
      lVar1 = av_buffer_pool_init2
                        (param_2,lVar1,*(undefined8 *)(*(long *)(param_1 + 0x50) + 0x70),
                         transfer_pool_free);
    }
    *(long *)(param_1 + 0x60) = lVar1;
    lVar2 = 0;
    if (lVar1 != 0) {
      lVar2 = param_2;
    }
    *(long *)(param_1 + 0x68) = lVar2;
    if (lVar1 == 0) {
      av_buffer_unref(&lStack_20);
      lVar1 = *(long *)(param_1 + 0x60);
      goto joined_r0x004c5c65;
    }
  }
  lVar1 = *(long *)(param_1 + 0x60);
joined_r0x004c5c65:
  if ((lVar1 == 0) || (lVar1 = av_buffer_pool_get(), lVar1 == 0)) {
    av_buffer_alloc(param_2);
  }
  return;
}


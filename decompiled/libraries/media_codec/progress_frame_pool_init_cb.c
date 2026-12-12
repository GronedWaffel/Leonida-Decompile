/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 progress_frame_pool_init_cb(long param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = ff_thread_progress_init(param_2,*(uint *)(param_1 + 0x298) & 1);
  if (-1 < (int)uVar1) {
    lVar2 = av_frame_alloc();
    *(long *)(param_2 + 0x10) = lVar2;
    uVar1 = 0xfffffff4;
    if (lVar2 != 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


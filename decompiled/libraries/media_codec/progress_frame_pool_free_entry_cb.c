/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void progress_frame_pool_free_entry_cb(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  ff_thread_progress_destroy(param_2);
  plVar2 = (long *)(param_2 + 0x10);
  if ((plVar2 != (long *)0x0) && (*plVar2 != 0)) {
    av_frame_unref(*plVar2);
    lVar1 = *plVar2;
    *plVar2 = 0;
    (*(code *)PTR_free_0058b468)(lVar1);
    return;
  }
  return;
}


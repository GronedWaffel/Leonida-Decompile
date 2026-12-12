/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_buffer_ref(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)av_mallocz(0x18);
  if (plVar2 != (long *)0x0) {
    plVar2[2] = param_1[2];
    lVar1 = param_1[1];
    *plVar2 = *param_1;
    plVar2[1] = lVar1;
    LOCK();
    *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
    UNLOCK();
  }
  return;
}


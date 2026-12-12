/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * av_buffer_allocz(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lStack_20;
  
  lVar1 = av_malloc();
  if (lVar1 != 0) {
    lStack_20 = lVar1;
    plVar2 = (long *)av_mallocz(0x30);
    if (plVar2 != (long *)0x0) {
      *plVar2 = lVar1;
      plVar2[1] = param_1;
      plVar2[3] = (long)av_buffer_default_free;
      plVar2[4] = 0;
      *(undefined4 *)(plVar2 + 2) = 1;
      *(undefined4 *)(plVar2 + 5) = 0;
      puVar3 = (undefined8 *)av_mallocz(0x18);
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = plVar2;
        puVar3[1] = lVar1;
        puVar3[2] = param_1;
        (*(code *)PTR_memset_0058b470)(lVar1,0,param_1);
        return puVar3;
      }
      av_free(plVar2);
    }
    av_freep(&lStack_20);
  }
  return (undefined8 *)0x0;
}


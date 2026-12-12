/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * av_buffer_create(long param_1,long param_2,code *param_3,long param_4,undefined4 param_5)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)av_mallocz(0x30);
  if (plVar1 != (long *)0x0) {
    *plVar1 = param_1;
    plVar1[1] = param_2;
    if (param_3 == (code *)0x0) {
      param_3 = av_buffer_default_free;
    }
    plVar1[3] = (long)param_3;
    plVar1[4] = param_4;
    *(undefined4 *)(plVar1 + 2) = 1;
    *(undefined4 *)(plVar1 + 5) = param_5;
    plVar2 = (long *)av_mallocz(0x18);
    if (plVar2 != (long *)0x0) {
      *plVar2 = (long)plVar1;
      plVar2[1] = param_1;
      plVar2[2] = param_2;
      return plVar2;
    }
    av_free(plVar1);
  }
  return (long *)0x0;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_buffer_replace(long *param_1,long *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = (long *)*param_1;
  if (param_2 == (long *)0x0) {
    if (plVar5 == (long *)0x0) {
      return 0;
    }
    puVar3 = (undefined8 *)*plVar5;
    av_freep(param_1);
    LOCK();
    piVar1 = (int *)(puVar3 + 2);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) &&
       (bVar2 = *(byte *)((long)puVar3 + 0x2c), (*(code *)puVar3[3])(puVar3[4],*puVar3),
       (bVar2 & 2) == 0)) {
      av_free(puVar3);
    }
  }
  else if ((plVar5 == (long *)0x0) || (*plVar5 != *param_2)) {
    plVar5 = (long *)av_mallocz(0x18);
    if (plVar5 == (long *)0x0) {
      return 0xfffffff4;
    }
    plVar5[2] = param_2[2];
    lVar4 = param_2[1];
    *plVar5 = *param_2;
    plVar5[1] = lVar4;
    LOCK();
    *(int *)(*param_2 + 0x10) = *(int *)(*param_2 + 0x10) + 1;
    UNLOCK();
    if ((long *)*param_1 != (long *)0x0) {
      puVar3 = *(undefined8 **)*param_1;
      av_freep(param_1);
      LOCK();
      piVar1 = (int *)(puVar3 + 2);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((*piVar1 == 0) &&
         (bVar2 = *(byte *)((long)puVar3 + 0x2c), (*(code *)puVar3[3])(puVar3[4],*puVar3),
         (bVar2 & 2) == 0)) {
        av_free(puVar3);
      }
    }
    *param_1 = (long)plVar5;
  }
  else {
    plVar5[1] = param_2[1];
    plVar5[2] = param_2[2];
  }
  return 0;
}


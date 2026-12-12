/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_buffer_make_writable(long *param_1)

{
  int *piVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plStack_38;
  
  plVar3 = (long *)*param_1;
  if (((*(byte *)(*plVar3 + 0x28) & 1) == 0) && (*(int *)(*plVar3 + 0x10) == 1)) {
    return 0;
  }
  lVar4 = plVar3[2];
  plVar6 = (long *)av_malloc(lVar4);
  if (plVar6 != (long *)0x0) {
    plStack_38 = plVar6;
    plVar7 = (long *)av_mallocz(0x30);
    if (plVar7 != (long *)0x0) {
      *plVar7 = (long)plVar6;
      plVar7[1] = lVar4;
      plVar7[3] = (long)av_buffer_default_free;
      plVar7[4] = 0;
      *(undefined4 *)(plVar7 + 2) = 1;
      *(undefined4 *)(plVar7 + 5) = 0;
      plVar8 = (long *)av_mallocz(0x18);
      if (plVar8 != (long *)0x0) {
        *plVar8 = (long)plVar7;
        plVar8[1] = (long)plVar6;
        plVar8[2] = lVar4;
        plStack_38 = plVar8;
        (*(code *)PTR_memcpy_0058b460)(plVar6,plVar3[1],plVar3[2]);
        param_1 = (long *)*param_1;
        param_1[2] = plVar8[2];
        puVar5 = (undefined8 *)*param_1;
        lVar4 = plVar8[1];
        *param_1 = *plVar8;
        param_1[1] = lVar4;
        av_freep(&plStack_38);
        LOCK();
        piVar1 = (int *)(puVar5 + 2);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 != 0) {
          return 0;
        }
        bVar2 = *(byte *)((long)puVar5 + 0x2c);
        (*(code *)puVar5[3])(puVar5[4],*puVar5);
        if ((bVar2 & 2) == 0) {
          av_free(puVar5);
        }
        return 0;
      }
      av_free(plVar7);
    }
    av_freep(&plStack_38);
  }
  return 0xfffffff4;
}


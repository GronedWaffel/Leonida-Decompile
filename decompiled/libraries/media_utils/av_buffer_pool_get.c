/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * av_buffer_pool_get(long param_1)

{
  int *piVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  long *plVar9;
  undefined8 *puVar10;
  long *plStack_28;
  
  plVar3 = *(long **)(param_1 + 8);
  if (plVar3 != (long *)0x0) {
    *(undefined1 (*) [32])(plVar3 + 7) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [32])(plVar3 + 5) = ZEXT1232(ZEXT812(0));
    lVar4 = *plVar3;
    lVar5 = *(long *)(param_1 + 0x18);
    plVar3[5] = lVar4;
    plVar3[6] = lVar5;
    plVar3[8] = (long)pool_release_buffer;
    plVar3[9] = (long)plVar3;
    *(undefined4 *)(plVar3 + 7) = 1;
    plVar9 = (long *)av_mallocz(0x18);
    if (plVar9 == (long *)0x0) {
      return (long *)0x0;
    }
    *plVar9 = (long)(plVar3 + 5);
    plVar9[1] = lVar4;
    plVar9[2] = lVar5;
    *(long *)(param_1 + 8) = plVar3[4];
    plVar3[4] = 0;
    *(byte *)((long)plVar3 + 0x54) = *(byte *)((long)plVar3 + 0x54) | 2;
    goto code_r0x004b9aed;
  }
  pcVar6 = *(code **)(param_1 + 0x30);
  if (*(code **)(param_1 + 0x28) == (code *)0x0) {
    if (pcVar6 == (code *)0x0) {
      av_log(0,0,&UNK_0058c017,&UNK_0059c4d7,&UNK_005ae868,0x174);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
code_r0x004b9a99:
    plVar9 = (long *)(*pcVar6)(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18));
  }
  else {
    if (pcVar6 != (code *)0x0) goto code_r0x004b9a99;
    plVar9 = (long *)(**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x18));
  }
  if (plVar9 != (long *)0x0) {
    plStack_28 = plVar9;
    puVar10 = (undefined8 *)av_mallocz(0x58);
    puVar7 = (undefined8 *)*plVar9;
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = *puVar7;
      auVar8 = vpermilps_avx(*(undefined1 (*) [16])(puVar7 + 3),0x4e);
      *(undefined1 (*) [16])(puVar10 + 1) = auVar8;
      puVar10[3] = param_1;
      puVar7[4] = puVar10;
      puVar7[3] = pool_release_buffer;
code_r0x004b9aed:
      LOCK();
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      UNLOCK();
      return plVar9;
    }
    av_freep(&plStack_28);
    LOCK();
    piVar1 = (int *)(puVar7 + 2);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((*piVar1 == 0) &&
       (bVar2 = *(byte *)((long)puVar7 + 0x2c), (*(code *)puVar7[3])(puVar7[4],*puVar7),
       (bVar2 & 2) == 0)) {
      av_free(puVar7);
    }
  }
  return (long *)0x0;
}


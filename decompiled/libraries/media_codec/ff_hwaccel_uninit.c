/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_hwaccel_uninit(long param_1)

{
  int *piVar1;
  byte bVar2;
  code *pcVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  if ((*(long *)(param_1 + 0x218) != 0) &&
     (pcVar3 = *(code **)(*(long *)(param_1 + 0x218) + 0x58), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1);
  }
  av_freep(*(long *)(param_1 + 0x28) + 0x70);
  *(undefined8 *)(param_1 + 0x218) = 0;
  if (((long *)(param_1 + 0x228) != (long *)0x0) &&
     (plVar4 = *(long **)(param_1 + 0x228), plVar4 != (long *)0x0)) {
    puVar5 = (undefined8 *)*plVar4;
    av_freep();
    LOCK();
    piVar1 = (int *)(puVar5 + 2);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      bVar2 = *(byte *)((long)puVar5 + 0x2c);
      (*(code *)puVar5[3])(puVar5[4],*puVar5);
      if ((bVar2 & 2) == 0) {
        (*(code *)PTR_free_0058b468)(puVar5);
        return;
      }
    }
  }
  return;
}


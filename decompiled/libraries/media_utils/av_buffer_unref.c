/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_buffer_unref(long *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined8 *puVar3;
  
  if ((param_1 != (long *)0x0) && ((long *)*param_1 != (long *)0x0)) {
    puVar3 = *(undefined8 **)*param_1;
    av_freep();
    LOCK();
    piVar1 = (int *)(puVar3 + 2);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      bVar2 = *(byte *)((long)puVar3 + 0x2c);
      (*(code *)puVar3[3])(puVar3[4],*puVar3);
      if ((bVar2 & 2) == 0) {
        (*(code *)PTR_free_0058b468)(puVar3);
        return;
      }
    }
  }
  return;
}


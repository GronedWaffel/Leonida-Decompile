/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pool_release_buffer(long param_1)

{
  int *piVar1;
  long lVar2;
  undefined8 *puVar3;
  long lStack_28;
  undefined8 *puStack_20;
  
  lVar2 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar2 + 8);
  *(long *)(lVar2 + 8) = param_1;
  LOCK();
  piVar1 = (int *)(lVar2 + 0x10);
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    puVar3 = *(undefined8 **)(lVar2 + 8);
    lStack_28 = lVar2;
    if (puVar3 != (undefined8 *)0x0) {
      do {
        *(undefined8 *)(lVar2 + 8) = puVar3[4];
        puStack_20 = puVar3;
        (*(code *)puVar3[2])(puVar3[1],*puVar3);
        av_freep(&puStack_20);
        puVar3 = *(undefined8 **)(lVar2 + 8);
      } while (puVar3 != (undefined8 *)0x0);
    }
    if (*(code **)(lVar2 + 0x38) != (code *)0x0) {
      (**(code **)(lVar2 + 0x38))(*(undefined8 *)(lVar2 + 0x20));
    }
    av_freep(&lStack_28);
  }
  return;
}


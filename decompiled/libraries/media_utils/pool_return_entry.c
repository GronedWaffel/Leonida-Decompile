/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pool_return_entry(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 8);
  if (*(int *)(lVar3 + 0x30) == 0) {
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar3 + 0x48);
    *(long *)(lVar3 + 0x48) = param_1;
    LOCK();
    plVar1 = (long *)(lVar3 + 0x40);
    *plVar1 = *plVar1 + -1;
    lVar2 = *plVar1;
    UNLOCK();
  }
  else {
    if (*(code **)(lVar3 + 0x20) != (code *)0x0) {
      (**(code **)(lVar3 + 0x20))(*(undefined8 *)(lVar3 + 8),param_1 + 0x40);
    }
    av_free(param_1);
    LOCK();
    plVar1 = (long *)(lVar3 + 0x40);
    *plVar1 = *plVar1 + -1;
    lVar2 = *plVar1;
    UNLOCK();
  }
  if (lVar2 == 0) {
    if (*(code **)(lVar3 + 0x28) != (code *)0x0) {
      (**(code **)(lVar3 + 0x28))(*(undefined8 *)(lVar3 + 8));
    }
    (*(code *)PTR_free_0058b468)(lVar3 + -0x40);
    return;
  }
  return;
}


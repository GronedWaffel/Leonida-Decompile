/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pool_unref(long param_1)

{
  long *plVar1;
  
  LOCK();
  plVar1 = (long *)(param_1 + 0x80);
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    if (*(code **)(param_1 + 0x68) != (code *)0x0) {
      (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x48));
    }
    (*(code *)PTR_free_0058b468)(param_1);
    return;
  }
  return;
}


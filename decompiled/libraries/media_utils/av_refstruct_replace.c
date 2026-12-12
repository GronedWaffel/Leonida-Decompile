/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_refstruct_replace(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *param_1;
  if (param_2 != lVar2) {
    if (lVar2 != 0) {
      *param_1 = 0;
      LOCK();
      plVar1 = (long *)(lVar2 + -0x40);
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        if (*(code **)(lVar2 + -0x30) != (code *)0x0) {
          (**(code **)(lVar2 + -0x30))(*(undefined8 *)(lVar2 + -0x38),lVar2);
        }
        (**(code **)(lVar2 + -0x28))(lVar2 + -0x40);
      }
    }
    if (param_2 != 0) {
      LOCK();
      *(long *)(param_2 + -0x40) = *(long *)(param_2 + -0x40) + 1;
      UNLOCK();
      *param_1 = param_2;
    }
  }
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pps_free(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_2 + 0x2a750);
  if (lVar2 != 0) {
    *(long *)(param_2 + 0x2a750) = 0;
    LOCK();
    plVar1 = (long *)(lVar2 + -0x40);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      if (*(code **)(lVar2 + -0x30) != (code *)0x0) {
        (**(code **)(lVar2 + -0x30))(*(undefined8 *)(lVar2 + -0x38),lVar2);
      }
                    /* WARNING: Could not recover jumptable at 0x004d2050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + -0x28))(lVar2 + -0x40);
      return;
    }
  }
  return;
}


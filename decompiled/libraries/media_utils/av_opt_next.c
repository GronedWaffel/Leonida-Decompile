/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * av_opt_next(long *param_1,long param_2)

{
  long *plVar1;
  
  if (param_1 != (long *)0x0) {
    if (*param_1 == 0 || param_2 != 0) {
      if ((param_2 != 0) && (*(long *)(param_2 + 0x40) != 0)) {
        return (long *)(param_2 + 0x40);
      }
    }
    else {
      plVar1 = *(long **)(*param_1 + 0x10);
      if ((plVar1 != (long *)0x0) && (*plVar1 != 0)) {
        return plVar1;
      }
    }
  }
  return (long *)0x0;
}


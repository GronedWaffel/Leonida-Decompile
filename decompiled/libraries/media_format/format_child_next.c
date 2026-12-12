/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * format_child_next(long param_1,long *param_2)

{
  long *plVar1;
  
  if ((((param_2 != (long *)0x0) || (plVar1 = *(long **)(param_1 + 0x18), plVar1 == (long *)0x0)) ||
      (((*(long *)(param_1 + 8) == 0 || (*(long *)(*(long *)(param_1 + 8) + 0x28) == 0)) &&
       ((*(long *)(param_1 + 0x10) == 0 || (*(long *)(*(long *)(param_1 + 0x10) + 0x38) == 0))))))
     && ((plVar1 = *(long **)(param_1 + 0x20), plVar1 == (long *)0x0 ||
         ((param_2 == plVar1 || (*plVar1 == 0)))))) {
    return (long *)0x0;
  }
  return plVar1;
}


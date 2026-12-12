/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long format_to_name(undefined8 *param_1)

{
  long *plVar1;
  
  if (param_1[0x3b] != 0) {
    return param_1[0x3b];
  }
  plVar1 = (long *)param_1[1];
  if ((plVar1 == (long *)0x0) && (plVar1 = (long *)param_1[2], plVar1 == (long *)0x0)) {
    return *(long *)*param_1;
  }
  return *plVar1;
}


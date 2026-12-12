/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 inflateEnd(long param_1)

{
  code *pcVar1;
  long *plVar2;
  
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) &&
      (pcVar1 = *(code **)(param_1 + 0x48), pcVar1 != (code *)0x0)) &&
     (((plVar2 = *(long **)(param_1 + 0x38), plVar2 != (long *)0x0 && (*plVar2 == param_1)) &&
      ((int)plVar2[1] - 0x3f34U < 0x20)))) {
    if (plVar2[9] != 0) {
      (*pcVar1)(*(undefined8 *)(param_1 + 0x50),plVar2[9]);
      plVar2 = *(long **)(param_1 + 0x38);
      pcVar1 = *(code **)(param_1 + 0x48);
    }
    (*pcVar1)(*(undefined8 *)(param_1 + 0x50),plVar2);
    *(undefined8 *)(param_1 + 0x38) = 0;
    return 0;
  }
  return 0xfffffffe;
}


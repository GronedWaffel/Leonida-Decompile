/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int deflateEnd(long param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  long *plVar4;
  
  iVar2 = -2;
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) &&
      (pcVar3 = *(code **)(param_1 + 0x48), pcVar3 != (code *)0x0)) &&
     ((plVar4 = *(long **)(param_1 + 0x38), plVar4 != (long *)0x0 && (*plVar4 == param_1)))) {
    iVar1 = (int)plVar4[1];
    if (((iVar1 - 0x39U < 0x39) &&
        ((0x100400400011001U >> ((ulong)(iVar1 - 0x39U) & 0x3f) & 1) != 0)) ||
       ((iVar1 == 0x29a || (iVar1 == 0x2a)))) {
      if (plVar4[2] != 0) {
        (*pcVar3)(*(undefined8 *)(param_1 + 0x50),plVar4[2]);
        plVar4 = *(long **)(param_1 + 0x38);
        pcVar3 = *(code **)(param_1 + 0x48);
      }
      if (plVar4[0xf] != 0) {
        (*pcVar3)(*(undefined8 *)(param_1 + 0x50),plVar4[0xf]);
        plVar4 = *(long **)(param_1 + 0x38);
        pcVar3 = *(code **)(param_1 + 0x48);
      }
      if (plVar4[0xe] != 0) {
        (*pcVar3)(*(undefined8 *)(param_1 + 0x50),plVar4[0xe]);
        plVar4 = *(long **)(param_1 + 0x38);
        pcVar3 = *(code **)(param_1 + 0x48);
      }
      if (plVar4[0xc] != 0) {
        (*pcVar3)(*(undefined8 *)(param_1 + 0x50),plVar4[0xc]);
        plVar4 = *(long **)(param_1 + 0x38);
        pcVar3 = *(code **)(param_1 + 0x48);
      }
      (*pcVar3)(*(undefined8 *)(param_1 + 0x50),plVar4);
      *(undefined8 *)(param_1 + 0x38) = 0;
      iVar2 = (uint)(iVar1 != 0x71) * 3 + -3;
    }
  }
  return iVar2;
}


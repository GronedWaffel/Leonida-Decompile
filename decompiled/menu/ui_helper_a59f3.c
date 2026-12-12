/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

ulong ui_helper_a59f3(int param_1)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  
  for (uVar2 = 0;
      (cVar1 = *(char *)((long)param_1 * 0x60 + 0x12dc70 + uVar2), cVar1 != '\0' && (cVar1 != ':'));
      uVar2 = uVar2 + 1) {
  }
  uVar3 = uVar2;
  if ((6 < uVar2) &&
     (uVar3 = (ulong)((int)uVar2 - 6), *(int *)((long)param_1 * 0x30 + 0x12a4f8) == 0)) {
    uVar3 = uVar2 & 0xffffffff;
  }
  return uVar3;
}


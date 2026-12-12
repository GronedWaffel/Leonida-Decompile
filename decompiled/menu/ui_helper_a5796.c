/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

ulong ui_helper_a5796(void)

{
  ulong uVar1;
  int *piVar2;
  
  piVar2 = (int *)0x185370;
  uVar1 = 0;
  while( true ) {
    if (uVar1 == 6) {
      return 6;
    }
    if (*piVar2 == 0) break;
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  }
  return uVar1 & 0xffffffff;
}


/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong ui_helper_a560f(int param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)0x12a4fc;
  uVar1 = 0;
  do {
    if ((long)_DAT_0012a344 <= (long)uVar2) {
      uVar2 = (ulong)uVar1;
      if (-1 < (int)param_2) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    if (param_1 < 0) {
      if (piVar3[-2] == 0) goto LAB_000a563e;
    }
    else if ((piVar3[-2] != 0) && (*piVar3 == param_1)) {
LAB_000a563e:
      if (uVar1 == param_2) {
        return uVar2 & 0xffffffff;
      }
      uVar1 = uVar1 + 1;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 0xc;
  } while( true );
}


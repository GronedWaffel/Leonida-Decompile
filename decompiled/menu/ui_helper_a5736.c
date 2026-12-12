/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

ulong ui_helper_a5736(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  
  if (0xd < param_1) {
    uVar3 = 0;
    piVar4 = (int *)0xef554;
    uVar2 = 0;
    do {
      if (uVar3 == 0x6f) {
        uVar3 = (ulong)uVar2;
        if (-1 < (int)param_2) {
          uVar3 = 0xffffffff;
        }
        return uVar3;
      }
      if (*piVar4 == 0) {
        if (uVar2 == param_2) {
          return uVar3 & 0xffffffff;
        }
        uVar2 = uVar2 + 1;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 7;
    } while( true );
  }
  uVar1 = *(ushort *)((long)param_1 * 0xc + 0x1034a2);
  uVar3 = (ulong)uVar1;
  if (-1 < (int)param_2) {
    if (uVar1 <= param_2) {
      return 0xffffffffffffffff;
    }
    uVar3 = (ulong)(param_2 + *(ushort *)((long)param_1 * 0xc + 0x1034a0));
  }
  return uVar3;
}


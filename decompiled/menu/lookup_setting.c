/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

uint lookup_setting(uint *param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar2 = 0x7ff;
  if (*param_1 < 0x7ff) {
    uVar2 = *param_1;
  }
  uVar4 = 0;
  do {
    if (uVar2 == uVar4) {
      return param_3;
    }
    uVar1 = uVar4 + 1;
    lVar3 = uVar4 * 2;
    uVar4 = uVar1;
  } while (param_1[lVar3 + 2] != param_2);
  return param_1[uVar1 * 2 + 1];
}


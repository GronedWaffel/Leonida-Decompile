/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong ui_helper_a5948(int param_1)

{
  ulong uVar1;
  byte *pbVar2;
  bool bVar3;
  
  pbVar2 = (byte *)0x15934a;
  uVar1 = 0;
  while( true ) {
    if ((~((int)_DAT_00159328 >> 0x1f) & _DAT_00159328) == uVar1) {
      return 0xffffffffffffffff;
    }
    if ((_DAT_001850c4 == *pbVar2) && (bVar3 = param_1 == 0, param_1 = param_1 + -1, bVar3)) break;
    uVar1 = uVar1 + 1;
    pbVar2 = pbVar2 + 0x20;
  }
  return uVar1 & 0xffffffff;
}


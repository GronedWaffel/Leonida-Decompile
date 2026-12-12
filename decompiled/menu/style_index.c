/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint style_index(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = func_0x00084b04();
  uVar1 = *(uint *)(lVar4 + 0x24);
  if ((int)uVar1 < 1) {
    uVar3 = 0;
  }
  else {
    uVar2 = 0xe;
    if (_DAT_00185364 == 0) {
      uVar2 = 1;
    }
    uVar3 = 0;
    if (uVar1 < uVar2) {
      uVar3 = uVar1;
    }
    if (uVar1 == 3) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


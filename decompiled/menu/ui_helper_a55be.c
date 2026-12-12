/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ui_helper_a55be(int param_1)

{
  int iVar1;
  long lVar2;
  
  if (param_1 != 0xd7) {
    if (param_1 == 0xd9) {
      iVar1 = 8;
    }
    else {
      iVar1 = 0;
      if (param_1 == 0xd8) {
        for (lVar2 = 0x12; lVar2 != 0xa7a; lVar2 = lVar2 + 0x18) {
          iVar1 = iVar1 + (uint)(_DAT_00118e40 == *(byte *)(lVar2 + 0xf9380));
        }
      }
    }
    return iVar1;
  }
  return 10;
}


/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ui_helper_a555e(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0xfe) {
    iVar2 = 1;
    if (_DAT_0013d644 == 2) {
      if ((-1 < (int)_DAT_0013d654) && ((int)_DAT_0013d654 < _DAT_0013d880)) {
        iVar1 = *(int *)((ulong)_DAT_0013d654 * 0x20 + 0x13d8e4);
        iVar2 = 0x3e9;
        if (iVar1 < 0x3e9) {
          iVar2 = iVar1;
        }
      }
    }
  }
  else {
    iVar2 = 0;
    if (param_1 == 0xfd) {
      iVar2 = 2;
      if (_DAT_0013d644 == 2) {
        iVar2 = _DAT_0013d880 + 1;
      }
      return iVar2;
    }
  }
  return iVar2;
}


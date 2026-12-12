/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ui_helper_a54a7(int param_1)

{
  uint uVar1;
  
  switch(param_1) {
  case 0x48:
    if (_DAT_0013d8b0 == 2) {
      return uRam0000000000147b90;
    }
    uVar1 = 1;
    break;
  case 0x49:
    if (((_DAT_0013d8b0 == 2) && (-1 < (int)_DAT_0013d8c0)) &&
       ((int)_DAT_0013d8c0 < (int)uRam0000000000147b90)) {
      return *(uint *)((ulong)_DAT_0013d8c0 * 0x20 + 0x147bc4);
    }
    return 1;
  case 0x4a:
    uVar1 = 0x11;
    break;
  case 0x4b:
    return (uint)*(ushort *)((long)iRam00000000001850c0 * 0xc + 0xfb5e6);
  case 0x4c:
    ui_helper_a57b9();
    return _DAT_00146d48 + (uint)(_DAT_00146d48 == 0);
  case 0x4d:
    return (uint)(iRam0000000000128d20 == 2) * 5 + 0x10;
  default:
    if (param_1 == 0x5f) {
      uVar1 = 7;
    }
    else {
      if (param_1 != 0x62) {
        return 0;
      }
      uVar1 = 5;
    }
  }
  return uVar1;
}


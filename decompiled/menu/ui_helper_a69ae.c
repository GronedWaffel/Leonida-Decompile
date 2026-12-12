/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ui_helper_a69ae(int param_1)

{
  if (_DAT_001188c8 == _DAT_0013d654) {
    if ((_DAT_0013d658 <= param_1) && (param_1 < _DAT_0013d658 + _DAT_0013d65c)) {
      return (long)(param_1 - _DAT_0013d658) * 0x40 + 0x13dae0;
    }
  }
  _DAT_001188cc = param_1;
  return 0;
}


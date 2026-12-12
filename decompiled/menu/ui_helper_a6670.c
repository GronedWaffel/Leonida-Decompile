/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ui_helper_a6670(int param_1)

{
  if (_DAT_001188ec == _DAT_001188d8) {
    if ((_DAT_001188e4 <= param_1) && (param_1 < _DAT_001188e4 + _DAT_001188e8)) {
      return (long)(param_1 - _DAT_001188e4) * 0x20 + 0x15dbc0;
    }
  }
  _DAT_001188f0 = param_1;
  return 0;
}


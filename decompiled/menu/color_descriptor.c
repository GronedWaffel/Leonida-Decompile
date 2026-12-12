/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long color_descriptor(void)

{
  ulong uVar1;
  
  uVar1 = (ulong)_DAT_0011a128;
  if ((1L << ((ulong)_DAT_0011a128 & 0x3f) & 0x100400841U) != 0) {
    uVar1 = 1;
  }
  if (0x23 < _DAT_0011a128 - 1) {
    uVar1 = 1;
  }
  return uVar1 * 3 + 0x103550;
}


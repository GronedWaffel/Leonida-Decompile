/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 ts_vbuf(long param_1,int param_2,int param_3)

{
  ulong uVar1;
  
  if (3 < (uint)(*(int *)(param_1 + 0x12154) - *(int *)(param_1 + 0x12150))) {
    return 0;
  }
  if (*(int *)(param_1 + 0x30) < param_2) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) < param_3) {
    return 0;
  }
  uVar1 = (ulong)(*(uint *)(param_1 + 0x12154) & 3);
  *(int *)(param_1 + 0x120f8 + uVar1 * 0x18) = param_2;
  *(int *)(param_1 + 0x120fc + uVar1 * 0x18) = param_3;
  return *(undefined8 *)(param_1 + 0x120f0 + uVar1 * 0x18);
}


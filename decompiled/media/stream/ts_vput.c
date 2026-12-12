/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void ts_vput(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x12100 + (ulong)(*(uint *)(param_1 + 0x12154) & 3) * 0x18) = param_2;
  *(int *)(param_1 + 0x12154) = *(int *)(param_1 + 0x12154) + 1;
  return;
}


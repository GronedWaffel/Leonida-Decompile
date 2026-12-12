/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int ts_aroom(long param_1)

{
  return (*(int *)(param_1 + 0x12160) - *(int *)(param_1 + 0x12164)) + 0x10000;
}


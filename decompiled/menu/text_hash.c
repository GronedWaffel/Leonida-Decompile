/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

uint text_hash(byte *param_1)

{
  uint uVar1;
  
  uVar1 = 0x811c9dc5;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    uVar1 = (uVar1 ^ *param_1) * 0x1000193;
  }
  return uVar1;
}


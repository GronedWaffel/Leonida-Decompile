/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

uint lj_cmp(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  uVar1 = *param_1;
  if (uVar1 == uVar2) {
    uVar2 = 0xffffffff;
    if (param_1[1] <= param_2[1]) {
      uVar2 = (uint)(param_1[1] < param_2[1]);
    }
    return uVar2;
  }
  return ((uVar2 <= uVar1) - 1) + (uint)(uVar2 <= uVar1);
}


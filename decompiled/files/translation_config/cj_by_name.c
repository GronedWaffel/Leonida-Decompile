/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

ulong cj_by_name(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  
  uVar1 = (*(code *)PTR_strcmp_0058b4c0)(*param_1,*param_2);
  if ((int)uVar1 == 0) {
    uVar1 = 0xffffffff;
    if (*(uint *)((long)param_1 + 0x24) <= *(uint *)((long)param_2 + 0x24)) {
      uVar1 = (ulong)(*(uint *)((long)param_1 + 0x24) < *(uint *)((long)param_2 + 0x24));
    }
  }
  return uVar1;
}


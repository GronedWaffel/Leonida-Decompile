/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wv_dn_append(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = param_1[2];
  if (uVar2 < (ulong)(param_1[1] + param_3)) {
    uVar2 = (param_1[1] + param_3) * 2 + 0x40;
    lVar1 = (*(code *)PTR_realloc_0058b678)(*param_1,uVar2);
    if (lVar1 == 0) {
      param_1[2] = 0;
      return;
    }
    *param_1 = lVar1;
    param_1[2] = uVar2;
  }
  if (uVar2 != 0) {
    (*(code *)PTR_memcpy_0058b460)(*param_1 + param_1[1],param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}


/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wh_puts(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  
  lVar2 = (*(code *)PTR_strlen_0058b450)(param_2);
  if ((int)param_1[0x606] == 0) {
    lVar1 = *param_1;
    if (lVar2 + -0x2ffa1 + (ulong)*(uint *)(lVar1 + 0x30000) < 0xfffffffffffcffff) {
      *(undefined4 *)(lVar1 + 0x5a570) = 1;
      *(undefined4 *)(param_1 + 0x606) = 1;
    }
    else {
      (*(code *)PTR_memcpy_0058b460)((ulong)*(uint *)(lVar1 + 0x30000) + lVar1,param_2,lVar2);
      uVar3 = (int)lVar2 + *(int *)(lVar1 + 0x30000);
      *(uint *)(lVar1 + 0x30000) = uVar3;
      *(undefined1 *)(lVar1 + (ulong)uVar3) = 0;
    }
  }
  return;
}


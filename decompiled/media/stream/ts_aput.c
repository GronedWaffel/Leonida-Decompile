/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 ts_aput(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  do {
    if (param_3 == 0) {
      return 0;
    }
    while( true ) {
      uVar2 = (*(int *)(param_1 + 0x12160) - *(int *)(param_1 + 0x12164)) + 0x10000;
      uVar1 = uVar2;
      if (param_3 < uVar2) {
        uVar1 = param_3;
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        return 0xffffffff;
      }
      if (uVar2 != 0) break;
      (*(code *)PTR_usleep_0058b478)(3000);
      if (param_3 == 0) {
        return 0;
      }
    }
    uVar3 = *(uint *)(param_1 + 0x12164) & 0xffff;
    uVar2 = 0x10000 - uVar3;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    (*(code *)PTR_memcpy_0058b460)
              ((ulong)(uVar3 << 2) + *(long *)(param_1 + 0x12158),param_2,(ulong)(uVar2 * 4));
    *(int *)(param_1 + 0x12164) = *(int *)(param_1 + 0x12164) + uVar2;
    param_2 = param_2 + (ulong)(uVar2 * 4);
    param_3 = param_3 - uVar2;
  } while( true );
}


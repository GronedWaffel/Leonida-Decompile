/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 build(long param_1,long param_2,undefined8 param_3,int param_4)

{
  byte bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  
  iVar4 = 0;
  lVar6 = 0;
  iVar3 = 0;
  do {
    *(int *)(param_1 + 0x4c + lVar6 * 4) = iVar3;
    *(int *)(param_1 + 0x90 + lVar6 * 4) = iVar4;
    bVar1 = *(byte *)(param_2 + lVar6);
    iVar5 = iVar4 + (uint)bVar1;
    *(uint *)(param_1 + 4 + lVar6 * 4) = -(uint)(bVar1 == 0) | iVar4 + -1 + (uint)bVar1;
    uVar2 = 0xffffffff;
    if (1 << ((int)lVar6 + 1U & 0x1f) < iVar5) {
      return 0xffffffff;
    }
    iVar3 = iVar3 + (uint)bVar1;
    iVar4 = iVar5 * 2;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x10);
  if ((param_4 < 0x101) && (iVar3 == param_4)) {
    (*(code *)PTR_memcpy_0058b460)(param_1 + 0xd0,param_3,(long)param_4);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0x7fffffff;
  }
  return uVar2;
}


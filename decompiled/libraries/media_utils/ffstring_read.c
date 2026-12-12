/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ffstring_read(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + 0x38);
  lVar2 = (*(code *)PTR_memchr_0058b5c8)(lVar1,0,param_3 + 0x100);
  uVar3 = lVar2 - lVar1;
  if (lVar2 == 0) {
    uVar3 = param_3 + 0x100;
  }
  if (uVar3 < param_3) {
    param_3 = uVar3;
  }
  (*(code *)PTR_memcpy_0058b460)(param_2,lVar1,param_3);
  *(ulong *)(param_1 + 0x10) = lVar1 + param_3;
  *(ulong *)(param_1 + 0x18) = uVar3 + lVar1;
  *(ulong *)(param_1 + 0x38) = uVar3 + lVar1;
  return param_3;
}


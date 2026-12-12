/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void sx_hname(long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  
  puVar1 = PTR_isalnum_0058b5f8;
  uVar5 = 0;
  do {
    cVar4 = *(char *)(param_2 + uVar5);
    if (cVar4 == 0) goto code_r0x00124d67;
    iVar2 = (*(code *)puVar1)(cVar4);
    if (iVar2 == 0) {
      lVar3 = (*(code *)PTR_memchr_0058b5c8)(&UNK_0059470a /* "_.-" */,(int)cVar4,4);
      if (lVar3 == 0) {
        cVar4 = '_';
      }
    }
    *(char *)(param_1 + uVar5) = cVar4;
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x17);
  uVar5 = 0x17;
code_r0x00124d67:
  (*(code *)PTR_memset_0058b470)(param_1 + (uVar5 & 0xffffffff),0,(long)(0x18 - (int)uVar5));
  return;
}


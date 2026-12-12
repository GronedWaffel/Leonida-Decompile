/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

ulong tx_cmp(long param_1,long param_2)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  
  uVar7 = strcasecmp(param_1 + 0x10,param_2 + 0x10);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  pcVar9 = (char *)(param_1 + 0x30);
  pcVar8 = (char *)(param_2 + 0x30);
  cVar1 = *pcVar9;
  pcVar3 = (code *)PTR_tolower_0058b638;
  while (PTR_tolower_0058b638 = pcVar3, cVar1 != '\0') {
    pcVar9 = pcVar9 + 1;
    cVar2 = *pcVar8;
    if (cVar2 == '\0') break;
    if (cVar1 != cVar2) {
      iVar5 = (*pcVar3)(cVar1);
      iVar6 = (*pcVar3)(cVar2);
      if (iVar5 != iVar6) break;
    }
    pcVar8 = pcVar8 + 1;
    pcVar3 = (code *)PTR_tolower_0058b638;
    cVar1 = *pcVar9;
  }
  puVar4 = PTR_tolower_0058b638;
  iVar5 = (*(code *)PTR_tolower_0058b638)(cVar1);
  iVar6 = (*(code *)puVar4)(*pcVar8);
  return (ulong)(uint)(iVar5 - iVar6);
}


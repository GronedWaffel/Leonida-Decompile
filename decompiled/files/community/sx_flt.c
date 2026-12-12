/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 sx_flt(char *param_1,uint *param_2)

{
  long lVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  char *pcStack_28;
  
  uVar5 = 0;
  uVar4 = 0;
  if (*param_1 != '\0') {
    lVar1 = (*(code *)PTR_strchr_0058b3c8)(param_1,0x78);
    if (lVar1 == 0) {
      lVar1 = (*(code *)PTR_strchr_0058b3c8)(param_1,0x58);
      if (lVar1 == 0) {
        puVar2 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
        *puVar2 = 0;
        uVar6 = (*(code *)PTR_strtof_0058b600)(param_1,&pcStack_28);
        while( true ) {
          if (*pcStack_28 != ' ') break;
          pcStack_28 = pcStack_28 + 1;
        }
        uVar5 = uVar4;
        if (*pcStack_28 == '\0') {
          piVar3 = (int *)(*(code *)PTR___error_0058b3b8)();
          if ((*piVar3 == 0) && ((float)(uVar6 & _UNK_005e4cd8) <= _UNK_005e4a78)) {
            uVar5 = 1;
            *param_2 = uVar6;
          }
        }
      }
    }
  }
  return uVar5;
}


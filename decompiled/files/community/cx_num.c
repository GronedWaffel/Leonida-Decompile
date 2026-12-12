/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 cx_num(long param_1,ulong *param_2,ulong param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcStack_30;
  
  pcVar7 = (char *)(param_1 + -1);
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (pcVar6[1] == ' ');
  uVar5 = 0;
  if ((byte)(pcVar6[1] - 0x30U) < 10) {
    puVar1 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
    *puVar1 = 0;
    uVar4 = 10;
    if ((*pcVar7 == '0') && (uVar4 = 10, (pcVar6[2] & 0xdfU) == 0x58)) {
      uVar4 = 0x10;
    }
    uVar2 = (*(code *)PTR_strtoull_0058b610)(pcVar7,&pcStack_30,uVar4);
    while( true ) {
      if (*pcStack_30 != ' ') break;
      pcStack_30 = pcStack_30 + 1;
    }
    if (*pcStack_30 == '\0') {
      piVar3 = (int *)(*(code *)PTR___error_0058b3b8)();
      if ((*piVar3 == 0) && (uVar5 = 0, uVar2 <= param_3)) {
        uVar5 = 1;
        *param_2 = uVar2;
      }
    }
  }
  return uVar5;
}


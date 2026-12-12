/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 sx_bool(char *param_1,byte *param_2,byte param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  iVar1 = strcasecmp(param_1,&UNK_0059b6db /* "true" */);
  if (iVar1 == 0) {
    bVar2 = true;
  }
  else if (*param_1 == '1') {
    bVar2 = param_1[1] == '\0';
  }
  else {
    bVar2 = false;
  }
  iVar1 = strcasecmp(param_1,&UNK_0058bb76 /* "false" */);
  if (iVar1 != 0) {
    bVar3 = false;
    if (*param_1 == '0') {
      bVar3 = param_1[1] == '\0';
    }
    if ((bVar2 == false) && (!bVar3)) {
      return 0;
    }
  }
  if (param_4 == bVar2) {
    param_3 = ~param_3 & *param_2;
  }
  else {
    param_3 = param_3 | *param_2;
  }
  *param_2 = param_3;
  return 1;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool strmatch(long param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  char cVar3;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    lVar2 = 0;
  }
  else {
    lVar2 = 0;
    do {
      if (cVar3 != *(char *)(param_1 + lVar2)) {
        return false;
      }
      cVar3 = param_2[lVar2 + 1];
      lVar2 = lVar2 + 1;
    } while (cVar3 != '\0');
  }
  iVar1 = (int)*(char *)(param_1 + lVar2);
  return (*(char *)(param_1 + lVar2) != '_' && iVar1 - 0x5bU < 0xffffffe6) &&
         (iVar1 - 0x7bU < 0xffffffe6 && iVar1 - 0x3aU < 0xfffffff6);
}


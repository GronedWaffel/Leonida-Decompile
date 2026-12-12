/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_strlcpy(undefined1 *param_1,char *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  
  if ((param_3 < 2) || (cVar4 = *param_2, cVar4 == '\0')) {
    lVar1 = 0;
    lVar3 = lVar1;
    if (param_3 == 0) goto code_r0x004b7ea1;
  }
  else {
    lVar1 = param_3 - 1;
    lVar3 = 0;
    do {
      lVar2 = lVar3;
      param_1[lVar2] = cVar4;
      if (param_3 - 2 == lVar2) {
        param_2 = param_2 + lVar2 + 1;
        param_1 = param_1 + lVar2 + 1;
        goto code_r0x004b7e9e;
      }
      cVar4 = param_2[lVar2 + 1];
      lVar3 = lVar2 + 1;
    } while (cVar4 != '\0');
    param_2 = param_2 + lVar3;
    param_1 = param_1 + lVar3;
    lVar1 = lVar3;
    if (param_3 < lVar2 + 2U) goto code_r0x004b7ea1;
  }
code_r0x004b7e9e:
  *param_1 = 0;
  lVar3 = lVar1;
code_r0x004b7ea1:
  lVar1 = (*(code *)PTR_strlen_0058b450)(param_2);
  return lVar1 + lVar3;
}


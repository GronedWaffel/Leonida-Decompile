/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_codec_get_id(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    return 0;
  }
  if (param_2 == param_1[1]) {
    return *param_1;
  }
  piVar4 = param_1 + 3;
  do {
    piVar1 = piVar4 + -1;
    if (*piVar1 == 0) {
      do {
        piVar4 = param_1 + 2;
        iVar2 = ff_toupper4(param_2);
        iVar3 = ff_toupper4(param_1[1]);
        if (iVar2 == iVar3) {
          return *param_1;
        }
        param_1 = piVar4;
      } while (*piVar4 != 0);
      return 0;
    }
    iVar2 = *piVar4;
    piVar4 = piVar4 + 2;
  } while (param_2 != iVar2);
  return *piVar1;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_match_list(char *param_1,char *param_2,char param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined *puVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  
  puVar4 = PTR_strchr_0058b3c8;
  if (param_1 != (char *)0x0) {
    iVar7 = (int)param_3;
    if (param_2 == (char *)0x0) {
      do {
        if (*param_1 == '\0') {
          return 0;
        }
        lVar5 = (*(code *)puVar4)(param_1,iVar7);
        param_1 = (char *)(lVar5 + 1);
      } while (lVar5 != 0);
      return 0;
    }
    do {
      cVar1 = *param_1;
      pcVar6 = param_2;
      if (cVar1 == '\0') {
        return 0;
      }
      do {
        if (*pcVar6 == '\0') break;
        if (cVar1 == *pcVar6) {
          lVar5 = 1;
          while( true ) {
            cVar2 = param_1[lVar5];
            cVar3 = pcVar6[lVar5];
            if ((cVar2 != cVar3) &&
               ((cVar3 != '\0' && cVar2 != 0 || ((int)cVar3 + (int)cVar2 != iVar7)))) break;
            if (cVar2 == '\0') {
              return 1;
            }
            lVar5 = lVar5 + 1;
            if (cVar2 == param_3) {
              return 1;
            }
          }
        }
        lVar5 = (*(code *)puVar4)(pcVar6,iVar7);
        pcVar6 = (char *)(lVar5 + 1);
      } while (lVar5 != 0);
      lVar5 = (*(code *)puVar4)(param_1,iVar7);
      param_1 = (char *)(lVar5 + 1);
    } while (lVar5 != 0);
  }
  return 0;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

char * av_get_token(long *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  undefined *puVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcStack_48;
  
  lVar4 = (*(code *)PTR_strlen_0058b450)(*param_1);
  pcVar5 = (char *)av_realloc(0,lVar4 + 1);
  pcVar9 = (char *)0x0;
  if (pcVar5 != (char *)0x0) {
    lVar4 = *param_1;
    lVar6 = (*(code *)PTR_strspn_0058b620)(lVar4,&UNK_0059d3ad);
    puVar3 = PTR_strspn_0058b620;
    cVar1 = *(char *)(lVar4 + lVar6);
    pcVar7 = (char *)(lVar4 + lVar6);
    pcVar9 = pcVar5;
    pcStack_48 = pcVar5;
    while ((cVar1 != '\0' && (lVar4 = (*(code *)puVar3)(pcVar7,param_2), lVar4 == 0))) {
      pcVar8 = pcVar7 + 1;
      if (cVar1 == '\\') {
        cVar2 = *pcVar8;
        if (cVar2 == '\0') goto code_r0x004b8050;
        pcVar8 = pcVar7 + 2;
        *pcVar9 = cVar2;
        pcVar9 = pcVar9 + 1;
        pcStack_48 = pcVar9;
      }
      else if (cVar1 == '\'') {
        cVar1 = *pcVar8;
        while ((cVar1 != '\0' && (cVar1 != '\''))) {
          *pcVar9 = cVar1;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar8;
        }
        if (cVar1 != '\0') {
          pcStack_48 = pcVar9;
        }
        pcVar8 = pcVar8 + (cVar1 != '\0');
      }
      else {
code_r0x004b8050:
        *pcVar9 = cVar1;
        pcVar9 = pcVar9 + 1;
      }
      cVar1 = *pcVar8;
      pcVar7 = pcVar8;
    }
    puVar3 = PTR_strspn_0058b620;
    pcVar8 = pcVar9 + (1 - (long)pcVar5);
    do {
      pcVar10 = pcVar8;
      pcVar11 = pcVar9 + -1;
      *pcVar9 = '\0';
      if (pcVar11 < pcStack_48) break;
      lVar4 = (*(code *)puVar3)(pcVar11,&UNK_0059d3ad);
      pcVar8 = pcVar10 + -1;
      pcVar9 = pcVar11;
    } while (lVar4 != 0);
    *param_1 = (long)pcVar7;
    pcVar7 = (char *)av_realloc(pcVar5,pcVar10);
    pcVar9 = pcVar5;
    if (pcVar7 != (char *)0x0) {
      pcVar9 = pcVar7;
    }
  }
  return pcVar9;
}


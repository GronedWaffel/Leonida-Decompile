/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_dict_parse_string
              (undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcStack_60;
  uint uStack_54;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  char *pcStack_38;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    uStack_54 = param_5 & 0xfffffff3;
    pcStack_60 = param_2;
    uStack_48 = param_1;
    uStack_40 = param_4;
    do {
      pcVar3 = (char *)av_get_token(&pcStack_60,param_3);
      pcVar1 = pcStack_60;
      iVar2 = -0x16;
      pcStack_50 = (char *)0x0;
      pcStack_38 = pcVar3;
      if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) &&
         (lVar4 = (*(code *)PTR_strspn_0058b620)(pcStack_60,param_3), lVar4 != 0)) {
        pcStack_60 = pcVar1 + 1;
        pcStack_50 = (char *)av_get_token(&pcStack_60,uStack_40);
        if ((pcStack_50 != (char *)0x0 && *pcVar3 != '\0') && (*pcStack_50 != '\0')) {
          iVar2 = av_dict_set(uStack_48,pcVar3,pcStack_50,uStack_54);
        }
      }
      av_freep(&pcStack_38);
      av_freep(&pcStack_50);
      if (iVar2 < 0) {
        return iVar2;
      }
    } while ((*pcStack_60 != '\0') &&
            (pcVar1 = pcStack_60 + 1, pcStack_60 = pcStack_60 + 1, *pcVar1 != '\0'));
  }
  return 0;
}


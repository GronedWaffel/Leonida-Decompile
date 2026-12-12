/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong parse_term(long *param_1,long param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  short sVar8;
  long lStack_40;
  char *pcStack_38;
  
  uVar6 = parse_factor(&pcStack_38);
  if (-1 < (int)uVar6) {
    pcVar2 = *(char **)(param_2 + 0x10);
    cVar1 = *pcVar2;
    pcVar3 = pcStack_38;
    while( true ) {
      if ((cVar1 != '/') && (cVar1 != '*')) {
        *param_1 = (long)pcVar3;
        return 0;
      }
      *(char **)(param_2 + 0x10) = pcVar2 + 1;
      cVar1 = *pcVar2;
      uVar5 = parse_factor(&lStack_40,param_2);
      lVar4 = lStack_40;
      if ((int)uVar5 < 0) {
        av_expr_free(pcVar3);
        return (ulong)uVar5;
      }
      sVar8 = *(short *)(lStack_40 + 2);
      if (*(short *)(lStack_40 + 2) < *(short *)(pcVar3 + 2)) {
        sVar8 = *(short *)(pcVar3 + 2);
      }
      if ((99 < sVar8) || (pcVar7 = (char *)av_mallocz(0x30), pcVar7 == (char *)0x0)) break;
      *pcVar7 = '\x14' - (cVar1 == '*');
      pcVar7[8] = '\0';
      pcVar7[9] = '\0';
      pcVar7[10] = '\0';
      pcVar7[0xb] = '\0';
      pcVar7[0xc] = '\0';
      pcVar7[0xd] = '\0';
      pcVar7[0xe] = -0x10;
      pcVar7[0xf] = '?';
      *(char **)(pcVar7 + 0x18) = pcVar3;
      *(long *)(pcVar7 + 0x20) = lVar4;
      *(short *)(pcVar7 + 2) = sVar8 + 1;
      pcVar2 = *(char **)(param_2 + 0x10);
      cVar1 = *pcVar2;
      pcVar3 = pcVar7;
    }
    av_expr_free(pcVar3);
    av_expr_free(lVar4);
    uVar6 = 0xfffffff4;
  }
  return uVar6;
}


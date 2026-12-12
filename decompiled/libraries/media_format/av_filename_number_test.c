/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 av_filename_number_test(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_420 [1024];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  av_bprint_init(auStack_420,0,0);
  do {
    cVar1 = *param_1;
    pcVar4 = param_1 + 1;
    if (cVar1 == '%') {
      cVar1 = *pcVar4;
      iVar2 = (int)cVar1;
      if (iVar2 - 0x3aU < 0xfffffff6) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        do {
          if (0xccccbcc < iVar3) {
            return 0;
          }
          iVar3 = iVar2 + -0x30 + iVar3 * 10;
          cVar1 = param_1[2];
          param_1 = param_1 + 1;
          iVar2 = (int)cVar1;
        } while (0xfffffff5 < iVar2 - 0x3aU);
      }
      pcVar4 = param_1 + 2;
      if (cVar1 != '%') {
        if (cVar1 != 'd') {
          return 0;
        }
        av_bprintf(auStack_420,&UNK_005907e9,iVar3,1);
        do {
          cVar1 = *pcVar4;
          if (cVar1 == '%') {
            cVar1 = pcVar4[1];
            iVar2 = (int)cVar1;
            if (0xfffffff5 < iVar2 - 0x3aU) {
              iVar3 = 0;
              do {
                if (0xccccbcc < iVar3) {
                  return 0;
                }
                iVar3 = iVar2 + -0x30 + iVar3 * 10;
                cVar1 = pcVar4[2];
                pcVar4 = pcVar4 + 1;
                iVar2 = (int)cVar1;
              } while (0xfffffff5 < iVar2 - 0x3aU);
            }
            if (cVar1 != '%') {
              return 0;
            }
            cVar1 = '%';
            pcVar4 = pcVar4 + 2;
          }
          else {
            pcVar4 = pcVar4 + 1;
            if (cVar1 == '\0') {
              return 1;
            }
          }
          av_bprint_chars(auStack_420,(int)cVar1,1);
        } while( true );
      }
    }
    else if (cVar1 == '\0') {
      return 0;
    }
    av_bprint_chars(auStack_420,(int)cVar1,1);
    param_1 = pcVar4;
  } while( true );
}


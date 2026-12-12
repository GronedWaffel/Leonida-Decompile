/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint avio_get_str(long param_1,uint param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  
  if (param_4 < 1) {
    param_2 = 0xffffffea;
  }
  else {
    uVar5 = param_4 - 1U;
    if ((int)param_2 <= (int)(param_4 - 1U)) {
      uVar5 = param_2;
    }
    if ((int)uVar5 < 1) {
      uVar5 = 0;
      *param_3 = 0;
      if (0 < (int)param_2) goto code_r0x0017d0b0;
    }
    else {
      uVar6 = 0;
      do {
        pcVar3 = *(char **)(param_1 + 0x18);
        if (*(char **)(param_1 + 0x20) <= pcVar3) {
          fill_buffer(param_1);
          pcVar3 = *(char **)(param_1 + 0x18);
          if (*(char **)(param_1 + 0x20) <= pcVar3) {
            param_3[uVar6] = 0;
            goto code_r0x0017d102;
          }
        }
        *(char **)(param_1 + 0x18) = pcVar3 + 1;
        cVar1 = *pcVar3;
        param_3[uVar6] = cVar1;
        if (cVar1 == '\0') {
code_r0x0017d102:
          return (int)uVar6 + 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar5 != uVar6);
      param_3[uVar5] = 0;
      if ((int)uVar5 < (int)param_2) {
code_r0x0017d0b0:
        pcVar3 = *(char **)(param_1 + 0x18);
        pcVar4 = *(char **)(param_1 + 0x20);
        while( true ) {
          uVar5 = uVar5 + 1;
          pcVar2 = pcVar3;
          if (pcVar4 <= pcVar3) {
            fill_buffer(param_1);
            pcVar2 = *(char **)(param_1 + 0x18);
            pcVar4 = *(char **)(param_1 + 0x20);
            if (pcVar4 <= pcVar2) {
              return uVar5;
            }
          }
          pcVar3 = pcVar2 + 1;
          *(char **)(param_1 + 0x18) = pcVar3;
          if (*pcVar2 == '\0') break;
          if ((1 - param_2) + uVar5 == 1) {
            return param_2;
          }
        }
        return uVar5;
      }
    }
  }
  return param_2;
}


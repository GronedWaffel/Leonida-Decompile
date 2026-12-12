/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool av_strstart(char *param_1,char *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_2;
  while (cVar2 != '\0') {
    if (cVar2 != *param_1) {
      return false;
    }
    pcVar1 = param_2 + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    cVar2 = *pcVar1;
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = param_1;
    return *param_2 == '\0';
  }
  return true;
}


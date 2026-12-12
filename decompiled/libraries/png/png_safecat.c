/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_safecat(long param_1,ulong param_2,ulong param_3,char *param_4)

{
  char cVar1;
  
  if ((param_1 != 0) && (param_3 < param_2)) {
    if ((param_4 != (char *)0x0) && (cVar1 = *param_4, cVar1 != '\0')) {
      do {
        if (param_2 - 1 <= param_3) break;
        param_4 = param_4 + 1;
        *(char *)(param_1 + param_3) = cVar1;
        param_3 = param_3 + 1;
        cVar1 = *param_4;
      } while (cVar1 != '\0');
    }
    *(undefined1 *)(param_1 + param_3) = 0;
  }
  return;
}


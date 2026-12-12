/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_strtok(long param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined1 *puVar2;
  
  if ((param_1 == 0) && (param_1 = *param_3, param_1 == 0)) {
    param_1 = 0;
  }
  else {
    lVar1 = (*(code *)PTR_strspn_0058b620)(param_1,param_2);
    if (*(char *)(param_1 + lVar1) == '\0') {
      puVar2 = (undefined1 *)0x0;
      param_1 = 0;
    }
    else {
      param_1 = param_1 + lVar1;
      lVar1 = (*(code *)PTR_strcspn_0058b578)(param_1 + 1,param_2);
      if (*(char *)(param_1 + 1 + lVar1) == '\0') {
        puVar2 = (undefined1 *)0x0;
      }
      else {
        puVar2 = (undefined1 *)(param_1 + 1 + lVar1);
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
    }
    *param_3 = (long)puVar2;
  }
  return param_1;
}


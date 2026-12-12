/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_safe_warning(long param_1,char *param_2)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  
  lVar1 = *(long *)(param_1 + 0x88);
  if (*(int *)(lVar1 + 0x20) != 0) {
    return;
  }
  if ((param_2 == (char *)0x0) || (cVar3 = *param_2, cVar3 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    do {
      uVar2 = uVar4 + 1;
      *(char *)(lVar1 + 0x24 + uVar4) = cVar3;
      if (0x3d < uVar4) break;
      cVar3 = param_2[uVar4 + 1];
      uVar4 = uVar2;
    } while (cVar3 != '\0');
  }
  *(undefined1 *)(lVar1 + 0x24 + uVar2) = 0;
  *(byte *)(lVar1 + 0x20) = *(byte *)(lVar1 + 0x20) | 1;
  return;
}


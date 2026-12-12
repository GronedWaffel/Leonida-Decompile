/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_user_version_check(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auStack_b8 [136];
  
  if (param_2 == 0) {
    *(byte *)(param_1 + 0xca) = *(byte *)(param_1 + 0xca) | 2;
  }
  else {
    lVar2 = 0;
    uVar4 = 0;
    do {
      cVar1 = *(char *)(param_2 + lVar2);
      if (cVar1 != (&UNK_005af002)[lVar2]) {
        *(byte *)(param_1 + 0xca) = *(byte *)(param_1 + 0xca) | 2;
      }
      uVar4 = uVar4 + (cVar1 == '.');
    } while (((uVar4 < 2) && (lVar2 != 6)) && (lVar2 = lVar2 + 1, cVar1 != '\0'));
    if ((*(byte *)(param_1 + 0xca) & 2) == 0) {
      return 1;
    }
  }
  uVar3 = png_safecat(auStack_b8,0x80,0,&UNK_005a2465);
  uVar3 = png_safecat(auStack_b8,0x80,uVar3,param_2);
  uVar3 = png_safecat(auStack_b8,0x80,uVar3,&UNK_0059fee8);
  png_safecat(auStack_b8,0x80,uVar3,&UNK_005af002);
  png_warning(param_1,auStack_b8);
  return 0;
}


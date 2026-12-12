/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_strncasecmp(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  if (param_3 != 0) {
    lVar4 = 0;
    do {
      uVar1 = (uint)*(char *)(param_1 + lVar4);
      uVar3 = uVar1 | 0x20;
      if (0x19 < uVar1 - 0x41) {
        uVar3 = uVar1;
      }
      uVar2 = (uint)*(char *)(param_2 + lVar4);
      uVar1 = uVar2 | 0x20;
      if (0x19 < uVar2 - 0x41) {
        uVar1 = uVar2;
      }
      uVar3 = uVar3 & 0xff;
    } while (((param_3 + -1 != lVar4) && (uVar3 != 0)) &&
            (lVar4 = lVar4 + 1, uVar3 == (uVar1 & 0xff)));
    return uVar3 - (uVar1 & 0xff);
  }
  return 0;
}


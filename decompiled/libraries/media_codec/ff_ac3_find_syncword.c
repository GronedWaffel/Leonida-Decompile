/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_ac3_find_syncword(long param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = 1;
  if (1 < param_2) {
    uVar4 = 0;
    do {
      bVar1 = *(byte *)(param_1 + 1 + uVar4);
      if ((bVar1 == 0x77) || (bVar1 == 0xb)) {
        if ((*(byte *)(param_1 + uVar4) ^ bVar1) == 0x7c) goto code_r0x001c817f;
        uVar3 = uVar4;
        if ((bVar1 ^ *(byte *)(param_1 + 2 + uVar4)) == 0x7c) break;
      }
      uVar3 = uVar4 + 2;
      iVar2 = (int)uVar4;
      uVar4 = uVar3;
    } while (iVar2 + 3 < param_2);
    uVar4 = (ulong)((int)uVar3 + 1);
  }
code_r0x001c817f:
  uVar3 = 0xbebbb1b7;
  if ((int)uVar4 < param_2) {
    uVar3 = uVar4 & 0xffffffff;
  }
  return uVar3;
}


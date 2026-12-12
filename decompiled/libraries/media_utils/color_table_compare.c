/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int color_table_compare(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  lVar2 = 0;
  do {
    uVar3 = (uint)*(char *)(param_1 + lVar2);
    uVar1 = uVar3 | 0x20;
    if (0x19 < uVar3 - 0x41) {
      uVar1 = uVar3;
    }
    uVar4 = (uint)*(char *)(*param_2 + lVar2);
    uVar3 = uVar4 | 0x20;
    if (0x19 < uVar4 - 0x41) {
      uVar3 = uVar4;
    }
    uVar1 = uVar1 & 0xff;
  } while ((uVar1 != 0) && (lVar2 = lVar2 + 1, uVar1 == (uVar3 & 0xff)));
  return uVar1 - (uVar3 & 0xff);
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int get_se_golomb(long *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 1);
  iVar2 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar1 >> 3)));
  uVar3 = iVar2 << ((byte)uVar1 & 7);
  if (0x7ffffff < uVar3) {
    *(uint *)(param_1 + 1) = uVar1 + (byte)ff_golomb_vlc_len[uVar3 >> 0x17];
    return (int)(char)ff_se_golomb_vlc_code[uVar3 >> 0x17];
  }
  uVar1 = uVar1 + LZCOUNT(uVar3 | 1);
  uVar3 = LZCOUNT(uVar3 | 1) ^ 0x1f;
  iVar2 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar1 >> 3)));
  *(uint *)(param_1 + 1) = (uVar1 - uVar3) + 0x20;
  uVar1 = (uint)(iVar2 << ((byte)uVar1 & 7)) >> (uVar3 & 0x1f);
  uVar3 = uVar1 & 1;
  return (uVar1 >> 1 ^ -uVar3) + uVar3;
}


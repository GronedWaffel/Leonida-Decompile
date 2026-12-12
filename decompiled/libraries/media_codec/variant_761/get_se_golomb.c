/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int get_se_golomb(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)(param_1 + 2);
  iVar4 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar1 >> 3)));
  uVar5 = iVar4 << ((byte)uVar1 & 7);
  if (0x7ffffff < uVar5) {
    uVar2 = uVar1 + (byte)ff_golomb_vlc_len[uVar5 >> 0x17];
    if (uVar3 < uVar1 + (byte)ff_golomb_vlc_len[uVar5 >> 0x17]) {
      uVar2 = uVar3;
    }
    *(uint *)(param_1 + 1) = uVar2;
    return (int)(char)ff_se_golomb_vlc_code[uVar5 >> 0x17];
  }
  uVar1 = uVar1 + LZCOUNT(uVar5 | 1);
  uVar5 = LZCOUNT(uVar5 | 1) ^ 0x1f;
  if (uVar3 < uVar1) {
    uVar1 = uVar3;
  }
  iVar4 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar1 >> 3)));
  uVar2 = (uVar1 - uVar5) + 0x20;
  if (uVar3 < uVar2) {
    uVar2 = uVar3;
  }
  *(uint *)(param_1 + 1) = uVar2;
  uVar1 = (uint)(iVar4 << ((byte)uVar1 & 7)) >> (uVar5 & 0x1f);
  uVar3 = uVar1 & 1;
  return (uVar1 >> 1 ^ -uVar3) + uVar3;
}


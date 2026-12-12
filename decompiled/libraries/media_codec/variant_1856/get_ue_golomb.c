/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint get_ue_golomb(long *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar1 = *(uint *)(param_1 + 2);
  iVar2 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar4 >> 3)));
  uVar3 = iVar2 << ((byte)uVar4 & 7);
  if (0x7ffffff < uVar3) {
    uVar5 = uVar4 + (byte)ff_golomb_vlc_len[uVar3 >> 0x17];
    if (uVar1 < uVar4 + (byte)ff_golomb_vlc_len[uVar3 >> 0x17]) {
      uVar5 = uVar1;
    }
    *(uint *)(param_1 + 1) = uVar5;
    return (uint)(byte)ff_ue_golomb_vlc_code[uVar3 >> 0x17];
  }
  uVar4 = uVar4 + 1 + LZCOUNT(uVar3 | 1) * 2;
  uVar5 = LZCOUNT(uVar3 | 1) * 2 ^ 0x3e;
  if (uVar1 < uVar4) {
    uVar4 = uVar1;
  }
  *(uint *)(param_1 + 1) = uVar4;
  uVar4 = 0xbebbb1b7;
  if (0x25 < uVar5) {
    uVar4 = (uVar3 >> (uVar5 - 0x1f & 0x1f)) - 1;
  }
  return uVar4;
}


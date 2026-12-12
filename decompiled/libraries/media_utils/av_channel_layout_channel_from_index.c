/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_channel_layout_channel_from_index(int *param_1,uint param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_2 < (uint)param_1[1]) {
    iVar1 = *param_1;
    if (iVar1 == 3) {
      uVar2 = *(ulong *)(param_1 + 2);
      uVar5 = param_1[1] - (int)POPCOUNT(uVar2);
      uVar3 = param_2 - uVar5;
      if (param_2 < uVar5) {
        return (ulong)(param_2 + 0x400);
      }
    }
    else {
      if (iVar1 == 2) {
        return (ulong)*(uint *)(*(long *)(param_1 + 2) + (ulong)param_2 * 0x20);
      }
      if (iVar1 != 1) {
        return 0xffffffff;
      }
      uVar2 = *(ulong *)(param_1 + 2);
      uVar3 = param_2;
    }
    uVar4 = 0;
    do {
      if (((uVar2 >> (uVar4 & 0x3f) & 1) != 0) && (bVar6 = uVar3 == 0, uVar3 = uVar3 - 1, bVar6)) {
        return uVar4 & 0xffffffff;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x40);
  }
  return 0xffffffff;
}


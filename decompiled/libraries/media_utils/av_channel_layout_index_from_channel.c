/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_channel_layout_index_from_channel(int *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = (uint)param_2;
  if (uVar4 != 0xffffffff) {
    iVar1 = *param_1;
    if ((iVar1 == 1) || (iVar1 == 3)) {
      uVar3 = *(ulong *)(param_1 + 2);
      iVar2 = param_1[1] - (int)POPCOUNT(uVar3);
      if (0x3ff < (int)uVar4 && iVar1 == 3) {
        uVar3 = 0xffffffea;
        if ((int)(uVar4 - 0x400) < iVar2) {
          uVar3 = (ulong)(uVar4 - 0x400);
        }
        return uVar3;
      }
      if ((uVar4 < 0x40) && ((uVar3 >> (param_2 & 0x3f) & 1) != 0)) {
        return (ulong)(uint)(iVar2 + (int)POPCOUNT(uVar3 & (1L << (param_2 & 0x3f)) - 1U));
      }
    }
    else if ((iVar1 == 2) && (0 < (long)param_1[1])) {
      puVar5 = *(uint **)(param_1 + 2);
      uVar3 = 0;
      do {
        if (*puVar5 == uVar4) {
          return uVar3 & 0xffffffff;
        }
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 8;
      } while ((long)param_1[1] != uVar3);
    }
  }
  return 0xffffffea;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool sane_layout(int *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  
  iVar1 = param_1[1];
  bVar5 = false;
  if ((long)iVar1 < 0x41) {
    if (*param_1 != 1) {
      if (*param_1 != 2) {
        return false;
      }
      if (0 < iVar1) {
        lVar4 = 0;
        do {
          if (*(int *)(*(long *)(param_1 + 2) + lVar4) != 0x200 &&
              0x3f < *(int *)(*(long *)(param_1 + 2) + lVar4)) {
            return false;
          }
          lVar4 = lVar4 + 0x20;
        } while ((long)iVar1 * 0x20 != lVar4);
      }
    }
    if (param_2 == 0) {
      return true;
    }
    uVar2 = av_channel_layout_subset(param_1,0xffffffffffffffff);
    if ((uVar2 & 7) == 0) {
      return false;
    }
    uVar3 = (uint)uVar2;
    bVar5 = false;
    if ((((POPCOUNT(uVar3 & 3) != 1) && (POPCOUNT(uVar3 & 0x600) != 1)) &&
        (POPCOUNT(uVar3 & 0x30) != 1)) &&
       (((POPCOUNT(uVar3 & 0xc0) != 1 && (POPCOUNT(uVar3 & 0x5000) != 1)) &&
        ((POPCOUNT(uVar3 & 0x28000) != 1 && ((int)POPCOUNT(uVar2 & 0x3000000000) != 1)))))) {
      bVar5 = (int)POPCOUNT(uVar2 & 0x18000000000) != 1;
    }
  }
  return bVar5;
}


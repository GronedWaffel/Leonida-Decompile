/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool av_channel_layout_check(undefined4 *param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  
  uVar1 = param_1[1];
  if (0 < (int)uVar1) {
    switch(*param_1) {
    case 0:
      return true;
    case 1:
      return uVar1 == (uint)POPCOUNT(*(undefined8 *)(param_1 + 2));
    case 2:
      if (*(long *)(param_1 + 2) != 0) {
        lVar2 = 0;
        do {
          if (*(int *)(*(long *)(param_1 + 2) + lVar2) == -1) {
            return false;
          }
          bVar3 = (ulong)uVar1 * 0x20 + -0x20 != lVar2;
          lVar2 = lVar2 + 0x20;
        } while (bVar3);
        return true;
      }
      break;
    case 3:
      return (uint)POPCOUNT(*(undefined8 *)(param_1 + 2)) < uVar1;
    }
  }
  return false;
}


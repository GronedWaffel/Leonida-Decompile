/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 calc_cropping_offsets(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  if (*param_2 == 0) {
    return 0;
  }
  uVar1 = 0;
  do {
    if ((int)uVar1 - 1U < 2) {
      uVar2 = (ulong)*(byte *)(param_3 + 9);
      uVar3 = (ulong)*(byte *)(param_3 + 10);
    }
    else {
      uVar2 = 0;
      uVar3 = 0;
    }
    if ((uVar1 == 1) && ((*(ulong *)(param_3 + 0x10) & 2) != 0)) {
      *(undefined8 *)(param_1 + 8) = 0;
      return 0;
    }
    if (*(byte *)(param_3 + 8) == 0) {
      return 0xdeb8aabe;
    }
    lVar4 = 0;
    while (uVar1 != *(uint *)(param_3 + 0x18 + lVar4)) {
      lVar4 = lVar4 + 0x14;
      if ((ulong)*(byte *)(param_3 + 8) * 0x14 == lVar4) {
        return 0xdeb8aabe;
      }
    }
    *(ulong *)(param_1 + uVar1 * 8) =
         (long)*(int *)(param_3 + 0x1c + lVar4) * ((ulong)param_2[0x2d] >> (uVar2 & 0x3f)) +
         (long)*(int *)((long)param_2 + uVar1 * 4 + 0x40) * ((ulong)param_2[0x2b] >> (uVar3 & 0x3f))
    ;
    lVar4 = uVar1 + 1;
    uVar1 = uVar1 + 1;
  } while (param_2[lVar4] != 0);
  return 0;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_channel_layout_subset(int *param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  
  iVar1 = *param_1;
  if ((iVar1 == 1) || (iVar1 == 3)) {
    return param_2 & *(ulong *)(param_1 + 2);
  }
  if (iVar1 != 2) {
    return 0;
  }
  uVar4 = 0;
  uVar2 = 0;
  do {
    if (((param_2 >> (uVar4 & 0x3f) & 1) != 0) && (0 < (long)param_1[1])) {
      puVar6 = *(uint **)(param_1 + 2);
      lVar3 = 0;
      do {
        if (uVar4 == *puVar6) {
          uVar5 = 1L << (uVar4 & 0x3f);
          if ((int)lVar3 < 0) {
            uVar5 = 0;
          }
          uVar2 = uVar2 | uVar5;
          break;
        }
        lVar3 = lVar3 + 1;
        puVar6 = puVar6 + 8;
      } while (param_1[1] != lVar3);
    }
    uVar4 = uVar4 + 1;
    if (uVar4 == 0x40) {
      return uVar2;
    }
  } while( true );
}


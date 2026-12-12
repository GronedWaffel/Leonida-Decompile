/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_startcode_find_candidate_c(long param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  
  if ((int)param_2 < 1) {
    uVar2 = 0;
    if ((int)param_2 < 1) {
      return 0;
    }
  }
  else {
    uVar2 = 0;
    do {
      if ((~(0x101010101010100 - *(ulong *)(param_1 + uVar2) | *(ulong *)(param_1 + uVar2)) &
          0x8080808080808080) != 0) break;
      uVar2 = uVar2 + 8;
    } while ((int)uVar2 < (int)param_2);
    if ((int)param_2 <= (int)uVar2) {
      return uVar2;
    }
  }
  pcVar3 = (char *)(param_1 + (uVar2 & 0xffffffff));
  do {
    if (*pcVar3 == '\0') {
      return uVar2;
    }
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulong)uVar1;
    pcVar3 = pcVar3 + 1;
  } while ((int)uVar1 < (int)param_2);
  return (ulong)param_2;
}


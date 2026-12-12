/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ac3_update_bap_counts_c(long param_1,long param_2,uint param_3)

{
  short *psVar1;
  byte *pbVar2;
  ulong uVar3;
  
  if (0 < (int)param_3) {
    uVar3 = (ulong)param_3 + 1;
    do {
      pbVar2 = (byte *)(param_2 + -2 + uVar3);
      uVar3 = uVar3 - 1;
      psVar1 = (short *)(param_1 + (ulong)*pbVar2 * 2);
      *psVar1 = *psVar1 + 1;
    } while (1 < uVar3);
  }
  return;
}


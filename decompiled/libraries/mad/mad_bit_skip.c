/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mad_bit_skip(long *param_1,uint param_2)

{
  byte *pbVar1;
  ushort uVar2;
  
  pbVar1 = (byte *)((ulong)(param_2 >> 3) + *param_1);
  *param_1 = (long)pbVar1;
  uVar2 = *(short *)((long)param_1 + 10) - ((ushort)param_2 & 7);
  *(ushort *)((long)param_1 + 10) = uVar2;
  if (8 < uVar2) {
    pbVar1 = pbVar1 + 1;
    uVar2 = uVar2 + 8;
    *param_1 = (long)pbVar1;
    *(ushort *)((long)param_1 + 10) = uVar2;
  }
  if (uVar2 < 8) {
    *(ushort *)(param_1 + 1) = (ushort)*pbVar1;
    return;
  }
  return;
}


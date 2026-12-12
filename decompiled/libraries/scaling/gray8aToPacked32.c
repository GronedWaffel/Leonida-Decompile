/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void gray8aToPacked32(long param_1,long param_2,uint param_3,long param_4)

{
  long lVar1;
  
  if (0 < (int)param_3) {
    lVar1 = 0;
    do {
      *(uint *)(param_2 + lVar1 * 2) =
           (uint)*(byte *)(param_1 + 1 + (long)(int)lVar1) << 0x18 |
           *(uint *)(param_4 + (ulong)*(byte *)(param_1 + (int)lVar1) * 4);
      lVar1 = lVar1 + 2;
    } while ((ulong)param_3 * 2 != lVar1);
  }
  return;
}


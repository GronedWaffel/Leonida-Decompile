/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void gray8aToPacked24(long param_1,undefined1 *param_2,uint param_3,long param_4)

{
  long lVar1;
  long lVar2;
  
  if (0 < (int)param_3) {
    lVar1 = 0;
    do {
      lVar2 = (long)(int)lVar1;
      lVar1 = lVar1 + 2;
      *param_2 = *(undefined1 *)(param_4 + (ulong)*(byte *)(param_1 + lVar2) * 4);
      param_2[1] = *(undefined1 *)(param_4 + 1 + (ulong)*(byte *)(param_1 + lVar2) * 4);
      param_2[2] = *(undefined1 *)(param_4 + 2 + (ulong)*(byte *)(param_1 + lVar2) * 4);
      param_2 = param_2 + 3;
    } while ((ulong)param_3 * 2 != lVar1);
  }
  return;
}


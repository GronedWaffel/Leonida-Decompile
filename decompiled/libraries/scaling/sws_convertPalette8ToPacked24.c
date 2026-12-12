/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sws_convertPalette8ToPacked24(long param_1,undefined1 *param_2,uint param_3,long param_4)

{
  byte *pbVar1;
  ulong uVar2;
  
  if (0 < (int)param_3) {
    uVar2 = 0;
    do {
      *param_2 = *(undefined1 *)(param_4 + (ulong)*(byte *)(param_1 + uVar2) * 4);
      param_2[1] = *(undefined1 *)(param_4 + 1 + (ulong)*(byte *)(param_1 + uVar2) * 4);
      pbVar1 = (byte *)(param_1 + uVar2);
      uVar2 = uVar2 + 1;
      param_2[2] = *(undefined1 *)(param_4 + 2 + (ulong)*pbVar1 * 4);
      param_2 = param_2 + 3;
    } while (param_3 != uVar2);
  }
  return;
}


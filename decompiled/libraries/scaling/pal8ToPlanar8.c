/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pal8ToPlanar8(long param_1,long param_2,long param_3,long param_4,long param_5,uint param_6,
                  long param_7)

{
  ulong uVar1;
  ulong uVar2;
  
  if (0 < (int)param_6) {
    if (param_5 == 0) {
      uVar1 = 0;
      do {
        uVar2 = (ulong)*(byte *)(param_1 + uVar1);
        *(undefined1 *)(param_2 + uVar1) = *(undefined1 *)(param_7 + uVar2 * 4);
        *(undefined1 *)(param_3 + uVar1) = *(undefined1 *)(param_7 + 1 + uVar2 * 4);
        *(undefined1 *)(param_4 + uVar1) = *(undefined1 *)(param_7 + 2 + uVar2 * 4);
        uVar1 = uVar1 + 1;
      } while (param_6 != uVar1);
    }
    else {
      uVar1 = 0;
      do {
        uVar2 = (ulong)*(byte *)(param_1 + uVar1);
        *(undefined1 *)(param_2 + uVar1) = *(undefined1 *)(param_7 + uVar2 * 4);
        *(undefined1 *)(param_3 + uVar1) = *(undefined1 *)(param_7 + 1 + uVar2 * 4);
        *(undefined1 *)(param_4 + uVar1) = *(undefined1 *)(param_7 + 2 + uVar2 * 4);
        *(undefined1 *)(param_5 + uVar1) = *(undefined1 *)(param_7 + 3 + uVar2 * 4);
        uVar1 = uVar1 + 1;
      } while (param_6 != uVar1);
    }
  }
  return;
}


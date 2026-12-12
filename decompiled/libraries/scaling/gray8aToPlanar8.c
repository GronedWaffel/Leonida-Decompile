/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void gray8aToPlanar8(long param_1,long param_2,long param_3,long param_4,long param_5,uint param_6,
                    long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  
  if (0 < (int)param_6) {
    if (param_5 == 0) {
      uVar2 = 0;
      iVar3 = 0;
      do {
        uVar1 = (ulong)*(byte *)(param_1 + iVar3);
        iVar3 = iVar3 + 2;
        *(undefined1 *)(param_2 + uVar2) = *(undefined1 *)(param_7 + uVar1 * 4);
        *(undefined1 *)(param_3 + uVar2) = *(undefined1 *)(param_7 + 1 + uVar1 * 4);
        *(undefined1 *)(param_4 + uVar2) = *(undefined1 *)(param_7 + 2 + uVar1 * 4);
        uVar2 = uVar2 + 1;
      } while (param_6 != uVar2);
    }
    else {
      uVar2 = 0;
      iVar3 = 0;
      do {
        lVar4 = (long)iVar3;
        uVar1 = (ulong)*(byte *)(param_1 + lVar4);
        *(undefined1 *)(param_2 + uVar2) = *(undefined1 *)(param_7 + uVar1 * 4);
        *(undefined1 *)(param_3 + uVar2) = *(undefined1 *)(param_7 + 1 + uVar1 * 4);
        *(undefined1 *)(param_4 + uVar2) = *(undefined1 *)(param_7 + 2 + uVar1 * 4);
        iVar3 = iVar3 + 2;
        *(undefined1 *)(param_5 + uVar2) = *(undefined1 *)(param_1 + 1 + lVar4);
        uVar2 = uVar2 + 1;
      } while (param_6 != uVar2);
    }
  }
  return;
}


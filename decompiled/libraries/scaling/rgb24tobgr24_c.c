/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void rgb24tobgr24_c(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  ulong uVar4;
  
  if (param_3 != 0) {
    uVar3 = 0;
    do {
      uVar1 = uVar3 + 2;
      uVar2 = *(undefined1 *)(param_1 + (ulong)uVar1);
      *(undefined1 *)(param_2 + (ulong)(uVar3 + 1)) = *(undefined1 *)(param_1 + (ulong)(uVar3 + 1));
      uVar4 = (ulong)uVar3;
      uVar3 = uVar3 + 3;
      *(undefined1 *)(param_2 + (ulong)uVar1) = *(undefined1 *)(param_1 + uVar4);
      *(undefined1 *)(param_2 + uVar4) = uVar2;
    } while (uVar3 < param_3);
  }
  return;
}


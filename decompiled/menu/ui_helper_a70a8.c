/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

long ui_helper_a70a8(long param_1,long param_2,int param_3)

{
  byte bVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  bVar6 = false;
  for (lVar2 = 0;
      ((lVar2 != 0x3f && (bVar1 = *(byte *)(param_2 + lVar2), bVar1 != 0)) && (lVar2 < param_3 + -1)
      ); lVar2 = lVar2 + 1) {
    uVar4 = 0x20;
    uVar5 = (uint)bVar1;
    if ((char)bVar1 < '!') {
      uVar5 = uVar4;
    }
    if ((bVar1 & 0xfd) == 0x3c) {
      uVar5 = uVar4;
    }
    if (bVar1 == 0x5f) {
      uVar5 = uVar4;
    }
    if (bVar1 == 0x26) {
      uVar5 = uVar4;
    }
    uVar4 = uVar5 + 0x20 & 0xff;
    if (0x19 < uVar5 - 0x41) {
      uVar4 = uVar5;
    }
    uVar3 = (undefined1)uVar4;
    if (!bVar6) {
      uVar3 = (undefined1)uVar5;
    }
    bVar6 = uVar5 != 0x20;
    *(undefined1 *)(param_1 + lVar2) = uVar3;
  }
  *(undefined1 *)(param_1 + lVar2) = 0;
  return param_1 + lVar2;
}


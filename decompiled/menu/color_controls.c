/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

int color_controls(undefined1 *param_1)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lStack_20;
  
  lVar3 = color_descriptor();
  bVar1 = *(byte *)(lVar3 + 1);
  *param_1 = 0;
  if ((bVar1 & 1) == 0) {
    lStack_20 = 1;
  }
  else {
    param_1[1] = 1;
    lStack_20 = 2;
  }
  *(undefined2 *)(param_1 + lStack_20) = 0x302;
  param_1[lStack_20 + 2] = 4;
  uVar4 = lStack_20 + 3;
  if ((bVar1 & 2) != 0) {
    param_1[uVar4] = 5;
    uVar4 = (ulong)((uint)lStack_20 | 4);
  }
  uVar5 = uVar4;
  if ((bVar1 & 4) != 0) {
    uVar5 = (ulong)((int)uVar4 + 1);
    param_1[uVar4] = 6;
  }
  uVar2 = (uint)uVar5;
  if ((bVar1 & 1) != 0) {
    uVar2 = uVar2 + 1;
    param_1[uVar5] = 7;
  }
  *(undefined2 *)(param_1 + uVar2) = 0x908;
  param_1[(ulong)uVar2 + 2] = 10;
  return uVar2 + 3;
}


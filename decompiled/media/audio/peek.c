/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

ulong peek(long *param_1,char param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar1 = param_1[1];
  uVar3 = (ulong)param_1[2] >> 3;
  if (uVar1 < uVar3 + 8) {
    if (uVar3 < uVar1) {
      uVar4 = (uint)*(byte *)(*param_1 + uVar3) << 8;
    }
    else {
      uVar4 = 0;
    }
    if (uVar3 + 1 < uVar1) {
      uVar4 = uVar4 | *(byte *)(*param_1 + uVar3 + 1);
    }
    uVar4 = uVar4 << 8;
    if (uVar3 + 2 < uVar1) {
      uVar4 = uVar4 | *(byte *)(*param_1 + uVar3 + 2);
    }
    uVar5 = (ulong)(uVar4 << 8);
    if (uVar3 + 3 < uVar1) {
      uVar5 = uVar5 | *(byte *)(*param_1 + uVar3 + 3);
    }
    uVar5 = uVar5 << 8;
    if (uVar3 + 4 < uVar1) {
      uVar5 = uVar5 | *(byte *)(*param_1 + uVar3 + 4);
    }
    uVar5 = uVar5 << 8;
    if (uVar3 + 5 < uVar1) {
      uVar5 = uVar5 | *(byte *)(*param_1 + uVar3 + 5);
    }
    uVar5 = uVar5 << 8;
    if (uVar3 + 6 < uVar1) {
      uVar5 = uVar5 | *(byte *)(*param_1 + uVar3 + 6);
    }
    uVar5 = uVar5 << 8;
    if (uVar3 + 7 < uVar1) {
      uVar5 = uVar5 | *(byte *)(*param_1 + uVar3 + 7);
    }
  }
  else {
    lVar2 = *param_1;
    uVar5 = (ulong)*(byte *)(lVar2 + 7 + uVar3) |
            ((ulong)*(byte *)(lVar2 + 6 + uVar3) |
            (ulong)*(byte *)(lVar2 + 5 + uVar3) << 8 |
            ((ulong)*(byte *)(lVar2 + 4 + uVar3) |
            (ulong)*(byte *)(lVar2 + 3 + uVar3) << 8 |
            (ulong)((uint)*(byte *)(lVar2 + 2 + uVar3) |
                   (uint)*(byte *)(lVar2 + 1 + uVar3) << 8 | (uint)*(byte *)(lVar2 + uVar3) << 0x10)
            << 0x10) << 0x10) << 8;
  }
  return (uVar5 << ((byte)param_1[2] & 7)) >> ((ulong)(byte)-param_2 & 0x3f);
}


/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 wh_utf8_ok(long param_1,ulong param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 != 0) {
    uVar2 = 0;
    do {
      bVar1 = *(byte *)(param_1 + uVar2);
      iVar3 = 0;
      if ((char)bVar1 < '\0') {
        if ((bVar1 & 0xe0) == 0xc0) {
          iVar3 = 1;
          if (bVar1 < 0xc2) {
            return 0;
          }
        }
        else {
          iVar3 = 2;
          if (((bVar1 & 0xf0) != 0xe0) && (iVar3 = 3, (bVar1 & 0xf8) != 0xf0)) {
            return 0;
          }
        }
      }
      while( true ) {
        uVar2 = uVar2 + 1;
        bVar4 = iVar3 == 0;
        iVar3 = iVar3 + -1;
        if ((bVar4) || (param_2 <= uVar2)) break;
        if (-0x41 < *(char *)(param_1 + uVar2)) {
          return 0;
        }
      }
    } while (uVar2 < param_2);
  }
  return 1;
}


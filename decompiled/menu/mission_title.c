/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long mission_title(void)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  
  lVar6 = func_0x0005e695(*(undefined4 *)((long)_DAT_00118e44 * 0x18 + 0xf9384));
  puVar3 = _DAT_0013d580;
  if (lVar6 != 0) {
    return lVar6;
  }
  lVar6 = 0xd659b /* "Mission" */;
  if (((_DAT_0013d580 != (uint *)0x0) && (_DAT_001186f4 != 0)) && (cRam00000000000d659b != '\0')) {
    uVar2 = *_DAT_0013d580;
    uVar10 = (ulong)_DAT_0013d580[1];
    uVar5 = text_hash(0xd659b /* "Mission" */);
    if ((uVar10 < 0x20001) && ((ulong)uVar2 * 8 + 8 <= uVar10)) {
      uVar8 = (ulong)uVar2;
      uVar4 = 0;
      while (uVar7 = uVar4, uVar7 < (uint)uVar8) {
        uVar9 = uVar7 + (uint)uVar8 >> 1;
        uVar4 = uVar9 + 1;
        if (uVar5 <= puVar3[(ulong)uVar9 * 2 + 2]) {
          uVar8 = (ulong)uVar9;
          uVar4 = uVar7;
        }
      }
      if ((uVar7 < uVar2) && (puVar3[(ulong)uVar7 * 2 + 2] == uVar5)) {
        uVar8 = 0;
        lVar6 = (long)puVar3 + (ulong)puVar3[(ulong)uVar7 * 2 + 3];
        do {
          if (0x78 < uVar8) {
            return 0xd659b /* "Mission" */;
          }
          if (uVar10 <= puVar3[(ulong)uVar7 * 2 + 3] + uVar8) {
            return 0xd659b /* "Mission" */;
          }
          pcVar1 = (char *)(lVar6 + uVar8);
          uVar8 = uVar8 + 1;
        } while (*pcVar1 != '\0');
      }
    }
  }
  return lVar6;
}


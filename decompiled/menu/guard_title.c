/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long guard_title(long param_1)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  
  puVar3 = _DAT_0013d580;
  if ((_DAT_001289f4 != 2) || (_DAT_00128a10 != 0)) {
    if (_DAT_001289f4 == 2) {
      uVar6 = lookup_translation(0xe4441 /* "Bodyguard " */);
      param_1 = 0x18e2a0;
      uVar6 = func_0x0005e10c(0x18e2a0,0x18e2cc,uVar6);
      func_0x0005baff(uVar6,_DAT_00128a10);
    }
    else if (_DAT_001289f4 == 3) {
      param_1 = 0x18a820;
    }
    return param_1;
  }
  lVar9 = 0xe5fe6 /* "ALL BODYGUARDS" */;
  if (((_DAT_0013d580 != (uint *)0x0) && (_DAT_001186f4 != 0)) && (cRam00000000000e5fe6 != '\0')) {
    uVar2 = *_DAT_0013d580;
    uVar11 = (ulong)_DAT_0013d580[1];
    uVar5 = text_hash(0xe5fe6 /* "ALL BODYGUARDS" */);
    if ((uVar11 < 0x20001) && ((ulong)uVar2 * 8 + 8 <= uVar11)) {
      uVar8 = (ulong)uVar2;
      uVar4 = 0;
      while (uVar7 = uVar4, uVar7 < (uint)uVar8) {
        uVar10 = uVar7 + (uint)uVar8 >> 1;
        uVar4 = uVar10 + 1;
        if (uVar5 <= puVar3[(ulong)uVar10 * 2 + 2]) {
          uVar8 = (ulong)uVar10;
          uVar4 = uVar7;
        }
      }
      if ((uVar7 < uVar2) && (puVar3[(ulong)uVar7 * 2 + 2] == uVar5)) {
        uVar8 = 0;
        lVar9 = (long)puVar3 + (ulong)puVar3[(ulong)uVar7 * 2 + 3];
        do {
          if (0x78 < uVar8) {
            return 0xe5fe6 /* "ALL BODYGUARDS" */;
          }
          if (uVar11 <= puVar3[(ulong)uVar7 * 2 + 3] + uVar8) {
            return 0xe5fe6 /* "ALL BODYGUARDS" */;
          }
          pcVar1 = (char *)(lVar9 + uVar8);
          uVar8 = uVar8 + 1;
        } while (*pcVar1 != '\0');
      }
    }
  }
  return lVar9;
}


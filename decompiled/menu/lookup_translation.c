/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * lookup_translation(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  
  puVar3 = _DAT_0013d580;
  pcVar9 = param_1;
  if ((((_DAT_0013d580 != (uint *)0x0) && (param_1 != (char *)0x0)) && (_DAT_001186f4 != 0)) &&
     (*param_1 != '\0')) {
    uVar2 = *_DAT_0013d580;
    uVar10 = (ulong)_DAT_0013d580[1];
    uVar5 = text_hash(param_1);
    if ((uVar10 < 0x20001) && ((ulong)uVar2 * 8 + 8 <= uVar10)) {
      uVar7 = (ulong)uVar2;
      uVar4 = 0;
      while (uVar6 = uVar4, uVar6 < (uint)uVar7) {
        uVar8 = uVar6 + (uint)uVar7 >> 1;
        uVar4 = uVar8 + 1;
        if (uVar5 <= puVar3[(ulong)uVar8 * 2 + 2]) {
          uVar7 = (ulong)uVar8;
          uVar4 = uVar6;
        }
      }
      if ((uVar6 < uVar2) && (puVar3[(ulong)uVar6 * 2 + 2] == uVar5)) {
        uVar7 = 0;
        pcVar9 = (char *)((long)puVar3 + (ulong)puVar3[(ulong)uVar6 * 2 + 3]);
        do {
          if (0x78 < uVar7) {
            return param_1;
          }
          if (uVar10 <= puVar3[(ulong)uVar6 * 2 + 3] + uVar7) {
            return param_1;
          }
          pcVar1 = pcVar9 + uVar7;
          uVar7 = uVar7 + 1;
        } while (*pcVar1 != '\0');
      }
    }
  }
  return pcVar9;
}


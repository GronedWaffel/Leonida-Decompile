/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * customization_label(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  char *pcVar11;
  ulong uVar12;
  
  if (param_1 - 0x6f < 6) {
    iVar6 = *(int *)((ulong)(param_1 - 0x6f) * 4 + 0x116be0);
  }
  else {
    iVar6 = 0;
    if ((*(uint *)((long)((int)param_1 >> 5) * 4 + 0xd4170) >> (param_1 & 0x1f) & 1) == 0) {
      iVar6 = *(int *)((long)(int)param_1 * 8 + 0xfa250);
    }
    if ((*(uint *)((long)((int)param_1 >> 5) * 4 + 0xd41e0) >> (param_1 & 0x1f) & 1) == 0) {
      iVar6 = 0;
    }
  }
  pcVar11 = (char *)((ulong)*(ushort *)((long)(int)param_1 * 8 + 0xfa254) + 0x105830);
  if ((iVar6 != 0) && (pcVar7 = (char *)func_0x0005e695(), pcVar7 != (char *)0x0)) {
    return pcVar7;
  }
  puVar3 = _DAT_0013d580;
  pcVar7 = pcVar11;
  if ((((_DAT_0013d580 != (uint *)0x0) && (pcVar11 != (char *)0x0)) && (_DAT_001186f4 != 0)) &&
     (*pcVar11 != '\0')) {
    uVar2 = *_DAT_0013d580;
    uVar12 = (ulong)_DAT_0013d580[1];
    uVar5 = text_hash(pcVar11);
    if ((uVar12 < 0x20001) && ((ulong)uVar2 * 8 + 8 <= uVar12)) {
      uVar9 = (ulong)uVar2;
      uVar4 = 0;
      while (uVar8 = uVar4, uVar8 < (uint)uVar9) {
        uVar10 = uVar8 + (uint)uVar9 >> 1;
        uVar4 = uVar10 + 1;
        if (uVar5 <= puVar3[(ulong)uVar10 * 2 + 2]) {
          uVar9 = (ulong)uVar10;
          uVar4 = uVar8;
        }
      }
      if ((uVar8 < uVar2) && (puVar3[(ulong)uVar8 * 2 + 2] == uVar5)) {
        uVar9 = 0;
        pcVar7 = (char *)((long)puVar3 + (ulong)puVar3[(ulong)uVar8 * 2 + 3]);
        do {
          if (0x78 < uVar9) {
            return pcVar11;
          }
          if (uVar12 <= puVar3[(ulong)uVar8 * 2 + 3] + uVar9) {
            return pcVar11;
          }
          pcVar1 = pcVar7 + uVar9;
          uVar9 = uVar9 + 1;
        } while (*pcVar1 != '\0');
      }
    }
  }
  return pcVar7;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint bit8x8_c(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_ac [4];
  short asStack_a8 [68];
  
  uVar3 = *(uint *)(param_1 + 0x1800);
  (**(code **)(param_1 + 0x1200))(asStack_a8);
  uVar10 = 0;
  uVar1 = (**(code **)(param_1 + 0x19b8))
                    (param_1,asStack_a8,0,*(undefined4 *)(param_1 + 0x4f8),auStack_ac);
  *(uint *)(param_1 + 0x14) = uVar1;
  uVar4 = (ulong)uVar1;
  if (*(int *)(param_1 + 0xc2c) == 0) {
    plVar8 = (long *)(param_1 + 0x1828);
    plVar5 = (long *)(param_1 + 0x1830);
    uVar2 = 0;
    uVar11 = 0;
    if ((int)uVar1 < 0) {
      return 0;
    }
  }
  else {
    plVar8 = (long *)(param_1 + 0x1808);
    plVar5 = (long *)(param_1 + 0x1810);
    uVar2 = (uint)*(byte *)(*(long *)(param_1 + 0x1838) + 0x100 + (long)asStack_a8[0]);
    uVar11 = 1;
    uVar10 = 1;
    if ((int)uVar1 < 1) {
      return uVar2;
    }
  }
  if (uVar1 < uVar11 || uVar1 == uVar10) {
    iVar7 = 0;
  }
  else {
    uVar9 = (ulong)uVar10;
    iVar6 = 0;
    do {
      while (asStack_a8[*(byte *)(param_1 + 0xd8 + uVar9)] != 0) {
        uVar10 = (int)asStack_a8[*(byte *)(param_1 + 0xd8 + uVar9)] + 0x40;
        uVar1 = uVar3;
        if (uVar10 < 0x80) {
          uVar1 = (uint)*(byte *)(*plVar8 + (long)(int)(uVar10 | iVar6 << 7));
        }
        uVar2 = uVar2 + uVar1;
        iVar7 = 0;
        uVar9 = uVar9 + 1;
        iVar6 = 0;
        if (uVar4 == uVar9) goto code_r0x00300aff;
      }
      iVar7 = iVar6 + 1;
      uVar9 = uVar9 + 1;
      iVar6 = iVar7;
    } while (uVar4 != uVar9);
code_r0x00300aff:
    iVar7 = iVar7 << 7;
  }
  if ((uint)((long)asStack_a8[*(byte *)(param_1 + 0xd8 + uVar4)] + 0x40U) < 0x80) {
    uVar3 = (uint)*(byte *)(*plVar5 +
                           ((long)asStack_a8[*(byte *)(param_1 + 0xd8 + uVar4)] + 0x40U |
                           (long)iVar7));
  }
  return uVar2 + uVar3;
}


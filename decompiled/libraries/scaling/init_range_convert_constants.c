/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void init_range_convert_constants(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  bool bVar14;
  
  uVar5 = *(uint *)(param_1 + 0xe0);
  uVar9 = 0x10;
  if ((int)uVar5 < 0x10) {
    uVar9 = uVar5;
  }
  uVar6 = 8;
  if (uVar5 != 0) {
    uVar6 = uVar9;
  }
  bVar14 = *(int *)(param_1 + 0x50) == 0;
  uVar9 = uVar6 - 8;
  iVar12 = 0x10 << (uVar9 & 0x1f);
  uVar5 = 0xeb << (uVar9 & 0x1f);
  iVar1 = iVar12;
  iVar4 = 0;
  if (bVar14) {
    iVar1 = 0;
    iVar4 = iVar12;
  }
  uVar11 = ~(-1 << (uVar6 & 0x1f));
  uVar2 = uVar11;
  if (bVar14) {
    uVar2 = uVar5;
  }
  if (bVar14) {
    uVar5 = uVar11;
  }
  uVar3 = (uint)(0xe < (int)uVar6);
  iVar12 = uVar3 * 4 - uVar6;
  uVar8 = (ulong)(iVar12 + 0xf);
  uVar10 = (ulong)(iVar12 + 0x1d + uVar3 * 4);
  uVar7 = (ulong)(uVar5 - iVar1 & 0xffff) << (uVar10 & 0x3f);
  if (uVar7 >> 0x20 == 0) {
    uVar7 = uVar7 & 0xffffffff;
  }
  uVar13 = (ulong)(uint)(1 << (0xe < (int)uVar6) * '\x04' + 0xd);
  uVar6 = -(int)(-(uVar7 / (uVar2 - iVar4 & 0xffff)) >> (uVar8 & 0x3f));
  *(uint *)(param_1 + 0xcf98) = uVar6;
  uVar9 = 0xf0 << (uVar9 & 0x1f);
  *(ulong *)(param_1 + 0xcfa0) =
       ((((ulong)uVar5 & 0xffff) << (uVar10 & 0x3f)) + uVar13) -
       (ulong)uVar6 * (((ulong)uVar2 & 0xffff) << (uVar8 & 0x3f));
  uVar5 = uVar11;
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar5 = uVar9;
    uVar9 = uVar11;
  }
  uVar7 = (ulong)(uVar9 - iVar1 & 0xffff) << (uVar10 & 0x3f);
  if (uVar7 >> 0x20 == 0) {
    uVar7 = uVar7 & 0xffffffff;
  }
  uVar6 = -(int)(-(uVar7 / (uVar5 - iVar4 & 0xffff)) >> (uVar8 & 0x3f));
  *(uint *)(param_1 + 0xcf9c) = uVar6;
  *(ulong *)(param_1 + 0xcfa8) =
       ((((ulong)uVar9 & 0xffff) << (uVar10 & 0x3f)) + uVar13) -
       (ulong)uVar6 * (((ulong)uVar5 & 0xffff) << (uVar8 & 0x3f));
  return;
}


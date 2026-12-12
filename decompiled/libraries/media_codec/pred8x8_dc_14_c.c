/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_dc_14_c(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  
  uVar2 = param_2 & 0xfffffffffffffffe;
  uVar3 = param_2 & 0x7ffffffffffffffe;
  lVar4 = (long)param_2 >> 1;
  iVar5 = (uint)*(ushort *)((long)param_1 + (6 - lVar4) * 2) +
          (uint)*(ushort *)((long)param_1 + (5 - lVar4) * 2) +
          (uint)*(ushort *)((long)param_1 + (4 - lVar4) * 2);
  iVar6 = (uint)*(ushort *)((long)param_1 + lVar4 * 0xc + -2) +
          (uint)*(ushort *)((long)param_1 + lVar4 * 10 + -2) +
          (uint)*(ushort *)((long)param_1 + lVar4 * 8 + -2);
  uVar9 = (uint)*(ushort *)((long)param_1 + (7 - lVar4) * 2);
  lVar1 = lVar4 * 0xe;
  uVar7 = (uint)*(ushort *)((long)param_1 + lVar1 + -2);
  lVar8 = ((ulong)*(ushort *)((long)param_1 + (3 - lVar4) * 2) + 4 +
           (ulong)*(ushort *)((long)param_1 + lVar4 * 6 + -2) +
           (ulong)*(ushort *)((long)param_1 + (2 - lVar4) * 2) +
           (ulong)*(ushort *)((long)param_1 + uVar3 * 2 + -2) +
           (ulong)*(ushort *)((long)param_1 + (1 - lVar4) * 2) +
           (ulong)*(ushort *)((long)param_1 + (uVar2 - 2)) + (ulong)*(ushort *)((long)param_1 + -2)
           + (ulong)*(ushort *)((long)param_1 - uVar2) >> 3) * 0x1000100010001;
  lVar10 = (ulong)(uVar9 + 2 + iVar5 >> 2) * 0x1000100010001;
  *param_1 = lVar8;
  param_1[1] = lVar10;
  *(long *)((long)param_1 + uVar2) = lVar8;
  *(long *)((long)param_1 + uVar2 + 8) = lVar10;
  *(long *)((long)param_1 + uVar3 * 2) = lVar8;
  *(long *)((long)param_1 + uVar3 * 2 + 8) = lVar10;
  *(long *)((long)param_1 + lVar4 * 6) = lVar8;
  *(long *)((long)param_1 + lVar4 * 6 + 8) = lVar10;
  lVar8 = (ulong)(uVar7 + 2 + iVar6 >> 2) * 0x1000100010001;
  lVar10 = (ulong)(iVar6 + uVar7 + 4 + iVar5 + uVar9 >> 3) * 0x1000100010001;
  param_1[lVar4] = lVar8;
  param_1[lVar4 + 1] = lVar10;
  *(long *)((long)param_1 + lVar4 * 10) = lVar8;
  *(long *)((long)param_1 + lVar4 * 10 + 8) = lVar10;
  *(long *)((long)param_1 + lVar4 * 0xc) = lVar8;
  *(long *)((long)param_1 + lVar4 * 0xc + 8) = lVar10;
  *(long *)((long)param_1 + lVar1) = lVar8;
  *(long *)((long)param_1 + lVar1 + 8) = lVar10;
  return;
}


/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_mad_cow_dc_0lt_14(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  uVar2 = param_2 & 0xfffffffffffffffe;
  lVar1 = (long)param_2 >> 1;
  uVar6 = param_2 & 0x7ffffffffffffffe;
  param_2 = param_2 >> 1;
  iVar7 = (uint)*(ushort *)((long)param_1 + (6 - lVar1) * 2) +
          (uint)*(ushort *)((long)param_1 + (5 - lVar1) * 2) +
          (uint)*(ushort *)((long)param_1 + (4 - lVar1) * 2);
  iVar4 = (uint)*(ushort *)((long)param_1 + lVar1 * 0xc + -2) +
          (uint)*(ushort *)((long)param_1 + lVar1 * 10 + -2) +
          (uint)*(ushort *)((long)param_1 + lVar1 * 8 + -2);
  uVar5 = (uint)*(ushort *)((long)param_1 + (7 - lVar1) * 2);
  lVar3 = lVar1 * 0xe;
  uVar10 = (uint)*(ushort *)((long)param_1 + lVar3 + -2);
  lVar8 = ((ulong)*(ushort *)((long)param_1 + (3 - lVar1) * 2) + 4 +
           (ulong)*(ushort *)((long)param_1 + lVar1 * 6 + -2) +
           (ulong)*(ushort *)((long)param_1 + (2 - lVar1) * 2) +
           (ulong)*(ushort *)((long)param_1 + uVar6 * 2 + -2) +
           (ulong)*(ushort *)((long)param_1 + (1 - lVar1) * 2) +
           (ulong)*(ushort *)((long)param_1 + (uVar2 - 2)) + (ulong)*(ushort *)((long)param_1 + -2)
           + (ulong)*(ushort *)((long)param_1 - uVar2) >> 3) * 0x1000100010001;
  lVar9 = (ulong)(uVar5 + 2 + iVar7 >> 2) * 0x1000100010001;
  *param_1 = lVar8;
  param_1[1] = lVar9;
  *(long *)((long)param_1 + uVar2) = lVar8;
  *(long *)((long)param_1 + uVar2 + 8) = lVar9;
  *(long *)((long)param_1 + uVar6 * 2) = lVar8;
  *(long *)((long)param_1 + uVar6 * 2 + 8) = lVar9;
  *(long *)((long)param_1 + lVar1 * 6) = lVar8;
  *(long *)((long)param_1 + lVar1 * 6 + 8) = lVar9;
  lVar8 = (ulong)(uVar10 + 2 + iVar4 >> 2) * 0x1000100010001;
  lVar9 = (ulong)(iVar7 + uVar5 + 4 + iVar4 + uVar10 >> 3) * 0x1000100010001;
  param_1[lVar1] = lVar8;
  param_1[lVar1 + 1] = lVar9;
  *(long *)((long)param_1 + lVar1 * 10) = lVar8;
  *(long *)((long)param_1 + lVar1 * 10 + 8) = lVar9;
  *(long *)((long)param_1 + lVar1 * 0xc) = lVar8;
  *(long *)((long)param_1 + lVar1 * 0xc + 8) = lVar9;
  lVar1 = param_2 << 0x20;
  *(long *)((long)param_1 + lVar3) = lVar8;
  *(long *)((long)param_1 + lVar3 + 8) = lVar9;
  lVar3 = (ulong)(*(ushort *)((long)param_1 + (0x300000000 - lVar1 >> 0x1f)) + 2 +
                  (uint)*(ushort *)((long)param_1 + (0x200000000 - lVar1 >> 0x1f)) +
                  (uint)*(ushort *)((long)param_1 + (0x100000000 - lVar1 >> 0x1f)) +
                  (uint)*(ushort *)((long)param_1 + (-lVar1 >> 0x1f)) >> 2) * 0x1000100010001;
  *param_1 = lVar3;
  *(long *)((long)param_1 + (lVar1 >> 0x1f)) = lVar3;
  *(long *)((long)param_1 + (long)((int)param_2 * 2) * 2) = lVar3;
  *(long *)((long)param_1 + ((long)(lVar1 + (param_2 << 0x21)) >> 0x1f)) = lVar3;
  return;
}


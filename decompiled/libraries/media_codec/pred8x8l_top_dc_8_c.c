/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_top_dc_8_c(int *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  lVar5 = (ulong)param_4 << 0x20;
  lVar4 = (ulong)~param_4 << 0x20;
  if (param_2 == 0) {
    lVar4 = -lVar5;
  }
  uVar6 = (uint)*(byte *)((long)param_1 + (-lVar5 >> 0x20));
  bVar1 = *(byte *)((long)param_1 + (0x300000000 - lVar5 >> 0x20));
  bVar2 = *(byte *)((long)param_1 + (0x700000000 - lVar5 >> 0x20));
  uVar8 = (uint)*(byte *)((long)param_1 + (0x200000000 - lVar5 >> 0x20));
  uVar7 = (uint)*(byte *)((long)param_1 + (0x100000000 - lVar5 >> 0x20));
  uVar12 = (uint)*(byte *)((long)param_1 + (0x400000000 - lVar5 >> 0x20));
  uVar10 = (uint)*(byte *)((long)param_1 + (0x500000000 - lVar5 >> 0x20));
  uVar9 = (uint)*(byte *)((long)param_1 + (0x600000000 - lVar5 >> 0x20));
  uVar11 = (uint)bVar2;
  if (param_3 != 0) {
    uVar11 = (uint)*(byte *)((long)param_1 + (0x800000000 - lVar5 >> 0x20));
  }
  lVar5 = lVar5 >> 0x20;
  iVar3 = ((uVar11 + 2 + uVar9 + (uint)bVar2 * 2 >> 2) + 4 +
           (uVar7 + 2 + (uint)*(byte *)((long)param_1 + (lVar4 >> 0x20)) + uVar6 * 2 >> 2) +
           (uVar8 + 2 + uVar6 + uVar7 * 2 >> 2) + (uVar7 + 2 + uVar8 * 2 + (uint)bVar1 >> 2) +
           (uVar8 + 2 + (uint)bVar1 * 2 + uVar12 >> 2) +
           (uVar10 + 2 + (uint)bVar1 + uVar12 * 2 >> 2) + (uVar9 + 2 + uVar12 + uVar10 * 2 >> 2) +
           (uVar10 + 2 + uVar9 * 2 + (uint)bVar2 >> 2) >> 3) * 0x1010101;
  *param_1 = iVar3;
  param_1[1] = iVar3;
  *(int *)((long)param_1 + lVar5) = iVar3;
  *(int *)((long)param_1 + lVar5 + 4) = iVar3;
  *(int *)((long)param_1 + lVar5 * 2) = iVar3;
  *(int *)((long)param_1 + lVar5 * 2 + 4) = iVar3;
  *(int *)((long)param_1 + lVar5 * 3) = iVar3;
  *(int *)((long)param_1 + lVar5 * 3 + 4) = iVar3;
  param_1[lVar5] = iVar3;
  param_1[lVar5 + 1] = iVar3;
  *(int *)((long)param_1 + lVar5 * 5) = iVar3;
  *(int *)((long)param_1 + lVar5 * 5 + 4) = iVar3;
  *(int *)((long)param_1 + lVar5 * 6) = iVar3;
  *(int *)((long)param_1 + lVar5 * 6 + 4) = iVar3;
  *(int *)((long)param_1 + lVar5 * 7) = iVar3;
  *(int *)((long)param_1 + lVar5 * 7 + 4) = iVar3;
  return;
}


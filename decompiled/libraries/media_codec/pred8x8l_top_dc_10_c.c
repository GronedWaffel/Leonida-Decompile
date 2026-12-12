/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_top_dc_10_c(long *param_1,int param_2,int param_3,ulong param_4)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  lVar3 = (param_4 >> 1) << 0x20;
  lVar4 = (ulong)~(uint)(param_4 >> 1) << 0x20;
  if (param_2 == 0) {
    lVar4 = -lVar3;
  }
  uVar5 = (uint)*(ushort *)((long)param_1 + (-lVar3 >> 0x1f));
  uVar1 = *(ushort *)((long)param_1 + (0x300000000 - lVar3 >> 0x1f));
  uVar2 = *(ushort *)((long)param_1 + (0x700000000 - lVar3 >> 0x1f));
  uVar7 = (uint)*(ushort *)((long)param_1 + (0x200000000 - lVar3 >> 0x1f));
  uVar6 = (uint)*(ushort *)((long)param_1 + (0x100000000 - lVar3 >> 0x1f));
  uVar11 = (uint)*(ushort *)((long)param_1 + (0x400000000 - lVar3 >> 0x1f));
  uVar9 = (uint)*(ushort *)((long)param_1 + (0x500000000 - lVar3 >> 0x1f));
  uVar8 = (uint)*(ushort *)((long)param_1 + (0x600000000 - lVar3 >> 0x1f));
  uVar10 = (uint)uVar2;
  if (param_3 != 0) {
    uVar10 = (uint)*(ushort *)((long)param_1 + (0x800000000 - lVar3 >> 0x1f));
  }
  lVar3 = lVar3 >> 0x1f;
  lVar4 = (ulong)((uVar10 + 2 + uVar8 + (uint)uVar2 * 2 >> 2) + 4 +
                  (uVar6 + 2 + (uint)*(ushort *)((long)param_1 + (lVar4 >> 0x1f)) + uVar5 * 2 >> 2)
                  + (uVar7 + 2 + uVar5 + uVar6 * 2 >> 2) +
                    (uVar6 + 2 + uVar7 * 2 + (uint)uVar1 >> 2) +
                  (uVar7 + 2 + (uint)uVar1 * 2 + uVar11 >> 2) +
                  (uVar9 + 2 + (uint)uVar1 + uVar11 * 2 >> 2) +
                  (uVar8 + 2 + uVar11 + uVar9 * 2 >> 2) + (uVar9 + 2 + uVar8 * 2 + (uint)uVar2 >> 2)
                 >> 3) * 0x1000100010001;
  *param_1 = lVar4;
  param_1[1] = lVar4;
  *(long *)((long)param_1 + lVar3) = lVar4;
  *(long *)((long)param_1 + lVar3 + 8) = lVar4;
  *(long *)((long)param_1 + lVar3 * 2) = lVar4;
  *(long *)((long)param_1 + lVar3 * 2 + 8) = lVar4;
  *(long *)((long)param_1 + lVar3 * 3) = lVar4;
  *(long *)((long)param_1 + lVar3 * 3 + 8) = lVar4;
  *(long *)((long)param_1 + lVar3 * 4) = lVar4;
  *(long *)((long)param_1 + lVar3 * 4 + 8) = lVar4;
  *(long *)((long)param_1 + lVar3 * 5) = lVar4;
  *(long *)((long)param_1 + lVar3 * 5 + 8) = lVar4;
  *(long *)((long)param_1 + lVar3 * 6) = lVar4;
  *(long *)((long)param_1 + lVar3 * 6 + 8) = lVar4;
  *(long *)((long)param_1 + lVar3 * 7) = lVar4;
  *(long *)((long)param_1 + lVar3 * 7 + 8) = lVar4;
  return;
}


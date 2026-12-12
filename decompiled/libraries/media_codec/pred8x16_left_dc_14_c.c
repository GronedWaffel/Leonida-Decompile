/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_left_dc_14_c(long *param_1,ulong param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  uVar10 = param_2 & 0xfffffffffffffffe;
  lVar8 = (long)param_2 >> 1;
  uVar11 = param_2 * 2 & 0xfffffffffffffffc;
  lVar5 = uVar10 * 5;
  lVar7 = lVar8 * 0xe;
  lVar6 = lVar8 * 0xc;
  lVar9 = uVar10 * 3;
  lVar12 = (ulong)(*(ushort *)((long)param_1 + lVar7 + -2) + 2 +
                   (uint)*(ushort *)((long)param_1 + lVar6 + -2) +
                   (uint)*(ushort *)((long)param_1 + lVar5 + -2) +
                   (uint)*(ushort *)((long)param_1 + lVar8 * 8 + -2) >> 2) * 0x1000100010001;
  lVar13 = (ulong)(*(ushort *)((long)param_1 + lVar9 + -2) + 2 +
                   (uint)*(ushort *)((long)param_1 + (uVar11 - 2)) +
                   (uint)*(ushort *)((long)param_1 + (uVar10 - 2)) +
                   (uint)*(ushort *)((long)param_1 + -2) >> 2) * 0x1000100010001;
  *param_1 = lVar13;
  param_1[1] = lVar13;
  *(long *)((long)param_1 + uVar10) = lVar13;
  *(long *)((long)param_1 + uVar10 + 8) = lVar13;
  *(long *)((long)param_1 + uVar11) = lVar13;
  *(long *)((long)param_1 + uVar11 + 8) = lVar13;
  *(long *)((long)param_1 + lVar9) = lVar13;
  *(long *)((long)param_1 + lVar9 + 8) = lVar13;
  param_1[lVar8] = lVar12;
  param_1[lVar8 + 1] = lVar12;
  *(long *)((long)param_1 + lVar5) = lVar12;
  *(long *)((long)param_1 + lVar5 + 8) = lVar12;
  *(long *)((long)param_1 + lVar6) = lVar12;
  *(long *)((long)param_1 + lVar6 + 8) = lVar12;
  *(long *)((long)param_1 + lVar7) = lVar12;
  *(long *)((long)param_1 + lVar7 + 8) = lVar12;
  uVar1 = *(ushort *)((long)param_1 + lVar8 * 8 + param_2 * 8 + -2);
  uVar2 = *(ushort *)((long)param_1 + lVar5 + param_2 * 8 + -2);
  uVar3 = *(ushort *)((long)param_1 + lVar7 + -2 + param_2 * 8);
  uVar4 = *(ushort *)((long)param_1 + lVar6 + param_2 * 8 + -2);
  lVar12 = (ulong)(*(ushort *)((long)param_1 + lVar9 + param_2 * 8 + -2) + 2 +
                   (uint)*(ushort *)((long)param_1 + (uVar11 - 2) + param_2 * 8) +
                   (uint)*(ushort *)((long)param_1 + (uVar10 - 2) + param_2 * 8) +
                   (uint)*(ushort *)((long)param_1 + param_2 * 8 + -2) >> 2) * 0x1000100010001;
  param_1[param_2] = lVar12;
  param_1[param_2 + 1] = lVar12;
  *(long *)((long)param_1 + uVar10 + param_2 * 8) = lVar12;
  *(long *)((long)param_1 + uVar10 + 8 + param_2 * 8) = lVar12;
  *(long *)((long)param_1 + uVar11 + param_2 * 8) = lVar12;
  *(long *)((long)param_1 + uVar11 + 8 + param_2 * 8) = lVar12;
  *(long *)((long)param_1 + lVar9 + param_2 * 8) = lVar12;
  *(long *)((long)param_1 + lVar9 + param_2 * 8 + 8) = lVar12;
  lVar9 = (ulong)(uVar3 + 2 + (uint)uVar4 + (uint)uVar2 + (uint)uVar1 >> 2) * 0x1000100010001;
  param_1[param_2 + lVar8] = lVar9;
  param_1[param_2 + lVar8 + 1] = lVar9;
  *(long *)((long)param_1 + lVar5 + param_2 * 8) = lVar9;
  *(long *)((long)param_1 + lVar5 + param_2 * 8 + 8) = lVar9;
  *(long *)((long)param_1 + lVar6 + param_2 * 8) = lVar9;
  *(long *)((long)param_1 + lVar6 + param_2 * 8 + 8) = lVar9;
  *(long *)((long)param_1 + lVar7 + param_2 * 8) = lVar9;
  *(long *)((long)param_1 + lVar7 + 8 + param_2 * 8) = lVar9;
  return;
}


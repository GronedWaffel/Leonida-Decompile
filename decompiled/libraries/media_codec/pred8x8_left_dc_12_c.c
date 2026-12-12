/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_left_dc_12_c(long *param_1,ulong param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar6 = param_2 & 0xfffffffffffffffe;
  uVar7 = param_2 & 0x7ffffffffffffffe;
  lVar8 = (long)param_2 >> 1;
  uVar1 = *(ushort *)((long)param_1 + lVar8 * 8 + -2);
  uVar2 = *(ushort *)((long)param_1 + lVar8 * 10 + -2);
  lVar5 = lVar8 * 0xe;
  uVar3 = *(ushort *)((long)param_1 + lVar5 + -2);
  uVar4 = *(ushort *)((long)param_1 + lVar8 * 0xc + -2);
  lVar9 = (ulong)(*(ushort *)((long)param_1 + lVar8 * 6 + -2) + 2 +
                  (uint)*(ushort *)((long)param_1 + uVar7 * 2 + -2) +
                  (uint)*(ushort *)((long)param_1 + (uVar6 - 2)) +
                  (uint)*(ushort *)((long)param_1 + -2) >> 2) * 0x1000100010001;
  *param_1 = lVar9;
  param_1[1] = lVar9;
  *(long *)((long)param_1 + uVar6) = lVar9;
  *(long *)((long)param_1 + uVar6 + 8) = lVar9;
  *(long *)((long)param_1 + uVar7 * 2) = lVar9;
  *(long *)((long)param_1 + uVar7 * 2 + 8) = lVar9;
  *(long *)((long)param_1 + lVar8 * 6) = lVar9;
  *(long *)((long)param_1 + lVar8 * 6 + 8) = lVar9;
  lVar9 = (ulong)(uVar3 + 2 + (uint)uVar4 + (uint)uVar2 + (uint)uVar1 >> 2) * 0x1000100010001;
  param_1[lVar8] = lVar9;
  param_1[lVar8 + 1] = lVar9;
  *(long *)((long)param_1 + lVar8 * 10) = lVar9;
  *(long *)((long)param_1 + lVar8 * 10 + 8) = lVar9;
  *(long *)((long)param_1 + lVar8 * 0xc) = lVar9;
  *(long *)((long)param_1 + lVar8 * 0xc + 8) = lVar9;
  *(long *)((long)param_1 + lVar5) = lVar9;
  *(long *)((long)param_1 + lVar5 + 8) = lVar9;
  return;
}

